module riscv_pipeline(input clk, input rst);

wire PCSrcE;
wire [31:0] InstrF;
wire [31:0] PCF;
wire [31:0] PCPlus4F;
wire StallD;
wire FlushD;
wire StallF;

wire RegWriteD;
wire MemWriteD;
wire [2:0] LoadControlD;
wire [2:0] LoadControlE;
wire [2:0] LoadControlM;
wire MemReadD;
wire MemReadE;
wire BranchD;
wire [3:0] ALUControlD;
wire ALUSrcD;
wire JALRD;
wire AUIPCD;
wire CSRAccessD;
wire ECALLD;
wire EBREAKD;
wire MRETD;
wire [1:0] ForwardSrcA;
wire [1:0] ForwardSrcB;
wire [31:0] ALUResultM;
wire [31:0] RegFileResultWB;
wire [31:0] PCPlus4D;
wire [31:0] Imm_valueD;
wire [4:0] D1addD;
wire [31:0] PCTargetE;
wire MemWriteE;
wire [1:0] ResultSrcE;
wire [31:0] ALUResultE;
wire [31:0] WriteDataE;
wire [31:0] PCPlus4E;
wire [4:0] D1addE;

wire [31:0] ResultWB;
wire FlushE;
wire [31:0] PCD;
wire BranchNotD;

IF_stage u_IF_stage
(
    .clk(clk),
    .rst(rst),
    .PCSrcE(PCSrcE),              
    .PCTargetE(PCTargetE),   
    
    //Pipeline registers
    .InstrF(InstrF),
    .PCF2(PCF),
    .PCPlus4F(PCPlus4F),

    //Inputs from Hazard Unit
    .StallD(StallD),
    .FlushD(FlushD),
    .StallF(StallF)
);

wire [31:0] SrcA;
wire [31:0] SrcB;

ID_stage u_ID_stage(
    .clk(clk), 
    .rst(rst),
    //Input from Fetch stage
    .InstrF(InstrF),
    
    .PCPlus4F(PCPlus4F),
    .PCF(PCF),

    //Input from Hazard Unit
    .FlushE(FlushE | StallD), //StallD inserts the load-use bubble into ID/EX
    
    //Inputs from Write back stage
    .RegWriteWB(RegWriteWB), //Write enable for the regfile
    .D1addWB(D1addWB),
    .ResultWB(RegFileResultWB), //Write data for regfile

    //Pipeline registers
    .ALUSrcD(ALUSrcD),
    .MemWriteD(MemWriteD),
    .MemReadD(MemReadD),
    .ALUControlD(ALUControlD),
    .JumpD(JumpD),
    .ResultSrcD(ResultSrcD),
    .RegWriteD(RegWriteD),
    .Imm_valueD(Imm_valueD),
    .SrcA(SrcA),
    .SrcB(SrcB),
    .BranchD(BranchD),
    .S1addD(S1addD), //Address of Source register 1 :Pipelined for handling data hazard
    .S2addD(S2addD),  //Address of Source register 2 :Pipelined for handling data hazard
    .D1addD(D1addD),   //Address of destination register : Sent for write back
    .PCPlus4D(PCPlus4D),  //Sending PCPlus4 for writing to return address (jal instruction)
    .PCD(PCD),        //Sending PC to execute stage for incrementing it with immediate value
    .LoadControlD(LoadControlD),
    .BranchNotD(BranchNotD),
    .JALRD(JALRD),
    .AUIPCD(AUIPCD),
    .CSRAccessD(CSRAccessD),
    .ECALLD(ECALLD),
    .EBREAKD(EBREAKD),
    .MRETD(MRETD)
    );

wire [1:0] ResultSrcD;
wire [4:0] S1addD;
wire [4:0] S2addD;

EX_stage u_EX_stage
(
    //Clock and Reset
    .clk(clk),
    .rst(rst),
    
    //Control Signals
    .RegWriteD(RegWriteD),
    .MemWriteD(MemWriteD),
    .MemReadD(MemReadD),
    .BranchD(BranchD),
    .ALUControlD(ALUControlD),
    .ALUSrcD(ALUSrcD),
    .ResultSrcD(ResultSrcD),
    .JumpD(JumpD),
    .LoadControlD(LoadControlD),
    .BranchNotD(BranchNotD),
    .JALRD(JALRD),
    .AUIPCD(AUIPCD),
    .CSRAccessD(CSRAccessD),
    .ECALLD(ECALLD),
    .EBREAKD(EBREAKD),
    .MRETD(MRETD),
    .S1addD(S1addD),

    //Forwarding Select inputs from the Hazard Unit
    .ForwardSrcA(ForwardSrcA),
    .ForwardSrcB(ForwardSrcB),

    //Forwarded Inputs
    .ALUResultM(ALUResultForward),    //Result from M stage
    .RegFileResultWB(RegFileResultWB), //Result from WB stage

    //PC Register
    .PCPlus4D(PCPlus4D),
    .PCD(PCD),

    //Immediate Value from Extend Unit (placed inside Decode stage)
    .Imm_valueD(Imm_valueD),

    //Destination address from decode stage
    .D1addD(D1addD),
    //PC Target address
    .PCTargetE(PCTargetE),
    //Sending mux select for PCTarget address
    .PCSrcE(PCSrcE),

    //Src from the regfile
    .SrcA(SrcA),
    .SrcB(SrcB),
    //Pipeline Registers
    .RegWriteE(RegWriteE),
    .MemWriteE(MemWriteE),
    .MemReadE(MemReadE),
    .ResultSrcE(ResultSrcE),
    .ALUResultE(ALUResultE),
    .WriteDataE(WriteDataE),
    .LoadControlE(LoadControlE),
    .PCPlus4E(PCPlus4E),
    .D1addE(D1addE),
    .FlushE(FlushE)
);

wire JumpD;
wire RegWriteE;
wire [31:0] ALUResultForward;
wire [31:0] ReadResultM;
wire [4:0] D1addM;
wire [1:0] ResultSrcM;
wire RegWriteM;
wire [31:0] PCPlus4M;
wire [31:0] ResultHazardUnit;

MEM_stage u_MEM_stage(
    //Clk and reset
    .clk(clk), 
    .rst(rst),

    //Control Signals
    .RegWriteE(RegWriteE),
    .MemWriteE(MemWriteE),
    .MemReadE(MemReadE),
    .ResultSrcE(ResultSrcE),
    .LoadControlE(LoadControlE),
    .LoadControlM(LoadControlM),

    //ALU Output Result and Address
    .ALUResultE(ALUResultE),
    .WriteDataE(WriteDataE),

    //Destination register address
    .D1addE(D1addE),
    .D1addM(D1addM),

    //PC plus 4 increment
    .PCPlus4E(PCPlus4E),
    //Forwarding ALU Results
    .ALUResultForward(ALUResultForward),

    //Pipeline Registers
    .ReadResultM(ReadResultM),
    .ALUResultM(ALUResultM),
    .ResultSrcM(ResultSrcM),
    .RegWriteM(RegWriteM),
    .PCPlus4M(PCPlus4M)
);

wire RegWriteWB;
wire [4:0] D1addWB;

WB_stage u_WB_stage(
    //Clk and rst
    .clk(clk), 
    .rst(rst),

    //Control signals
    .ResultSrcM(ResultSrcM),
    .RegWriteM(RegWriteM),

    //Data inputs
    .ALUResultM(ALUResultM),
    .ReadResultM(ReadResultM),
    .PCPlus4M(PCPlus4M),
    .D1addM(D1addM),
    .LoadControlM(LoadControlM),

    //Result
    .RegFileResultWB(RegFileResultWB),
    .RegWriteWB(RegWriteWB),
    .D1addWB(D1addWB)
);

HazardUnit u_HazardUnit(
    .S1addD(InstrF[19:15]),
    .S2addD(InstrF[24:20]),
    .S1addE(S1addD),
    .S2addE(S2addD),
    .D1addE(D1addD),
    .D1addM(D1addE),
    .D1addWB(D1addWB),
    .RegWriteM(RegWriteE),
    .RegWriteWB(RegWriteWB),
    .ResultSrcE1(ResultSrcD[0]),
    .PCSrcE(PCSrcE),
    .ForwardSrcA(ForwardSrcA),  //For selecting input source for ALU
    .ForwardSrcB(ForwardSrcB),  //For selecting input source for ALU
    .FlushD(FlushD),     //For Control hazard, when a wrong prediction is made
    .FlushE(FlushE),
    .StallD(StallD),     //For stalling when bypassing is not possible
    .StallF(StallF)
);
endmodule
