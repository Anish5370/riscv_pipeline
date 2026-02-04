module tb();
logic clk;
logic reset;
// instantiate device to be tested
top dut(.clk(clk), .rst(reset));
// initialize test
initial
begin
$dumpfile("dump.vcd");     // Specify output file name
$dumpvars(0,tb);
reset = 1; # 22; reset = 0;#400;
$finish;
end
// generate clock to sequence tests
always
begin
clk = 1; # 5; clk = 0; # 5;
end
// check results
//always @(negedge clk)
//begin
//if(MemWrite) begin
//if(DataAdr == 100 & WriteData == 25) begin
//$display("Simulation succeeded");
//$finish;
//end else if (DataAdr != 96) begin
//$display("Simulation failed");
//$finish;
//end
//end
//end

endmodule
