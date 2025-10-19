module ALU #(parameter WIDTH = 32 )(input  logic [31:0] SrcA,
           input  logic [WIDTH-1:0] SrcB,
           input  logic [3:0]  ALUControl,
           output logic [WIDTH-1:0] ALUResult,
           output logic Zero
           );

//ALUControl -
//AND - 000
//OR  - 001
//ADD - 010
//SUB - 110
//SLT - 111


wire [WIDTH-1:0] bb;
assign bb = ~SrcB;


always_comb begin : ALU    
case(ALUControl) 
    //ADD
    4'b0000:  ALUResult = SrcA + SrcB;
    //SUB
    4'b0001:  ALUResult = SrcA + bb + 1;
    //AND
    4'b0010:  ALUResult = SrcA & SrcB;
    //OR
    4'b0011: ALUResult = SrcA | SrcB;
    //SLT 
    4'b0101: begin
        if(SrcA >= SrcB) begin
            ALUResult = 0;
        end
        else begin
            ALUResult = 1;
        end
    end
    default: ALUResult = 32'bxxxx_xxxx_xxxx_xxxx_xxxx_xxxx_xxxx_xxxx;
endcase
if(ALUResult == 0) begin
    Zero = 1'b1;
end
else begin
    Zero = 1'b0;
end
end
endmodule
