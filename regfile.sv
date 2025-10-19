module regfile(
  input clk
, input reset
, input [4:0] A1
, input [4:0] A2
, input [4:0] A3
, input [31:0] WD3
, input WE3
, output [31:0] RD1
, output [31:0] RD2);

reg [31:0] reg_mem [31:0];


always @(posedge clk or posedge reset) begin

      if(WE3)
        reg_mem[A3] <= WD3;
end

assign RD1 = reg_mem[A1];
assign RD2 = reg_mem[A2];

endmodule
