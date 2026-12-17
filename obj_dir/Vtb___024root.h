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
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE;
        CData/*2:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE;
        CData/*2:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM;
        CData/*2:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadM;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchE;
        CData/*3:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRE;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteM;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotE;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpE;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM;
        CData/*4:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW;
        CData/*1:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcW;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW;
        CData/*3:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__MemtoReg;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot;
        CData/*0:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ZeroE;
        CData/*7:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__reset__0;
        CData/*0:0*/ __VactContinue;
        SData/*13:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls;
        SData/*15:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte;
        IData/*31:0*/ tb__DOT__pass_count;
        IData/*31:0*/ tb__DOT__fail_count;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultW;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataM;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultWB;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Rs2RegE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4W;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultHazardUnit;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCNextF;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF;
    };
    struct {
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Rs2FwdE;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResult;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM;
        IData/*31:0*/ tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM;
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
