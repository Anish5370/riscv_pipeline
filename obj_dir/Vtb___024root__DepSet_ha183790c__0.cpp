// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb___024root.h"

VL_ATTR_COLD void Vtb___024root___eval_initial__TOP(Vtb___024root* vlSelf);
VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__0(Vtb___024root* vlSelf);
VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__1(Vtb___024root* vlSelf);

void Vtb___024root___eval_initial(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb___024root___eval_initial__TOP(vlSelf);
    Vtb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb___024root___eval_act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb___024root___nba_sequent__TOP__0(Vtb___024root* vlSelf);
void Vtb___024root___nba_sequent__TOP__1(Vtb___024root* vlSelf);
void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf);

void Vtb___024root___eval_nba(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_nba\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
        Vtb___024root___nba_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb___024root___nba_sequent__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_sequent__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
    __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0;
    SData/*9:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
    __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1;
    __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1 = 0;
    SData/*9:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1;
    __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2;
    __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2 = 0;
    SData/*9:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2;
    __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3;
    __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3 = 0;
    SData/*9:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3;
    __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3 = 0;
    // Body
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0U;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1 = 0U;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2 = 0U;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3 = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__unnamedblk1__DOT__i = 4U;
    if ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we))) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 
            = (0xffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__StoreData);
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 
            = (0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                         >> 2U));
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we))) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1 
            = (0xffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__StoreData 
                        >> 8U));
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1 
            = (0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                         >> 2U));
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we))) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2 
            = (0xffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__StoreData 
                        >> 0x10U));
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2 
            = (0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                         >> 2U));
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we))) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3 
            = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__StoreData 
               >> 0x18U);
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3 
            = (0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                         >> 2U));
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3 = 1U;
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
        = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
        [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                    >> 2U))];
    if (__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0] 
            = ((0xffffff00U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
                [__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0]) 
               | (IData)(__VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0));
    }
    if (__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1] 
            = ((0xffff00ffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
                [__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1]) 
               | ((IData)(__VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v1) 
                  << 8U));
    }
    if (__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2] 
            = ((0xff00ffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
                [__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2]) 
               | ((IData)(__VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v2) 
                  << 0x10U));
    }
    if (__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3] 
            = ((0xffffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
                [__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3]) 
               | ((IData)(__VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v3) 
                  << 0x18U));
    }
}

extern const VlUnpacked<SData/*14:0*/, 128> Vtb__ConstPool__TABLE_h5c0d7f78_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vtb__ConstPool__TABLE_hda17fc25_0;
extern const VlUnpacked<CData/*1:0*/, 1024> Vtb__ConstPool__TABLE_h4a773bb6_0;
extern const VlUnpacked<CData/*3:0*/, 1024> Vtb__ConstPool__TABLE_h790c3a3d_0;

VL_INLINE_OPT void Vtb___024root___nba_sequent__TOP__1(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_sequent__TOP__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*9:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*0:0*/ __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE;
    __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE = 0;
    IData/*31:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0;
    __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0;
    __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1 = 0;
    // Body
    __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE 
        = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 0U;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1 = 0U;
    if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
         & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM)))) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB;
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM;
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 1U;
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 5U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 0xaU))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__EBREAKD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT____VdfgRegularize_he1e73d7f_0_0) 
                   & (1U == (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                             >> 0x14U)))));
    if (vlSelfRef.tb__DOT__reset) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i = 0x20U;
        __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE = 0U;
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1 = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mscratch = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mtvec = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mepc = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mcause = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = 0U;
    } else {
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap) {
            __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mepc 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mcause 
                = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ECALLD)
                    ? 0xbU : 3U);
        } else {
            if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD) {
                __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE 
                    = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE;
            } else if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite) {
                if ((0x300U == (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                    __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE 
                        = (1U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData 
                                 >> 3U));
                }
            }
            if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD)))) {
                if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite) {
                    if ((0x300U != (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                        if ((0x305U != (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                            if ((0x340U != (0xfffU 
                                            & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                                if ((0x341U == (0xfffU 
                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                                    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mepc 
                                        = (0xfffffffcU 
                                           & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData);
                                }
                                if ((0x341U != (0xfffU 
                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                                    if ((0x342U == 
                                         (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                                        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mcause 
                                            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE 
            = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE)
                ? 0U : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB);
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = 0U;
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                            >> 0x14U));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                            >> 0xfU));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB 
                = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                     & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM))) 
                    & ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM)))
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                   [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                              >> 0x14U))]);
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA 
                = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                     & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM))) 
                    & ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM)))
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                   [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                              >> 0xfU))]);
        }
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE;
        if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap)))) {
            if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD)))) {
                if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite) {
                    if ((0x300U != (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                        if ((0x305U != (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                            if ((0x340U == (0xfffU 
                                            & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mscratch 
                                    = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData;
                            }
                        }
                        if ((0x305U == (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
                            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mtvec 
                                = (0xfffffffcU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData);
                        }
                    }
                }
            }
        }
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE;
    }
    if (__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0;
    }
    if (__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[1U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[2U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[3U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[4U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[5U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[6U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[7U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[8U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[9U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0xaU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0xbU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0xcU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0xdU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0xeU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0xfU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x10U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x11U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x12U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x13U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x14U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x15U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x16U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x17U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x18U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x19U] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x1aU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x1bU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x1cU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x1dU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x1eU] = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0x1fU] = 0U;
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 9U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ECALLD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT____VdfgRegularize_he1e73d7f_0_0) 
                   & (0U == (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                             >> 0x14U)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE));
    if (vlSelfRef.tb__DOT__reset) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE = 0U;
    } else if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE;
    } else if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE = 1U;
    } else if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite) {
        if ((0x300U == (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE 
                = (1U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData 
                         >> 7U));
        }
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE 
        = __Vdly__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT____VdfgRegularize_he1e73d7f_0_0) 
                   & (0x302U == (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 0x14U)))));
    if (vlSelfRef.tb__DOT__reset) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF = 0U;
    } else {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE = 0U;
            if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                    = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD);
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE 
                    = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD;
            } else if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                    = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD);
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE 
                    = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD;
            } else {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE = 0U;
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE = 0U;
            }
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__CSRAccessD)
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__CSRReadData
                    : ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__AUIPCD)
                        ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__PC_imm_new
                        : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD;
        }
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD = 0U;
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                = ((0x2000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                    ? ((0x1000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                        ? 0U : ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                 ? 0U : (0xfffff000U 
                                         & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))
                    : ((0x1000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                        ? ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                            ? (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                            >> 0x1fU))) 
                                << 0x14U) | (((0xff000U 
                                               & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF) 
                                              | (0x800U 
                                                 & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                    >> 9U))) 
                                             | (0x7feU 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                   >> 0x14U))))
                            : (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0x800U 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                << 4U)) 
                                            | ((0x7e0U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                   >> 0x14U)) 
                                               | (0x1eU 
                                                  & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                     >> 7U))))))
                        : ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                            ? (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                  >> 7U))))
                            : (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                            >> 0x14U)))));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD 
                = (3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 6U));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD 
                = (7U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                         >> 0xcU));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                            >> 7U));
        }
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF = 0U;
        } else if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD)))) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F 
                = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF);
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM
                [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF 
                            >> 2U))];
        }
        if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF)))) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next;
        }
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__StoreData 
        = ((0U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE)))
            ? ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE 
                << 0x18U) | ((0xff0000U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE 
                                           << 0x10U)) 
                             | ((0xff00U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE 
                                            << 8U)) 
                                | (0xffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE))))
            : ((1U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE)))
                ? ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE 
                    << 0x10U) | (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE))
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we 
        = (0xfU & (((0U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE)))
                     ? ((IData)(1U) << (3U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))
                     : ((1U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE)))
                         ? ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                             ? 0xcU : 3U) : 0xfU)) 
                   & (- (IData)((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__CSRAccessD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__CSRAccess)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__AUIPCD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__EBREAKD) 
           | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ECALLD));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE)
                ? ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD) 
                   | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD))
                : (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD)));
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset)))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD 
            = ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 8U)));
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD 
            = ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (IData)((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                            >> 0xeU) | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__CSRAccess))));
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__SysRedirect 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap) 
           | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__CSRReadData 
        = ((0x300U == (0xfffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))
            ? (0x1800U | (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE) 
                           << 7U) | ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE) 
                                     << 3U))) : ((0x305U 
                                                  == 
                                                  (0xfffU 
                                                   & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))
                                                  ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mtvec
                                                  : 
                                                 ((0x340U 
                                                   == 
                                                   (0xfffU 
                                                    & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))
                                                   ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mscratch
                                                   : 
                                                  ((0x341U 
                                                    == 
                                                    (0xfffU 
                                                     & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))
                                                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mepc
                                                    : 
                                                   ((0x342U 
                                                     == 
                                                     (0xfffU 
                                                      & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD))
                                                     ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mcause
                                                     : 0U)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__CSRAccessD) 
           & ((1U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD))) 
              | (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__PC_imm_new 
        = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
           + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB 
        = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE) 
             == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD)) 
            & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE) 
               & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD))))
            ? 1U : ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM) 
                      == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD)) 
                     & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                        & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD))))
                     ? 2U : 0U));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA 
        = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE) 
             == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD)) 
            & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE) 
               & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD))))
            ? 1U : ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM) 
                      == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD)) 
                     & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                        & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD))))
                     ? 2U : 0U));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 1U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 2U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__CSRAccess 
        = ((0x73U == (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)) 
           & (0U != (3U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                           >> 0xcU))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT____VdfgRegularize_he1e73d7f_0_0 
        = (IData)((0x73U == (0x707fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 0U;
    __Vtableidx1 = (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls 
        = Vtb__ConstPool__TABLE_h5c0d7f78_0[__Vtableidx1];
    __Vtableidx2 = (((((IData)((0x40000020U == (0x40000020U 
                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))
                        ? 1U : 0U) << 6U) | (0x20U 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                >> 0x19U))) 
                    | ((0x1cU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 0xaU)) | (3U & 
                                              ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                               >> 3U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot 
        = Vtb__ConstPool__TABLE_hda17fc25_0[__Vtableidx2];
    if ((2U & Vtb__ConstPool__TABLE_h4a773bb6_0[__Vtableidx2])) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl 
            = Vtb__ConstPool__TABLE_h790c3a3d_0[__Vtableidx2];
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 0U;
    if ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD) 
          & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD))) 
         & (((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                       >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD)) 
            | ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                         >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD))))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 1U;
    }
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted 
        = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
           >> (0x18U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
                        << 3U)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB 
        = ((0U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM
            : ((2U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M
                : ((1U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
                    ? ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                        ? ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult
                            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                                ? (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted)
                                : (0xffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted)))
                        : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult
                            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                                ? (((- (IData)((1U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted))
                                : (((- (IData)((1U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted)))))
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB 
        = ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
        = ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD)
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD
            : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Operand 
        = ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD))
            ? (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD)
            : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext 
        = ((8U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
            ? ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                ? 0U : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                         ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                             ? 0U : ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                      < vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                                      ? 1U : 0U)) : 
                        ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                          ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add, 
                                           (0x1fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))
                          : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                             >> (0x1fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))))
            : ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                ? ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                    ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                        ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           ^ vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                        : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           << (0x1fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))
                    : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                        ? (VL_LTS_III(32, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                            ? 1U : 0U) : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))
                : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                    ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                        ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           | vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                        : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))
                    : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                        ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           - vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                        : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero 
        = (0U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData 
        = ((2U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD)))
            ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__CSRReadData 
               | vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Operand)
            : ((3U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD)))
                ? ((~ vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Operand) 
                   & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__CSRReadData)
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Operand));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__SysRedirect) 
           | ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD) 
              | (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotD) 
                  ^ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero)) 
                 & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 0U;
    if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next 
            = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__SysRedirect)
                ? ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap)
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mtvec
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mepc)
                : ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD)
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__PC_imm_new));
    } else {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next 
            = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF);
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE) 
           | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD));
}

void Vtb___024root___timing_resume(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___timing_resume\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h59d7f9ea__0.resume(
                                                   "@(posedge tb.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h59d7f9ab__0.resume(
                                                   "@(negedge tb.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb___024root___timing_commit(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___timing_commit\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h59d7f9ea__0.commit(
                                                   "@(posedge tb.clk)");
    }
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h59d7f9ab__0.commit(
                                                   "@(negedge tb.clk)");
    }
}

void Vtb___024root___eval_triggers__act(Vtb___024root* vlSelf);

bool Vtb___024root___eval_phase__act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb___024root___eval_triggers__act(vlSelf);
    Vtb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb___024root___timing_resume(vlSelf);
        Vtb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb___024root___eval_phase__nba(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__nba\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__nba(Vtb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb___024root___eval_debug_assertions(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_debug_assertions\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
