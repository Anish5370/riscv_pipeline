// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb__Syms.h"


void Vtb___024root__trace_chg_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_0\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb___024root__trace_chg_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_0_sub_0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE));
        bufp->chgIData(oldp+1,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE),32);
        bufp->chgBit(oldp+3,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE));
        bufp->chgIData(oldp+4,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F),32);
        bufp->chgBit(oldp+7,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD));
        bufp->chgBit(oldp+8,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD));
        bufp->chgBit(oldp+9,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF));
        bufp->chgBit(oldp+10,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD));
        bufp->chgBit(oldp+11,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD));
        bufp->chgCData(oldp+12,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlD),3);
        bufp->chgCData(oldp+13,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlE),3);
        bufp->chgCData(oldp+14,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__LoadControlM),3);
        bufp->chgBit(oldp+15,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadD));
        bufp->chgBit(oldp+16,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemReadE));
        bufp->chgBit(oldp+17,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD));
        bufp->chgCData(oldp+18,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD),4);
        bufp->chgBit(oldp+19,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD));
        bufp->chgBit(oldp+20,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD));
        bufp->chgCData(oldp+21,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA),2);
        bufp->chgCData(oldp+22,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB),2);
        bufp->chgIData(oldp+23,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD),32);
        bufp->chgCData(oldp+27,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD),5);
        bufp->chgIData(oldp+28,(((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD)
                                  ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext
                                  : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                                     + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD))),32);
        bufp->chgCData(oldp+29,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE),2);
        bufp->chgIData(oldp+30,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E),32);
        bufp->chgCData(oldp+31,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE),5);
        bufp->chgBit(oldp+32,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE));
        bufp->chgIData(oldp+33,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD),32);
        bufp->chgBit(oldp+34,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchNotD));
        bufp->chgIData(oldp+35,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB),32);
        bufp->chgCData(oldp+37,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD),2);
        bufp->chgCData(oldp+38,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD),5);
        bufp->chgCData(oldp+39,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD),5);
        bufp->chgBit(oldp+40,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD));
        bufp->chgBit(oldp+41,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE));
        bufp->chgIData(oldp+42,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2),32);
        bufp->chgCData(oldp+43,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM),5);
        bufp->chgCData(oldp+44,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM),2);
        bufp->chgBit(oldp+45,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM));
        bufp->chgIData(oldp+46,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M),32);
        bufp->chgIData(oldp+47,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add),32);
        bufp->chgIData(oldp+48,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB),32);
        bufp->chgIData(oldp+49,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add),32);
        bufp->chgIData(oldp+50,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext),32);
        bufp->chgBit(oldp+51,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero));
        bufp->chgIData(oldp+52,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                                 + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD)),32);
        bufp->chgIData(oldp+53,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)),32);
        bufp->chgIData(oldp+54,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__c_sub),32);
        bufp->chgIData(oldp+55,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 | vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)),32);
        bufp->chgIData(oldp+56,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)),32);
        bufp->chgIData(oldp+57,((VL_LTS_III(32, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                                  ? 1U : 0U)),32);
        bufp->chgIData(oldp+58,(((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                  < vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)
                                  ? 1U : 0U)),32);
        bufp->chgIData(oldp+59,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 << (0x1fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))),32);
        bufp->chgIData(oldp+60,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 >> (0x1fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))),32);
        bufp->chgIData(oldp+61,(VL_SHIFTRS_III(32,32,5, vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add, 
                                               (0x1fU 
                                                & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add))),32);
        bufp->chgIData(oldp+62,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__a_add 
                                 ^ vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__u_ALU__DOT__b_add)),32);
        bufp->chgCData(oldp+63,((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+64,((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                          >> 0x14U))),5);
        bufp->chgBit(oldp+65,((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE))));
        bufp->chgCData(oldp+66,((7U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                       >> 0xaU))),3);
        bufp->chgIData(oldp+67,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                                [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                           >> 0xfU))]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                                [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                           >> 0x14U))]),32);
        bufp->chgIData(oldp+69,(((0x1000U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                  ? ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                      ? 0U : ((0x400U 
                                               & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                               ? 0U
                                               : (0xfffff000U 
                                                  & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))
                                  : ((0x800U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                      ? ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                          ? (((- (IData)(
                                                         (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                          >> 0x1fU))) 
                                              << 0x14U) 
                                             | (((0xff000U 
                                                  & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF) 
                                                 | (0x800U 
                                                    & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                       >> 9U))) 
                                                | (0x7feU 
                                                   & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                      >> 0x14U))))
                                          : (((- (IData)(
                                                         (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                          >> 0x1fU))) 
                                              << 0xcU) 
                                             | ((0x800U 
                                                 & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                         >> 7U))))))
                                      : ((0x400U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                          ? (((- (IData)(
                                                         (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                          >> 0x1fU))) 
                                              << 0xcU) 
                                             | ((0xfe0U 
                                                 & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                    >> 0x14U)) 
                                                | (0x1fU 
                                                   & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                      >> 7U))))
                                          : (((- (IData)(
                                                         (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                          >> 0x1fU))) 
                                              << 0xcU) 
                                             | (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                                >> 0x14U)))))),32);
        bufp->chgBit(oldp+70,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 9U))));
        bufp->chgBit(oldp+71,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 8U))));
        bufp->chgBit(oldp+72,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 7U))));
        bufp->chgCData(oldp+73,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl),4);
        bufp->chgBit(oldp+74,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 1U))));
        bufp->chgCData(oldp+75,((3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                       >> 5U))),2);
        bufp->chgBit(oldp+76,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 0xdU))));
        bufp->chgBit(oldp+77,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 4U))));
        bufp->chgCData(oldp+78,((7U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                       >> 0xcU))),3);
        bufp->chgBit(oldp+79,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__BranchNot));
        bufp->chgBit(oldp+80,((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))));
        bufp->chgCData(oldp+81,((0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)),7);
        bufp->chgBit(oldp+82,((1U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                     >> 0x1eU))));
        bufp->chgCData(oldp+83,((3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                       >> 2U))),2);
        bufp->chgBit(oldp+84,((1U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                     >> 5U))));
        bufp->chgBit(oldp+85,((IData)((0x40000020U 
                                       == (0x40000020U 
                                           & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))));
        bufp->chgSData(oldp+86,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls),14);
        bufp->chgIData(oldp+87,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 7U)),25);
        bufp->chgIData(oldp+88,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0]),32);
        bufp->chgIData(oldp+89,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[1]),32);
        bufp->chgIData(oldp+90,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[2]),32);
        bufp->chgIData(oldp+91,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[3]),32);
        bufp->chgIData(oldp+92,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[4]),32);
        bufp->chgIData(oldp+93,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[5]),32);
        bufp->chgIData(oldp+94,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[6]),32);
        bufp->chgIData(oldp+95,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[7]),32);
        bufp->chgIData(oldp+96,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[8]),32);
        bufp->chgIData(oldp+97,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[9]),32);
        bufp->chgIData(oldp+98,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[10]),32);
        bufp->chgIData(oldp+99,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[11]),32);
        bufp->chgIData(oldp+100,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[12]),32);
        bufp->chgIData(oldp+101,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[13]),32);
        bufp->chgIData(oldp+102,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[14]),32);
        bufp->chgIData(oldp+103,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[15]),32);
        bufp->chgIData(oldp+104,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[16]),32);
        bufp->chgIData(oldp+105,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[17]),32);
        bufp->chgIData(oldp+106,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[18]),32);
        bufp->chgIData(oldp+107,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[19]),32);
        bufp->chgIData(oldp+108,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[20]),32);
        bufp->chgIData(oldp+109,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[21]),32);
        bufp->chgIData(oldp+110,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[22]),32);
        bufp->chgIData(oldp+111,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[23]),32);
        bufp->chgIData(oldp+112,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[24]),32);
        bufp->chgIData(oldp+113,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[25]),32);
        bufp->chgIData(oldp+114,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[26]),32);
        bufp->chgIData(oldp+115,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[27]),32);
        bufp->chgIData(oldp+116,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[28]),32);
        bufp->chgIData(oldp+117,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[29]),32);
        bufp->chgIData(oldp+118,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[30]),32);
        bufp->chgIData(oldp+119,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[31]),32);
        bufp->chgIData(oldp+120,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+121,(((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE)
                                   ? ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JALRD)
                                       ? vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext
                                       : (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                                          + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD))
                                   : ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF))),32);
        bufp->chgIData(oldp+122,(((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF)),32);
        bufp->chgIData(oldp+123,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF),32);
        bufp->chgCData(oldp+124,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_1byte),8);
        bufp->chgSData(oldp+125,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult_2byte),16);
    }
    bufp->chgBit(oldp+126,(vlSelfRef.tb__DOT__clk));
    bufp->chgBit(oldp+127,(vlSelfRef.tb__DOT__reset));
    bufp->chgIData(oldp+128,(vlSelfRef.tb__DOT__pass_count),32);
    bufp->chgIData(oldp+129,(vlSelfRef.tb__DOT__fail_count),32);
    bufp->chgIData(oldp+130,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM
                             [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF 
                                         >> 2U))]),32);
    bufp->chgIData(oldp+131,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__ReadResult),32);
}

void Vtb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_cleanup\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
