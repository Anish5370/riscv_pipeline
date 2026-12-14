# Load / Store roundtrip: SW then LW from the same address.
# Tests that memory is written and read back correctly.
# Also exercises the load-use path (two instructions gap between LW and SW).
.text
.globl _start
_start:
    addi  x1, x0,  25
    sw    x1, 4(x0)           # mem[4] = 25
    addi  x2, x0,  0          # gap
    addi  x3, x0,  0          # gap
    lw    x4, 4(x0)           # x4 = mem[4] = 25
    addi  x5, x0,  0          # gap (no load-use hazard with these gaps)
    addi  x6, x0,  0          # gap
    sw    x4, 100(x0)         # mem[100] = 25 -> PASS
end:
    jal   x0, end
