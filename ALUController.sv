module ALUController(input logic opb5,                 //5th bit of opcode
                     input logic [1:0] ALUOp,          //ALU Operation to be performed
                     input logic [2:0] funct3,         //funct3 as defined in ISA
                     input logic funct7b5,             //5th bit of funct7, which is also the 31st bit
                     output logic [3:0] ALUControl);



logic RtypeSub;
assign RtypeSub = funct7b5 & opb5; // TRUE for R–type subtract
always_comb begin
case(ALUOp)
    2'b00: ALUControl = 4'b0000; // addition
    2'b01: ALUControl = 4'b0001; // subtraction
    default: case(funct3) // R–type or I–type ALU
        3'b000: if (RtypeSub)
                    ALUControl = 4'b001; // sub
                else
                    ALUControl = 4'b0000; // add
        3'b010: ALUControl = 4'b0101; //slt, slti
        3'b110: ALUControl = 4'b0011; //or, ori
        3'b111: ALUControl = 4'b0010; //and, andi
        default: ALUControl = 4'bxxxx;
    endcase
endcase
end                
endmodule
