module top(input logic clk, rst);
// instantiate processor and memories

riscv_pipeline u_riscv_pipeline( .clk(clk), .rst(rst));
endmodule
