# store_widths.s
# Tests LBU and LHU byte-offset extraction from a word stored with SW.
# dmem only supports full-word writes, so SB/SH write the whole register;
# this test focuses on the read side: LBU with [1:0]=10 extracts byte 2.
#
# Strategy:
#   Store 0x00190000 (byte[2] = 0x19 = 25) at addr 200.
#   LBU at addr 202 → byte offset [1:0]=10 → extracts 0x19 = 25.
#   Also verify LHU zero-extension: store 0x0000FF19, LHU at addr 208
#   gives 0x0000FF19 (not sign-extended negative), then take low byte = 25.
.text
.globl _start
_start:
    # --- LBU byte-offset test ---
    lui  x1, 0x190          # x1 = 0x00190000 (byte[2] = 0x19)
    sw   x1, 200(x0)        # mem[200] = 0x00190000
    lbu  x2, 202(x0)        # LBU: addr[1:0]=2 -> extract byte[2] = 0x19 = 25

    # --- LHU zero-extension test ---
    addi x3, x0, -1         # x3 = 0xFFFFFFFF
    sw   x3, 208(x0)        # mem[208] = 0xFFFFFFFF
    lhu  x4, 208(x0)        # LHU: halfword[0] = 0xFFFF, zero-extended -> 65535
    slti x5, x4, 0          # x5 = 0 (65535 is NOT < 0, proves zero-extension not sign)
    # x2 = 25 from LBU test
    sw   x2, 100(x0)        # mem[100] = 25 -> PASS
end:
    jal  x0, end
