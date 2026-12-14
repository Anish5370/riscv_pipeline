# probe_dup.s -- spurious stall + double issue.
#
# The load-use stall condition in HazardUnit pairs "load in MEM" (ResultSrcE1,
# an EX/MEM register output) with "WB's rd" (D1addWB). Those describe two
# different instructions, so the condition fires when no dependency exists.
# StallF/StallD then freeze PC and IF/ID without clearing ID/EX, so the
# instruction in ID is issued twice.
#
# The consumer accumulates, so a duplicate issue is visible.
#   Expected 25.  Spurious stall + duplicate gives 26.
.text
.globl _start
_start:
    addi x9, x0, 0
    addi x5, x0, 1        # lands in WB when the lw is in MEM
    lw   x6, 8(x0)        # the (irrelevant) load
    addi x7, x0, 0        # filler
    add  x9, x9, x5       # reads x5 -> false match against WB's rd
    addi x11, x0, 24
    add  x11, x11, x9     # 25 if correct, 26 if duplicated
    sw   x11, 100(x0)
end:
    jal  x0, end
