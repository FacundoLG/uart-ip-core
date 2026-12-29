// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtest.h for the primary calling header

#ifndef VERILATED_VTEST___024ROOT_H_
#define VERILATED_VTEST___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtest__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtest___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ test__DOT__clk;
    CData/*0:0*/ test__DOT__rst;
    CData/*0:0*/ test__DOT__rx;
    CData/*7:0*/ test__DOT__rx_data;
    CData/*0:0*/ test__DOT__rx_done;
    CData/*0:0*/ test__DOT__rx_done_seen;
    CData/*7:0*/ test__DOT__random_byte;
    CData/*0:0*/ test__DOT___Vpast_1_1;
    CData/*1:0*/ test__DOT___Vpast_3_1;
    CData/*1:0*/ test__DOT__dut__DOT__state;
    CData/*7:0*/ test__DOT__dut__DOT__clk_count;
    CData/*2:0*/ test__DOT__dut__DOT__rx_sync;
    CData/*2:0*/ test__DOT__dut__DOT__bit_index;
    CData/*0:0*/ __Vsampled_TOP__test__DOT__rx_done;
    CData/*1:0*/ __Vsampled_TOP__test__DOT__dut__DOT__state;
    CData/*0:0*/ __Vtrigprevexpr___TOP__test__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__test__DOT__rx_done__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ test__DOT____VlemExpr_2;
    IData/*31:0*/ test__DOT____VlemExpr_1;
    IData/*31:0*/ test__DOT__seed_val;
    IData/*31:0*/ test__DOT__delay_cycles;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hb788f419__0;
    VlTriggerScheduler __VtrigSched_h5794635f__0;

    // INTERNAL VARIABLES
    Vtest__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtest___024root(Vtest__Syms* symsp, const char* namep);
    ~Vtest___024root();
    VL_UNCOPYABLE(Vtest___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
