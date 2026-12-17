module IF_stage(
    input logic clk,
    input logic rst,
    input logic PCSrcE,             //Mux value for choosing PC, comes from Execute stage
                                    //If A branch is taken, then the PC target from execute stage will be taken  
    input logic [31:0] PCTargetE,   //Calculated in execute stage
    
    //Pipeline registers
    output reg [31:0] InstrD,
    output reg [31:0] PCD,
    output reg [31:0] PCPlus4D,

    //Inputs from Hazard Unit
    input StallD,
    input FlushD,
    input StallF
);

wire [31:0] next_Instr;
wire [31:0] PCNextF;
wire [31:0] PCPlus4F;
reg [31:0] PCF;

//Instruction memory
imem u_imem (.a(PCF), .rd(next_Instr));


//Static Branch prediction - Always not taken
//FIXME: Add Branch Prediction buffer for Dynamic Branch Prediction
//Incrementing the PC by 4
adder pc_inc (.a(PCF),.b(4),.y(PCPlus4F));


mux2 PC_mux (.d0(PCPlus4F),.d1(PCTargetE),.s(PCSrcE),.y(PCNextF));

//Latch the pipeline registers
always @(posedge clk or posedge rst) begin
    if(rst) begin
        InstrD <= 32'd0;
        PCD <= 32'd0;
        PCPlus4D <= 32'd0;
    end
    else begin
        if(FlushD) begin
            PCD <= 32'd0;
            InstrD <= 32'd0;
            PCPlus4D <= 32'd0;
        end
        else if(!StallD) begin
            PCD <= PCF;
            InstrD <= next_Instr;
            PCPlus4D <= PCPlus4F;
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
            PCF <= PCNextF;
        end 
    end
end

endmodule: IF_stage

