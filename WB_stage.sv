module WB_stage(
    //Clk and rst
    input clk, rst,

    //Control signals
    input [1:0] ResultSrcW,
    input RegWriteW,

    //Data inputs
    input [31:0] ALUResultW,
    input [31:0] ReadDataW,
    input [31:0] PCPlus4W,
    input [4:0] D1addW,
    input [2:0] LoadControlW,

    //Result
    output logic [31:0] ResultW,
    output RegWriteWB,
    output [4:0] D1addWB
);

always_comb begin : REG_FILE_RESULT_WB
    case(ResultSrcW)
        2'b00: ResultW = ALUResultW;
        2'b10: ResultW = PCPlus4W;
        2'b01: case(LoadControlW)
            3'b000: ResultW = {{24{ReadDataW[7]}},  ReadDataW[7:0]};   // LB  (sign-extend)
            3'b001: ResultW = {{16{ReadDataW[15]}}, ReadDataW[15:0]};  // LH  (sign-extend)
            3'b010: ResultW = ReadDataW;                                  // LW
            3'b100: ResultW = {24'b0, ReadDataW[7:0]};                   // LBU (zero-extend)
            3'b101: ResultW = {16'b0, ReadDataW[15:0]};                  // LHU (zero-extend)
            default: ResultW = ReadDataW;
        endcase
        default: ResultW = ALUResultW;
    endcase
end

assign RegWriteWB = RegWriteW;
assign D1addWB = D1addW;

endmodule: WB_stage
