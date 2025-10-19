// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb___024root.h"

VL_ATTR_COLD void Vtb___024root___eval_static(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_static\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__clk__0 
        = vlSelfRef.tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__reset__0 
        = vlSelfRef.tb__DOT__reset;
}

VL_ATTR_COLD void Vtb___024root___eval_initial__TOP(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial__TOP\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e747874U;
    __Vtemp_1[1U] = 0x74657374U;
    __Vtemp_1[2U] = 0x69736376U;
    __Vtemp_1[3U] = 0x72U;
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_1)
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

extern const VlUnpacked<SData/*10:0*/, 128> Vtb__ConstPool__TABLE_h8f78156b_0;
extern const VlUnpacked<CData/*3:0*/, 512> Vtb__ConstPool__TABLE_hefea0ac3_0;

VL_ATTR_COLD void Vtb___024root___stl_sequent__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___stl_sequent__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*8:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*0:0*/ __VdfgRegularize_h495687df_0_0;
    __VdfgRegularize_h495687df_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_h495687df_0_1;
    __VdfgRegularize_h495687df_0_1 = 0;
    // Body
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 0U;
    if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE) 
         & (((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                       >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE)) 
            | ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                         >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE))))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 1U;
    }
    __Vtableidx1 = (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls 
        = Vtb__ConstPool__TABLE_h8f78156b_0[__Vtableidx1];
    __VdfgRegularize_h495687df_0_0 = (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM) 
                                       == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD)) 
                                      & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                                         & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD))));
    __VdfgRegularize_h495687df_0_1 = (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM) 
                                       == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD)) 
                                      & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM) 
                                         & (0U != (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB 
        = ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M
            : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM))
                ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ReadResultM
                : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM));
    __Vtableidx2 = ((((IData)((0x40000020U == (0x40000020U 
                                               & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))
                       ? 1U : 0U) << 5U) | ((0x1cU 
                                             & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                >> 0xaU)) 
                                            | (3U & 
                                               ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                                >> 1U))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl 
        = Vtb__ConstPool__TABLE_hefea0ac3_0[__Vtableidx2];
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA 
        = ((IData)(__VdfgRegularize_h495687df_0_0) ? 2U
            : ((IData)(__VdfgRegularize_h495687df_0_0)
                ? 2U : 0U));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB 
        = ((IData)(__VdfgRegularize_h495687df_0_1) ? 2U
            : ((IData)(__VdfgRegularize_h495687df_0_1)
                ? 2U : 0U));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA 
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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD)
            ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD
            : vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext 
        = ((8U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
            ? 0U : ((4U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                     ? ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                         ? 0U : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                                  ? ((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA 
                                      >= vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB)
                                      ? 0U : 1U) : 0U))
                     : ((2U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                         ? ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                             ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA 
                                | vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB)
                             : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA 
                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB))
                         : ((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD))
                             ? ((IData)(1U) + (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA 
                                               + (~ vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB)))
                             : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA 
                                + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB)))));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero 
        = (0U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD) 
           | ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD) 
              & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero)));
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 0U;
    if (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next 
            = (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
               + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD);
    } else {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next 
            = ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF);
    }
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
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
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
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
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
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6431660461567902509ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12150092585111947271ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3749333271596389925ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5727030464182939918ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12947760188621545273ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3531937405674514359ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3444571575195883771ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7237961202101068455ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10160596938473194297ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 851344142683961440ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10701556541589232648ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18048054653225197765ull);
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
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12922323340911133677ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14485124748913254689ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16602049458669264676ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17873370633154081771ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14833749667672806781ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3399705061444428670ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7160499233581349786ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ReadResultM = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12563230418875943230ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14406250922355550973ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11386544364450245690ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16571153417427974399ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4595306685038266822ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9399002007580530847ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5213291766647580963ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 150020913274531517ull);
    }
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10873270054678972904ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__MemtoReg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5386825271600755052ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3994952879208017928ull);
    }
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 4604533475920582380ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1522426044661408897ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17080464466625538453ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3139933641875591328ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5123211647420195157ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16006210013463228736ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResult = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11971302610183143968ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1122175282612734342ull);
    }
    vlSelf->__VdlyVal__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11351001715891776288ull);
    vlSelf->__VdlyDim0__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 1214840278305983276ull);
    vlSelf->__VdlySet__tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3935217543338555246ull);
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__reset__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10178742492967878930ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
