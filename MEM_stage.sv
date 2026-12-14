module MEM_stage(
    //Clk and reset
    input clk, rst,

    //Control Signals
    input RegWriteE,
    input MemWriteE,
    input MemReadE,
    input [1:0] ResultSrcE,
    input [2:0] LoadControlE,

    //ALU Output Result and Address
    input [31:0] ALUResultE,
    input [31:0] WriteDataE,

    //Destination register address
    input [4:0]  D1addE,

    //PC plus 4 increment
    input [31:0] PCPlus4E,
    //Forwarding ALU Results
    output logic [31:0] ALUResultForward,

    //Pipeline Registers
    output logic [31:0] ReadResultM,
    output reg [31:0] ALUResultM,
    output reg [4:0] D1addM,
    output reg [1:0] ResultSrcM,
    output reg RegWriteM,
    output reg [31:0] PCPlus4M,
    output reg [2:0] LoadControlM 
);

//Nets
logic [31:0] ReadResult;
logic [3:0]  ByteEnable;
logic [31:0] StoreData;

//Store alignment: LoadControlE carries funct3, which gives the store width
always_comb begin : STORE_ALIGN
    case(LoadControlE[1:0])
        2'b00:   ByteEnable = 4'b0001 << ALUResultE[1:0];           //SB
        2'b01:   ByteEnable = ALUResultE[1] ? 4'b1100 : 4'b0011;    //SH
        default: ByteEnable = 4'b1111;                              //SW
    endcase
    case(LoadControlE[1:0])
        2'b00:   StoreData = {4{WriteDataE[7:0]}};   //Copied to every lane, ByteEnable picks one
        2'b01:   StoreData = {2{WriteDataE[15:0]}};
        default: StoreData = WriteDataE;
    endcase
end

//Data Memory
dmem u_dmem(
    .clk(clk),
    .we(ByteEnable & {4{MemWriteE}}),
    .rd(ReadResult),
    .a(ALUResultE),
    .wd(StoreData)
    );



//Latch the Pipeline Registers
always@(posedge clk or posedge rst) begin
    if(rst) begin
        ALUResultM <= 32'd0;
        D1addM <= 5'd0;
        ResultSrcM <= 2'd0;
        PCPlus4M <= 32'd0;
        RegWriteM <= 1'd0;
        LoadControlM <= 3'd0;
    end
    else begin
        ALUResultM <= ALUResultE;
        D1addM <= D1addE;
        ResultSrcM <= ResultSrcE;
        PCPlus4M <= PCPlus4E;
        RegWriteM <= RegWriteE;
        LoadControlM <= LoadControlE;

    end
end

//dmem has a registered read, so ReadResult is already aligned with the WB stage
assign ReadResultM = ReadResult;
//Load data is not available in MEM: the load-use stall lets it be forwarded from WB
assign ALUResultForward = ALUResultE;

endmodule: MEM_stage
