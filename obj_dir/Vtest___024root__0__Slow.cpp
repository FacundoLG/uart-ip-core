// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtest.h for the primary calling header

#include "Vtest__pch.h"

void Vtest___024root___timing_ready(Vtest___024root* vlSelf);

VL_ATTR_COLD void Vtest___024root___eval_static(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_static\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.test__DOT__clk = 0U;
        vlSelfRef.test__DOT__rst = 0U;
        vlSelfRef.test__DOT__rx = 1U;
        vlSelfRef.test__DOT__dut__DOT__clk_count = 0U;
        vlSelfRef.test__DOT__dut__DOT__rx_sync = 7U;
        vlSelfRef.test__DOT__dut__DOT__bit_index = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__rx_done__0 
        = vlSelfRef.test__DOT__rx_done;
    Vtest___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtest___024root___eval_final(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_final\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtest___024root___eval_settle(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_settle\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtest___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtest___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtest___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge test.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge test.rx_done)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtest___024root___ctor_var_reset(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___ctor_var_reset\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->test__DOT__seed_val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10302000354770339220ull);
    vlSelf->test__DOT__rx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7793161106690927940ull);
    vlSelf->test__DOT__rx_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12608750877071357095ull);
    vlSelf->test__DOT__rx_done_seen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8870877639660937034ull);
    vlSelf->test__DOT__random_byte = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5865619068801517839ull);
    vlSelf->test__DOT__delay_cycles = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18136605572347707676ull);
    vlSelf->test__DOT___Vpast_1_1 = 0;
    vlSelf->test__DOT___Vpast_3_1 = 0;
    vlSelf->test__DOT__dut__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1319778601043768219ull);
    vlSelf->__Vsampled_TOP__test__DOT__rx_done = 0;
    vlSelf->__Vsampled_TOP__test__DOT__dut__DOT__state = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__test__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__test__DOT__rx_done__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
