# BEQ not-taken test.
#
# Branch should NOT be taken (x1 != x2).
# The fall-through path stores 25 and that is the PASS condition.
# If BEQ incorrectly branches, it jumps to 'wrong' and stores 0 -> FAIL.
.text
.globl _start
_start:
    addi  x1, x0,  3
    addi  x2, x0,  7
    beq   x1, x2,  wrong      # NOT taken: 3 != 7
    addi  x5, x0,  25
    sw    x5, 100(x0)         # PASS
end:
    jal   x0, end
wrong:
    addi  x6, x0,  0
    sw    x6, 100(x0)         # FAIL (wrote 0)
    jal   x0, end
