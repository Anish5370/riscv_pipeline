# probe_bge.s -- BGE branch polarity.
#
# ALUController maps BGE to ALUControl 4'b1011, which computes
# "(a-b)[31]==0 ? 1 : 0", i.e. ALUResult=1 means a>=b. Zero is then
# !(a>=b) = (a<b), and with BranchNot=0 the core takes the branch when
# a < b -- exactly inverted.
#
# Fix direction: BGE is BLT with the sense flipped. Point it at 4'b0101
# (signed SLT) with BranchNot=0, and 4'b1011 loses its last user.
.text
.globl _start
_start:
    addi x1, x0, 5
    addi x2, x0, 3
    bge  x1, x2, taken        # 5 >= 3 -> MUST be taken
    addi x3, x0, 99
    j    done
taken:
    addi x3, x0, 25
done:
    sw   x3, 100(x0)
end:
    jal  x0, end
