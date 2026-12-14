module WB_stage(
    //Clk and rst
    input clk, rst,

    //Control signals
    input [1:0] ResultSrcM,
    input RegWriteM,

    //Data inputs
    input [31:0] ALUResultM,
    input [31:0] ReadResultM,
    input [31:0] PCPlus4M,
    input [4:0] D1addM,
    input [2:0] LoadControlM,

    //Result
    output logic [31:0] RegFileResultWB,
    output RegWriteWB,
    output [4:0] D1addWB
);

//Move the addressed byte/halfword down to bit 0
wire [31:0] LoadShifted = ReadResultM >> {ALUResultM[1:0], 3'b000};

always_comb begin : REG_FILE_RESULT_WB
    case(ResultSrcM)
        2'b00: RegFileResultWB = ALUResultM;
        2'b10: RegFileResultWB = PCPlus4M;
        2'b01: case(LoadControlM)
            3'b000: RegFileResultWB = {{24{LoadShifted[7]}},  LoadShifted[7:0]};   // LB  (sign-extend)
            3'b001: RegFileResultWB = {{16{LoadShifted[15]}}, LoadShifted[15:0]};  // LH  (sign-extend)
            3'b010: RegFileResultWB = ReadResultM;                                  // LW
            3'b100: RegFileResultWB = {24'b0, LoadShifted[7:0]};                   // LBU (zero-extend)
            3'b101: RegFileResultWB = {16'b0, LoadShifted[15:0]};                  // LHU (zero-extend)
            default: RegFileResultWB = ReadResultM;
        endcase
        default: RegFileResultWB = ALUResultM;
    endcase
end

assign RegWriteWB = RegWriteM;
assign D1addWB = D1addM;

endmodule: WB_stage
