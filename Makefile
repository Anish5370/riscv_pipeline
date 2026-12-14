VERILATOR = verilator
SIM       = obj_dir/Vtb
SIM_SRCS  = $(shell grep '\.sv' rtl.f)

.PHONY: all run tests clean

# Build the Verilator binary when any source file changes
$(SIM): $(SIM_SRCS)
	$(VERILATOR) --binary -f rtl.f

# Assemble all test programs into hex
tests:
	$(MAKE) -C tests

# Build everything (default target)
all: $(SIM) tests

# Build then run the simulation
run: all
	./$(SIM)

clean:
	rm -rf obj_dir dump.vcd dump.fst
	$(MAKE) -C tests clean
