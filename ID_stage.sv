module ID_stage(
    input clk, rst,
    //Input from Fetch stage
    input [31:0] InstrD,
    input [31:0] ResultWB,
    input [31:0] PCPlus4D,
    input [31:0] PCF,

    //Input from Hazard Unit
    input FlushE,
    
    //Inputs from Write back stage
    input RegWriteWB,
    input [4:0] D1addWB,

    //Pipeline registers
    output reg ALUSrcE,
    output reg MemWriteE,
    output reg MemReadD,
    output reg [3:0] ALUControlE,
    output reg JumpE,
    output reg [1:0] ResultSrcE,
    output reg RegWriteE,
    output reg [31:0] Imm_valueE,
    output reg [31:0] SrcA,
    output reg [31:0] Rs2RegE,
    output reg BranchE,
    output reg [4:0] S1addE, //Address of Source register 1 :Pipelined for handling data hazard
    output reg [4:0] S2addE,  //Address of Source register 2 :Pipelined for handling data hazard
    output reg [4:0] D1addE,   //Address of destination register : Sent for write back
    output reg [31:0] PCPlus4E,  //Sending PCPlus4 for writing to return address (jal instruction)
    output reg [31:0] PCE,        //Sending PC to execute stage for incrementing it with immediate value
    output reg [2:0] LoadControlE,
    output reg BranchNotE,
    output reg JALRE
    );


//Connections
wire [2:0] ImmSrc;

//Pipeline register next values
wire [31:0] RD1D;
wire [31:0] RD2D;
wire [31:0] ImmExtD;
wire ALUSrc;
wire MemWrite;
wire MemRead;
wire [3:0] ALUControl;
wire MemtoReg;
wire Jump;
wire [1:0] ResultSrc;
wire RegWrite;
wire Branch;
wire [2:0] LoadControl;
wire BranchNot;
wire JALR;

//Regfile
regfile u_regfile(
    .A1(InstrD[19:15]), //Source 1 address
    .A2(InstrD[24:20]), //Source 2 address
    .A3(D1addWB), //Destination address from the write back stage
    .WD3(ResultWB),   //Write data from Write back stage
    .RD1(RD1D),  
    .RD2(RD2D),
    .clk(clk),
    .reset(rst),
    .WE3(RegWriteWB) //Signal comes from the Write back stage
    );

//Extend unit
extend u_extend(.instr(InstrD[31:7]),.immsrc(ImmSrc),.immext(ImmExtD));

//Control Unit
control u_control(
    .op(InstrD[6:0]),
    .funct3(InstrD[14:12]),
    .funct7b5(InstrD[30]),
    .ImmSrc(ImmSrc),
    .ResultSrc(ResultSrc),
    .MemWrite(MemWrite),
    .MemRead(MemRead), 
    .ALUSrc(ALUSrc),
    .RegWrite(RegWrite),
    .ALUControl(ALUControl),
    .Branch(Branch),
    .Jump(Jump),
    .LoadControl(LoadControl),
    .BranchNot(BranchNot),
    .JALR(JALR)
    );

//Update the pipeline registers
always@(posedge clk or posedge rst) begin
    if(rst) begin
        SrcA <= 32'd0;
        Rs2RegE <= 32'd0;
        Imm_valueE <= 32'd0;
        ALUSrcE <= 1'd0;
        JumpE <= 1'd0;
        ResultSrcE <= 2'd0;
        ALUControlE <= 4'd0;
        BranchE <= 1'd0;
        MemWriteE <= 1'd0;
        S1addE <= 5'd0;
        S2addE <= 5'd0;
        D1addE <= 5'd0;
        PCE <= 32'd0;
        PCPlus4E <= 32'd0;
        LoadControlE <= 3'd0;
        BranchNotE <= 1'b0;
        JALRE <= 1'b0;
    end
    else begin
        if(FlushE) begin
            SrcA <= 32'd0;
            Rs2RegE <= 32'd0;
            Imm_valueE <= 32'd0;
            ALUSrcE <= 1'd0;
            JumpE <= 1'd0;
            ResultSrcE <= 2'd0;
            ALUControlE <= 4'd0;
            BranchE <= 1'd0;
            MemWriteE <= 1'd0;
            MemReadD <= 1'd0;
            S1addE <= 5'd0;
            S2addE <= 5'd0;
            D1addE <= 5'd0;
            PCE <= 32'd0;
            PCPlus4E <= 32'd0;
            RegWriteE <= 1'd0;
            LoadControlE <= 3'd0;
            BranchNotE <= 1'b0;
            JALRE <= 1'b0;
        end
        else begin
            //This has been added to guard against the RAW hazard, when the instructions are in Write Back stage (instr1) and Decode stage
            // (instr2). Destination of instr1 is a source in instr2.
            if(RegWriteWB && D1addWB != 5'd0 && InstrD[19:15] == D1addWB) begin
                SrcA <= ResultWB;          //We are taking the value being currently written to the regfile as Src
            end
            else begin
                SrcA <= RD1D;
            end
            if(RegWriteWB && D1addWB != 5'd0 && InstrD[24:20] == D1addWB) begin
                Rs2RegE <= ResultWB;
            end
            else begin
                Rs2RegE <= RD2D;
            end
            Imm_valueE <= ImmExtD;
            ALUSrcE <= ALUSrc;
            JumpE <= Jump;
            ResultSrcE <= ResultSrc;
            ALUControlE <= ALUControl;
            BranchE <= Branch;
            MemWriteE <= MemWrite;
            MemReadD <= MemRead;
            S1addE <= InstrD[19:15];
            S2addE <= InstrD[24:20];
            D1addE <= InstrD[11:7];
            PCE <= PCF;
            PCPlus4E <= PCPlus4D;
            RegWriteE <= RegWrite;
            LoadControlE <= LoadControl;
            BranchNotE <= BranchNot;
            JALRE <= JALR;

        end
    end
end

endmodule: ID_stage
