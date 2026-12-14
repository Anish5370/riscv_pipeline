# probe_auipc.s -- AUIPC: rd = PC + (imm << 12).
#
# Uses a nonzero PC and a nonzero immediate. "auipc x1, 0" at PC 0 expects 0,
# which a core without AUIPC can also produce by accident.
# The sub reads x1 immediately, so the result must also forward correctly.
.text
.globl _start
_start:
    addi  x0, x0, 0           # move AUIPC away from PC 0
    auipc x1, 1               # x1 = 4 + 0x1000 = 0x1004
    lui   x3, 1               # x3 = 0x1000
    sub   x2, x1, x3          # x2 = 4
    addi  x2, x2, 21          # x2 = 25
    sw    x2, 100(x0)
end:
    jal   x0, end
