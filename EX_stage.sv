module EX_stage(
    //Clock and Reset
    input clk,rst,
    
    //Control Signals
    input RegWriteD,
    input MemWriteD,
    input MemReadD,
    input BranchD,
    input [3:0] ALUControlD,
    input BranchNotD,
    input ALUSrcD,
    input [1:0] ResultSrcD,
    input JumpD,
    input [2:0] LoadControlD,
    input JALRD,
    input AUIPCD,
    input CSRAccessD,
    input ECALLD,
    input EBREAKD,
    input MRETD,
    input [4:0] S1addD,         //rs1 field, the immediate of CSRRWI/CSRRSI/CSRRCI

    //Forwarding Select inputs from the Hazard Unit
    input [1:0] ForwardSrcA,
    input [1:0] ForwardSrcB,

    //Forwarded Inputs
    input [31:0] ALUResultM,    //Result from M stage
    input [31:0] RegFileResultWB, //Result from WB stage

    //PC Register
    input [31:0] PCPlus4D,
    input [31:0] PCD,

    //Immediate Value from Extend Unit (placed inside Decode stage)
    input [31:0] Imm_valueD,

    //Destination address from decode stage
    input [4:0] D1addD,
    //PC Target address
    output [31:0] PCTargetE,
    //Sending mux select for PCTarget address
    output PCSrcE,

    input [31:0] SrcA,
    input [31:0] SrcB,

    //Control Hazard: Clear Pipeline registers
    input FlushE,

    //Pipeline Registers
    output reg RegWriteE,
    output reg MemWriteE,
    output reg MemReadE,
    output reg [1:0] ResultSrcE,
    output reg [31:0] ALUResultE,
    output reg [31:0] WriteDataE,
    output reg [31:0] PCPlus4E,
    output reg [4:0] D1addE,
    output reg [2:0] LoadControlE
);


wire [31:0] FinalSrcA;
wire [31:0] FinalSrcB;
wire [31:0] FinalFinalSrcB;
wire [31:0] ALUResultnext;
wire Zero;
wire [31:0] PC_imm_new;
//wire [31:0] PC_jalr_new;

//Mux for selecting which value of SrcA and SrcB should be chosen
mux3 mux_src_a(.d0(SrcA),.d1(ALUResultM),.d2(RegFileResultWB),.s(ForwardSrcA),.y(FinalSrcA));
mux3 mux_src_b(.d0(SrcB),.d1(ALUResultM),.d2(RegFileResultWB),.s(ForwardSrcB),.y(FinalSrcB));

//Mux based on Source of SrcB (RegFile - Immediate value)
mux2 mux_final_src_b(.d0(FinalSrcB),.d1(Imm_valueD),.s(ALUSrcD),.y(FinalFinalSrcB));

//Next values for pipeline registers
wire [31:0] ALUResult;

//Arthimetic Logic Unit 
ALU u_ALU(.SrcA(FinalSrcA), .SrcB(FinalFinalSrcB), .ALUControl(ALUControlD), .ALUResult(ALUResultnext), .Zero(Zero));


//Increment PC with Immediate
adder PC_add_imm(.a(Imm_valueD),.b(PCD),.y(PC_imm_new));

//CSRs and traps. Imm_valueD[11:0] is instr[31:20], the CSR address
wire [31:0] CSRReadData;
wire SysRedirect;
wire [31:0] SysRedirectPC;

csr_file u_csr_file(
    .clk(clk),
    .rst(rst),
    .CSRAccess(CSRAccessD),
    .funct3(LoadControlD),
    .CSRAddr(Imm_valueD[11:0]),
    .rs1Addr(S1addD),
    .rs1Value(FinalSrcA),
    .CSRReadData(CSRReadData),
    .ECALL(ECALLD),
    .EBREAK(EBREAKD),
    .MRET(MRETD),
    .PC(PCD),
    .Redirect(SysRedirect),
    .RedirectPC(SysRedirectPC)
);

assign PCTargetE = SysRedirect ? SysRedirectPC : JALRD ? ALUResultnext : PC_imm_new;

assign PCSrcE = SysRedirect | JumpD | ((Zero ^ BranchNotD) & BranchD);

//Latching the values in pipeline registers
always@(posedge clk or posedge rst) begin
    if(rst) begin
        RegWriteE <= 1'd0;
        MemWriteE <= 1'd0;
        MemReadE <= 1'd0;
        ResultSrcE <= 2'd0;
        ALUResultE <= 32'd0;
        WriteDataE <= 32'd0;
        PCPlus4E <= 32'd0;
        D1addE <= 5'd0;
        LoadControlE <= 3'd0;
    end
    else if(FlushE) begin
        RegWriteE <= JALRD ? 1'b1 : JumpD ? 1'b1 : 1'b0;
        MemWriteE <= 1'd0;
        MemReadE <= 1'd0;
        ResultSrcE <= 2'd0;
        ALUResultE <= JALRD? (PCD+4) : JumpD? (PCD+4) : 32'd0;
        WriteDataE <= 32'd0;
        PCPlus4E <= 32'd0;
        D1addE <= JALRD? (D1addD): JumpD? (D1addD) : 5'd0;
        LoadControlE <= 3'd0;
    end
    else begin
        RegWriteE <= RegWriteD;
        MemWriteE <= MemWriteD;
        MemReadE <= MemReadD;
        ResultSrcE <= ResultSrcD;
        ALUResultE <= CSRAccessD ? CSRReadData :   //CSR: rd = old CSR value
                      AUIPCD ? PC_imm_new :        //AUIPC: rd = PC + immediate
                      ALUResultnext;
        WriteDataE <= FinalSrcB;
        PCPlus4E <= PCPlus4D;
        D1addE <= D1addD;
        LoadControlE <= LoadControlD;
    end

end


endmodule: EX_stage
