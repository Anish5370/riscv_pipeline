module MEM_stage(
    //Clk and reset
    input clk, rst,

    //Control Signals
    input RegWriteM,
    input MemWriteM,
    input MemReadM,
    input [1:0] ResultSrcM,
    input [2:0] LoadControlM,

    //ALU Output Result and Address
    input [31:0] ALUResultM,
    input [31:0] WriteDataM,

    //Destination register address
    input [4:0]  D1addM,

    //PC plus 4 increment
    input [31:0] PCPlus4M,
    //Forwarding ALU Results
    output logic [31:0] ForwardDataM,

    //Pipeline Registers
    output reg [31:0] ReadDataW,
    output reg [31:0] ALUResultW,
    output reg [4:0] D1addW,
    output reg [1:0] ResultSrcW,
    output reg RegWriteW,
    output reg [31:0] PCPlus4W,
    output reg [2:0]  LoadControlW
);

//Nets
logic [31:0] ReadDataM;
logic [7:0] ReadDataM_1byte;
logic [15:0] LoadDataMbyte;
logic [31:0] LoadDataM;

//Data Memory
dmem u_dmem(
    .clk(clk),
    .we(MemWriteM),
    .rd(ReadDataM),
    .a(ALUResultM),
    .wd(WriteDataM)
    );



//Latch the Pipeline Registers
always@(posedge clk or posedge rst) begin
    if(rst) begin
        ALUResultW <= 32'd0;
        D1addW <= 5'd0;
        ResultSrcW <= 2'd0;
        PCPlus4W <= 32'd0;
        RegWriteW <= 1'd0;
        LoadControlW <= 3'd0;
    end
    else begin
        
        ALUResultW <= ALUResultM;
        D1addW <= D1addM;
        ResultSrcW <= ResultSrcM;
        PCPlus4W <= PCPlus4M;
        RegWriteW <= RegWriteM;
        LoadControlW <= LoadControlM;

    end
end

always_comb begin : MEM_FORWARD
    case(LoadControlM)
        3'b000: begin //LB
            case(ALUResultM[1:0])
                2'b00:ReadDataM_1byte = ReadDataM[7:0];
                2'b01:ReadDataM_1byte = ReadDataM[15:8];
                2'b10:ReadDataM_1byte = ReadDataM[23:16];
                2'b11:ReadDataM_1byte = ReadDataM[31:24];
            endcase
            if(ReadDataM_1byte[7] == 1) begin
                LoadDataM = {24'hFFFFFF,ReadDataM_1byte}; 
            end
            else begin
                LoadDataM = {24'h000,ReadDataM_1byte};
            end
        end
        3'b001: begin //LH
                case(ALUResultM[1])
                    1'b0:LoadDataMbyte = ReadDataM[15:0];
                    1'b1:LoadDataMbyte = ReadDataM[31:16];
                endcase
                if(LoadDataMbyte[15] == 1) begin
                    LoadDataM = {16'hFFFF,LoadDataMbyte}; 
                end
                else begin
                    LoadDataM = {16'h00,LoadDataMbyte};
                end
        end
        3'b010: begin //LW
            LoadDataM = ReadDataM;
        end
        3'b100: begin //LBU
            case(ALUResultM[1:0])
                2'b00:ReadDataM_1byte = ReadDataM[7:0];
                2'b01:ReadDataM_1byte = ReadDataM[15:8];
                2'b10:ReadDataM_1byte = ReadDataM[23:16];
                2'b11:ReadDataM_1byte = ReadDataM[31:24];
            endcase
                LoadDataM = {24'h000,ReadDataM_1byte};
        end        
        3'b101: begin //LHU
                case(ALUResultM[1])
                    1'b0:LoadDataMbyte = ReadDataM[15:0];
                    1'b1:LoadDataMbyte = ReadDataM[31:16];
                endcase
                LoadDataM = {16'h00,LoadDataMbyte};
        end        
    endcase
    ForwardDataM = ALUResultM;
end

assign ReadDataW = LoadDataM;

endmodule: MEM_stage
