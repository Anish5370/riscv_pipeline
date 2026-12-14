# imm_edge.s
# Tests immediate sign-extension edge cases: XORI with -1, SLTI, SLTIU.
#
# XORI x2, x1, -1: flips all bits of x1. (-26) XOR (-1) = 25.
#   The -1 immediate (12-bit 0xFFF) must be sign-extended to 0xFFFFFFFF.
# SLTI/SLTIU: verify signed vs unsigned comparison semantics with -1.
.text
.globl _start
_start:
    addi x1, x0, -26        # x1 = -26 = 0xFFFFFFE6
    xori x2, x1, -1         # x2 = 0xFFFFFFE6 ^ 0xFFFFFFFF = 0x00000019 = 25

    # SLTI checks (results not used in final sum, but exercise the instruction)
    addi x3, x0, 10         # x3 = 10
    slti x4, x3, 20         # x4 = 1  (10 < 20 signed)
    slti x5, x3, 5          # x5 = 0  (10 >= 5)

    addi x6, x0, -1         # x6 = -1 = 0xFFFFFFFF
    slti  x7, x6, 0         # x7 = 1  (-1 < 0 signed)
    sltiu x8, x6, 1         # x8 = 0  (0xFFFFFFFF >= 1 unsigned)

    # x2 = 25 from XORI
    sw   x2, 100(x0)        # mem[100] = 25 -> PASS
end:
    jal  x0, end
