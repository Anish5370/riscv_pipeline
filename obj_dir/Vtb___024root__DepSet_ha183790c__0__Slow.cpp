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

extern const VlUnpacked<SData/*13:0*/, 128> Vtb__ConstPool__TABLE_h1d2a53c5_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vtb__ConstPool__TABLE_hda17fc25_0;
extern const VlUnpacked<CData/*1:0*/, 1024> Vtb__ConstPool__TABLE_h4a773bb6_0;
extern const VlUnpacked<CData/*3:0*/, 1024> Vtb__ConstPool__TABLE_h07e842bb_0;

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
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 0U;
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 0U;
    if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM) 
         & (((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                       >> 0xfU)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW)) 
            | ((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD 
                         >> 0x14U)) == (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW))))) {
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = 1U;
        vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = 1U;
    }
    __Vtableidx1 = (0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD);
    vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls 
        = Vtb__ConstPool__TABLE_h1d2a53c5_0[__Vtableidx1];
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
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrD = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17061402924135445058ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3749333271596389925ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12385981265320426534ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12947760188621545273ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3531937405674514359ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3444571575195883771ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7160499233581349786ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2282386751456345159ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15889252103755891830ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10523370790790266958ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlW = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16663321714794747496ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6348274909491399789ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadM = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8660681461718013045ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3344358673165300692ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlE = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10081641944471374144ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7342105140536756620ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6391554947283390068ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18229191548285382710ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6538731300202799864ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultW = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14610971208743636679ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultW = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16580891079802077723ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2964889012233642708ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueE = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4087684080637406144ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8362935190442052884ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteM = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12299184059425563529ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11386544364450245690ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14487536811352181195ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataM = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15557402499889187557ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14406250922355550973ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultWB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16881376800770381534ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1945352063044996685ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCE = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16455369688427198668ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15833126893203151058ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12922323340911133677ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Rs2RegE = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9726592585843189035ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12889584849682850351ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addE = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3949116504117903323ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addE = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 503726932582765381ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4437665894547166973ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16571153417427974399ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addW = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2077078836432216607ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcW = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6720447832645173461ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteW = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16908985171295344212ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4595306685038266822ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4W = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5509624000042978847ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultHazardUnit = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6732210099461204041ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCNextF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12584304984944563202ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5213291766647580963ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 150020913274531517ull);
    }
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10873270054678972904ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__MemtoReg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5386825271600755052ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15340708013654936511ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3994952879208017928ull);
    }
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls = VL_SCOPED_RAND_RESET_I(14, __VscopeHash, 4604533475920582380ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Rs2FwdE = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1755578487949508532ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5123211647420195157ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ZeroE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5047450297392484181ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResult = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11971302610183143968ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9807705715216182400ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5933386107863173693ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12271380096730660161ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16879701326524388912ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadDataM_1byte = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14230570029194160255ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataMbyte = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15074039987407178450ull);
    vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__LoadDataM = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9682548485010047737ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1122175282612734342ull);
    }
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3935217543338555246ull);
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__reset__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10178742492967878930ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
