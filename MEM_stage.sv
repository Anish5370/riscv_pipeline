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
    output reg [31:0] ReadResultM,
    output reg [31:0] ALUResultM,
    output reg [4:0] D1addM,
    output reg [1:0] ResultSrcM,
    output reg RegWriteM,
    output reg [31:0] PCPlus4M,
    output reg [2:0] LoadControlM 
);

//Nets
logic [31:0] ReadResult;
logic [7:0] ReadResult_1byte;
logic [15:0] ReadResult_2byte;
logic [31:0] ReadResult_2;

//Data Memory
dmem u_dmem(
    .clk(clk),
    .we(MemWriteE),
    .rd(ReadResult),
    .a(ALUResultE),
    .wd(WriteDataE)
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

always_comb begin : MEM_FORWARD
    case(LoadControlE)
        3'b000: begin //LB
            case(ALUResultE[1:0])
                2'b00:ReadResult_1byte = ReadResult[7:0];
                2'b01:ReadResult_1byte = ReadResult[15:8];
                2'b10:ReadResult_1byte = ReadResult[23:16];
                2'b11:ReadResult_1byte = ReadResult[31:24];
            endcase
            if(ReadResult_1byte[7] == 1) begin
                ReadResult_2 = {24'hFFFFFF,ReadResult_1byte}; 
            end
            else begin
                ReadResult_2 = {24'h000,ReadResult_1byte};
            end
        end
        3'b001: begin //LH
                case(ALUResultE[1])
                    1'b0:ReadResult_2byte = ReadResult[15:0];
                    1'b1:ReadResult_2byte = ReadResult[31:16];
                endcase
                if(ReadResult_2byte[15] == 1) begin
                    ReadResult_2 = {16'hFFFF,ReadResult_2byte}; 
                end
                else begin
                    ReadResult_2 = {16'h00,ReadResult_2byte};
                end
        end
        3'b010: begin //LW
            ReadResult_2 = ReadResult;
        end
        3'b100: begin //LBU
            case(ALUResultE[1:0])
                2'b00:ReadResult_1byte = ReadResult[7:0];
                2'b01:ReadResult_1byte = ReadResult[15:8];
                2'b10:ReadResult_1byte = ReadResult[23:16];
                2'b11:ReadResult_1byte = ReadResult[31:24];
            endcase
                ReadResult_2 = {24'h000,ReadResult_1byte};
        end        
        3'b101: begin //LHU
                case(ALUResultE[1])
                    1'b0:ReadResult_2byte = ReadResult[15:0];
                    1'b1:ReadResult_2byte = ReadResult[31:16];
                endcase
                ReadResult_2 = {16'h00,ReadResult_2byte};
        end        
    endcase
    ALUResultForward = ALUResultE;
end

assign ReadResultM = ReadResult_2;

endmodule: MEM_stage
