# Shift instruction test (SLL, SRL, SRA, SLLI, SRLI, SRAI)
.text
.globl _start
_start:
    addi  x1, x0,  1
    slli  x2, x1,  4          # x2 = 1 << 4 = 16
    addi  x3, x0,  2
    add   x4, x2,  x3         # x4 = 18
    slli  x5, x1,  3          # x5 = 8  (1 << 3)
    sub   x6, x4,  x5         # x6 = 18 - 8 = 10
    srli  x7, x6,  1          # x7 = 10 >> 1 = 5 (logical)
    addi  x8, x0,  20
    add   x9, x8,  x7         # x9 = 20 + 5 = 25
    sw    x9, 100(x0)
end:
    jal   x0, end
