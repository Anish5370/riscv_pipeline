module IF_stage(
    input logic clk,
    input logic rst,
    input logic PCSrcE,             //Mux value for choosing PC, comes from Execute stage
                                    //If A branch is taken, then the PC target from execute stage will be taken  
    input logic [31:0] PCTargetE,   //Calculated in execute stage
    
    //Pipeline registers
    output reg [31:0] InstrF,
    output reg [31:0] PCF2,
    output reg [31:0] PCPlus4F,

    //Inputs from Hazard Unit
    input StallD,
    input FlushD,
    input StallF
);

wire [31:0] next_Instr;
wire [31:0] PCF_next;
wire [31:0] PC_inc;
reg [31:0] PCF;

//Instruction memory
imem u_imem (.a(PCF), .rd(next_Instr));


//Static Branch prediction - Always not taken
//FIXME: Add Branch Prediction buffer for Dynamic Branch Prediction
//Incrementing the PC by 4
adder pc_inc (.a(PCF),.b(4),.y(PC_inc));


mux2 PC_mux (.d0(PC_inc),.d1(PCTargetE),.s(PCSrcE),.y(PCF_next));

//Latch the pipeline registers
always @(posedge clk or posedge rst) begin
    if(rst) begin
        InstrF <= 32'd0;
        PCF2 <= 32'd0;
        PCPlus4F <= 32'd0;
    end
    else begin
        if(FlushD) begin
            PCF2 <= 32'd0;
            InstrF <= 32'd0;
            PCPlus4F <= 32'd0;
        end
        else if(!StallD) begin
            PCF2 <= PCF;
            InstrF <= next_Instr;
            PCPlus4F <= PC_inc;
        end
    end
end

//Storing Next PC value in another register
always @(posedge clk or posedge rst) begin
    if(rst) begin
        PCF <= 32'd0;
    end
    else begin
        if(!StallF) begin
            PCF <= PCF_next;
        end 
    end
end

endmodule: IF_stage

