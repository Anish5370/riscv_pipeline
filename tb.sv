module tb();

// ── Clock & Reset ─────────────────────────────────────────────────────────────
logic clk;
logic reset;

initial clk = 0;
always #5 clk = ~clk;

// ── DUT ───────────────────────────────────────────────────────────────────────
top dut(.clk(clk), .rst(reset));

// ── Probe points into the MEM stage ───────────────────────────────────────────
// These signals are stable by negedge (pipeline-register outputs, set on posedge)
wire        mem_we   = dut.u_riscv_pipeline.u_MEM_stage.MemWriteE;
wire [31:0] mem_addr = dut.u_riscv_pipeline.u_MEM_stage.ALUResultE;
wire [31:0] mem_wdat = dut.u_riscv_pipeline.u_MEM_stage.WriteDataE;

// ── Test counters ─────────────────────────────────────────────────────────────
int pass_count = 0;
int fail_count = 0;

// ── run_test ──────────────────────────────────────────────────────────────────
// Loads hex_file into imem, resets the pipeline, then runs for up to max_cycles.
// PASS : program writes exactly 25 to byte address 100.
// FAIL : program writes a wrong value to byte address 100.
// TIMEOUT : address 100 never written within max_cycles.
task automatic run_test(
    input string hex_file,
    input string test_name,
    input int    max_cycles
);
    int  cycle;
    logic done = 0;
    
    @(posedge clk);
    // Reload instruction memory with this test's program.
    $readmemh(hex_file, dut.u_riscv_pipeline.u_IF_stage.u_imem.RAM);

    // Asynchronous reset flushes all pipeline registers and restores PC = 0.
    reset = 1;
    repeat(4) @(posedge clk);
    reset = 0;

    // Run until the sentinel store or timeout.
    for (cycle = 0; cycle < max_cycles; cycle++) begin
        @(negedge clk);
        if (mem_we && mem_addr == 32'd100) begin
            if (mem_wdat == 32'd25) begin
                $display("PASS     %s", test_name);
                pass_count++;
            end else begin
                $display("FAIL     %s  (wrote %0d to addr 100, expected 25)",
                         test_name, mem_wdat);
                fail_count++;
            end
            done = 1;
            break;
        end
    end

    if (!done) begin
        $display("TIMEOUT  %s  (no write to addr 100 in %0d cycles)",
                 test_name, max_cycles);
        fail_count++;
    end
    $display("The current time is %0t",$realtime);
endtask

// ── Test suite ────────────────────────────────────────────────────────────────
initial begin
    $dumpfile("dump.vcd");
    $dumpvars(0, tb);

    // Basic ALU
    run_test("tests/alu_rtype.hex",        "R-type ALU (ADD/SUB/AND/OR/XOR)", 100);
    run_test("tests/alu_itype.hex",        "I-type ALU (ADDI/ANDI/ORI/XORI)", 100);
    run_test("tests/alu_shift.hex",        "Shifts (SLL/SRL/SRA)",            100);
    run_test("tests/load_store.hex",       "Load / Store (SW+LW roundtrip)",  150);

    // Hazard unit
    run_test("tests/forward_raw.hex",      "Data forwarding (back-to-back RAW)", 150);
    run_test("tests/load_use.hex",         "Load-use stall",                     150);

    // Control flow
    run_test("tests/branch_beq_taken.hex", "BEQ taken  + flush",              150);
    run_test("tests/branch_beq_notk.hex",  "BEQ not-taken (fall through)",    150);
    run_test("tests/branch_bne.hex",       "BNE taken  + flush",              150);
    run_test("tests/jal.hex",              "JAL (return address + jump)",     150);
    run_test("tests/jalr.hex",             "JALR",                            150);

    // Load / store widths
    run_test("tests/store_widths.hex",    "Store widths (LBU byte-offset)",        150);
    run_test("tests/load_widths.hex",     "Load widths  (LB/LH sign-extend)",      150);

    // Hazard interaction
    run_test("tests/branch_load_use.hex", "Branch + load-use stall interaction",   150);

    // Immediate edge cases
    run_test("tests/imm_edge.hex",        "Imm edge (XORI/-1, SLTI, SLTIU)",       150);

    // x0 hardwired zero
    run_test("tests/reg_x0.hex",          "x0 hardwired zero (write ignored)",      150);

    // CSRs and traps
    run_test("tests/csr_ops.hex",         "CSR read/write/set/clear",              150);
    run_test("tests/trap.hex",            "ECALL / EBREAK / MRET",                 300);

    // ── Probes ────────────────────────────────────────────────────────────────
    // Microarchitecture: load-use stall condition and bubble injection
    run_test("tests/probe_dup.hex",     "probe_dup     spurious stall + double issue", 150);
    run_test("tests/probe_b.hex",       "probe_b       load-use double issue",         150);
    run_test("tests/probe_brstall.hex", "probe_brstall branch overrides stall",        150);

    // ISA: branch compares, PC-relative, sub-word stores
    run_test("tests/probe_bge.hex",     "probe_bge     BGE polarity",                  150);
    run_test("tests/probe_bgeu.hex",    "probe_bgeu    BGEU unsigned compare",         150);
    run_test("tests/probe_auipc.hex",   "probe_auipc   AUIPC decode",                  150);
    run_test("tests/probe_sb.hex",      "probe_sb      SB byte write strobes",         150);

    $display("\n=== %0d passed, %0d failed ===", pass_count, fail_count);
    $finish;
end

endmodule
