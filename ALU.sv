module ALU #(parameter WIDTH = 32 )(input  logic [31:0] SrcA,
           input  logic [WIDTH-1:0] SrcB,
           input  logic [3:0]  ALUControl,
           output logic [WIDTH-1:0] ALUResult,
           output logic ZeroE
           );

//ALUControl -
//AND - 000
//OR  - 001
//ADD - 010
//SUB - 110
//SLT - 111

wire [WIDTH-1:0] a_add, b_add, c_add;
wire [WIDTH-1:0] a_sub, b_sub, c_sub;
wire [WIDTH-1:0] a_or, b_or, c_or;
wire [WIDTH-1:0] a_and, b_and, c_and;
wire [WIDTH-1:0] a_slt, b_slt, c_slt;
wire [WIDTH-1:0] a_sltu, b_sltu, c_sltu;
wire [WIDTH-1:0] a_sll, b_sll, c_sll;
wire [WIDTH-1:0] a_srl, b_srl, c_srl;
wire [WIDTH-1:0] a_sra, b_sra, c_sra;
wire [WIDTH-1:0] a_xor, b_xor, c_xor;

assign a_add = SrcA; assign b_add = SrcB;
assign a_sub = SrcA; assign b_sub = SrcB;
assign a_or  = SrcA; assign b_or  = SrcB;
assign a_and = SrcA; assign b_and = SrcB;
assign a_slt = SrcA; assign b_slt = SrcB;
assign a_sltu= SrcA; assign b_sltu= SrcB;
assign a_sll = SrcA; assign b_sll = SrcB;
assign a_srl = SrcA; assign b_srl = SrcB;
assign a_sra = SrcA; assign b_sra = SrcB;
assign a_xor = SrcA; assign b_xor = SrcB;

d_add          u_add(.a(a_add),.b(b_add),.c(c_add));
d_sub          u_sub(.a(a_sub),.b(b_sub),.c(c_sub));
d_or           u_or(.a(a_or),.b(b_or),.c(c_or));
d_and          u_and(.a(a_and),.b(b_and),.c(c_and));
d_slt_signed   u_slt(.a(a_slt),.b(b_slt),.c(c_slt));
d_slt_unsigned u_sltu(.a(a_sltu),.b(b_sltu),.c(c_sltu));
d_sll          u_sll(.a(a_sll),.b(b_sll),.c(c_sll));
d_srl          u_srl(.a(a_srl),.b(b_srl),.c(c_srl));
d_sra          u_sra(.a(a_sra),.b(b_sra),.c(c_sra));
d_xor          u_xor(.a(a_xor),.b(b_xor),.c(c_xor));


always_comb begin : ALU    
case(ALUControl) 
    //ADD
    4'b0000:  ALUResult = c_add;
    //SUB
    4'b0001:  ALUResult = c_sub;
    //AND
    4'b0010:  ALUResult = c_and;
    //OR
    4'b0011:  ALUResult = c_or;
    //SLT (This has signed integers)
    4'b0101: begin
            ALUResult = c_slt;
    end
    //SLL
    4'b0110: begin
        ALUResult = c_sll;
    end
    //XOR
    4'b0111: begin
        ALUResult = c_xor;
    end    
    //SRL
    4'b1000: begin
        ALUResult = c_srl;
    end
    //SRA
    4'b1001: begin
        ALUResult = c_sra;
    end    
    //SLTU
    4'b1010: begin
        ALUResult = c_sltu;
    end
    //Greater than equal to
    4'b1011:begin
        ALUResult = (c_sub[WIDTH-1] == 0) ? 1 : 0;
    end
    //Pass SrcB (used by LUI: rd = U-type immediate, SrcA is ignored)
    4'b0100: ALUResult = SrcB;

    default: ALUResult = 32'bxxxx_xxxx_xxxx_xxxx_xxxx_xxxx_xxxx_xxxx;
endcase
if(ALUResult == 0) begin
    ZeroE = 1'b1;
end
else begin
    ZeroE = 1'b0;
end
end
endmodule
