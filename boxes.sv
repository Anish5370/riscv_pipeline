module d_add#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c = a + b;

endmodule

module d_sub#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c = a - b;

endmodule

module d_and#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c = a & b;

endmodule

module d_or#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c = a | b;

endmodule

module d_slt_signed#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c = ($signed(a)<$signed(b)) ? 1 : 0;

endmodule

module d_slt_unsigned#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c = (a<b) ? 1 : 0;

endmodule

module d_sll#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c =  a << (b[4:0]);

endmodule

module d_srl#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c =  a >> (b[4:0]);

endmodule

module d_sra#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c =  $signed(a) >>> (b[4:0]);

endmodule

module d_xor#(parameter WIDTH = 32 )(
    input [WIDTH-1:0] a,
    input [WIDTH-1:0] b,
    output [WIDTH-1:0] c
);

assign c = a^b; 

endmodule
