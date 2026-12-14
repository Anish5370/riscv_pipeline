# probe_b.s -- load-use double issue (regression guard).
#
# NOTE: this test PASSES on the unfixed core, because the broken stall
# condition never fires at the load-use moment and the asynchronous dmem
# forwards the load result anyway. It starts FAILING as soon as the stall
# condition is corrected but no bubble is injected into ID/EX. Keep it: it is
# the guard that stops a "fixed" condition from shipping a double issue.
#
# The consumer accumulates, unlike load_use.s whose "add x3,x2,x0" is
# idempotent and therefore cannot tell one issue from two.
#   Expected 25.  Double issue gives 26.
.text
.globl _start
_start:
    addi x1, x0, 1
    sw   x1, 8(x0)        # mem[8] = 1
    addi x9, x0, 0
    addi x0, x0, 0
    lw   x6, 8(x0)        # the load
    add  x9, x9, x6       # TRUE load-use, cumulative: 1 if once, 2 if twice
    addi x11, x0, 24
    add  x11, x11, x9     # 25 if correct, 26 if duplicated
    sw   x11, 100(x0)
end:
    jal  x0, end
