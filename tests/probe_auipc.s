# probe_auipc.s -- AUIPC is not implemented.
#
# maincontroller decodes 0110111 (LUI) but not 0010111 (AUIPC), so AUIPC
# falls through to "default: controls = 14'bx_xxx_...". GCC emits AUIPC for
# every PC-relative address, so this is not optional.
#
# Note the second problem: an 'x' default means synthesis may resolve
# RegWrite to 1 and write garbage. An explicit illegal-instruction signal
# (picorv32 raises "trap") is the right answer, not don't-cares.
.text
.globl _start
_start:
    auipc x1, 0               # x1 = PC of this instruction = 0
    addi  x2, x1, 25          # x2 = 25
    sw    x2, 100(x0)
end:
    jal   x0, end
