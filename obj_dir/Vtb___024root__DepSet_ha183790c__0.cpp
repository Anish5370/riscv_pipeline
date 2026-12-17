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
    if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteM) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataM;
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 
            = (0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
                         >> 2U));
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 1U;
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
        = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
        [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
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
    if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW) 
         & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW)))) {
        __VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW;
        __VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW;
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v0 = 1U;
    }
    if (vlSelfRef.tb__DOT__reset) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i = 0x20U;
        __VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem__v1 = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcW = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4W = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultW = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Rs2RegE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD = 0U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF = 0U;
    } else {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcW 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4W 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultW 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM;
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Rs2RegE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataM = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM = 0U;
            if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRE) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
                    = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE);
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM 
                    = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
            } else if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpE) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
                    = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE);
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM 
                    = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
            } else {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM = 0U;
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM = 0U;
            }
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE = 0U;
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                            >> 0xfU));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                            >> 0x14U));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueE 
                = ((0x1000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                    ? ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                        ? 0U : ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                 ? 0U : (0xfffff000U 
                                         & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD)))
                    : ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                        ? ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                            ? (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                            >> 0x1fU))) 
                                << 0x14U) | (((0xff000U 
                                               & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD) 
                                              | (0x800U 
                                                 & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                    >> 9U))) 
                                             | (0x7feU 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                   >> 0x14U))))
                            : (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0x800U 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                << 4U)) 
                                            | ((0x7e0U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                   >> 0x14U)) 
                                               | (0x1eU 
                                                  & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                     >> 7U))))))
                        : ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                            ? (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                  >> 7U))))
                            : (((- (IData)((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                            >> 0x14U)))));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA 
                = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW) 
                     & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW))) 
                    & ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                 >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW)))
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                   [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                              >> 0xfU))]);
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Rs2RegE 
                = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW) 
                     & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW))) 
                    & ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                 >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW)))
                    ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                   [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                              >> 0x14U))]);
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataM 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Rs2FwdE;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE 
                = (3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 5U));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE 
                = (7U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                         >> 0xcU));
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE 
                = (0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                            >> 7U));
        }
        if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF = 0U;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD = 0U;
        } else if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD)))) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D 
                = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF);
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF;
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM
                [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF 
                            >> 2U))];
        }
        if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF)))) {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF 
                = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCNextF;
        }
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 4U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadM 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 9U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteM 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE)));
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 8U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE)
                ? ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRE) 
                   | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpE))
                : (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE)));
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset)))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD 
            = ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 7U)));
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE 
            = ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 0xdU)));
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA 
        = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM) 
             == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE)) 
            & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
               & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE))))
            ? 1U : ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW) 
                      == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE)) 
                     & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW) 
                        & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE))))
                     ? 2U : 0U));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB 
        = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM) 
             == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE)) 
            & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
               & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE))))
            ? 1U : ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW) 
                      == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE)) 
                     & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW) 
                        & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE))))
                     ? 2U : 0U));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpE 
        = ((1U & (~ (IData)(vlSelfRef.tb__DOT__reset))) 
           && ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE))) 
               && (1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                         >> 1U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 0U;
    __Vtableidx1 = (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls 
        = Vtb__ConstPool__TABLE_h1d2a53c5_0[__Vtableidx1];
    __Vtableidx2 = (((((IData)((0x40000020U == (0x40000020U 
                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD)))
                        ? 1U : 0U) << 6U) | (0x20U 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                                                >> 0x19U))) 
                    | ((0x1cU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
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
    if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM) 
         & (((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                       >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW)) 
            | ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                         >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW))))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 1U;
    }
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte 
            = (0xffU & ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)
                         ? ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                                >> 0x18U) : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                                             >> 0x10U))
                         : ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                                >> 8U) : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM)));
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM 
            = ((0x80U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte))
                ? (0xffffff00U | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte))
                : (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte));
    } else if ((1U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))) {
        if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)) {
            if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte 
                    = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                       >> 0x10U);
            }
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte 
                = (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM);
        }
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM 
            = ((0x8000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte))
                ? (0xffff0000U | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte))
                : (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte));
    } else if ((2U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM;
    } else if ((4U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte 
            = (0xffU & ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)
                         ? ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                                >> 0x18U) : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                                             >> 0x10U))
                         : ((1U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                                >> 8U) : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM)));
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte;
    } else if ((5U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM))) {
        if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)) {
            if ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM)) {
                vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte 
                    = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM 
                       >> 0x10U);
            }
        } else {
            vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte 
                = (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM);
        }
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM 
            = vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte;
    }
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW 
        = ((0U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcW))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultW
            : ((2U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcW))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4W
                : ((1U == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcW))
                    ? ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW))
                        ? ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW))
                            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM
                            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW))
                                ? (0xffffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM)
                                : (0xffU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM)))
                        : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW))
                            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM
                            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW))
                                ? (((- (IData)((1U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM))
                                : (((- (IData)((1U 
                                                & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM)))))
                    : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultW)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
        = ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW
            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Rs2FwdE 
        = ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW
            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Rs2RegE));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcE)
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueE
            : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Rs2FwdE);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub 
        = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
           - vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext 
        = ((8U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
            ? ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                ? 0U : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                         ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                             ? ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub 
                                 >> 0x1fU) ? 0U : 1U)
                             : ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 < vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                                 ? 1U : 0U)) : ((1U 
                                                 & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                                                 ? 
                                                VL_SHIFTRS_III(32,32,5, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add, 
                                                               (0x1fU 
                                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))
                                                 : 
                                                (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                                 >> 
                                                 (0x1fU 
                                                  & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))))
            : ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                ? ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                    ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                        ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           ^ vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                        : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           << (0x1fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))
                    : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                        ? (VL_LTS_III(32, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                            ? 1U : 0U) : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))
                : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                    ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                        ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           | vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                        : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))
                    : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE))
                        ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub
                        : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                           + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ZeroE 
        = (0U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpE) 
           | (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotE) 
               ^ (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ZeroE)) 
              & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchE)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 0U;
    if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCNextF 
            = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRE)
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext
                : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueE 
                   + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE));
    } else {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCNextF 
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
