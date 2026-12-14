// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb___024root.h"

VL_INLINE_OPT VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vtask_tb__DOT__run_test__0__hex_file;
    std::string __Vtask_tb__DOT__run_test__0__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__0__max_cycles;
    __Vtask_tb__DOT__run_test__0__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__0__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__0__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__0__cycle;
    __Vtask_tb__DOT__run_test__0__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__0__done;
    __Vtask_tb__DOT__run_test__0__done = 0;
    std::string __Vtask_tb__DOT__run_test__1__hex_file;
    std::string __Vtask_tb__DOT__run_test__1__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__1__max_cycles;
    __Vtask_tb__DOT__run_test__1__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__1__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__1__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__1__cycle;
    __Vtask_tb__DOT__run_test__1__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__1__done;
    __Vtask_tb__DOT__run_test__1__done = 0;
    std::string __Vtask_tb__DOT__run_test__2__hex_file;
    std::string __Vtask_tb__DOT__run_test__2__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__2__max_cycles;
    __Vtask_tb__DOT__run_test__2__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__2__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__2__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__2__cycle;
    __Vtask_tb__DOT__run_test__2__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__2__done;
    __Vtask_tb__DOT__run_test__2__done = 0;
    std::string __Vtask_tb__DOT__run_test__3__hex_file;
    std::string __Vtask_tb__DOT__run_test__3__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__3__max_cycles;
    __Vtask_tb__DOT__run_test__3__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__3__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__3__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__3__cycle;
    __Vtask_tb__DOT__run_test__3__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__3__done;
    __Vtask_tb__DOT__run_test__3__done = 0;
    std::string __Vtask_tb__DOT__run_test__4__hex_file;
    std::string __Vtask_tb__DOT__run_test__4__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__4__max_cycles;
    __Vtask_tb__DOT__run_test__4__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__4__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__4__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__4__cycle;
    __Vtask_tb__DOT__run_test__4__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__4__done;
    __Vtask_tb__DOT__run_test__4__done = 0;
    std::string __Vtask_tb__DOT__run_test__5__hex_file;
    std::string __Vtask_tb__DOT__run_test__5__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__5__max_cycles;
    __Vtask_tb__DOT__run_test__5__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__5__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__5__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__5__cycle;
    __Vtask_tb__DOT__run_test__5__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__5__done;
    __Vtask_tb__DOT__run_test__5__done = 0;
    std::string __Vtask_tb__DOT__run_test__6__hex_file;
    std::string __Vtask_tb__DOT__run_test__6__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__6__max_cycles;
    __Vtask_tb__DOT__run_test__6__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__6__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__6__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__6__cycle;
    __Vtask_tb__DOT__run_test__6__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__6__done;
    __Vtask_tb__DOT__run_test__6__done = 0;
    std::string __Vtask_tb__DOT__run_test__7__hex_file;
    std::string __Vtask_tb__DOT__run_test__7__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__7__max_cycles;
    __Vtask_tb__DOT__run_test__7__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__7__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__7__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__7__cycle;
    __Vtask_tb__DOT__run_test__7__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__7__done;
    __Vtask_tb__DOT__run_test__7__done = 0;
    std::string __Vtask_tb__DOT__run_test__8__hex_file;
    std::string __Vtask_tb__DOT__run_test__8__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__8__max_cycles;
    __Vtask_tb__DOT__run_test__8__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__8__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__8__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__8__cycle;
    __Vtask_tb__DOT__run_test__8__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__8__done;
    __Vtask_tb__DOT__run_test__8__done = 0;
    std::string __Vtask_tb__DOT__run_test__9__hex_file;
    std::string __Vtask_tb__DOT__run_test__9__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__9__max_cycles;
    __Vtask_tb__DOT__run_test__9__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__9__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__9__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__9__cycle;
    __Vtask_tb__DOT__run_test__9__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__9__done;
    __Vtask_tb__DOT__run_test__9__done = 0;
    std::string __Vtask_tb__DOT__run_test__10__hex_file;
    std::string __Vtask_tb__DOT__run_test__10__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__10__max_cycles;
    __Vtask_tb__DOT__run_test__10__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__10__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__10__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__10__cycle;
    __Vtask_tb__DOT__run_test__10__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__10__done;
    __Vtask_tb__DOT__run_test__10__done = 0;
    std::string __Vtask_tb__DOT__run_test__11__hex_file;
    std::string __Vtask_tb__DOT__run_test__11__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__11__max_cycles;
    __Vtask_tb__DOT__run_test__11__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__11__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__11__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__11__cycle;
    __Vtask_tb__DOT__run_test__11__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__11__done;
    __Vtask_tb__DOT__run_test__11__done = 0;
    std::string __Vtask_tb__DOT__run_test__12__hex_file;
    std::string __Vtask_tb__DOT__run_test__12__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__12__max_cycles;
    __Vtask_tb__DOT__run_test__12__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__12__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__12__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__12__cycle;
    __Vtask_tb__DOT__run_test__12__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__12__done;
    __Vtask_tb__DOT__run_test__12__done = 0;
    std::string __Vtask_tb__DOT__run_test__13__hex_file;
    std::string __Vtask_tb__DOT__run_test__13__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__13__max_cycles;
    __Vtask_tb__DOT__run_test__13__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__13__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__13__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__13__cycle;
    __Vtask_tb__DOT__run_test__13__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__13__done;
    __Vtask_tb__DOT__run_test__13__done = 0;
    std::string __Vtask_tb__DOT__run_test__14__hex_file;
    std::string __Vtask_tb__DOT__run_test__14__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__14__max_cycles;
    __Vtask_tb__DOT__run_test__14__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__14__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__14__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__14__cycle;
    __Vtask_tb__DOT__run_test__14__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__14__done;
    __Vtask_tb__DOT__run_test__14__done = 0;
    std::string __Vtask_tb__DOT__run_test__15__hex_file;
    std::string __Vtask_tb__DOT__run_test__15__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__15__max_cycles;
    __Vtask_tb__DOT__run_test__15__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__15__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__15__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__15__cycle;
    __Vtask_tb__DOT__run_test__15__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__15__done;
    __Vtask_tb__DOT__run_test__15__done = 0;
    std::string __Vtask_tb__DOT__run_test__16__hex_file;
    std::string __Vtask_tb__DOT__run_test__16__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__16__max_cycles;
    __Vtask_tb__DOT__run_test__16__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__16__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__16__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__16__cycle;
    __Vtask_tb__DOT__run_test__16__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__16__done;
    __Vtask_tb__DOT__run_test__16__done = 0;
    std::string __Vtask_tb__DOT__run_test__17__hex_file;
    std::string __Vtask_tb__DOT__run_test__17__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__17__max_cycles;
    __Vtask_tb__DOT__run_test__17__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__17__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__17__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__17__cycle;
    __Vtask_tb__DOT__run_test__17__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__17__done;
    __Vtask_tb__DOT__run_test__17__done = 0;
    std::string __Vtask_tb__DOT__run_test__18__hex_file;
    std::string __Vtask_tb__DOT__run_test__18__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__18__max_cycles;
    __Vtask_tb__DOT__run_test__18__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__18__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__18__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__18__cycle;
    __Vtask_tb__DOT__run_test__18__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__18__done;
    __Vtask_tb__DOT__run_test__18__done = 0;
    std::string __Vtask_tb__DOT__run_test__19__hex_file;
    std::string __Vtask_tb__DOT__run_test__19__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__19__max_cycles;
    __Vtask_tb__DOT__run_test__19__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__19__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__19__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__19__cycle;
    __Vtask_tb__DOT__run_test__19__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__19__done;
    __Vtask_tb__DOT__run_test__19__done = 0;
    std::string __Vtask_tb__DOT__run_test__20__hex_file;
    std::string __Vtask_tb__DOT__run_test__20__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__20__max_cycles;
    __Vtask_tb__DOT__run_test__20__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__20__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__20__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__20__cycle;
    __Vtask_tb__DOT__run_test__20__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__20__done;
    __Vtask_tb__DOT__run_test__20__done = 0;
    std::string __Vtask_tb__DOT__run_test__21__hex_file;
    std::string __Vtask_tb__DOT__run_test__21__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__21__max_cycles;
    __Vtask_tb__DOT__run_test__21__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__21__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__21__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__21__cycle;
    __Vtask_tb__DOT__run_test__21__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__21__done;
    __Vtask_tb__DOT__run_test__21__done = 0;
    std::string __Vtask_tb__DOT__run_test__22__hex_file;
    std::string __Vtask_tb__DOT__run_test__22__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__22__max_cycles;
    __Vtask_tb__DOT__run_test__22__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__22__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__22__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__22__cycle;
    __Vtask_tb__DOT__run_test__22__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__22__done;
    __Vtask_tb__DOT__run_test__22__done = 0;
    std::string __Vtask_tb__DOT__run_test__23__hex_file;
    std::string __Vtask_tb__DOT__run_test__23__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__23__max_cycles;
    __Vtask_tb__DOT__run_test__23__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__23__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__23__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__23__cycle;
    __Vtask_tb__DOT__run_test__23__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__23__done;
    __Vtask_tb__DOT__run_test__23__done = 0;
    std::string __Vtask_tb__DOT__run_test__24__hex_file;
    std::string __Vtask_tb__DOT__run_test__24__test_name;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__24__max_cycles;
    __Vtask_tb__DOT__run_test__24__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__24__tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb__DOT__run_test__24__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb__DOT__run_test__24__cycle;
    __Vtask_tb__DOT__run_test__24__cycle = 0;
    CData/*0:0*/ __Vtask_tb__DOT__run_test__24__done;
    __Vtask_tb__DOT__run_test__24__done = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile(std::string{"dump.vcd"});
    vlSymsp->_traceDumpOpen();
    __Vtask_tb__DOT__run_test__0__max_cycles = 0x64U;
    __Vtask_tb__DOT__run_test__0__test_name = std::string{"R-type ALU (ADD/SUB/AND/OR/XOR)"};
    __Vtask_tb__DOT__run_test__0__hex_file = std::string{"tests/alu_rtype.hex"};
    __Vtask_tb__DOT__run_test__0__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__0__cycle = 0;
    __Vtask_tb__DOT__run_test__0__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__0__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__0__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__0__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__0__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__0__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__0__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__0__cycle, __Vtask_tb__DOT__run_test__0__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__0__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__0__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__0__done = 1U;
                goto __Vlabel1;
            }
            __Vtask_tb__DOT__run_test__0__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__0__cycle);
        }
        __Vlabel1: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__0__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__0__test_name),
                     32,__Vtask_tb__DOT__run_test__0__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__1__max_cycles = 0x64U;
    __Vtask_tb__DOT__run_test__1__test_name = std::string{"I-type ALU (ADDI/ANDI/ORI/XORI)"};
    __Vtask_tb__DOT__run_test__1__hex_file = std::string{"tests/alu_itype.hex"};
    __Vtask_tb__DOT__run_test__1__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__1__cycle = 0;
    __Vtask_tb__DOT__run_test__1__done = 0;
    __Vtask_tb__DOT__run_test__1__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__1__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__1__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__1__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__1__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__1__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__1__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__1__cycle, __Vtask_tb__DOT__run_test__1__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__1__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__1__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__1__done = 1U;
                goto __Vlabel2;
            }
            __Vtask_tb__DOT__run_test__1__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__1__cycle);
        }
        __Vlabel2: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__1__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__1__test_name),
                     32,__Vtask_tb__DOT__run_test__1__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__2__max_cycles = 0x64U;
    __Vtask_tb__DOT__run_test__2__test_name = std::string{"Shifts (SLL/SRL/SRA)"};
    __Vtask_tb__DOT__run_test__2__hex_file = std::string{"tests/alu_shift.hex"};
    __Vtask_tb__DOT__run_test__2__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__2__cycle = 0;
    __Vtask_tb__DOT__run_test__2__done = 0;
    __Vtask_tb__DOT__run_test__2__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__2__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__2__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__2__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__2__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__2__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__2__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__2__cycle, __Vtask_tb__DOT__run_test__2__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__2__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__2__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__2__done = 1U;
                goto __Vlabel3;
            }
            __Vtask_tb__DOT__run_test__2__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__2__cycle);
        }
        __Vlabel3: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__2__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__2__test_name),
                     32,__Vtask_tb__DOT__run_test__2__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__3__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__3__test_name = std::string{"Load / Store (SW+LW roundtrip)"};
    __Vtask_tb__DOT__run_test__3__hex_file = std::string{"tests/load_store.hex"};
    __Vtask_tb__DOT__run_test__3__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__3__cycle = 0;
    __Vtask_tb__DOT__run_test__3__done = 0;
    __Vtask_tb__DOT__run_test__3__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__3__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__3__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__3__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__3__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__3__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__3__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__3__cycle, __Vtask_tb__DOT__run_test__3__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__3__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__3__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__3__done = 1U;
                goto __Vlabel4;
            }
            __Vtask_tb__DOT__run_test__3__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__3__cycle);
        }
        __Vlabel4: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__3__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__3__test_name),
                     32,__Vtask_tb__DOT__run_test__3__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__4__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__4__test_name = std::string{"Data forwarding (back-to-back RAW)"};
    __Vtask_tb__DOT__run_test__4__hex_file = std::string{"tests/forward_raw.hex"};
    __Vtask_tb__DOT__run_test__4__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__4__cycle = 0;
    __Vtask_tb__DOT__run_test__4__done = 0;
    __Vtask_tb__DOT__run_test__4__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__4__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__4__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__4__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__4__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__4__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__4__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__4__cycle, __Vtask_tb__DOT__run_test__4__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__4__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__4__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__4__done = 1U;
                goto __Vlabel5;
            }
            __Vtask_tb__DOT__run_test__4__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__4__cycle);
        }
        __Vlabel5: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__4__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__4__test_name),
                     32,__Vtask_tb__DOT__run_test__4__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__5__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__5__test_name = std::string{"Load-use stall"};
    __Vtask_tb__DOT__run_test__5__hex_file = std::string{"tests/load_use.hex"};
    __Vtask_tb__DOT__run_test__5__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__5__cycle = 0;
    __Vtask_tb__DOT__run_test__5__done = 0;
    __Vtask_tb__DOT__run_test__5__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__5__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__5__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__5__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__5__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__5__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__5__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__5__cycle, __Vtask_tb__DOT__run_test__5__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__5__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__5__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__5__done = 1U;
                goto __Vlabel6;
            }
            __Vtask_tb__DOT__run_test__5__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__5__cycle);
        }
        __Vlabel6: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__5__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__5__test_name),
                     32,__Vtask_tb__DOT__run_test__5__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__6__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__6__test_name = std::string{"BEQ taken  + flush"};
    __Vtask_tb__DOT__run_test__6__hex_file = std::string{"tests/branch_beq_taken.hex"};
    __Vtask_tb__DOT__run_test__6__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__6__cycle = 0;
    __Vtask_tb__DOT__run_test__6__done = 0;
    __Vtask_tb__DOT__run_test__6__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__6__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__6__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__6__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__6__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__6__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__6__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__6__cycle, __Vtask_tb__DOT__run_test__6__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__6__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__6__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__6__done = 1U;
                goto __Vlabel7;
            }
            __Vtask_tb__DOT__run_test__6__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__6__cycle);
        }
        __Vlabel7: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__6__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__6__test_name),
                     32,__Vtask_tb__DOT__run_test__6__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__7__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__7__test_name = std::string{"BEQ not-taken (fall through)"};
    __Vtask_tb__DOT__run_test__7__hex_file = std::string{"tests/branch_beq_notk.hex"};
    __Vtask_tb__DOT__run_test__7__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__7__cycle = 0;
    __Vtask_tb__DOT__run_test__7__done = 0;
    __Vtask_tb__DOT__run_test__7__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__7__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__7__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__7__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__7__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__7__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__7__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__7__cycle, __Vtask_tb__DOT__run_test__7__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__7__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__7__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__7__done = 1U;
                goto __Vlabel8;
            }
            __Vtask_tb__DOT__run_test__7__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__7__cycle);
        }
        __Vlabel8: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__7__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__7__test_name),
                     32,__Vtask_tb__DOT__run_test__7__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__8__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__8__test_name = std::string{"BNE taken  + flush"};
    __Vtask_tb__DOT__run_test__8__hex_file = std::string{"tests/branch_bne.hex"};
    __Vtask_tb__DOT__run_test__8__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__8__cycle = 0;
    __Vtask_tb__DOT__run_test__8__done = 0;
    __Vtask_tb__DOT__run_test__8__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__8__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__8__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__8__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__8__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__8__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__8__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__8__cycle, __Vtask_tb__DOT__run_test__8__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__8__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__8__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__8__done = 1U;
                goto __Vlabel9;
            }
            __Vtask_tb__DOT__run_test__8__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__8__cycle);
        }
        __Vlabel9: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__8__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__8__test_name),
                     32,__Vtask_tb__DOT__run_test__8__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__9__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__9__test_name = std::string{"JAL (return address + jump)"};
    __Vtask_tb__DOT__run_test__9__hex_file = std::string{"tests/jal.hex"};
    __Vtask_tb__DOT__run_test__9__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__9__cycle = 0;
    __Vtask_tb__DOT__run_test__9__done = 0;
    __Vtask_tb__DOT__run_test__9__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__9__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__9__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__9__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__9__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__9__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__9__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__9__cycle, __Vtask_tb__DOT__run_test__9__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__9__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__9__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__9__done = 1U;
                goto __Vlabel10;
            }
            __Vtask_tb__DOT__run_test__9__cycle = ((IData)(1U) 
                                                   + __Vtask_tb__DOT__run_test__9__cycle);
        }
        __Vlabel10: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__9__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__9__test_name),
                     32,__Vtask_tb__DOT__run_test__9__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__10__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__10__test_name = std::string{"JALR"};
    __Vtask_tb__DOT__run_test__10__hex_file = std::string{"tests/jalr.hex"};
    __Vtask_tb__DOT__run_test__10__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__10__cycle = 0;
    __Vtask_tb__DOT__run_test__10__done = 0;
    __Vtask_tb__DOT__run_test__10__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__10__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__10__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__10__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__10__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__10__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__10__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__10__cycle, __Vtask_tb__DOT__run_test__10__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__10__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__10__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__10__done = 1U;
                goto __Vlabel11;
            }
            __Vtask_tb__DOT__run_test__10__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__10__cycle);
        }
        __Vlabel11: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__10__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__10__test_name),
                     32,__Vtask_tb__DOT__run_test__10__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__11__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__11__test_name = std::string{"Store widths (LBU byte-offset)"};
    __Vtask_tb__DOT__run_test__11__hex_file = std::string{"tests/store_widths.hex"};
    __Vtask_tb__DOT__run_test__11__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__11__cycle = 0;
    __Vtask_tb__DOT__run_test__11__done = 0;
    __Vtask_tb__DOT__run_test__11__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__11__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__11__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__11__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__11__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__11__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__11__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__11__cycle, __Vtask_tb__DOT__run_test__11__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__11__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__11__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__11__done = 1U;
                goto __Vlabel12;
            }
            __Vtask_tb__DOT__run_test__11__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__11__cycle);
        }
        __Vlabel12: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__11__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__11__test_name),
                     32,__Vtask_tb__DOT__run_test__11__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__12__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__12__test_name = std::string{"Load widths  (LB/LH sign-extend)"};
    __Vtask_tb__DOT__run_test__12__hex_file = std::string{"tests/load_widths.hex"};
    __Vtask_tb__DOT__run_test__12__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__12__cycle = 0;
    __Vtask_tb__DOT__run_test__12__done = 0;
    __Vtask_tb__DOT__run_test__12__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__12__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__12__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__12__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__12__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__12__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__12__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__12__cycle, __Vtask_tb__DOT__run_test__12__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__12__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__12__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__12__done = 1U;
                goto __Vlabel13;
            }
            __Vtask_tb__DOT__run_test__12__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__12__cycle);
        }
        __Vlabel13: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__12__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__12__test_name),
                     32,__Vtask_tb__DOT__run_test__12__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__13__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__13__test_name = std::string{"Branch + load-use stall interaction"};
    __Vtask_tb__DOT__run_test__13__hex_file = std::string{"tests/branch_load_use.hex"};
    __Vtask_tb__DOT__run_test__13__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__13__cycle = 0;
    __Vtask_tb__DOT__run_test__13__done = 0;
    __Vtask_tb__DOT__run_test__13__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__13__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__13__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__13__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__13__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__13__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__13__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__13__cycle, __Vtask_tb__DOT__run_test__13__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__13__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__13__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__13__done = 1U;
                goto __Vlabel14;
            }
            __Vtask_tb__DOT__run_test__13__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__13__cycle);
        }
        __Vlabel14: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__13__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__13__test_name),
                     32,__Vtask_tb__DOT__run_test__13__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__14__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__14__test_name = std::string{"Imm edge (XORI/-1, SLTI, SLTIU)"};
    __Vtask_tb__DOT__run_test__14__hex_file = std::string{"tests/imm_edge.hex"};
    __Vtask_tb__DOT__run_test__14__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__14__cycle = 0;
    __Vtask_tb__DOT__run_test__14__done = 0;
    __Vtask_tb__DOT__run_test__14__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__14__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__14__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__14__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__14__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__14__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__14__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__14__cycle, __Vtask_tb__DOT__run_test__14__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__14__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__14__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__14__done = 1U;
                goto __Vlabel15;
            }
            __Vtask_tb__DOT__run_test__14__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__14__cycle);
        }
        __Vlabel15: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__14__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__14__test_name),
                     32,__Vtask_tb__DOT__run_test__14__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__15__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__15__test_name = std::string{"x0 hardwired zero (write ignored)"};
    __Vtask_tb__DOT__run_test__15__hex_file = std::string{"tests/reg_x0.hex"};
    __Vtask_tb__DOT__run_test__15__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__15__cycle = 0;
    __Vtask_tb__DOT__run_test__15__done = 0;
    __Vtask_tb__DOT__run_test__15__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__15__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__15__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__15__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__15__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__15__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__15__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__15__cycle, __Vtask_tb__DOT__run_test__15__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__15__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__15__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__15__done = 1U;
                goto __Vlabel16;
            }
            __Vtask_tb__DOT__run_test__15__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__15__cycle);
        }
        __Vlabel16: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__15__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__15__test_name),
                     32,__Vtask_tb__DOT__run_test__15__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__16__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__16__test_name = std::string{"CSR read/write/set/clear"};
    __Vtask_tb__DOT__run_test__16__hex_file = std::string{"tests/csr_ops.hex"};
    __Vtask_tb__DOT__run_test__16__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__16__cycle = 0;
    __Vtask_tb__DOT__run_test__16__done = 0;
    __Vtask_tb__DOT__run_test__16__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__16__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__16__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__16__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__16__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__16__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__16__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__16__cycle, __Vtask_tb__DOT__run_test__16__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__16__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__16__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__16__done = 1U;
                goto __Vlabel17;
            }
            __Vtask_tb__DOT__run_test__16__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__16__cycle);
        }
        __Vlabel17: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__16__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__16__test_name),
                     32,__Vtask_tb__DOT__run_test__16__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__17__max_cycles = 0x12cU;
    __Vtask_tb__DOT__run_test__17__test_name = std::string{"ECALL / EBREAK / MRET"};
    __Vtask_tb__DOT__run_test__17__hex_file = std::string{"tests/trap.hex"};
    __Vtask_tb__DOT__run_test__17__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__17__cycle = 0;
    __Vtask_tb__DOT__run_test__17__done = 0;
    __Vtask_tb__DOT__run_test__17__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__17__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__17__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__17__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__17__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__17__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__17__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__17__cycle, __Vtask_tb__DOT__run_test__17__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__17__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__17__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__17__done = 1U;
                goto __Vlabel18;
            }
            __Vtask_tb__DOT__run_test__17__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__17__cycle);
        }
        __Vlabel18: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__17__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__17__test_name),
                     32,__Vtask_tb__DOT__run_test__17__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__18__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__18__test_name = std::string{"probe_dup     spurious stall + double issue"};
    __Vtask_tb__DOT__run_test__18__hex_file = std::string{"tests/probe_dup.hex"};
    __Vtask_tb__DOT__run_test__18__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__18__cycle = 0;
    __Vtask_tb__DOT__run_test__18__done = 0;
    __Vtask_tb__DOT__run_test__18__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__18__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__18__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__18__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__18__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__18__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__18__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__18__cycle, __Vtask_tb__DOT__run_test__18__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__18__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__18__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__18__done = 1U;
                goto __Vlabel19;
            }
            __Vtask_tb__DOT__run_test__18__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__18__cycle);
        }
        __Vlabel19: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__18__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__18__test_name),
                     32,__Vtask_tb__DOT__run_test__18__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__19__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__19__test_name = std::string{"probe_b       load-use double issue"};
    __Vtask_tb__DOT__run_test__19__hex_file = std::string{"tests/probe_b.hex"};
    __Vtask_tb__DOT__run_test__19__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__19__cycle = 0;
    __Vtask_tb__DOT__run_test__19__done = 0;
    __Vtask_tb__DOT__run_test__19__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__19__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__19__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__19__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__19__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__19__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__19__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__19__cycle, __Vtask_tb__DOT__run_test__19__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__19__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__19__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__19__done = 1U;
                goto __Vlabel20;
            }
            __Vtask_tb__DOT__run_test__19__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__19__cycle);
        }
        __Vlabel20: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__19__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__19__test_name),
                     32,__Vtask_tb__DOT__run_test__19__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__20__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__20__test_name = std::string{"probe_brstall branch overrides stall"};
    __Vtask_tb__DOT__run_test__20__hex_file = std::string{"tests/probe_brstall.hex"};
    __Vtask_tb__DOT__run_test__20__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__20__cycle = 0;
    __Vtask_tb__DOT__run_test__20__done = 0;
    __Vtask_tb__DOT__run_test__20__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__20__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__20__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__20__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__20__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__20__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__20__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__20__cycle, __Vtask_tb__DOT__run_test__20__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__20__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__20__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__20__done = 1U;
                goto __Vlabel21;
            }
            __Vtask_tb__DOT__run_test__20__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__20__cycle);
        }
        __Vlabel21: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__20__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__20__test_name),
                     32,__Vtask_tb__DOT__run_test__20__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__21__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__21__test_name = std::string{"probe_bge     BGE polarity"};
    __Vtask_tb__DOT__run_test__21__hex_file = std::string{"tests/probe_bge.hex"};
    __Vtask_tb__DOT__run_test__21__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__21__cycle = 0;
    __Vtask_tb__DOT__run_test__21__done = 0;
    __Vtask_tb__DOT__run_test__21__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__21__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__21__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__21__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__21__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__21__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__21__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__21__cycle, __Vtask_tb__DOT__run_test__21__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__21__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__21__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__21__done = 1U;
                goto __Vlabel22;
            }
            __Vtask_tb__DOT__run_test__21__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__21__cycle);
        }
        __Vlabel22: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__21__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__21__test_name),
                     32,__Vtask_tb__DOT__run_test__21__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__22__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__22__test_name = std::string{"probe_bgeu    BGEU unsigned compare"};
    __Vtask_tb__DOT__run_test__22__hex_file = std::string{"tests/probe_bgeu.hex"};
    __Vtask_tb__DOT__run_test__22__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__22__cycle = 0;
    __Vtask_tb__DOT__run_test__22__done = 0;
    __Vtask_tb__DOT__run_test__22__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__22__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__22__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__22__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__22__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__22__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__22__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__22__cycle, __Vtask_tb__DOT__run_test__22__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__22__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__22__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__22__done = 1U;
                goto __Vlabel23;
            }
            __Vtask_tb__DOT__run_test__22__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__22__cycle);
        }
        __Vlabel23: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__22__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__22__test_name),
                     32,__Vtask_tb__DOT__run_test__22__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__23__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__23__test_name = std::string{"probe_auipc   AUIPC decode"};
    __Vtask_tb__DOT__run_test__23__hex_file = std::string{"tests/probe_auipc.hex"};
    __Vtask_tb__DOT__run_test__23__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__23__cycle = 0;
    __Vtask_tb__DOT__run_test__23__done = 0;
    __Vtask_tb__DOT__run_test__23__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__23__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__23__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__23__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__23__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__23__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__23__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__23__cycle, __Vtask_tb__DOT__run_test__23__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__23__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__23__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__23__done = 1U;
                goto __Vlabel24;
            }
            __Vtask_tb__DOT__run_test__23__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__23__cycle);
        }
        __Vlabel24: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__23__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__23__test_name),
                     32,__Vtask_tb__DOT__run_test__23__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n",0,64,VL_TIME_UNITED_D(1),
                 -12);
    __Vtask_tb__DOT__run_test__24__max_cycles = 0x96U;
    __Vtask_tb__DOT__run_test__24__test_name = std::string{"probe_sb      SB byte write strobes"};
    __Vtask_tb__DOT__run_test__24__hex_file = std::string{"tests/probe_sb.hex"};
    __Vtask_tb__DOT__run_test__24__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    __Vtask_tb__DOT__run_test__24__cycle = 0;
    __Vtask_tb__DOT__run_test__24__done = 0;
    __Vtask_tb__DOT__run_test__24__done = 0U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         36);
    VL_READMEM_N(true, 32, 1024, 0, VL_CVT_PACK_STR_NN(__Vtask_tb__DOT__run_test__24__hex_file)
                 ,  &(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__u_IF_stage__DOT__u_imem__DOT__RAM)
                 , 0, ~0ULL);
    vlSelfRef.tb__DOT__reset = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__24__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__24__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__24__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 1U;
    co_await vlSelfRef.__VtrigSched_h59d7f9ea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb.clk)", 
                                                         "tb.sv", 
                                                         42);
    __Vtask_tb__DOT__run_test__24__tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    vlSelfRef.tb__DOT__reset = 0U;
    __Vtask_tb__DOT__run_test__24__cycle = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb__DOT__run_test__24__cycle, __Vtask_tb__DOT__run_test__24__max_cycles)) {
            co_await vlSelfRef.__VtrigSched_h59d7f9ab__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb.clk)", 
                                                                 "tb.sv", 
                                                                 47);
            if (((IData)(vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__MemWriteE) 
                 & (0x64U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__ALUResultE))) {
                if ((0x19U == vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE)) {
                    VL_WRITEF_NX("PASS     %@\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__24__test_name));
                    vlSelfRef.tb__DOT__pass_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__pass_count);
                } else {
                    VL_WRITEF_NX("FAIL     %@  (wrote %0# to addr 100, expected 25)\n",0,
                                 -1,&(__Vtask_tb__DOT__run_test__24__test_name),
                                 32,vlSelfRef.tb__DOT__dut__DOT__u_riscv_pipeline__DOT__WriteDataE);
                    vlSelfRef.tb__DOT__fail_count = 
                        ((IData)(1U) + vlSelfRef.tb__DOT__fail_count);
                }
                __Vtask_tb__DOT__run_test__24__done = 1U;
                goto __Vlabel25;
            }
            __Vtask_tb__DOT__run_test__24__cycle = 
                ((IData)(1U) + __Vtask_tb__DOT__run_test__24__cycle);
        }
        __Vlabel25: ;
    }
    if (VL_UNLIKELY(((1U & (~ (IData)(__Vtask_tb__DOT__run_test__24__done)))))) {
        VL_WRITEF_NX("TIMEOUT  %@  (no write to addr 100 in %0d cycles)\n",0,
                     -1,&(__Vtask_tb__DOT__run_test__24__test_name),
                     32,__Vtask_tb__DOT__run_test__24__max_cycles);
        vlSelfRef.tb__DOT__fail_count = ((IData)(1U) 
                                         + vlSelfRef.tb__DOT__fail_count);
    }
    VL_WRITEF_NX("The current time is %0^\n\n=== %0d passed, %0d failed ===\n",0,
                 64,VL_TIME_UNITED_D(1),-12,32,vlSelfRef.tb__DOT__pass_count,
                 32,vlSelfRef.tb__DOT__fail_count);
    VL_FINISH_MT("tb.sv", 122, "");
}

VL_INLINE_OPT VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__1(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "tb.sv", 
                                             8);
        vlSelfRef.tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb__DOT__clk)));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval_triggers__act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_triggers__act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.tb__DOT__clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__clk__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((IData)(vlSelfRef.tb__DOT__reset) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__reset__0))));
    vlSelfRef.__VactTriggered.setBit(2U, ((~ (IData)(vlSelfRef.tb__DOT__clk)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__clk__0)));
    vlSelfRef.__VactTriggered.setBit(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__clk__0 
        = vlSelfRef.tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__reset__0 
        = vlSelfRef.tb__DOT__reset;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
