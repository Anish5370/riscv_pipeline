# probe_sb.s -- SB must write exactly one byte.
#
# dmem has no write strobes ("if (we) RAM[a[11:2]] <= wd;"), and WriteDataE
# is the raw register value, never rotated into its byte lane. So SB and SH
# clobber the whole 32-bit word.
#
# Fix direction: a 4-bit write strobe generated in EX from funct3 and
# addr[1:0], plus a lane rotate on write data -- i.e. picorv32's mem_wstrb.
.text
.globl _start
_start:
    addi x1, x0, -1
    sw   x1, 200(x0)          # mem[200] = 0xFFFFFFFF
    addi x2, x0, 0x19         # 25
    sb   x2, 201(x0)          # byte 1 <- 0x19; word must become 0xFFFF19FF
    lbu  x3, 201(x0)          # must read back 25
    lbu  x4, 200(x0)          # byte 0 must still be 0xFF
    addi x5, x0, 0xFF
    bne  x4, x5, fail         # byte 0 clobbered -> fail
    sw   x3, 100(x0)
    j    end
fail:
    addi x6, x0, 1
    sw   x6, 100(x0)
end:
    jal  x0, end
