module maincontroller(
    input  logic [6:0] op,
    output logic MemWrite,
    output logic MemRead,
    output logic RegWrite,
    output logic [1:0] ResultSrc,
    output logic ALUSrc,
    output logic [1:0] ALUOp,
    output logic Branch,
    output logic Jump,
    output logic JALR,
    output logic [2:0] ImmSrc
);

// RegWrite_ImmSrc[2:0]_ALUSrc_MemWrite_MemRead_ResultSrc[1:0]_Branch_ALUOp[1:0]_Jump_JALR
logic [13:0] controls;
assign {RegWrite, ImmSrc, ALUSrc, MemWrite, MemRead,
ResultSrc, Branch, ALUOp, Jump, JALR} = controls;
always_comb
case(op)
7'b0000011: controls = 14'b1_000_1_0_1_01_0_00_0_0; // lw
7'b0100011: controls = 14'b0_001_1_1_0_00_0_00_0_0; // sw
7'b0110011: controls = 14'b1_000_0_0_0_00_0_10_0_0; // R–type
7'b1100011: controls = 14'b0_010_0_0_0_00_1_11_0_0; // B-type
7'b0010011: controls = 14'b1_000_1_0_0_00_0_10_0_0; // I–type ALU
7'b1101111: controls = 14'b1_011_0_0_0_10_0_00_1_0; // JAL
7'b1100111: controls = 14'b1_000_1_0_0_10_0_00_1_1; // JALR
7'b0110111: controls = 14'b1_100_1_0_0_00_0_01_0_0; // LUI
7'b1110011: controls = 14'b0_000_0_0_0_00_0_00_0_0; // FENCE and E instructions
default:    controls = 14'bx_xxx_x_x_x_xx_x_xx_x_x; // ???
endcase


endmodule
