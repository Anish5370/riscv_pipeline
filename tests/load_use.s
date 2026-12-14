# Load-use hazard stall test.
#
# LW result is not available until the END of MEM stage.
# The immediately-following ADD must stall for one cycle.
# Without the stall, ADD reads a zero (stale) value instead of the loaded value.
#
#   Expected: x3 = 25
#   Without stall: x3 = 0 (reads x2 before load completes)
.text
.globl _start
_start:
    addi  x1, x0, 25
    sw    x1, 8(x0)           # mem[8] = 25
    addi  x0, x0, 0           # gap so the SW has settled in dmem
    addi  x0, x0, 0
    lw    x2, 8(x0)           # x2 = 25 (load)
    add   x3, x2, x0          # IMMEDIATE dependency - needs 1-cycle stall
    sw    x3, 100(x0)         # PASS if x3=25, FAIL if x3=0 (stall missing)
end:
    jal   x0, end
