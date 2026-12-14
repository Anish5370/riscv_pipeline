# csr_ops.s -- CSR instructions: write, set, clear, the immediate versions,
# the old value returned in rd, and forwarding into and out of a CSR access.
.text
.globl _start
_start:
    li     x1, 0xF0
    csrrw  x2, mscratch, x1     # x2 = 0 (reset value), mscratch = 0xF0
    bne    x2, x0, fail
    li     x3, 0x0F
    csrrs  x4, mscratch, x3     # x4 = 0xF0, mscratch = 0xFF
    bne    x4, x1, fail         # uses the CSR result immediately
    csrrc  x5, mscratch, x1     # x5 = 0xFF, mscratch = 0x0F
    li     x6, 0xFF
    bne    x5, x6, fail
    csrrwi x7, mscratch, 16     # x7 = 0x0F, mscratch = 16
    bne    x7, x3, fail
    csrrsi x0, mscratch, 13     # mscratch = 29
    csrrci x0, mscratch, 4      # mscratch = 25

    sw     x0, 200(x0)
    csrr   x8, mscratch         # csrrs with x0: must not change the CSR
    sw     x8, 200(x0)
    lw     x9, 200(x0)
    csrw   mscratch, x9         # load-use into a CSR write
    csrr   x10, mscratch
    sw     x10, 100(x0)         # 25 -> PASS
    j      end
fail:
    li     x10, 1
    sw     x10, 100(x0)
end:
    j      end
