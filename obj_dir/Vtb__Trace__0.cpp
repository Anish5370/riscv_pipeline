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
        bufp->chgBit(oldp+0,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE));
        bufp->chgIData(oldp+1,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCF),32);
        bufp->chgIData(oldp+3,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4F),32);
        bufp->chgBit(oldp+4,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallD));
        bufp->chgBit(oldp+5,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushD));
        bufp->chgBit(oldp+6,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__StallF));
        bufp->chgBit(oldp+7,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteD));
        bufp->chgBit(oldp+8,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteD));
        bufp->chgBit(oldp+9,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__BranchD));
        bufp->chgCData(oldp+10,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUControlD),4);
        bufp->chgBit(oldp+11,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUSrcD));
        bufp->chgCData(oldp+12,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcA),2);
        bufp->chgCData(oldp+13,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ForwardSrcB),2);
        bufp->chgIData(oldp+14,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultM),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegFileResultWB),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4D),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD),32);
        bufp->chgCData(oldp+18,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addD),5);
        bufp->chgIData(oldp+19,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                                 + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD)),32);
        bufp->chgBit(oldp+20,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE));
        bufp->chgCData(oldp+21,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE),2);
        bufp->chgIData(oldp+22,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4E),32);
        bufp->chgCData(oldp+25,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addE),5);
        bufp->chgBit(oldp+26,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__FlushE));
        bufp->chgIData(oldp+27,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcA),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__SrcB),32);
        bufp->chgCData(oldp+30,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcD),2);
        bufp->chgCData(oldp+31,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S1addD),5);
        bufp->chgCData(oldp+32,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__S2addD),5);
        bufp->chgBit(oldp+33,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__JumpD));
        bufp->chgBit(oldp+34,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteE));
        bufp->chgIData(oldp+35,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ReadResultM),32);
        bufp->chgCData(oldp+36,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__D1addM),5);
        bufp->chgCData(oldp+37,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcM),2);
        bufp->chgBit(oldp+38,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__RegWriteM));
        bufp->chgIData(oldp+39,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCPlus4M),32);
        bufp->chgIData(oldp+40,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcA),32);
        bufp->chgIData(oldp+41,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalSrcB),32);
        bufp->chgIData(oldp+42,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB),32);
        bufp->chgIData(oldp+43,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__ALUResultnext),32);
        bufp->chgBit(oldp+44,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__Zero));
        bufp->chgIData(oldp+45,((~ vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_EX_stage__DOT__FinalFinalSrcB)),32);
        bufp->chgCData(oldp+46,((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+47,((0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                          >> 0x14U))),5);
        bufp->chgBit(oldp+48,((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ResultSrcE))));
        bufp->chgCData(oldp+49,((3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                       >> 8U))),2);
        bufp->chgIData(oldp+50,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                                [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                           >> 0xfU))]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem
                                [(0x1fU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                           >> 0x14U))]),32);
        bufp->chgIData(oldp+52,(((0x200U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
                                  ? ((0x100U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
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
                                  : ((0x100U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))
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
                                            >> 0x14U))))),32);
        bufp->chgBit(oldp+53,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 7U))));
        bufp->chgBit(oldp+54,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 6U))));
        bufp->chgCData(oldp+55,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__ALUControl),4);
        bufp->chgBit(oldp+56,((1U & (IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls))));
        bufp->chgCData(oldp+57,((3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                       >> 4U))),2);
        bufp->chgBit(oldp+58,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 0xaU))));
        bufp->chgBit(oldp+59,((1U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                     >> 3U))));
        bufp->chgCData(oldp+60,((0x7fU & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)),7);
        bufp->chgCData(oldp+61,((7U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                       >> 0xcU))),3);
        bufp->chgBit(oldp+62,((1U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                     >> 0x1eU))));
        bufp->chgCData(oldp+63,((3U & ((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls) 
                                       >> 1U))),2);
        bufp->chgBit(oldp+64,((1U & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                     >> 5U))));
        bufp->chgBit(oldp+65,((IData)((0x40000020U 
                                       == (0x40000020U 
                                           & vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF)))));
        bufp->chgSData(oldp+66,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_control__DOT__main_ctlr__DOT__controls),11);
        bufp->chgIData(oldp+67,((vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__InstrF 
                                 >> 7U)),25);
        bufp->chgIData(oldp+68,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[0]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[1]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[2]),32);
        bufp->chgIData(oldp+71,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[3]),32);
        bufp->chgIData(oldp+72,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[4]),32);
        bufp->chgIData(oldp+73,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[5]),32);
        bufp->chgIData(oldp+74,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[6]),32);
        bufp->chgIData(oldp+75,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[7]),32);
        bufp->chgIData(oldp+76,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[8]),32);
        bufp->chgIData(oldp+77,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[9]),32);
        bufp->chgIData(oldp+78,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[10]),32);
        bufp->chgIData(oldp+79,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[11]),32);
        bufp->chgIData(oldp+80,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[12]),32);
        bufp->chgIData(oldp+81,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[13]),32);
        bufp->chgIData(oldp+82,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[14]),32);
        bufp->chgIData(oldp+83,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[15]),32);
        bufp->chgIData(oldp+84,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[16]),32);
        bufp->chgIData(oldp+85,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[17]),32);
        bufp->chgIData(oldp+86,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[18]),32);
        bufp->chgIData(oldp+87,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[19]),32);
        bufp->chgIData(oldp+88,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[20]),32);
        bufp->chgIData(oldp+89,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[21]),32);
        bufp->chgIData(oldp+90,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[22]),32);
        bufp->chgIData(oldp+91,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[23]),32);
        bufp->chgIData(oldp+92,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[24]),32);
        bufp->chgIData(oldp+93,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[25]),32);
        bufp->chgIData(oldp+94,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[26]),32);
        bufp->chgIData(oldp+95,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[27]),32);
        bufp->chgIData(oldp+96,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[28]),32);
        bufp->chgIData(oldp+97,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[29]),32);
        bufp->chgIData(oldp+98,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[30]),32);
        bufp->chgIData(oldp+99,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_ID_stage__DOT__u_regfile__DOT__reg_mem[31]),32);
        bufp->chgIData(oldp+100,(((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCSrcE)
                                   ? (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__Imm_valueD 
                                      + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__PCD)
                                   : ((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF))),32);
        bufp->chgIData(oldp+101,(((IData)(4U) + vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF)),32);
        bufp->chgIData(oldp+102,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF),32);
    }
    bufp->chgBit(oldp+103,(vlSelfRef.tb__DOT__clk));
    bufp->chgBit(oldp+104,(vlSelfRef.tb__DOT__reset));
    bufp->chgIData(oldp+105,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM
                             [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__PCF 
                                         >> 2U))]),32);
    bufp->chgIData(oldp+106,(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_MEM_stage__DOT__u_dmem__DOT__RAM
                             [(0x3ffU & (vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE 
                                         >> 2U))]),32);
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
