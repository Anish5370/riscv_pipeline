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
    IData/*31:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
    __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0;
    SData/*9:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
    __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0;
    // Body
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0U;
    if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE;
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 
            = (0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                         >> 2U));
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 1U;
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
        = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
        [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                    >> 2U))];
    if (__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0;
    }
}

extern const VlUnpacked<SData/*13:0*/, 128> Vtb__ConstPool__TABLE_h1d2a53c5_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vtb__ConstPool__TABLE_hda17fc25_0;
extern const VlUnpacked<CData/*1:0*/, 1024> Vtb__ConstPool__TABLE_h4a773bb6_0;
extern const VlUnpacked<CData/*3:0*/, 1024> Vtb__ConstPool__TABLE_h07e842bb_0;

VL_INLINE_OPT void Vtb___024root___nba_sequent__TOP__1(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_sequent__TOP__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*9:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    IData/*31:0*/ __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0;
    __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0;
    __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1;
    __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1 = 0;
    // Body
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
    if (vlSelfRef.tb__DOT__reset) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i = 0x20U;
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1 = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM = 0U;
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
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE;
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE = 0U;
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
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD = 0U;
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                            >> 0xfU));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                            >> 0x14U));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                = ((0x1000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                    ? ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                        ? 0U : ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                 ? 0U : (0xfffff000U 
                                         & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))
                    : ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                        ? ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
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
                        : ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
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
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA 
                = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                     & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM))) 
                    & ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM)))
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                   [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                              >> 0xfU))]);
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB 
                = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                     & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM))) 
                    & ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM)))
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                   [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                              >> 0x14U))]);
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD 
                = (3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 5U));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD 
                = (7U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                         >> 0xcU));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD;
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 4U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 9U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD)));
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 8U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE)
                ? ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD) 
                   | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD))
                : (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD)));
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset)))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD 
            = ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 7U)));
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD 
            = ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 0xdU)));
    }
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 1U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 0U;
    __Vtableidx1 = (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls 
        = Vtb__ConstPool__TABLE_h1d2a53c5_0[__Vtableidx1];
    __Vtableidx2 = (((((IData)((0x40000020U == (0x40000020U 
                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))
                        ? 1U : 0U) << 6U) | (0x20U 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                >> 0x19U))) 
                    | ((0x1cU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 0xaU)) | (3U & 
                                              ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                               >> 2U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot 
        = Vtb__ConstPool__TABLE_hda17fc25_0[__Vtableidx2];
    if ((2U & Vtb__ConstPool__TABLE_h4a773bb6_0[__Vtableidx2])) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl 
            = Vtb__ConstPool__TABLE_h07e842bb_0[__Vtableidx2];
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 0U;
    if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE) 
         & (((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                       >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM)) 
            | ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                         >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM))))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 1U;
    }
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_1byte 
            = (0xffU & ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                         ? ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                                >> 0x18U) : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                                             >> 0x10U))
                         : ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                                >> 8U) : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult)));
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2 
            = ((0x80U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_1byte))
                ? (0xffffff00U | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_1byte))
                : (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_1byte));
    } else if ((1U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE))) {
        if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)) {
            if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte 
                    = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                       >> 0x10U);
            }
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte 
                = (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult);
        }
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2 
            = ((0x8000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte))
                ? (0xffff0000U | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte))
                : (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte));
    } else if ((2U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult;
    } else if ((4U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_1byte 
            = (0xffU & ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                         ? ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                                >> 0x18U) : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                                             >> 0x10U))
                         : ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                                >> 8U) : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult)));
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_1byte;
    } else if ((5U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE))) {
        if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)) {
            if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte 
                    = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
                       >> 0x10U);
            }
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte 
                = (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult);
        }
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte;
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB 
        = ((0U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM
            : ((2U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M
                : ((1U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
                    ? ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                        ? ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2
                            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                                ? (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2)
                                : (0xffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2)))
                        : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2
                            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))
                                ? (((- (IData)((1U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2))
                                : (((- (IData)((1U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2)))))
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
        = ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB 
        = ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB
            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD)
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD
            : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub 
        = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
           - vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext 
        = ((8U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
            ? ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                ? 0U : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                         ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                             ? ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub 
                                 >> 0x1fU) ? 0U : 1U)
                             : ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 < vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                                 ? 1U : 0U)) : ((1U 
                                                 & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                                                 ? 
                                                VL_SHIFTRS_III(32,32,5, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add, 
                                                               (0x1fU 
                                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))
                                                 : 
                                                (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                                 >> 
                                                 (0x1fU 
                                                  & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))))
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
                        ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub
                        : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero 
        = (0U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD) 
           | (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotD) 
               ^ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero)) 
              & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 0U;
    if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next 
            = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD)
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext
                : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                   + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD));
    } else {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next 
            = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF);
    }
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
