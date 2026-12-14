# branch_load_use.s
# Tests the interaction between a load-use stall and a branch:
#   LW immediately followed by BEQ on the loaded value.
# The hazard unit must:
#   1. Stall 1 cycle for load-use (LW result not ready when BEQ reaches EX).
#   2. After stall, BEQ evaluates using forwarded loaded value.
#   3. If branch is taken, FlushD+FlushE must squash the two wrong-path instructions.
.text
.globl _start
_start:
    addi x1, x0, 25         # x1 = 25
    sw   x1, 200(x0)        # mem[200] = 25

    lw   x2, 200(x0)        # x2 = 25 (load-use hazard: BEQ below reads x2 immediately)
    beq  x2, x1, pass       # if x2 == x1 == 25 → taken; hazard unit must stall first
    # Wrong-path instructions (must be flushed if branch taken):
    addi x3, x0, 0
    sw   x3, 100(x0)        # would write 0 (FAIL) if branch not flushed
pass:
    addi x4, x0, 25
    sw   x4, 100(x0)        # mem[100] = 25 -> PASS
end:
    jal  x0, end
