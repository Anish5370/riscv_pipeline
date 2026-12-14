# BEQ taken + pipeline flush test.
#
# Branch is taken.  The two instructions that entered IF and ID while the
# branch was in EX must be FLUSHED (they must not commit).
#
# If flush is broken:  the addi x3,x0,-1 instructions execute and
#                      overwrite x5 before the SW, producing mem[100] != 25.
# If BEQ itself is broken (never taken): timeout (pass: label never reached).
.text
.globl _start
_start:
    addi  x1, x0,  5
    addi  x2, x0,  5
    beq   x1, x2,  pass       # TAKEN: x1 == x2
    addi  x3, x0, -1          # must be FLUSHED (in ID when branch resolves)
    addi  x3, x0, -1          # must be FLUSHED (in IF when branch resolves)
pass:
    addi  x5, x0,  25
    sw    x5, 100(x0)         # PASS if 25; "FAIL" if -1 leaked through
end:
    jal   x0, end
