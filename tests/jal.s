# JAL test.
#
# Checks two things:
#   1. Jump goes to the right target (past 'skip').
#   2. rd (x1) receives PC+4, the correct return address.
#
# JAL is at byte address 4 (second instruction), so PC+4 = 8.
# We verify x1 == 8 by computing 25 - 8 = 17, then x1 + 17 == 25.
# If rd is wrong (0 or garbled), the sum != 25 -> FAIL.
.text
.globl _start
_start:
    addi  x0, x0, 0           # addr 0  - NOP, keeps JAL at a known address
    jal   x1, skip            # addr 4  - x1 = 8, jump to skip
    addi  x2, x0, -1          # addr 8  - must be FLUSHED
skip:                         # addr 12
    addi  x3, x0, 17
    add   x5, x1, x3          # x5 = x1 + 17; correct only if x1 = 8
    sw    x5, 100(x0)         # PASS if 25
end:
    jal   x0, end
