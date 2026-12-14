# probe_bgeu.s -- BGEU must be an UNSIGNED compare.
#
# BGEU also maps to 4'b1011, which is a SIGNED subtract-and-test-sign. On
# "0xFFFFFFFF >= 1" the sign error and the polarity error cancel and the
# core gets the right answer for the wrong reason. This case separates them:
# 1 >= 2 unsigned is false, and neither error rescues it.
#
# Fix direction: 4'b1010 (SLTU) with BranchNot=0.
.text
.globl _start
_start:
    addi x1, x0, 1
    addi x2, x0, 2
    addi x3, x0, 25
    bgeu x1, x2, bad          # 1 >= 2 unsigned is FALSE -> must NOT branch
    sw   x3, 100(x0)
    j    end
bad:
    addi x4, x0, 1
    sw   x4, 100(x0)
end:
    jal  x0, end
