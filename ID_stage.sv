module ID_stage(
    input clk, rst,
    //Input from Fetch stage
    input [31:0] InstrF,
    input [31:0] ResultWB,
    input [31:0] PCPlus4F,
    input [31:0] PCF,

    //Input from Hazard Unit
    input FlushE,
    
    //Inputs from Write back stage
    input RegWriteWB,
    input [4:0] D1addWB,

    //Pipeline registers
    output reg ALUSrcD,
    output reg MemWriteD,
    output reg MemReadD,
    output reg [3:0] ALUControlD,
    output reg JumpD,
    output reg [1:0] ResultSrcD,
    output reg RegWriteD,
    output reg [31:0] Imm_valueD,
    output reg [31:0] SrcA,
    output reg [31:0] SrcB,
    output reg BranchD,
    output reg [4:0] S1addD, //Address of Source register 1 :Pipelined for handling data hazard
    output reg [4:0] S2addD,  //Address of Source register 2 :Pipelined for handling data hazard
    output reg [4:0] D1addD,   //Address of destination register : Sent for write back
    output reg [31:0] PCPlus4D,  //Sending PCPlus4 for writing to return address (jal instruction)
    output reg [31:0] PCD,        //Sending PC to execute stage for incrementing it with immediate value
    output reg [2:0] LoadControlD,
    output reg BranchNotD,
    output reg JALRD,
    output reg AUIPCD,
    output reg CSRAccessD,
    output reg ECALLD,
    output reg EBREAKD,
    output reg MRETD
    );


//Connections
wire [2:0] ImmSrc;

//Pipeline register next values
wire [31:0] SrcA_next;
wire [31:0] SrcB_next;
wire [31:0] Imm_value_next;
wire ALUSrc;
wire MemWrite;
wire MemRead;
wire [3:0] ALUControl;
wire MemtoReg;
wire Jump;
wire [1:0] ResultSrc;
wire RegWrite;
wire Branch;
wire [2:0] LoadControl;
wire BranchNot;
wire JALR;
wire AUIPC;
wire CSRAccess;
wire ECALL;
wire EBREAK;
wire MRET;

//Regfile
regfile u_regfile(
    .A1(InstrF[19:15]), //Source 1 address
    .A2(InstrF[24:20]), //Source 2 address
    .A3(D1addWB), //Destination address from the write back stage
    .WD3(ResultWB),   //Write data from Write back stage
    .RD1(SrcA_next),  
    .RD2(SrcB_next),
    .clk(clk),
    .reset(rst),
    .WE3(RegWriteWB) //Signal comes from the Write back stage
    );

//Extend unit
extend u_extend(.instr(InstrF[31:7]),.immsrc(ImmSrc),.immext(Imm_value_next));

//Control Unit
control u_control(
    .op(InstrF[6:0]),
    .funct3(InstrF[14:12]),
    .funct7b5(InstrF[30]),
    .funct12(InstrF[31:20]),
    .ImmSrc(ImmSrc),
    .ResultSrc(ResultSrc),
    .MemWrite(MemWrite),
    .MemRead(MemRead), 
    .ALUSrc(ALUSrc),
    .RegWrite(RegWrite),
    .ALUControl(ALUControl),
    .Branch(Branch),
    .Jump(Jump),
    .LoadControl(LoadControl),
    .BranchNot(BranchNot),
    .JALR(JALR),
    .AUIPC(AUIPC),
    .CSRAccess(CSRAccess),
    .ECALL(ECALL),
    .EBREAK(EBREAK),
    .MRET(MRET)
    );

//Update the pipeline registers
always@(posedge clk or posedge rst) begin
    if(rst) begin
        SrcA <= 32'd0;
        SrcB <= 32'd0;
        Imm_valueD <= 32'd0;
        ALUSrcD <= 1'd0;
        JumpD <= 1'd0;
        ResultSrcD <= 2'd0;
        ALUControlD <= 4'd0;
        BranchD <= 1'd0;
        MemWriteD <= 1'd0;
        S1addD <= 5'd0;
        S2addD <= 5'd0;
        D1addD <= 5'd0;
        PCD <= 32'd0;
        PCPlus4D <= 32'd0;
        LoadControlD <= 3'd0;
        BranchNotD <= 1'b0;
        JALRD <= 1'b0;
        AUIPCD <= 1'b0;
        CSRAccessD <= 1'b0;
        ECALLD <= 1'b0;
        EBREAKD <= 1'b0;
        MRETD <= 1'b0;
    end
    else begin
        if(FlushE) begin
            SrcA <= 32'd0;
            SrcB <= 32'd0;
            Imm_valueD <= 32'd0;
            ALUSrcD <= 1'd0;
            JumpD <= 1'd0;
            ResultSrcD <= 2'd0;
            ALUControlD <= 4'd0;
            BranchD <= 1'd0;
            MemWriteD <= 1'd0;
            MemReadD <= 1'd0;
            S1addD <= 5'd0;
            S2addD <= 5'd0;
            D1addD <= 5'd0;
            PCD <= 32'd0;
            PCPlus4D <= 32'd0;
            RegWriteD <= 1'd0;
            LoadControlD <= 3'd0;
            BranchNotD <= 1'b0;
            JALRD <= 1'b0;
            AUIPCD <= 1'b0;
            CSRAccessD <= 1'b0;
            ECALLD <= 1'b0;
            EBREAKD <= 1'b0;
            MRETD <= 1'b0;
        end
        else begin
            //This has been added to guard against the RAW hazard, when the instructions are in Write Back stage (instr1) and Decode stage
            // (instr2). Destination of instr1 is a source in instr2.
            if(RegWriteWB && D1addWB != 5'd0 && InstrF[19:15] == D1addWB) begin
                SrcA <= ResultWB;          //We are taking the value being currently written to the regfile as Src
            end
            else begin
                SrcA <= SrcA_next;
            end
            if(RegWriteWB && D1addWB != 5'd0 && InstrF[24:20] == D1addWB) begin
                SrcB <= ResultWB;
            end
            else begin
                SrcB <= SrcB_next;
            end
            Imm_valueD <= Imm_value_next;
            ALUSrcD <= ALUSrc;
            JumpD <= Jump;
            ResultSrcD <= ResultSrc;
            ALUControlD <= ALUControl;
            BranchD <= Branch;
            MemWriteD <= MemWrite;
            MemReadD <= MemRead;
            S1addD <= InstrF[19:15];
            S2addD <= InstrF[24:20];
            D1addD <= InstrF[11:7];
            PCD <= PCF;
            PCPlus4D <= PCPlus4F;
            RegWriteD <= RegWrite;
            LoadControlD <= LoadControl;
            BranchNotD <= BranchNot;
            JALRD <= JALR;
            AUIPCD <= AUIPC;
            CSRAccessD <= CSRAccess;
            ECALLD <= ECALL;
            EBREAKD <= EBREAK;
            MRETD <= MRET;

        end
    end
end

endmodule: ID_stage
