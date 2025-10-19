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
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD;
        CData/*3:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE;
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
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero;
        CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__reset__0;
        CData/*0:0*/ __VactContinue;
        SData/*10:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls;
        SData/*9:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultWB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ReadResultM;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResult;
        IData/*31:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 1024> tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM;
        VlUnpacked<IData/*31:0*/, 32> tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem;
        VlUnpacked<IData/*31:0*/, 1024> tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM;
    };
    struct {
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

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
