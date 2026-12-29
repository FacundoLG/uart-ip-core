// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtest.h for the primary calling header

#include "Vtest__pch.h"

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0(Vtest___024root* vlSelf);
VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__1(Vtest___024root* vlSelf);

void Vtest___024root___eval_initial(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_test__DOT____VlemExpr_0;
        __Vinline_0__eval_initial__TOP_test__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INI(32, "SEED=%d"s, 
                                   vlSelfRef.test__DOT__seed_val);
        if (VL_UNLIKELY((__Vinline_0__eval_initial__TOP_test__DOT____VlemExpr_0))) {
            VL_WRITEF_NX("Setting Seed to: %0d\n",1
                         , '~',32,vlSelfRef.test__DOT__seed_val);
            std::ignore = VL_URANDOM_SEEDED_II(vlSelfRef.test__DOT__seed_val);
        }
    }
    Vtest___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtest___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtest___024root____VbeforeTrig_hb788f419__0(Vtest___024root* vlSelf, const char* __VeventDescription);
VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0(Vtest___024root* vlSelf, VlForkSync __Vfork_1__sync);
VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1(Vtest___024root* vlSelf, VlForkSync __Vfork_1__sync);

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ test__DOT__k;
    test__DOT__k = 0;
    IData/*31:0*/ test__DOT__unnamedblk1_7__DOT____Vrepeat6;
    test__DOT__unnamedblk1_7__DOT____Vrepeat6 = 0;
    IData/*31:0*/ test__DOT__unnamedblk1_8__DOT____Vrepeat7;
    test__DOT__unnamedblk1_8__DOT____Vrepeat7 = 0;
    IData/*31:0*/ test__DOT__unnamedblk1_9__DOT____Vrepeat8;
    test__DOT__unnamedblk1_9__DOT____Vrepeat8 = 0;
    IData/*31:0*/ test__DOT__unnamedblk1_10__DOT____Vrepeat9;
    test__DOT__unnamedblk1_10__DOT____Vrepeat9 = 0;
    IData/*31:0*/ test__DOT__unnamedblk1_11__DOT____Vrepeat10;
    test__DOT__unnamedblk1_11__DOT____Vrepeat10 = 0;
    IData/*31:0*/ test__DOT__unnamedblk1_12__DOT____Vrepeat11;
    test__DOT__unnamedblk1_12__DOT____Vrepeat11 = 0;
    IData/*31:0*/ test__DOT__unnamedblk1_13__DOT____Vrepeat12;
    test__DOT__unnamedblk1_13__DOT____Vrepeat12 = 0;
    CData/*7:0*/ __Vtask_test__DOT__send_broken_byte__1__data_to_send;
    __Vtask_test__DOT__send_broken_byte__1__data_to_send = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_4__DOT____Vrepeat3;
    __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_5__DOT____Vrepeat4;
    __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_6__DOT____Vrepeat5;
    __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_6__DOT____Vrepeat5 = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_broken_byte__1__i;
    __Vtask_test__DOT__send_broken_byte__1__i = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("uart_rx_tb.vcd"s);
    VL_PRINTF_MT("-Info: tb/uart_rx_tb.sv:91: $dumpvar ignored, as Verilated without --trace\n");
    vlSelfRef.test__DOT__rst = 0U;
    test__DOT__unnamedblk1_7__DOT____Vrepeat6 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, test__DOT__unnamedblk1_7__DOT____Vrepeat6)) {
        Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                    "@(posedge test.clk)");
        co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge test.clk)", 
                                                             "tb/uart_rx_tb.sv", 
                                                             94);
        test__DOT__unnamedblk1_7__DOT____Vrepeat6 = 
            (test__DOT__unnamedblk1_7__DOT____Vrepeat6 
             - (IData)(1U));
    }
    vlSelfRef.test__DOT__rst = 1U;
    test__DOT__unnamedblk1_8__DOT____Vrepeat7 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, test__DOT__unnamedblk1_8__DOT____Vrepeat7)) {
        Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                    "@(posedge test.clk)");
        co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge test.clk)", 
                                                             "tb/uart_rx_tb.sv", 
                                                             96);
        test__DOT__unnamedblk1_8__DOT____Vrepeat7 = 
            (test__DOT__unnamedblk1_8__DOT____Vrepeat7 
             - (IData)(1U));
    }
    VL_WRITEF_NX("\n--Send random packages\n",0);
    test__DOT__k = 0U;
    while (VL_GTS_III(32, 0x00000014U, test__DOT__k)) {
        vlSelfRef.test__DOT____VlemExpr_1 = VL_URANDOM_RANGE_I(0U, 0x000000ffU);
        vlSelfRef.test__DOT__random_byte = (0x000000ffU 
                                            & vlSelfRef.test__DOT____VlemExpr_1);
        vlSelfRef.test__DOT__delay_cycles = VL_URANDOM_RANGE_I(1U, 0x00000032U);
        {
            VlForkSync __Vfork_1__sync;
            __Vfork_1__sync.init(2U, nullptr);
            Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0(vlSelf, __Vfork_1__sync);
            Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1(vlSelf, __Vfork_1__sync);
            co_await __Vfork_1__sync.join(nullptr, 
                                          "tb/uart_rx_tb.sv", 
                                          105);
        }
        test__DOT__unnamedblk1_9__DOT____Vrepeat8 = vlSelfRef.test__DOT__delay_cycles;
        while (VL_LTS_III(32, 0U, test__DOT__unnamedblk1_9__DOT____Vrepeat8)) {
            Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                        "@(posedge test.clk)");
            co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge test.clk)", 
                                                                 "tb/uart_rx_tb.sv", 
                                                                 116);
            test__DOT__unnamedblk1_9__DOT____Vrepeat8 
                = (test__DOT__unnamedblk1_9__DOT____Vrepeat8 
                   - (IData)(1U));
        }
        test__DOT__k = ((IData)(1U) + test__DOT__k);
    }
    VL_WRITEF_NX("\n--Glich Rejection\n",0);
    vlSelfRef.test__DOT__rx = 0U;
    test__DOT__unnamedblk1_10__DOT____Vrepeat9 = 0x0000003aU;
    while (VL_LTS_III(32, 0U, test__DOT__unnamedblk1_10__DOT____Vrepeat9)) {
        Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                    "@(posedge test.clk)");
        co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge test.clk)", 
                                                             "tb/uart_rx_tb.sv", 
                                                             123);
        test__DOT__unnamedblk1_10__DOT____Vrepeat9 
            = (test__DOT__unnamedblk1_10__DOT____Vrepeat9 
               - (IData)(1U));
    }
    vlSelfRef.test__DOT__rx = 1U;
    test__DOT__unnamedblk1_11__DOT____Vrepeat10 = 0x000000eaU;
    while (VL_LTS_III(32, 0U, test__DOT__unnamedblk1_11__DOT____Vrepeat10)) {
        Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                    "@(posedge test.clk)");
        co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge test.clk)", 
                                                             "tb/uart_rx_tb.sv", 
                                                             126);
        test__DOT__unnamedblk1_11__DOT____Vrepeat10 
            = (test__DOT__unnamedblk1_11__DOT____Vrepeat10 
               - (IData)(1U));
    }
    if (VL_LIKELY((((~ (IData)(vlSelfRef.test__DOT__rx_done)) 
                    & (0U == (IData)(vlSelfRef.test__DOT__dut__DOT__state)))))) {
        VL_WRITEF_NX("PASS: Glitch rejected\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: uart_rx_tb.sv:131: Assertion failed in %m: FAIL: Glitch trigger corrupted state\n",3, 'M',vlSymsp->name(),"test", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("tb/uart_rx_tb.sv", 131, "");
    }
    VL_WRITEF_NX("\n--Framing error test\n",0);
    vlSelfRef.test__DOT__rx_done_seen = 0U;
    test__DOT__k = 0U;
    while (VL_GTS_III(32, 0x00000014U, test__DOT__k)) {
        vlSelfRef.test__DOT____VlemExpr_2 = VL_URANDOM_RANGE_I(0U, 0x000000ffU);
        vlSelfRef.test__DOT__random_byte = (0x000000ffU 
                                            & vlSelfRef.test__DOT____VlemExpr_2);
        vlSelfRef.test__DOT__delay_cycles = VL_URANDOM_RANGE_I(1U, 0x00000032U);
        __Vtask_test__DOT__send_broken_byte__1__data_to_send 
            = vlSelfRef.test__DOT__random_byte;
        __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0U;
        __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0U;
        __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_6__DOT____Vrepeat5 = 0U;
        __Vtask_test__DOT__send_broken_byte__1__i = 0;
        vlSelfRef.test__DOT__rx = 0U;
        __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0x000000eaU;
        while (VL_LTS_III(32, 0U, __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
            Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                        "@(posedge test.clk)");
            co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge test.clk)", 
                                                                 "tb/uart_rx_tb.sv", 
                                                                 59);
            __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_4__DOT____Vrepeat3 
                = (__Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_4__DOT____Vrepeat3 
                   - (IData)(1U));
        }
        __Vtask_test__DOT__send_broken_byte__1__i = 0U;
        while (VL_GTS_III(32, 8U, __Vtask_test__DOT__send_broken_byte__1__i)) {
            vlSelfRef.test__DOT__rx = (1U & ((IData)(__Vtask_test__DOT__send_broken_byte__1__data_to_send) 
                                             >> (7U 
                                                 & __Vtask_test__DOT__send_broken_byte__1__i)));
            __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0x000000eaU;
            while (VL_LTS_III(32, 0U, __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
                Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                            "@(posedge test.clk)");
                co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge test.clk)", 
                                                                     "tb/uart_rx_tb.sv", 
                                                                     62);
                __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_5__DOT____Vrepeat4 
                    = (__Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_5__DOT____Vrepeat4 
                       - (IData)(1U));
            }
            __Vtask_test__DOT__send_broken_byte__1__i 
                = ((IData)(1U) + __Vtask_test__DOT__send_broken_byte__1__i);
        }
        vlSelfRef.test__DOT__rx = 0U;
        __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_6__DOT____Vrepeat5 = 0x000000eaU;
        while (VL_LTS_III(32, 0U, __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_6__DOT____Vrepeat5)) {
            Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                        "@(posedge test.clk)");
            co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge test.clk)", 
                                                                 "tb/uart_rx_tb.sv", 
                                                                 66);
            __Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_6__DOT____Vrepeat5 
                = (__Vtask_test__DOT__send_broken_byte__1__test__DOT__unnamedblk1_6__DOT____Vrepeat5 
                   - (IData)(1U));
        }
        vlSelfRef.test__DOT__rx = 1U;
        test__DOT__unnamedblk1_12__DOT____Vrepeat11 = 0x0000000aU;
        while (VL_LTS_III(32, 0U, test__DOT__unnamedblk1_12__DOT____Vrepeat11)) {
            Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                        "@(posedge test.clk)");
            co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge test.clk)", 
                                                                 "tb/uart_rx_tb.sv", 
                                                                 142);
            test__DOT__unnamedblk1_12__DOT____Vrepeat11 
                = (test__DOT__unnamedblk1_12__DOT____Vrepeat11 
                   - (IData)(1U));
        }
        if (VL_UNLIKELY((vlSelfRef.test__DOT__rx_done_seen))) {
            VL_WRITEF_NX("[%0t] %%Error: uart_rx_tb.sv:147: Assertion failed in %m: FAIL: Framing error ignored! rx_done pulsed on bad stop bit.\n",3, 'M',vlSymsp->name(),"test", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("tb/uart_rx_tb.sv", 147, "");
            vlSelfRef.test__DOT__rx_done_seen = 0U;
        } else {
            VL_WRITEF_NX("PASS: Framing error rejected! rx_done did not pulse.\n",0);
        }
        test__DOT__unnamedblk1_13__DOT____Vrepeat12 
            = vlSelfRef.test__DOT__delay_cycles;
        while (VL_LTS_III(32, 0U, test__DOT__unnamedblk1_13__DOT____Vrepeat12)) {
            Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                        "@(posedge test.clk)");
            co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge test.clk)", 
                                                                 "tb/uart_rx_tb.sv", 
                                                                 151);
            test__DOT__unnamedblk1_13__DOT____Vrepeat12 
                = (test__DOT__unnamedblk1_13__DOT____Vrepeat12 
                   - (IData)(1U));
        }
        test__DOT__k = ((IData)(1U) + test__DOT__k);
    }
    VL_FINISH_MT("tb/uart_rx_tb.sv", 154, "");
    co_return;
}

void Vtest___024root____VbeforeTrig_h5794635f__0(Vtest___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1(Vtest___024root* vlSelf, VlForkSync __Vfork_1__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtest___024root____VbeforeTrig_h5794635f__0(vlSelf, 
                                                "@(posedge test.rx_done)");
    co_await vlSelfRef.__VtrigSched_h5794635f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge test.rx_done)", 
                                                         "tb/uart_rx_tb.sv", 
                                                         108);
    if (VL_LIKELY((((IData)(vlSelfRef.test__DOT__rx_data) 
                    == (IData)(vlSelfRef.test__DOT__random_byte))))) {
        VL_WRITEF_NX("PASS: Received expected 0x%02h\n",1
                     , '#',8,vlSelfRef.test__DOT__rx_data);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: uart_rx_tb.sv:112: Assertion failed in %m: FAIL: Expected 0x%02h, but got 0x%02h\n",5, 'M',vlSymsp->name(),"test", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',8,(IData)(vlSelfRef.test__DOT__random_byte)
                     , '#',8,vlSelfRef.test__DOT__rx_data);
        VL_STOP_MT("tb/uart_rx_tb.sv", 112, "");
    }
    __Vfork_1__sync.done("tb/uart_rx_tb.sv", 107);
    co_return;
}

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0(Vtest___024root* vlSelf, VlForkSync __Vfork_1__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __Vtask_test__DOT__send_byte__0__data_to_send;
    __Vtask_test__DOT__send_byte__0__data_to_send = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_3__DOT____Vrepeat2;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_test__DOT__send_byte__0__i;
    __Vtask_test__DOT__send_byte__0__i = 0;
    // Body
    __Vtask_test__DOT__send_byte__0__data_to_send = vlSelfRef.test__DOT__random_byte;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0U;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0U;
    __Vtask_test__DOT__send_byte__0__i = 0;
    vlSelfRef.test__DOT__rx = 0U;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0x000000eaU;
    while (VL_LTS_III(32, 0U, __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                    "@(posedge test.clk)");
        co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge test.clk)", 
                                                             "tb/uart_rx_tb.sv", 
                                                             43);
        __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (__Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    __Vtask_test__DOT__send_byte__0__i = 0U;
    while (VL_GTS_III(32, 8U, __Vtask_test__DOT__send_byte__0__i)) {
        vlSelfRef.test__DOT__rx = (1U & ((IData)(__Vtask_test__DOT__send_byte__0__data_to_send) 
                                         >> (7U & __Vtask_test__DOT__send_byte__0__i)));
        __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x000000eaU;
        while (VL_LTS_III(32, 0U, __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
            Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                        "@(posedge test.clk)");
            co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge test.clk)", 
                                                                 "tb/uart_rx_tb.sv", 
                                                                 47);
            __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_2__DOT____Vrepeat1 
                = (__Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_2__DOT____Vrepeat1 
                   - (IData)(1U));
        }
        __Vtask_test__DOT__send_byte__0__i = ((IData)(1U) 
                                              + __Vtask_test__DOT__send_byte__0__i);
    }
    vlSelfRef.test__DOT__rx = 1U;
    __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x000000eaU;
    while (VL_LTS_III(32, 0U, __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vtest___024root____VbeforeTrig_hb788f419__0(vlSelf, 
                                                    "@(posedge test.clk)");
        co_await vlSelfRef.__VtrigSched_hb788f419__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge test.clk)", 
                                                             "tb/uart_rx_tb.sv", 
                                                             51);
        __Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (__Vtask_test__DOT__send_byte__0__test__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (IData)(1U));
    }
    __Vfork_1__sync.done("tb/uart_rx_tb.sv", 106);
    co_return;
}

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__1(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000004844ULL, 
                                             nullptr, 
                                             "tb/uart_rx_tb.sv", 
                                             35);
        vlSelfRef.test__DOT__clk = (1U & (~ (IData)(vlSelfRef.test__DOT__clk)));
    }
    co_return;
}

bool Vtest___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtest___024root___nba_sequent__TOP__0(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___nba_sequent__TOP__0\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __Vdly__test__DOT__rx_done_seen;
    __Vdly__test__DOT__rx_done_seen = 0;
    CData/*0:0*/ __VdlyMask__test__DOT__rx_done_seen;
    __VdlyMask__test__DOT__rx_done_seen = 0;
    CData/*2:0*/ __Vdly__test__DOT__dut__DOT__rx_sync;
    __Vdly__test__DOT__dut__DOT__rx_sync = 0;
    CData/*1:0*/ __Vdly__test__DOT__dut__DOT__state;
    __Vdly__test__DOT__dut__DOT__state = 0;
    CData/*7:0*/ __Vdly__test__DOT__dut__DOT__clk_count;
    __Vdly__test__DOT__dut__DOT__clk_count = 0;
    CData/*2:0*/ __Vdly__test__DOT__dut__DOT__bit_index;
    __Vdly__test__DOT__dut__DOT__bit_index = 0;
    // Body
    __Vdly__test__DOT__dut__DOT__rx_sync = vlSelfRef.test__DOT__dut__DOT__rx_sync;
    if (vlSymsp->_vm_contextp__->assertCtlGet(VerilatedAssertCtlQuery::ASSERT_CTL_ON, 1, 1)) {
        if (vlSymsp->_vm_contextp__->assertCtlGet(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON, 1, 1)) {
            if ((1U & (~ (IData)(vlSelfRef.test__DOT__rst)))) {
                if (VL_UNLIKELY(((1U & (~ ((~ (IData)(vlSelfRef.__Vsampled_TOP__test__DOT__rx_done)) 
                                           | (3U == (IData)(vlSelfRef.test__DOT___Vpast_3_1)))))))) {
                    VL_WRITEF_NX("[%0t] %%Error: uart_rx_tb.sv:167: Assertion failed in %m: [ASSERT FAIL] rx_done pulsed outside STOP state\n",3, 'M',vlSymsp->name(),"test", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/uart_rx_tb.sv", 167, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ (IData)(vlSelfRef.test__DOT___Vpast_1_1)) 
                                           | (~ (IData)(vlSelfRef.__Vsampled_TOP__test__DOT__rx_done)))))))) {
                    VL_WRITEF_NX("[%0t] %%Error: uart_rx_tb.sv:162: Assertion failed in %m: [ASSERT FAIL] rx_done stayed HIGH for more than 1 cycle\n",3, 'M',vlSymsp->name(),"test", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/uart_rx_tb.sv", 162, "");
                }
            }
        }
    }
    __Vdly__test__DOT__dut__DOT__state = vlSelfRef.test__DOT__dut__DOT__state;
    __Vdly__test__DOT__dut__DOT__clk_count = vlSelfRef.test__DOT__dut__DOT__clk_count;
    __Vdly__test__DOT__dut__DOT__bit_index = vlSelfRef.test__DOT__dut__DOT__bit_index;
    if (vlSelfRef.test__DOT__rst) {
        if (vlSelfRef.test__DOT__rx_done) {
            __Vdly__test__DOT__rx_done_seen = 1U;
            __VdlyMask__test__DOT__rx_done_seen = 1U;
        }
        __Vdly__test__DOT__dut__DOT__rx_sync = ((6U 
                                                 & ((IData)(vlSelfRef.test__DOT__dut__DOT__rx_sync) 
                                                    << 1U)) 
                                                | (IData)(vlSelfRef.test__DOT__rx));
        vlSelfRef.test__DOT__rx_done = 0U;
        if ((2U & (IData)(vlSelfRef.test__DOT__dut__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.test__DOT__dut__DOT__state))) {
                if ((0xe9U == (IData)(vlSelfRef.test__DOT__dut__DOT__clk_count))) {
                    __Vdly__test__DOT__dut__DOT__state = 0U;
                    __Vdly__test__DOT__dut__DOT__clk_count = 0U;
                    __Vdly__test__DOT__dut__DOT__bit_index = 0U;
                    if ((4U & (IData)(vlSelfRef.test__DOT__dut__DOT__rx_sync))) {
                        vlSelfRef.test__DOT__rx_done = 1U;
                    }
                } else {
                    __Vdly__test__DOT__dut__DOT__clk_count 
                        = (0x000000ffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.test__DOT__dut__DOT__clk_count)));
                }
            } else if ((0xe9U == (IData)(vlSelfRef.test__DOT__dut__DOT__clk_count))) {
                __Vdly__test__DOT__dut__DOT__clk_count = 0U;
                vlSelfRef.test__DOT__rx_data = (((~ 
                                                  ((IData)(1U) 
                                                   << (IData)(vlSelfRef.test__DOT__dut__DOT__bit_index))) 
                                                 & (IData)(vlSelfRef.test__DOT__rx_data)) 
                                                | (0x00ffU 
                                                   & ((1U 
                                                       & ((IData)(vlSelfRef.test__DOT__dut__DOT__rx_sync) 
                                                          >> 2U)) 
                                                      << (IData)(vlSelfRef.test__DOT__dut__DOT__bit_index))));
                if ((7U == (IData)(vlSelfRef.test__DOT__dut__DOT__bit_index))) {
                    __Vdly__test__DOT__dut__DOT__bit_index = 0U;
                    __Vdly__test__DOT__dut__DOT__state = 3U;
                } else {
                    __Vdly__test__DOT__dut__DOT__bit_index 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.test__DOT__dut__DOT__bit_index)));
                }
            } else {
                __Vdly__test__DOT__dut__DOT__clk_count 
                    = (0x000000ffU & ((IData)(1U) + (IData)(vlSelfRef.test__DOT__dut__DOT__clk_count)));
            }
        } else if ((1U & (IData)(vlSelfRef.test__DOT__dut__DOT__state))) {
            if ((4U & (IData)(vlSelfRef.test__DOT__dut__DOT__rx_sync))) {
                __Vdly__test__DOT__dut__DOT__state = 0U;
                __Vdly__test__DOT__dut__DOT__clk_count = 0U;
            } else if ((0x75U == (IData)(vlSelfRef.test__DOT__dut__DOT__clk_count))) {
                __Vdly__test__DOT__dut__DOT__state = 2U;
                __Vdly__test__DOT__dut__DOT__clk_count = 0U;
                __Vdly__test__DOT__dut__DOT__bit_index = 0U;
            } else {
                __Vdly__test__DOT__dut__DOT__clk_count 
                    = (0x000000ffU & ((IData)(1U) + (IData)(vlSelfRef.test__DOT__dut__DOT__clk_count)));
            }
        } else if ((1U & (~ ((IData)(vlSelfRef.test__DOT__dut__DOT__rx_sync) 
                             >> 2U)))) {
            __Vdly__test__DOT__dut__DOT__state = 1U;
        }
    } else {
        __Vdly__test__DOT__rx_done_seen = 0U;
        __VdlyMask__test__DOT__rx_done_seen = 1U;
        __Vdly__test__DOT__dut__DOT__rx_sync = 7U;
        __Vdly__test__DOT__dut__DOT__bit_index = 0U;
        __Vdly__test__DOT__dut__DOT__state = 0U;
        __Vdly__test__DOT__dut__DOT__clk_count = 0U;
        vlSelfRef.test__DOT__rx_data = 0U;
        vlSelfRef.test__DOT__rx_done = 0U;
    }
    vlSelfRef.test__DOT__rx_done_seen = (((IData)(__Vdly__test__DOT__rx_done_seen) 
                                          & (IData)(__VdlyMask__test__DOT__rx_done_seen)) 
                                         | ((IData)(vlSelfRef.test__DOT__rx_done_seen) 
                                            & (~ (IData)(__VdlyMask__test__DOT__rx_done_seen))));
    __VdlyMask__test__DOT__rx_done_seen = 0U;
    vlSelfRef.test__DOT___Vpast_3_1 = vlSelfRef.__Vsampled_TOP__test__DOT__dut__DOT__state;
    vlSelfRef.test__DOT___Vpast_1_1 = vlSelfRef.__Vsampled_TOP__test__DOT__rx_done;
    vlSelfRef.test__DOT__dut__DOT__state = __Vdly__test__DOT__dut__DOT__state;
    vlSelfRef.test__DOT__dut__DOT__clk_count = __Vdly__test__DOT__dut__DOT__clk_count;
    vlSelfRef.test__DOT__dut__DOT__bit_index = __Vdly__test__DOT__dut__DOT__bit_index;
    vlSelfRef.test__DOT__dut__DOT__rx_sync = __Vdly__test__DOT__dut__DOT__rx_sync;
}

void Vtest___024root___timing_ready(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___timing_ready\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hb788f419__0.ready("@(posedge test.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h5794635f__0.ready("@(posedge test.rx_done)");
    }
}

void Vtest___024root___timing_resume(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___timing_resume\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hb788f419__0.moveToResumeQueue(
                                                          "@(posedge test.clk)");
    vlSelfRef.__VtrigSched_h5794635f__0.moveToResumeQueue(
                                                          "@(posedge test.rx_done)");
    vlSelfRef.__VtrigSched_hb788f419__0.resume("@(posedge test.clk)");
    vlSelfRef.__VtrigSched_h5794635f__0.resume("@(posedge test.rx_done)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtest___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtest___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtest___024root___eval_phase__act(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_phase__act\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.test__DOT__rx_done) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__rx_done__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.test__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0 
            = vlSelfRef.test__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__rx_done__0 
            = vlSelfRef.test__DOT__rx_done;
    }
    Vtest___024root___timing_ready(vlSelf);
    Vtest___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtest___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtest___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtest___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtest___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtest___024root___eval_phase__inact(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_phase__inact\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/uart_rx_tb.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtest___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtest___024root___eval_phase__nba(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_phase__nba\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtest___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtest___024root___nba_sequent__TOP__0(vlSelf);
            }
        }
        Vtest___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtest___024root___eval(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    {
        // Inlined CFunc: _sample
        vlSelfRef.__Vsampled_TOP__test__DOT__rx_done 
            = vlSelfRef.test__DOT__rx_done;
        vlSelfRef.__Vsampled_TOP__test__DOT__dut__DOT__state 
            = vlSelfRef.test__DOT__dut__DOT__state;
    }
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtest___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("tb/uart_rx_tb.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("tb/uart_rx_tb.sv", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtest___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("tb/uart_rx_tb.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtest___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtest___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtest___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vtest___024root____VbeforeTrig_hb788f419__0(Vtest___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root____VbeforeTrig_hb788f419__0\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.test__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0 
        = vlSelfRef.test__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb788f419__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtest___024root____VbeforeTrig_h5794635f__0(Vtest___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root____VbeforeTrig_h5794635f__0\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((IData)(vlSelfRef.test__DOT__rx_done) 
                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__rx_done__0))) 
                                  << 1U)));
    vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__rx_done__0 
        = vlSelfRef.test__DOT__rx_done;
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h5794635f__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtest___024root___eval_debug_assertions(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_debug_assertions\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
