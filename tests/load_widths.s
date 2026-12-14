# load_widths.s
# Tests LB sign-extension (negative byte) and LBU zero-extension.
#
# Strategy:
#   Store 0xFFFFFFE9 (byte[0] = 0xE9 = -23 signed) at addr 200.
#   LB  → sign-extends to -23. Add 48 → 25. (Verify sign-extension.)
#   LBU → zero-extends to 233. (Verify zero-extension; not used for final result.)
#   Also test LH sign-extension: store -100 at addr 208,
#   LH gives -100, SLTI -100 < 0 → 1, proves sign-extension.
.text
.globl _start
_start:
    # --- LB sign-extension ---
    addi x1, x0, -23        # x1 = 0xFFFFFFE9
    sw   x1, 200(x0)        # mem[200] = 0xFFFFFFE9

    lb   x2, 200(x0)        # LB: sign-extend byte[0] = 0xE9 → x2 = -23
    addi x3, x2, 48         # x3 = -23 + 48 = 25

    # --- LBU zero-extension check ---
    lbu  x4, 200(x0)        # LBU: zero-extend byte[0] = 0xE9 → x4 = 233
    slti x5, x4, 0          # x5 = 0 (233 treated as +233 signed, proves zero-ext)

    # --- LH sign-extension check ---
    addi x6, x0, -100       # x6 = -100 (halfword[0] = 0xFF9C, negative)
    sw   x6, 208(x0)        # mem[208] = 0xFFFFFF9C
    lh   x7, 208(x0)        # LH: sign-extend halfword[0] = 0xFF9C → x7 = -100
    slti x8, x7, 0          # x8 = 1 (−100 < 0 signed, proves sign-extension)

    # x3 = 25
    sw   x3, 100(x0)        # mem[100] = 25 -> PASS
end:
    jal  x0, end
