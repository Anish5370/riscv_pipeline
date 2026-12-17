module riscv_pipeline(input clk, input rst);

wire PCSrcE;
wire [31:0] InstrD;
wire [31:0] PCF;
wire [31:0] PCPlus4D;
wire StallD;
wire FlushD;
wire StallF;

wire RegWriteE;
wire MemWriteE;
wire [2:0] LoadControlE;
wire [2:0] LoadControlM;
wire [2:0] LoadControlW;
wire MemReadD;
wire MemReadM;
wire BranchE;
wire [3:0] ALUControlE;
wire ALUSrcE;
wire JALRE;
wire [1:0] ForwardSrcA;
wire [1:0] ForwardSrcB;
wire [31:0] ALUResultW;
wire [31:0] ResultW;
wire [31:0] PCPlus4E;
wire [31:0] Imm_valueE;
wire [4:0] D1addE;
wire [31:0] PCTargetE;
wire MemWriteM;
wire [1:0] ResultSrcM;
wire [31:0] ALUResultM;
wire [31:0] WriteDataM;
wire [4:0] D1addM;

wire [31:0] ResultWB;
wire FlushE;
wire [31:0] PCE;
wire BranchNotE;

IF_stage u_IF_stage
(
    .clk(clk),
    .rst(rst),
    .PCSrcE(PCSrcE),              
    .PCTargetE(PCTargetE),   
    
    //Pipeline registers
    .InstrD(InstrD),
    .PCD(PCF),
    .PCPlus4D(PCPlus4D),

    //Inputs from Hazard Unit
    .StallD(StallD),
    .FlushD(FlushD),
    .StallF(StallF)
);

wire [31:0] SrcA;
wire [31:0] Rs2RegE;

ID_stage u_ID_stage(
    .clk(clk), 
    .rst(rst),
    //Input from Fetch stage
    .InstrD(InstrD),
    
    .PCPlus4D(PCPlus4D),
    .PCF(PCF),

    //Input from Hazard Unit
    .FlushE(FlushE),
    
    //Inputs from Write back stage
    .RegWriteWB(RegWriteWB), //Write enable for the regfile
    .D1addWB(D1addWB),
    .ResultWB(ResultW), //Write data for regfile

    //Pipeline registers
    .ALUSrcE(ALUSrcE),
    .MemWriteE(MemWriteE),
    .MemReadD(MemReadD),
    .ALUControlE(ALUControlE),
    .JumpE(JumpE),
    .ResultSrcE(ResultSrcE),
    .RegWriteE(RegWriteE),
    .Imm_valueE(Imm_valueE),
    .SrcA(SrcA),
    .Rs2RegE(Rs2RegE),
    .BranchE(BranchE),
    .S1addE(S1addE), //Address of Source register 1 :Pipelined for handling data hazard
    .S2addE(S2addE),  //Address of Source register 2 :Pipelined for handling data hazard
    .D1addE(D1addE),   //Address of destination register : Sent for write back
    .PCPlus4E(PCPlus4E),  //Sending PCPlus4 for writing to return address (jal instruction)
    .PCE(PCE),        //Sending PC to execute stage for incrementing it with immediate value
    .LoadControlE(LoadControlE),
    .BranchNotE(BranchNotE),
    .JALRE(JALRE)
    );

wire [1:0] ResultSrcE;
wire [4:0] S1addE;
wire [4:0] S2addE;

EX_stage u_EX_stage
(
    //Clock and Reset
    .clk(clk),
    .rst(rst),
    
    //Control Signals
    .RegWriteE(RegWriteE),
    .MemWriteE(MemWriteE),
    .MemReadD(MemReadD),
    .BranchE(BranchE),
    .ALUControlE(ALUControlE),
    .ALUSrcE(ALUSrcE),
    .ResultSrcE(ResultSrcE),
    .JumpE(JumpE),
    .LoadControlE(LoadControlE),
    .BranchNotE(BranchNotE),
    .JALRE(JALRE),

    //Forwarding Select inputs from the Hazard Unit
    .ForwardSrcA(ForwardSrcA),
    .ForwardSrcB(ForwardSrcB),

    //Forwarded Inputs
    .ForwardDataM(ForwardDataM),    //Result from M stage
    .ResultW(ResultW), //Result from WB stage

    //PC Register
    .PCPlus4E(PCPlus4E),
    .PCE(PCE),

    //Immediate Value from Extend Unit (placed inside Decode stage)
    .Imm_valueE(Imm_valueE),

    //Destination address from decode stage
    .D1addE(D1addE),
    //PC Target address
    .PCTargetE(PCTargetE),
    //Sending mux select for PCTarget address
    .PCSrcE(PCSrcE),

    //Src from the regfile
    .SrcA(SrcA),
    .Rs2RegE(Rs2RegE),
    //Pipeline Registers
    .RegWriteM(RegWriteM),
    .MemWriteM(MemWriteM),
    .MemReadM(MemReadM),
    .ResultSrcM(ResultSrcM),
    .ALUResultM(ALUResultM),
    .WriteDataM(WriteDataM),
    .LoadControlM(LoadControlM),
    .PCPlus4M(PCPlus4M),
    .D1addM(D1addM),
    .FlushE(FlushE)
);

wire JumpE;
wire RegWriteM;
wire [31:0] ForwardDataM;
wire [31:0] ReadDataW;
wire [4:0] D1addW;
wire [1:0] ResultSrcW;
wire RegWriteW;
wire [31:0] PCPlus4M;
wire [31:0] PCPlus4W;
wire [31:0] ResultHazardUnit;

MEM_stage u_MEM_stage(
    //Clk and reset
    .clk(clk), 
    .rst(rst),

    //Control Signals
    .RegWriteM(RegWriteM),
    .MemWriteM(MemWriteM),
    .MemReadM(MemReadM),
    .ResultSrcM(ResultSrcM),
    .LoadControlM(LoadControlM),
    .LoadControlW(LoadControlW),

    //ALU Output Result and Address
    .ALUResultM(ALUResultM),
    .WriteDataM(WriteDataM),

    //Destination register address
    .D1addM(D1addM),
    .D1addW(D1addW),

    //PC plus 4 increment
    .PCPlus4M(PCPlus4M),
    //Forwarding ALU Results
    .ForwardDataM(ForwardDataM),

    //Pipeline Registers
    .ReadDataW(ReadDataW),
    .ALUResultW(ALUResultW),
    .ResultSrcW(ResultSrcW),
    .RegWriteW(RegWriteW),
    .PCPlus4W(PCPlus4W)
);

wire RegWriteWB;
wire [4:0] D1addWB;

WB_stage u_WB_stage(
    //Clk and rst
    .clk(clk), 
    .rst(rst),

    //Control signals
    .ResultSrcW(ResultSrcW),
    .RegWriteW(RegWriteW),

    //Data inputs
    .ALUResultW(ALUResultW),
    .ReadDataW(ReadDataW),
    .PCPlus4W(PCPlus4W),
    .D1addW(D1addW),
    .LoadControlW(LoadControlW),

    //Result
    .ResultW(ResultW),
    .RegWriteWB(RegWriteWB),
    .D1addWB(D1addWB)
);

HazardUnit u_HazardUnit(
    .S1addD(InstrD[19:15]),
    .S2addD(InstrD[24:20]),
    .S1addE(S1addE),
    .S2addE(S2addE),
    .D1addE(D1addE),
    .D1addM(D1addM),
    .D1addWB(D1addWB),
    .RegWriteM(RegWriteM),
    .RegWriteWB(RegWriteWB),
    .ResultSrcE1(ResultSrcM[0]),
    .PCSrcE(PCSrcE),
    .ForwardSrcA(ForwardSrcA),  //For selecting input source for ALU
    .ForwardSrcB(ForwardSrcB),  //For selecting input source for ALU
    .FlushD(FlushD),     //For Control hazard, when a wrong prediction is made
    .FlushE(FlushE),
    .StallD(StallD),     //For stalling when bypassing is not possible
    .StallF(StallF)
);
endmodule
