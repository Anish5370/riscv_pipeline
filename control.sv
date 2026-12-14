module control(
    input logic [6:0] op,
    input logic [2:0] funct3,
    input logic funct7b5,
    input logic [11:0] funct12,      //instr[31:20], tells ECALL, EBREAK and MRET apart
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
    output logic JALR,
    output logic AUIPC,
    output logic CSRAccess,
    output logic ECALL,
    output logic EBREAK,
    output logic MRET
);

logic [1:0] ALUOp;
logic RegWriteMain;

maincontroller main_ctlr (.op(op),.RegWrite(RegWriteMain),.MemWrite(MemWrite),.MemRead(MemRead),.ResultSrc(ResultSrc),.Branch(Branch),.Jump(Jump),.ImmSrc(ImmSrc),.ALUSrc(ALUSrc),.ALUOp(ALUOp),.JALR(JALR),.AUIPC(AUIPC));
ALUController alu_ctlr (.opb5(op[5]), .funct7b5(funct7b5), .ALUOp(ALUOp), .ALUControl(ALUControl),.funct3(funct3),.BranchNot(BranchNot));

assign LoadControl = funct3;

//SYSTEM instructions
wire System = (op == 7'b1110011);
assign CSRAccess = System & (funct3[1:0] != 2'b00);
assign ECALL     = System & (funct3 == 3'b000) & (funct12 == 12'h000);
assign EBREAK    = System & (funct3 == 3'b000) & (funct12 == 12'h001);
assign MRET      = System & (funct3 == 3'b000) & (funct12 == 12'h302);

//CSR instructions write the old CSR value to rd
assign RegWrite = RegWriteMain | CSRAccess;

endmodule
