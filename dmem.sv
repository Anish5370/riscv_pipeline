module dmem(
    input logic clk,
    input logic [3:0] we, //Byte write enables: we[0] -> wd[7:0] ... we[3] -> wd[31:24]
    input logic [31:0] a, wd,
    output logic [31:0] rd
    );

logic [31:0] RAM[0:1023];


always_ff @(posedge clk) begin
    for (int i = 0; i < 4; i++)
        if (we[i]) RAM[a[11:2]][8*i +: 8] <= wd[8*i +: 8];
    rd <= RAM[a[11:2]];
end

endmodule
