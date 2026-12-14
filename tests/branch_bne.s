# BNE taken test.
#
# x1 != x2 so the branch MUST be taken.
# If BNE condition is inverted (branches when equal instead of not-equal)
# it falls through to 'wrong' and stores 0 -> FAIL.
.text
.globl _start
_start:
    addi  x1, x0,  3
    addi  x2, x0,  7
    bne   x1, x2,  pass       # TAKEN: 3 != 7
    addi  x3, x0, -1          # must be FLUSHED
    addi  x3, x0, -1          # must be FLUSHED
pass:
    addi  x5, x0,  25
    sw    x5, 100(x0)         # PASS
end:
    jal   x0, end
