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

    //Result
    output [31:0] RegFileResultWB,
    output RegWriteWB,
    output [4:0] D1addWB
);

mux3 write_back_mux(.d0(ALUResultM),.d1(ReadResultM),.d2(PCPlus4M),.s(ResultSrcM),.y(RegFileResultWB));

assign RegWriteWB = RegWriteM;
assign D1addWB = D1addM;

endmodule: WB_stage
