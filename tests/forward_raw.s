# Data forwarding test - back-to-back RAW dependencies.
#
# Each ADD immediately uses the result of the previous instruction.
# Without MEM->EX and WB->EX forwarding, the pipeline reads stale
# register-file values and the final sum is wrong.
#
#   Cycle diagram (without forwarding, stale reads shown as ?):
#   ADD x2,x1,x1  |  EX reads x1=? (should be 10)
#   ADD x3,x2,x2  |  EX reads x2=? (should be 20)
#   ...
#
# With correct forwarding:
#   x1 = 10
#   x2 = x1 + x1     = 20   (x1 forwarded from MEM stage)
#   x3 = x2 + x2     = 40   (x2 forwarded from MEM stage)
#   x4 = x3 - x2     = 20   (x3 from MEM, x2 from WB)
#   x5 = x4 + x3     = 60   (x4 from MEM, x3 from WB)
#   x6 = x5 - x3     = 20
#   x6 = x6 + 5      = 25
.text
.globl _start
_start:
    addi  x1,  x0, 10
    add   x2,  x1, x1         # x2 = 20  (MEM->EX fwd on x1)
    add   x3,  x2, x2         # x3 = 40  (MEM->EX fwd on x2)
    sub   x4,  x3, x2         # x4 = 20  (MEM->EX on x3, WB->EX on x2)
    add   x5,  x4, x3         # x5 = 60
    sub   x6,  x5, x3         # x6 = 20
    addi  x7,  x6, 5          # x7 = 25
    sw    x7,  100(x0)
end:
    jal   x0, end
