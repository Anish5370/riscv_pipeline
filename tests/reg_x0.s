# reg_x0.s
# Tests that x0 is hardwired to 0: writes to x0 must be silently discarded.
# If the register file incorrectly allows writing to x0, the subsequent
# reads of x0 as a base address or immediate source will produce wrong values
# and the final store will miss address 100, causing TIMEOUT or FAIL.
.text
.globl _start
_start:
    addi x1, x0, 13         # x1 = 13   (reads x0; must be 0)
    addi x2, x0, 12         # x2 = 12

    # Attempt writes to x0 using different instruction types:
    add  x0, x1, x2         # tries to write 25 to x0; must be ignored
    addi x0, x0, 99         # tries to write 99 to x0; must be ignored

    # x0 must still be 0 here:
    addi x3, x0, 25         # x3 = 25  (if x0 is corrupted, x3 != 25)
    sw   x3, 100(x0)        # addr = x0 + 100 = 0 + 100 = 100; mem[100] = 25 -> PASS
end:
    jal  x0, end
