module EX_stage(
    //Clock and Reset
    input clk,rst,
    
    //Control Signals
    input RegWriteE,
    input MemWriteE,
    input MemReadD,
    input BranchE,
    input [3:0] ALUControlE,
    input BranchNotE,
    input ALUSrcE,
    input [1:0] ResultSrcE,
    input JumpE,
    input [2:0] LoadControlE,
    input JALRE,

    //Forwarding Select inputs from the Hazard Unit
    input [1:0] ForwardSrcA,
    input [1:0] ForwardSrcB,

    //Forwarded Inputs
    input [31:0] ForwardDataM,    //Result from M stage
    input [31:0] ResultW, //Result from WB stage

    //PC Register
    input [31:0] PCPlus4E,
    input [31:0] PCE,

    //Immediate Value from Extend Unit (placed inside Decode stage)
    input [31:0] Imm_valueE,

    //Destination address from decode stage
    input [4:0] D1addE,
    //PC Target address
    output [31:0] PCTargetE,
    //Sending mux select for PCTarget address
    output PCSrcE,

    input [31:0] SrcA,
    input [31:0] Rs2RegE,

    //Control Hazard: Clear Pipeline registers
    input FlushE,

    //Pipeline Registers
    output reg RegWriteM,
    output reg MemWriteM,
    output reg MemReadM,
    output reg [1:0] ResultSrcM,
    output reg [31:0] ALUResultM,
    output reg [31:0] WriteDataM,
    output reg [31:0] PCPlus4M,
    output reg [4:0] D1addM,
    output reg [2:0] LoadControlM
);


wire [31:0] Rs1FwdE;
wire [31:0] Rs2FwdE;
wire [31:0] AluBE;
wire [31:0] ALUResultnext;
wire ZeroE;
wire [31:0] PCPlusImmE;
//wire [31:0] PC_jalr_new;

//Mux for selecting which value of SrcA and Rs2RegE should be chosen
mux3 mux_src_a(.d0(SrcA),.d1(ForwardDataM),.d2(ResultW),.s(ForwardSrcA),.y(Rs1FwdE));
mux3 mux_src_b(.d0(Rs2RegE),.d1(ForwardDataM),.d2(ResultW),.s(ForwardSrcB),.y(Rs2FwdE));

//Mux based on Source of Rs2RegE (RegFile - Immediate value)
mux2 mux_final_src_b(.d0(Rs2FwdE),.d1(Imm_valueE),.s(ALUSrcE),.y(AluBE));

//Next values for pipeline registers
wire [31:0] ALUResult;

//Arthimetic Logic Unit 
ALU u_ALU(.SrcA(Rs1FwdE), .SrcB(AluBE), .ALUControl(ALUControlE), .ALUResult(ALUResultnext), .ZeroE(ZeroE));


//Increment PC with Immediate
adder PC_add_imm(.a(Imm_valueE),.b(PCE),.y(PCPlusImmE));

assign PCTargetE = JALRE ? ALUResultnext : PCPlusImmE;

assign PCSrcE = JumpE | ((ZeroE ^ BranchNotE) & BranchE);

//Latching the values in pipeline registers
always@(posedge clk or posedge rst) begin
    if(rst) begin
        RegWriteM <= 1'd0;
        MemWriteM <= 1'd0;
        MemReadM <= 1'd0;
        ResultSrcM <= 2'd0;
        ALUResultM <= 32'd0;
        WriteDataM <= 32'd0;
        PCPlus4M <= 32'd0;
        D1addM <= 5'd0;
        LoadControlM <= 3'd0;
    end
    else if(FlushE) begin
        RegWriteM <= JALRE ? 1'b1 : JumpE ? 1'b1 : 1'b0;
        MemWriteM <= 1'd0;
        MemReadM <= 1'd0;
        ResultSrcM <= 2'd0;
        ALUResultM <= JALRE? (PCE+4) : JumpE? (PCE+4) : 32'd0;
        WriteDataM <= 32'd0;
        PCPlus4M <= 32'd0;
        D1addM <= JALRE? (D1addE): JumpE? (D1addE) : 5'd0;
        LoadControlM <= 3'd0;
    end
    else begin
        RegWriteM <= RegWriteE;
        MemWriteM <= MemWriteE;
        MemReadM <= MemReadD;
        ResultSrcM <= ResultSrcE;
        ALUResultM <= ALUResultnext;
        WriteDataM <= Rs2FwdE;
        PCPlus4M <= PCPlus4E;
        D1addM <= D1addE;
        LoadControlM <= LoadControlE;
    end

end


endmodule: EX_stage
