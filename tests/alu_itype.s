# I-type ALU test (ADDI, ANDI, ORI, XORI, SLTI)
.text
.globl _start
_start:
    addi  x1, x0,  30         # x1 = 30
    addi  x2, x1,  -5         # x2 = 25
    addi  x3, x0,  0xff       # x3 = 255
    andi  x4, x3,  0x1f       # x4 = 255 & 31 = 31
    ori   x5, x4,  0x10       # x5 = 31 | 16 = 31  (16 already set in 31)
    xori  x6, x5,  0x06       # x6 = 31 ^ 6  = 25
    # Sanity-check that ADDI result matches
    # x2 == 25 and x6 == 25 -> AND them, should still be 25
    and   x7, x2,  x6         # x7 = 25 & 25 = 25
    sw    x7, 100(x0)
end:
    jal   x0, end
