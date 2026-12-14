CC      = riscv64-unknown-elf-gcc
OBJCOPY = riscv64-unknown-elf-objcopy
OBJDUMP = riscv64-unknown-elf-objdump

CFLAGS  = -march=rv32i_zicsr -mabi=ilp32 -O0 -nostdlib -nostartfiles -fno-builtin
LDFLAGS = -T link.ld

TESTS = alu_rtype alu_itype alu_shift load_store \
        forward_raw load_use \
        branch_beq_taken branch_beq_notk branch_bne \
        jal jalr \
        store_widths load_widths branch_load_use imm_edge reg_x0 \
        csr_ops trap \
        probe_dup probe_b probe_brstall \
        probe_bge probe_bgeu probe_auipc probe_sb

HEX = $(addsuffix .hex, $(TESTS))

.PHONY: all clean disasm

all: $(HEX)

%.elf: %.s link.ld
	$(CC) $(CFLAGS) $< $(LDFLAGS) -o $@

%.bin: %.elf
	$(OBJCOPY) -O binary $< $@

%.hex: %.bin
	hexdump -v -e '1/4 "%08x\n"' $< > $@

# Useful for debugging: disassemble a test
disasm: $(addsuffix .elf, $(TESTS))
	@for f in $(addsuffix .elf, $(TESTS)); do \
	    echo "=== $$f ==="; \
	    $(OBJDUMP) -d $$f; \
	done

clean:
	rm -f *.o *.elf *.bin *.hex
