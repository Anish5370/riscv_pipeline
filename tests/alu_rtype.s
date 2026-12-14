# R-type ALU test
# Exercises ADD, SUB, AND, OR, XOR with no back-to-back hazards (NOP gaps).
# Expected: x9 = 25 written to address 100.
.text
.globl _start
_start:
    addi  x1,  x0,  20        # x1  = 20
    addi  x2,  x0,  7         # x2  = 7
    add   x3,  x1,  x2        # x3  = 27
    addi  x10, x0,  0         # gap (no hazard yet)
    sub   x4,  x3,  x2        # x4  = 20
    addi  x10, x0,  0
    and   x5,  x4,  x1        # x5  = 20 & 20 = 20
    addi  x10, x0,  0
    or    x6,  x5,  x2        # x6  = 20 | 7  = 23
    addi  x10, x0,  0
    xor   x7,  x6,  x2        # x7  = 23 ^ 7  = 16
    addi  x10, x0,  0
    addi  x8,  x0,  9
    add   x9,  x7,  x8        # x9  = 16 + 9  = 25
    sw    x9,  100(x0)        # mem[100] = 25 -> PASS
end:
    jal   x0,  end
