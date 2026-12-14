# trap.s -- ECALL and EBREAK enter the handler with the right mcause and mepc,
# and MRET returns to the instruction after them.
#
# The handler adds mcause to x20: 11 (ECALL) + 3 (EBREAK) + 11 (ECALL) = 25.
.text
.globl _start
_start:
    li     x20, 0
    la     x1, handler
    csrw   mtvec, x1
    csrwi  mstatus, 8           # MIE = 1

    j      over
    ecall                       # skipped by the jump: must not trap
over:
    la     x21, t1              # address each trap should report
t1: ecall
    la     x21, t2
t2: ebreak
    la     x21, t3
t3: ecall

    csrr   x5, mstatus          # MRET must have restored MIE = 1
    andi   x5, x5, 8
    beq    x5, x0, fail
    sw     x20, 100(x0)         # 25 -> PASS
    j      end
fail:
    li     x6, 1
    sw     x6, 100(x0)
end:
    j      end

.align 2
handler:
    csrr   x10, mepc
    bne    x10, x21, fail       # wrong return address
    csrr   x12, mstatus
    andi   x12, x12, 8
    bne    x12, x0, fail        # MIE must be 0 inside the handler
    csrr   x11, mcause
    add    x20, x20, x11
    addi   x10, x10, 4          # continue after the ECALL/EBREAK
    csrw   mepc, x10
    mret
