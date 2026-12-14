# JALR test.
#
# JALR must:  (a) jump to rs1 + imm  (b) write PC+4 to rd  (c) always jump.
#
# Layout (PC starts at 0):
#   0 : addi  x2, x0, 20   -- target address = 20
#   4 : addi  x1, x0, 0    -- will be overwritten by JALR return addr
#   8 : jalr  x1, x2, 0    -- jump to x2+0 = 20, x1 = PC+4 = 12
#  12 : addi  x3, x0, -1   -- must NOT execute (flushed)
#  16 : addi  x3, x0, -1   -- must NOT execute (flushed)
#  20 : (landing) verify x1 == 12 by: 25 - 12 = 13; x1 + 13 = 25
#  24 : ...
.text
.globl _start
_start:
    addi  x2, x0,  20         # addr 0
    addi  x1, x0,  0          # addr 4
    jalr  x1, x2,  0          # addr 8  -> jump to 20, x1=12
    addi  x3, x0, -1          # addr 12 - must be FLUSHED
    addi  x3, x0, -1          # addr 16 - must be FLUSHED
landing:                      # addr 20
    addi  x4, x0,  13
    add   x5, x1,  x4         # x5 = x1 + 13; = 25 iff x1=12
    sw    x5, 100(x0)
end:
    jal   x0, end
