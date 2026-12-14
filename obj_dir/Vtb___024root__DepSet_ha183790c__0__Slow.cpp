// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb___024root.h"

VL_ATTR_COLD void Vtb___024root___eval_static__TOP(Vtb___024root* vlSelf);

VL_ATTR_COLD void Vtb___024root___eval_static(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_static\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__clk__0 
        = vlSelfRef.tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__reset__0 
        = vlSelfRef.tb__DOT__reset;
}

VL_ATTR_COLD void Vtb___024root___eval_static__TOP(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_static__TOP\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__pass_count = 0U;
    vlSelfRef.tb__DOT__fail_count = 0U;
}

VL_ATTR_COLD void Vtb___024root___eval_initial__TOP(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial__TOP\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    vlSelfRef.tb__DOT__clk = 0U;
    __Vtemp_1[0U] = 0x2e686578U;
    __Vtemp_1[1U] = 0x6772616dU;
    __Vtemp_1[2U] = 0x70726fU;
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vtb___024root___eval_final(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_final\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__stl(Vtb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb___024root___eval_phase__stl(Vtb___024root* vlSelf);

VL_ATTR_COLD void Vtb___024root___eval_settle(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_settle\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb.sv", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__stl(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___dump_triggers__stl\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb___024root___stl_sequent__TOP__0(Vtb___024root* vlSelf);
VL_ATTR_COLD void Vtb___024root____Vm_traceActivitySetAll(Vtb___024root* vlSelf);

VL_ATTR_COLD void Vtb___024root___eval_stl(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_stl\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb___024root___stl_sequent__TOP__0(vlSelf);
        Vtb___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

extern const VlUnpacked<SData/*14:0*/, 128> Vtb__ConstPool__TABLE_h5c0d7f78_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vtb__ConstPool__TABLE_hda17fc25_0;
extern const VlUnpacked<CData/*1:0*/, 1024> Vtb__ConstPool__TABLE_h4a773bb6_0;
extern const VlUnpacked<CData/*3:0*/, 1024> Vtb__ConstPool__TABLE_h790c3a3d_0;

VL_ATTR_COLD void Vtb___024root___stl_sequent__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___stl_sequent__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*9:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__CSRAccess 
        = ((0x73U == (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)) 
           & (0U != (3U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                           >> 0xcU))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT____VdfgRegularize_he1e73d7f_0_0 
        = (IData)((0x73U == (0x707fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)));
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we 
        = (0xfU & (((0U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE)))
                     ? ((IData)(1U) << (3U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))
                     : ((1U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE)))
                         ? ((2U & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE)
                             ? 0xcU : 3U) : 0xfU)) 
                   & (- (IData)((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__CSRAccessD) 
           & ((1U == (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD))) 
              | (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 0U;
    if ((((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD) 
          & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD))) 
         & (((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                       >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD)) 
            | ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                         >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD))))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 1U;
    }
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__PC_imm_new 
        = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
           + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD);
    __Vtableidx1 = (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls 
        = Vtb__ConstPool__TABLE_h5c0d7f78_0[__Vtableidx1];
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__EBREAKD) 
           | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ECALLD));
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted 
        = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult 
           >> (0x18U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM 
                        << 3U)));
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__SysRedirect 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap) 
           | (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD));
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

VL_ATTR_COLD void Vtb___024root___eval_triggers__stl(Vtb___024root* vlSelf);

VL_ATTR_COLD bool Vtb___024root___eval_phase__stl(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__stl\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___dump_triggers__act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb.reset)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb.clk)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__nba(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___dump_triggers__nba\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb.reset)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb.clk)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb___024root____Vm_traceActivitySetAll(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vm_traceActivitySetAll\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
}

VL_ATTR_COLD void Vtb___024root___ctor_var_reset(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___ctor_var_reset\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6743979137201610926ull);
    vlSelf->tb__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3335164965398888254ull);
    vlSelf->tb__DOT__pass_count = 0;
    vlSelf->tb__DOT__fail_count = 0;
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6431660461567902509ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12150092585111947271ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3749333271596389925ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5727030464182939918ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12947760188621545273ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3531937405674514359ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3444571575195883771ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7237961202101068455ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10160596938473194297ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6523620251485882963ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15889252103755891830ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10523370790790266958ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6348274909491399789ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5931994806725094341ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 851344142683961440ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10701556541589232648ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18048054653225197765ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8878783631194397729ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__AUIPCD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3044048095603105533ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__CSRAccessD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8620986057615911168ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ECALLD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16011987012210254996ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__EBREAKD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2467665696551258168ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MRETD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14333763507198646752ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18229191548285382710ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6538731300202799864ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14487536811352181195ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6171182343557832098ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12385981265320426534ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1828119983916162962ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4637599304182618638ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2282386751456345159ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12889584849682850351ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11657355206027794500ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7929554536418201785ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2964889012233642708ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8362935190442052884ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultWB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16881376800770381534ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1945352063044996685ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7190603340424990039ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9021088193461082069ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12922323340911133677ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14485124748913254689ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT____Vcellinp__u_ID_stage__FlushE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10128836876424725386ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16602049458669264676ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17873370633154081771ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14833749667672806781ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3399705061444428670ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7160499233581349786ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14406250922355550973ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11386544364450245690ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16571153417427974399ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4595306685038266822ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultHazardUnit = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6732210099461204041ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9399002007580530847ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5213291766647580963ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 150020913274531517ull);
    }
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10873270054678972904ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__MemtoReg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5386825271600755052ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15340708013654936511ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__CSRAccess = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15607314971338221534ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3994952879208017928ull);
    }
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT____VdfgRegularize_he1e73d7f_0_0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 401729110264345563ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 4604533475920582380ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17080464466625538453ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5123211647420195157ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16006210013463228736ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__PC_imm_new = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15433649938037481550ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResult = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11971302610183143968ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__CSRReadData = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11977585395724857017ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__SysRedirect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15982428636924482466ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9807705715216182400ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5933386107863173693ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MIE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 820028884756936883ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__MPIE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1198988901162812061ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mtvec = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 880034452289771797ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mscratch = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17855296275310225244ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mepc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12362519174176415969ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__mcause = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16190155214749366423ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Trap = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11084865576597783900ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__Operand = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17547500211816095082ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__CSRWrite = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12117496729149796931ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_csr_file__DOT__WriteData = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2040105140821509591ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12555347537109429352ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__StoreData = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13379999156585594111ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT____Vcellinp__u_dmem__we = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14371619263868465964ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1122175282612734342ull);
    }
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_WB_stage__DOT__LoadShifted = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5880807604170139384ull);
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3935217543338555246ull);
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__reset__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10178742492967878930ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
