module HazardUnit(

    input logic [4:0] S1addD,
    input logic [4:0] S2addD, //This is the value combinationally routed from the fetched instruction
    input logic [4:0] S1addE,
    input logic [4:0] S2addE, //This is the value stored in the pipe register of Decode stage
    input logic [4:0] D1addE,
    input logic [4:0] D1addM,
    input logic [4:0] D1addWB,
    input logic RegWriteM,
    input logic RegWriteWB,
    input logic ResultSrcE1,
    input logic PCSrcE,
    output logic [1:0] ForwardSrcA,  //For selecting input source for ALU
    output logic [1:0] ForwardSrcB,  //For selecting input source for ALU
    output logic FlushD,     //For Control hazard, when a wrong prediction is made
    output logic FlushE,
    output logic StallD,     //For stalling when bypassing is not possible
    output logic StallF
);


always_comb begin
  // defaults (drive all outputs every cycle)
  ForwardSrcA = 2'b00;
  ForwardSrcB = 2'b00;
  FlushD      = 1'b0;
  FlushE      = 1'b0;
  StallD      = 1'b0;
  StallF      = 1'b0;
//Data hazard
//When there  is a RAW dependence, an instruction in the pipeline is writing to the register being sourced.
if(((S1addE == D1addM) && RegWriteM) && (S1addE != 0)) begin
    ForwardSrcA = 2'b01;
end
else if(((S1addE == D1addWB) && RegWriteWB) && (S1addE != 0)) begin
    ForwardSrcA = 2'b10;
end
else begin
    ForwardSrcA = 2'b00;
end

if(((S2addE == D1addM) && RegWriteM) && (S2addE != 0)) begin
    ForwardSrcB = 2'b01;
end
else if(((S2addE == D1addWB) && RegWriteWB) && (S2addE != 0)) begin
    ForwardSrcB = 2'b10;
end
else begin
    ForwardSrcB = 2'b00;
end

//Data Hazard
//Stall for load instruction FIXME: Add Out of order execution after accessing memory becomes multicycle

//Load in EX, and the instruction in ID reads its destination
if(ResultSrcE1 && (D1addE != 0) && ((S1addD == D1addE)||(S2addD == D1addE))) begin
    StallF = 1; //Stall the Fetch 
    StallD = 1; //Stall the Decode
end


//Control Flow hazard
//I need to add branch prediction in the decode stage
//For now I am using a simple not taken prediciton (static branch prediction)
//FIXME
if(PCSrcE == 1) begin //Branch is taken
    //Flush the pipeline registers from Fetch and Decode stage
    FlushD = 1;
    FlushE = 1;
end
end



endmodule
