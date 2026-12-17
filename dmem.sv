module dmem(
    input logic clk, we,
    input logic [31:0] a, wd,
    output logic [31:0] rd
    );

logic [31:0] RAM[0:1023];


always_ff @(posedge clk) begin
    if (we) RAM[a[11:2]] <= wd;
    rd <= RAM[a[11:2]];
end

endmodule
