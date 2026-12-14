# probe_brstall.s -- branch redirect must override a stall.
#
# NOTE: currently VACUOUS. PCSrcE is derived from the EX instruction's
# Branch/Jump, and MemReadE says the EX instruction is a load; one
# instruction cannot be both, so PCSrcE and the load-use stall can never
# coincide. Measured: zero co-occurrences across the whole suite.
#
# It stops being vacuous once a stall can come from somewhere other than the
# EX instruction -- e.g. a mem_ready bus stall, which can be low while a
# branch resolves in EX. At that point IF_stage's "else if(!StallF)" would
# swallow PCTargetE and lose the jump. Kept as a guard for that change.
.text
.globl _start
_start:
    addi x1, x0, 1
    sw   x1, 8(x0)
    addi x4, x0, 0
    beq  x4, x0, tgt      # taken; resolves in EX
    lw   x6, 8(x0)        # shadow: must be killed
    add  x7, x6, x0       # shadow: would raise a load-use stall
    addi x9, x0, 99
    sw   x9, 100(x0)      # must NOT run
tgt:
    addi x9, x0, 25
    sw   x9, 100(x0)
end:
    jal  x0, end
