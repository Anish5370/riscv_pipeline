module ALUController(input logic opb5,                 //5th bit of opcode
                     input logic [1:0] ALUOp,          //ALU Operation to be performed
                     input logic [2:0] funct3,         //funct3 as defined in ISA
                     input logic funct7b5,             //5th bit of funct7, which is also the 31st bit
                     output logic [3:0] ALUControl,
                     output logic BranchNot);



logic RtypeSub;
assign RtypeSub = funct7b5 & opb5; // TRUE for R–type subtract
always_comb begin
BranchNot = 0; // default; only overridden for B-type instructions
case(ALUOp)
    2'b00: ALUControl = 4'b0000; // addition
    2'b01: ALUControl = 4'b0100; // LUI: pass SrcB (U-type immediate) through ALU
    2'b11: begin //B-type Instructions
        case(funct3)
            3'b000: begin 
                ALUControl = 4'b0001; //beq
                BranchNot = 0;
            end
            3'b001: begin 
                ALUControl = 4'b0111; //bne
                BranchNot = 1;
            end
            3'b100: begin
                ALUControl = 4'b0101; //blt
                BranchNot = 1;
            end
            3'b101: begin 
                ALUControl = 4'b0101; //bge: same SLT as blt, taken when the result is 0
                BranchNot = 0;
            end
            3'b110: begin 
                ALUControl = 4'b1010; //bltu
                BranchNot = 1;
            end
            3'b111: begin 
                ALUControl = 4'b1010; //bgeu: same SLTU as bltu, taken when the result is 0
                BranchNot = 0;
            end 
        endcase
    end
    2'b10: begin
        case(funct3) // R–type or I–type ALU
        3'b000: if (RtypeSub)
                    ALUControl = 4'b0001; // sub
                else
                    ALUControl = 4'b0000; // add
        3'b001: ALUControl = 4'b0110; //SLL 
        3'b010: ALUControl = 4'b0101; //slt, slti
        3'b011: ALUControl = 4'b1010; //SLTU
        3'b100: ALUControl = 4'b0111; //xor
        3'b101: begin
                    if(funct7b5 == 0) begin
                        ALUControl = 4'b1000; //SRL, SRU
                    end
                    else begin
                        ALUControl = 4'b1001; //SRA
                    end
                end 
        3'b110: ALUControl = 4'b0011; //or, ori
        3'b111: ALUControl = 4'b0010; //and, andi
        default: ALUControl = 4'bxxxx;
        endcase
    end
    default: case(funct3) // R–type or I–type ALU
        3'b000: if (RtypeSub)
                    ALUControl = 4'b0001; // sub
                else
                    ALUControl = 4'b0000; // add
        3'b001: ALUControl = 4'b0110; //SLL 
        3'b010: ALUControl = 4'b0101; //slt, slti
        3'b011: ALUControl = 4'b1010; //SLTU
        3'b100: ALUControl = 4'b0111; //xor
        3'b101: begin
                    if(funct7b5 == 0) begin
                        ALUControl = 4'b1000; //SRL, SRU
                    end
                    else begin
                        ALUControl = 4'b1001; //SRA
                    end
                end 
        3'b110: ALUControl = 4'b0011; //or, ori
        3'b111: ALUControl = 4'b0010; //and, andi
        default: ALUControl = 4'bxxxx;
    endcase
endcase
end                
endmodule
