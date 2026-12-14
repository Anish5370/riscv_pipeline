// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb.h for the primary calling header

#ifndef VERILATED_VTB___024ROOT_H_
#define VERILATED_VTB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb__DOT__clk;
        CData/*0:0*/ tb__DOT__reset;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD;
        CData/*2:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD;
        CData/*2:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE;
        CData/*2:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD;
        CData/*3:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__AUIPCD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__CSRAccessD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ECALLD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__EBREAKD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM;
        CData/*3:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__MemtoReg;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__CSRAccess;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT____VdfgRegularize_he1e73d7f_0_0;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__SysRedirect;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite;
        CData/*3:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__reset__0;
        CData/*0:0*/ __VactContinue;
        SData/*14:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls;
        IData/*31:0*/ tb__DOT__pass_count;
        IData/*31:0*/ tb__DOT__fail_count;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D;
    };
    struct {
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultWB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultHazardUnit;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__PC_imm_new;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResult;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__CSRReadData;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mtvec;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mscratch;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mepc;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mcause;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Operand;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__StoreData;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 1024> tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM;
        VlUnpacked<IData/*31:0*/, 32> tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem;
        VlUnpacked<IData/*31:0*/, 1024> tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h59d7f9ea__0;
    VlTriggerScheduler __VtrigSched_h59d7f9ab__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb___024root(Vtb__Syms* symsp, const char* v__name);
    ~Vtb___024root();
    VL_UNCOPYABLE(Vtb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
