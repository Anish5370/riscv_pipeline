module MEM_stage(
    //Clk and reset
    input clk, rst,

    //Control Signals
    input RegWriteE,
    input MemWriteE,
    input [1:0] ResultSrcE,

    //ALU Output Result and Address
    input [31:0] ALUResultE,
    input [31:0] WriteDataE,

    //Destination register address
    input [4:0]  D1addE,

    //PC plus 4 increment
    input [31:0] PCPlus4E,
    //Forwarding ALU Results
    output [31:0] ALUResultForward,

    //Pipeline Registers
    output reg [31:0] ReadResultM,
    output reg [31:0] ALUResultM,
    output reg [4:0] D1addM,
    output reg [1:0] ResultSrcM,
    output reg RegWriteM,
    output reg [31:0] PCPlus4M 
);

//Nets
wire [31:0] ReadResult;

//Data Memory
dmem u_dmem(
    .clk(clk),
    .we(MemWriteE),
    .rd(ReadResult),
    .a(ALUResultE),
    .wd(WriteDataE)
    );

assign ALUResultForward = ALUResultE;

//Latch the Pipeline Registers
always@(posedge clk or posedge rst) begin
    if(rst) begin
        ReadResultM <= 32'd0;
        ALUResultM <= 32'd0;
        D1addM <= 5'd0;
        ResultSrcM <= 2'd0;
        PCPlus4M <= 32'd0;
        RegWriteM <= 1'd0;
    end
    else begin
        ReadResultM <= ReadResult;
        ALUResultM <= ALUResultE;
        D1addM <= D1addE;
        ResultSrcM <= ResultSrcE;
        PCPlus4M <= PCPlus4E;
        RegWriteM <= RegWriteE;
    end
end


endmodule: MEM_stage
