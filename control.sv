module control(
    input logic [6:0] op,
    input logic [2:0] funct3,
    input logic funct7b5,
    //input logic Zero,
    output logic Branch,
    output logic MemWrite,
    output logic MemRead,
    output logic [1:0] ResultSrc,
    output logic ALUSrc,
    output logic [2:0] ImmSrc,
    output logic RegWrite,
    output logic [3:0] ALUControl,
    output logic Jump,
    output logic [2:0] LoadControl,
    output logic BranchNot,
    output logic JALR
);

logic [1:0] ALUOp;

maincontroller main_ctlr (.op(op),.RegWrite(RegWrite),.MemWrite(MemWrite),.MemRead(MemRead),.ResultSrc(ResultSrc),.Branch(Branch),.Jump(Jump),.ImmSrc(ImmSrc),.ALUSrc(ALUSrc),.ALUOp(ALUOp),.JALR(JALR));
ALUController alu_ctlr (.opb5(op[5]), .funct7b5(funct7b5), .ALUOp(ALUOp), .ALUControl(ALUControl),.funct3(funct3),.BranchNot(BranchNot));

assign LoadControl = funct3;

endmodule
