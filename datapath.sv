module datapath(
    input logic clk, reset,
    input logic [1:0] ResultSrc,
    input logic PCSrc, ALUSrc,
    input logic RegWrite,
    input logic [1:0] ImmSrc,
    input logic [3:0] ALUControl,
    input logic [31:0] Instr,
    input logic [31:0] ReadData,
    output logic Zero,
    output logic [31:0] PC,
    output logic [31:0] ALUResult, WriteData
);

logic [31:0] PCNext, PCPlus4, PCTarget;
logic [31:0] ImmExt;
logic [31:0] SrcA, SrcB;
logic [31:0] Result;
// next PC logic
flopr #(32) pcreg(clk, reset, PCNext, PC);
adder pcadd4(PC, 32'd4, PCPlus4);
adder pcaddbranch(PC, ImmExt, PCTarget);
mux2 #(32) pcmux(.d0(PCPlus4), .d1(PCTarget), .s(PCSrc), .y(PCNext));
// register file logic
regfile rf(.clk(clk),
.WE3(RegWrite), 
.A1(Instr[19:15]), 
.A2(Instr[24:20]),
.A3(Instr[11:7]), 
.RD1(SrcA), 
.RD2(WriteData), 
.WD3(Result),
.reset(reset)
);
extend ext(Instr[31:7], ImmSrc, ImmExt);
// ALU logic
mux2 #(32) srcbmux(.d0(WriteData), .d1(ImmExt), .s(ALUSrc), .y(SrcB));
ALU alu(.SrcA(SrcA), .SrcB(SrcB), .ALUControl(ALUControl), .ALUResult(ALUResult), .Zero(Zero));
mux3 #(32) resultmux( .d0(ALUResult), .d1(ReadData), .d2(PCPlus4), .s(ResultSrc), .y(Result));

endmodule
