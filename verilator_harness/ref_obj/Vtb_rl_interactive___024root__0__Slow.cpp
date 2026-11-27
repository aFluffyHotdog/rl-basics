// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rl_interactive.h for the primary calling header

#include "Vtb_rl_interactive__pch.h"

void Vtb_rl_interactive___024root___timing_ready(Vtb_rl_interactive___024root* vlSelf);

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_static(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_static\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_rl_interactive__DOT__clk = 0U;
        vlSelfRef.tb_rl_interactive__DOT__total_mismatches = 0U;
        vlSelfRef.tb_rl_interactive__DOT__blk_outpin_check__DOT__cyc_mm = 0U;
        vlSelfRef.tb_rl_interactive__DOT__lane_mm_total = 0U;
        vlSelfRef.tb_rl_interactive__DOT__blk_lane_check__DOT__inc = 0U;
        vlSelfRef.tb_rl_interactive__DOT__wall_cyc_r = 0U;
        vlSelfRef.tb_rl_interactive__DOT__proto_err = 0U;
        vlSelfRef.tb_rl_interactive__DOT__tailbusy_hits = 0U;
        vlSelfRef.tb_rl_interactive__DOT__cmd_overcommit = 0U;
        vlSelfRef.tb_rl_interactive__DOT__ready_viol = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rl_interactive__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rl_interactive__DOT__rst_n__0 
        = vlSelfRef.tb_rl_interactive__DOT__rst_n;
    Vtb_rl_interactive___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rl_interactive___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_rl_interactive___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___stl_comb__TOP__0(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);

VL_ATTR_COLD bool Vtb_rl_interactive___024root___eval_stl(Vtb_rl_interactive___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_stl\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_rl_interactive___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_rl_interactive___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut));
                Vtb_rl_interactive___024root___stl_comb__TOP__0(vlSelf);
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut));
                Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__1((&vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut));
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__stl(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_dump_triggers__stl\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_rl_interactive___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rl_interactive___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__ico(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_dump_triggers__ico\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_rl_interactive___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rl_interactive___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__act(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_dump_triggers__act\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_rl_interactive___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__nba(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_dump_triggers__nba\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_rl_interactive___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__obs(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_dump_triggers__obs\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__react(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_dump_triggers__react\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_final(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_final\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_final__TOP
        VL_WRITEF_NX("[ARB] skid promotions=%0d  drain cycles=%0d  head-of-line stalled cycles=%0d  dropped pushes=%0d\n[ARB] peak occupancy=%0d/32  cycles full=%0d  cycles almost-full=%0d\n",7
                     , '~',32,vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_promotions
                     , '~',32,vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_drain_cycles
                     , '~',32,vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__hol_stall_cycles
                     , '~',32,vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__push_drops
                     , '~',32,vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__peak_count
                     , '~',32,vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__full_cycles
                     , '~',32,vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__af_cycles);
    }
}

VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_initial__TOP(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___eval_initial__TOP\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem[0U] = 0ULL;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem[1U] = 0ULL;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem[2U] = 0ULL;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem[3U] = 0ULL;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[0U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[0U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[0U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[0U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[1U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[1U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[1U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[1U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[2U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[2U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[2U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[2U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[3U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[3U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[3U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[3U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[4U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[4U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[4U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[4U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[5U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[5U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[5U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[5U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[6U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[6U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[6U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[6U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[7U][0U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[7U][1U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[7U][2U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[7U][3U] = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_promotions = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_drain_cycles = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__hol_stall_cycles = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__push_drops = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__peak_count = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__full_cycles = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__af_cycles = 0U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rl_interactive___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_rl_interactive___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_rl_interactive___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___trigger_anySet__stl\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD void Vtb_rl_interactive___024root___stl_comb__TOP__0(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___stl_comb__TOP__0\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*8:0*/ tb_rl_interactive__DOT__u_top__DOT__arb_tail_busy;
    tb_rl_interactive__DOT__u_top__DOT__arb_tail_busy = 0;
    ::CData/*0:0*/ tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit;
    tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_3220;
    __Vdfg_Regularize_3220 = 0;
    ::VlWide<4>/*127:0*/ __Vtemp_1;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::VlWide<4>/*127:0*/ __Vtemp_4;
    ::VlWide<4>/*127:0*/ __Vtemp_5;
    ::VlWide<4>/*127:0*/ __Vtemp_7;
    ::VlWide<4>/*127:0*/ __Vtemp_8;
    ::VlWide<4>/*127:0*/ __Vtemp_10;
    ::VlWide<4>/*127:0*/ __Vtemp_11;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    ::CData/*31:0*/ __VExpandSel_Lsb_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_3;
    ::CData/*31:0*/ __VExpandSel_Lsb_4;
    ::CData/*31:0*/ __VExpandSel_Lsb_5;
    ::CData/*31:0*/ __VExpandSel_Lsb_6;
    ::CData/*31:0*/ __VExpandSel_Lsb_7;
    ::CData/*31:0*/ __VExpandSel_Lsb_8;
    ::CData/*31:0*/ __VExpandSel_Lsb_9;
    ::CData/*31:0*/ __VExpandSel_Lsb_10;
    ::CData/*31:0*/ __VExpandSel_Lsb_11;
    ::CData/*31:0*/ __VExpandSel_Lsb_12;
    ::CData/*31:0*/ __VExpandSel_Lsb_13;
    ::CData/*31:0*/ __VExpandSel_Lsb_14;
    ::CData/*31:0*/ __VExpandSel_Lsb_15;
    ::CData/*31:0*/ __VExpandSel_Lsb_16;
    // Body
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_pos 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_pos) 
           & (- (::IData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__data_outputs_zero 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_decomp_r) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_force_row_data_zero_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__buf_wr_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__in_valid_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0U;
    if ((1U & (~ vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 1U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 2U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 2U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 3U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 3U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 4U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 4U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 5U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 5U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 6U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 6U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 7U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 7U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 8U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 8U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 9U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 9U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x0aU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x0aU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x0bU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x0bU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x0cU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x0cU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x0dU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x0dU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x0eU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x0eU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x0fU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x0fU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x10U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x10U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x11U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x11U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x12U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x12U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x13U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x13U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x14U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x14U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x15U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x15U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x16U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x16U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x17U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x17U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x18U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x18U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x19U))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x19U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x1aU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x1aU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x1bU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x1bU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x1cU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x1cU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x1dU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x1dU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x1eU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x1eU;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found)) 
               & (~ (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid 
                     >> 0x1fU))))) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = 0x1fU;
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT____Vcellinp__U_input_fifo__pop_req_n 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__stage_busy_r) 
           | (0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__push_req 
        = ((4U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__count)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__stage_busy_r));
    tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 0U;
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0U;
    if (((0U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count)) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[0U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (1U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[1U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 1U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (2U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[2U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 2U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (3U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[3U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 3U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (4U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[4U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 4U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (5U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[5U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 5U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (6U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[6U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 6U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (7U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[7U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 7U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (8U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[8U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 8U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (9U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[9U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 9U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x0aU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[10U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x0aU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x0bU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[11U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x0bU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x0cU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[12U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x0cU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x0dU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[13U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x0dU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x0eU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[14U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x0eU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x0fU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[15U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x0fU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x10U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[16U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x10U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x11U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[17U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x11U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x12U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[18U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x12U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x13U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[19U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x13U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x14U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[20U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x14U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x15U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[21U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x15U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x16U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[22U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x16U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x17U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[23U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x17U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x18U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[24U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x18U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x19U < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[25U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x19U;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x1aU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[26U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x1aU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x1bU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[27U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x1bU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x1cU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[28U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x1cU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x1dU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[29U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x1dU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x1eU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[30U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x1eU;
    }
    if ((((~ (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)) 
          & (0x1fU < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count))) 
         & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[31U]] 
            == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) {
        tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit = 1U;
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = 0x1fU;
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_pending_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_pending_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_pending_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_pending_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_pending_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_pending_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_pending_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_fire 
        = ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_pending_r));
    if ((2U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_1[0U] = 0U;
        __Vtemp_1[1U] = 0U;
        __Vtemp_1[2U] = 0U;
        __Vtemp_1[3U] = 0U;
    } else {
        __Vtemp_1[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_1[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_1[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_1[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    if ((1U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_2[0U] = 0U;
        __Vtemp_2[1U] = 0U;
        __Vtemp_2[2U] = 0U;
        __Vtemp_2[3U] = 0U;
    } else {
        __Vtemp_2[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_2[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_2[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_2[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[0U] 
        = __Vtemp_2[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[1U] 
        = __Vtemp_2[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[2U] 
        = __Vtemp_2[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[3U] 
        = __Vtemp_2[3U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[4U] 
        = __Vtemp_1[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[5U] 
        = __Vtemp_1[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[6U] 
        = __Vtemp_1[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[7U] 
        = __Vtemp_1[3U];
    if ((8U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_4[0U] = 0U;
        __Vtemp_4[1U] = 0U;
        __Vtemp_4[2U] = 0U;
        __Vtemp_4[3U] = 0U;
    } else {
        __Vtemp_4[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_4[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_4[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_4[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    if ((4U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_5[0U] = 0U;
        __Vtemp_5[1U] = 0U;
        __Vtemp_5[2U] = 0U;
        __Vtemp_5[3U] = 0U;
    } else {
        __Vtemp_5[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_5[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_5[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_5[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[8U] 
        = __Vtemp_5[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[9U] 
        = __Vtemp_5[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[10U] 
        = __Vtemp_5[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[11U] 
        = __Vtemp_5[3U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[12U] 
        = __Vtemp_4[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[13U] 
        = __Vtemp_4[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[14U] 
        = __Vtemp_4[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[15U] 
        = __Vtemp_4[3U];
    if ((0x00000020U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_7[0U] = 0U;
        __Vtemp_7[1U] = 0U;
        __Vtemp_7[2U] = 0U;
        __Vtemp_7[3U] = 0U;
    } else {
        __Vtemp_7[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_7[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_7[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_7[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    if ((0x00000010U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_8[0U] = 0U;
        __Vtemp_8[1U] = 0U;
        __Vtemp_8[2U] = 0U;
        __Vtemp_8[3U] = 0U;
    } else {
        __Vtemp_8[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_8[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_8[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_8[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[16U] 
        = __Vtemp_8[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[17U] 
        = __Vtemp_8[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[18U] 
        = __Vtemp_8[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[19U] 
        = __Vtemp_8[3U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[20U] 
        = __Vtemp_7[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[21U] 
        = __Vtemp_7[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[22U] 
        = __Vtemp_7[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[23U] 
        = __Vtemp_7[3U];
    if ((0x00000080U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_10[0U] = 0U;
        __Vtemp_10[1U] = 0U;
        __Vtemp_10[2U] = 0U;
        __Vtemp_10[3U] = 0U;
    } else {
        __Vtemp_10[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_10[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_10[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_10[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    if ((0x00000040U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r))) {
        __Vtemp_11[0U] = 0U;
        __Vtemp_11[1U] = 0U;
        __Vtemp_11[2U] = 0U;
        __Vtemp_11[3U] = 0U;
    } else {
        __Vtemp_11[0U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][0U];
        __Vtemp_11[1U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][1U];
        __Vtemp_11[2U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][2U];
        __Vtemp_11[3U] = vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__mem
            [vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_row_q__DOT__U_q__DOT__rd_ptr][3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[24U] 
        = __Vtemp_11[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[25U] 
        = __Vtemp_11[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[26U] 
        = __Vtemp_11[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[27U] 
        = __Vtemp_11[3U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[28U] 
        = __Vtemp_10[0U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[29U] 
        = __Vtemp_10[1U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[30U] 
        = __Vtemp_10[2U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[31U] 
        = __Vtemp_10[3U];
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[32U] 
        = (::IData)((0x00ffffffffffffffULL & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem
                                              [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__rd_ptr] 
                                              & (- (::QData)((::IData)(
                                                                       (1U 
                                                                        & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_bypass_r)))))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__row_data_concat[33U] 
        = (0x00ffffffU & (::IData)(((0x00ffffffffffffffULL 
                                     & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem
                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__rd_ptr] 
                                        & (- (::QData)((::IData)(
                                                                 (1U 
                                                                  & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_bypass_r)))))))) 
                                    >> 0x00000020U)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w 
        = ((0U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
           | (2U >= ((::IData)(0x00000010U) - (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.U_cmd_fifo__DOT__count))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_force_ds_row_toggle_r) 
           | ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_ds_row_toggle_level_mode_r)
               ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_sync_ds_row_toggle__DOT__data_sync_2)
               : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_ds_row_toggle_edge_polarity_r)
                   ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_fedge_ds_row_toggle__DOT__f_edge_pulse)
                   : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_redge_ds_row_toggle__DOT__r_edge_pulse))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid 
        = ((0x000000ffU == ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                            | ((((((0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count)) 
                                   << 3U) | ((0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count)) 
                                             << 2U)) 
                                 | (((0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count)) 
                                     << 1U) | (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count)))) 
                                << 4U) | ((((0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count)) 
                                            << 3U) 
                                           | ((0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count)) 
                                              << 2U)) 
                                          | (((0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count)) 
                                              << 1U) 
                                             | (0U 
                                                != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))))))) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_bypass_r) 
              | (0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__count))));
    vlSelfRef.__Vdfg_Regularize_3221 = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r) 
                                        & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_valid_r));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_ent_ok 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active) 
           & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_pos) 
               < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count)) 
              & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_tag) 
                 == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
                 [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order
                 [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_pos]])));
    tb_rl_interactive__DOT__u_top__DOT__arb_tail_busy 
        = ((((((2U >= ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count))) 
               << 4U) | ((((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_busy_r) 
                           | (2U >= ((::IData)(8U) 
                                     - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))) 
                          << 3U) | (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_busy_r) 
                                     | (2U >= ((::IData)(8U) 
                                               - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))) 
                                    << 2U))) | ((((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_busy_r) 
                                                  | (2U 
                                                     >= 
                                                     ((::IData)(8U) 
                                                      - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))) 
                                                 << 1U) 
                                                | ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_busy_r) 
                                                   | (2U 
                                                      >= 
                                                      ((::IData)(8U) 
                                                       - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))))) 
            << 4U) | (((((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_busy_r) 
                         | (2U >= ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))) 
                        << 3U) | (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_busy_r) 
                                   | (2U >= ((::IData)(8U) 
                                             - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))) 
                                  << 2U)) | ((((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_busy_r) 
                                               | (2U 
                                                  >= 
                                                  ((::IData)(8U) 
                                                   - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))) 
                                              << 1U) 
                                             | ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_busy_r) 
                                                | (2U 
                                                   >= 
                                                   ((::IData)(8U) 
                                                    - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active)
            ? vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order
           [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_pos]
            : vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[0U]);
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__0__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__1__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__2__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__3__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__4__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__5__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__6__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__7__KET__ 
            = (0x0000000fU & (0x8421U >> (0x0000000cU 
                                          & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U] 
                                             << 2U))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[3U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__0__KET__ 
            = (((::QData)((::IData)((0x0000ffffU & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U]))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (0x0000ffffU 
                                                         & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U]))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (0x0000ffffU 
                                                            & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U]))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (0x0000ffffU 
                                                             & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U]))))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__1__KET__ 
            = (((::QData)((::IData)((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U] 
                                     >> 0x00000010U))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U] 
                                                         >> 0x00000010U))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U] 
                                                            >> 0x00000010U))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U] 
                                                             >> 0x00000010U))))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__2__KET__ 
            = (((::QData)((::IData)((0x0000ffffU & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U]))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (0x0000ffffU 
                                                         & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U]))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (0x0000ffffU 
                                                            & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U]))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (0x0000ffffU 
                                                             & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U]))))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__3__KET__ 
            = (((::QData)((::IData)((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U] 
                                     >> 0x00000010U))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U] 
                                                         >> 0x00000010U))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U] 
                                                            >> 0x00000010U))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U] 
                                                             >> 0x00000010U))))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__4__KET__ 
            = (((::QData)((::IData)((0x0000ffffU & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U]))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (0x0000ffffU 
                                                         & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U]))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (0x0000ffffU 
                                                            & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U]))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (0x0000ffffU 
                                                             & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U]))))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__5__KET__ 
            = (((::QData)((::IData)((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U] 
                                     >> 0x00000010U))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U] 
                                                         >> 0x00000010U))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U] 
                                                            >> 0x00000010U))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U] 
                                                             >> 0x00000010U))))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__6__KET__ 
            = (((::QData)((::IData)((0x0000ffffU & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U]))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (0x0000ffffU 
                                                         & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U]))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (0x0000ffffU 
                                                            & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U]))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (0x0000ffffU 
                                                             & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U]))))));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__7__KET__ 
            = (((::QData)((::IData)((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U] 
                                     >> 0x00000010U))) 
                << 0x00000030U) | (((::QData)((::IData)(
                                                        (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U] 
                                                         >> 0x00000010U))) 
                                    << 0x00000020U) 
                                   | (((::QData)((::IData)(
                                                           (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U] 
                                                            >> 0x00000010U))) 
                                       << 0x00000010U) 
                                      | (::QData)((::IData)(
                                                            (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U] 
                                                             >> 0x00000010U))))));
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__0__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__1__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__2__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__3__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__4__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__5__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__6__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__7__KET__ 
            = (0x0000000fU & ((vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                               [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                               << 0x0000000fU) | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                                  >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot][0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot][1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot][2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot][3U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__0__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__1__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__2__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__3__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__4__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__5__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__6__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__7__KET__ 
            = (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U])) 
                << 0x0000002fU) | (((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                        [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][1U])) 
                                    << 0x0000000fU) 
                                   | ((::QData)((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                          [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U])) 
                                      >> 0x00000011U)));
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_valid_o 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active)
            ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_ent_ok)
            : (0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count)));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__0__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__1__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__2__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__3__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__4__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__5__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__6__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__dut_cmd_pop__BRA__7__KET__ 
        = (((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_disp__DOT__is_row_repeat_w)
             ? (0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__repeat_cnt_r))
             : ((0U == (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__repeat_cnt_r)) 
                & ((::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__Vdfg_Regularize_3222)
                    ? (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_rle__DOT__busy_r))
                    : (~ (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__PVT__u_lc__DOT__busy_r))))) 
           & (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.__Vdfg_Regularize_3338));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__wr_fire 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__buf_wr_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__consume_event 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__count)) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
              & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
                  ? (0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__count))
                  : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid))));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__0__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__1__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__2__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__3__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__4__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__5__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__6__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__dut_row_ready__BRA__7__KET__ 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle) 
           & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r)
               ? (0U != (::IData)(vlSymsp->vlInst.TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut.u_row_q__DOT__U_q__DOT__count))
               : (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__all_rows_valid)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b 
        = (::IData)(((8U == (0x78U & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U])) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_3221)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b 
        = (::IData)(((0x18U == (0x78U & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U])) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_3221)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b 
        = (::IData)(((0x10U == (0x78U & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U])) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_3221)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__num_cmd_total 
        = (0x0000000fU & ((::IData)(1U) + (7U & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem
                                           [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot][4U])));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__dest_ready 
        = ((~ ((8U >= vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
                [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
               && (1U & ((::IData)(tb_rl_interactive__DOT__u_top__DOT__arb_tail_busy) 
                         >> vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
                         [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot])))) 
           & (9U > vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
              [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__count)) 
            | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__0__KET__ 
        = (1U & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r)) 
                 & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                     ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                     : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                        & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                           [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                           >> 0x00000015U)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__1__KET__ 
        = (1U & ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                     >> 1U)) & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                 ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                                 : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                    & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                       [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                       >> 0x00000015U)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__2__KET__ 
        = (1U & ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                     >> 2U)) & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                 ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                                 : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                    & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                       [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                       >> 0x00000015U)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__3__KET__ 
        = (1U & ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                     >> 3U)) & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                 ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                                 : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                    & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                       [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                       >> 0x00000015U)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__4__KET__ 
        = (1U & ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                     >> 4U)) & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                 ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                                 : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                    & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                       [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                       >> 0x00000015U)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__5__KET__ 
        = (1U & ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                     >> 5U)) & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                 ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                                 : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                    & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                       [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                       >> 0x00000015U)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__6__KET__ 
        = (1U & ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                     >> 6U)) & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                 ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                                 : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                    & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                       [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                       >> 0x00000015U)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__7__KET__ 
        = (1U & ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                     >> 7U)) & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                 ? (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b)
                                 : ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                    & (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                       [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][2U] 
                                       >> 0x00000015U)))));
    vlSelfRef.__Vdfg_Regularize_3329 = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__dest_ready)) 
                                        & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_valid_o));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_fire 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_valid_o) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__dest_ready));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__head_stalled 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_3329));
    __Vdfg_Regularize_3220 = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)) 
                              & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_fire));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_pulse_w 
        = ((~ (((8U >= (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)) 
                && (1U & ((::IData)(tb_rl_interactive__DOT__u_top__DOT__arb_tail_busy) 
                          >> (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) 
               | ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r) 
                  == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
                  [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__head_stalled));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bypass_push 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__reg_disable_bypass_r)) 
           & (((8U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
                [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
               & (::IData)(__Vdfg_Regularize_3220)) 
              | (::IData)(((0x48U == (0x78U & vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__in_data_r[4U])) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_3221)))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((7U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((6U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((5U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((4U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((3U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((2U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((1U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((0U == vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_3220));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_hit_o 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_pulse_w) 
           & ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active)) 
              & (::IData)(tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__do_push 
        = (((8U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count)) 
            | (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT____Vcellinp__U_input_fifo__pop_req_n))) 
           & ((8U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count)) 
              & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bypass_push)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_1 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_1))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_1) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_1)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_1 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_1))));
    __VExpandSel_Lsb_2 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_2))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_2) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_2)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_2 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_2))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_3 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_3))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_3) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_3)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_3 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_3))));
    __VExpandSel_Lsb_4 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_4))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_4) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_4)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_4 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_4))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_5 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_5))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_5) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_5)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_5 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_5))));
    __VExpandSel_Lsb_6 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_6))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_6) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_6)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_6 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_6))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_7 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_7))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_7) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_7)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_7 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_7))));
    __VExpandSel_Lsb_8 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_8))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_8) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_8)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_8 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_8))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_9 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_9))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_9) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_9)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_9 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_9))));
    __VExpandSel_Lsb_10 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_10))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_10) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_10)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_10 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_10))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_11 = (0x00000070U & ((((::IData)(1U) 
                                            + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < 
                                                           (0x0000000fU 
                                                            & ((::IData)(1U) 
                                                               + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                          << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_11))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_11) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_11)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_11 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_11))));
    __VExpandSel_Lsb_12 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_12))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_12) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_12)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_12 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_12))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_13 = (0x00000070U & ((((::IData)(1U) 
                                            + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < 
                                                           (0x0000000fU 
                                                            & ((::IData)(1U) 
                                                               + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                          << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_13))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_13) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_13)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_13 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_13))));
    __VExpandSel_Lsb_14 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_14))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_14) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_14)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_14 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_14))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_15 = (0x00000070U & ((((::IData)(1U) 
                                            + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < 
                                                           (0x0000000fU 
                                                            & ((::IData)(1U) 
                                                               + (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                          << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_15))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_15) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_15)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_15 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_15))));
    __VExpandSel_Lsb_16 = (0x00000070U & (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_16))
                            ? 0U : (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_16) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_16)))) 
                          | (vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_16 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_16))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.__Vdfg_Regularize_3239 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_3238 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_3237 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_3236 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_3235 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_3234 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_3233 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_3232 = ((~ ((::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk)));
}

bool Vtb_rl_interactive___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rl_interactive___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_rl_interactive___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_rl_interactive___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rl_interactive___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_rl_interactive___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_rl_interactive.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_rl_interactive.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge tb_rl_interactive.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rl_interactive___024root___ctor_var_reset(Vtb_rl_interactive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rl_interactive___024root___ctor_var_reset\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_rl_interactive__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3523666679512363197ull);
    VL_SCOPED_RAND_RESET_W(135, vlSelf->tb_rl_interactive__DOT__top_in_data, __VscopeHash, 8535274203084474646ull);
    vlSelf->tb_rl_interactive__DOT__top_in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14907367319146167166ull);
    vlSelf->tb_rl_interactive__DOT__ds_row_toggle = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17368727994119967780ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__0__KET__[0], __VscopeHash, 16512025105509818299ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__0__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__0__KET__[0]), 720);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__1__KET__[0], __VscopeHash, 3079580043964206520ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__1__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__1__KET__[0]), 720);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__2__KET__[0], __VscopeHash, 1835996679412401464ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__2__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__2__KET__[0]), 720);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__3__KET__[0], __VscopeHash, 16481473706637799658ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__3__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__3__KET__[0]), 720);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__4__KET__[0], __VscopeHash, 1797172779473026441ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__4__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__4__KET__[0]), 720);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__5__KET__[0], __VscopeHash, 6766913703742671935ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__5__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__5__KET__[0]), 720);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__6__KET__[0], __VscopeHash, 14839725912572857331ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__6__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__6__KET__[0]), 720);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__7__KET__[0], __VscopeHash, 8594855103220684303ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__7__KET__.data(), sizeof(vlSelf->tb_rl_interactive__DOT__row_ref_mem__BRA__7__KET__[0]), 720);
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__0__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__1__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__2__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__3__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__4__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__5__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__6__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__rows_emitted__BRA__7__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__0__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__1__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__2__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__3__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__4__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__5__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__6__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__mismatch_cnt__BRA__7__KET__ = 0;
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12436122277119805071ull);
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3614457068433866053ull);
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16935874886025150833ull);
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2798400879143371008ull);
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__4__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14510438088803005505ull);
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__5__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16513732796530025828ull);
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__6__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14936602184903389558ull);
    vlSelf->tb_rl_interactive__DOT__dut_row_ready__BRA__7__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15642299593787073289ull);
    vlSelf->tb_rl_interactive__DOT__outp_pulses = 0;
    vlSelf->tb_rl_interactive__DOT__outp_rows = 0;
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16105377119122545674ull);
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1664937929563193375ull);
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7566427170589458151ull);
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15575874565911282248ull);
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__4__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12053358195226794390ull);
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__5__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14045105909339893854ull);
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__6__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3780342809711969490ull);
    vlSelf->tb_rl_interactive__DOT__dut_cmd_pop__BRA__7__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17303107426311108987ull);
    vlSelf->tb_rl_interactive__DOT__cmd_popped[0] = 0;
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__cmd_popped.data(), sizeof(vlSelf->tb_rl_interactive__DOT__cmd_popped[0]), 8);
    vlSelf->tb_rl_interactive__DOT__cmd_committed[0] = 0;
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__cmd_committed.data(), sizeof(vlSelf->tb_rl_interactive__DOT__cmd_committed[0]), 8);
    vlSelf->tb_rl_interactive__DOT__scan_ret = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8485668198089465011ull);
    VL_SCOPED_RAND_RESET_W(135, vlSelf->tb_rl_interactive__DOT__py_beat_data, __VscopeHash, 4505476202995115781ull);
    vlSelf->tb_rl_interactive__DOT__py_beat_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3143272562154629326ull);
    vlSelf->tb_rl_interactive__DOT__rows_min_lane = 0;
    vlSelf->tb_rl_interactive__DOT__rows_consumed_v = 0;
    VL_SCOPED_RAND_RESET_W(135, vlSelf->tb_rl_interactive__DOT__u_top__DOT__in_data_r, __VscopeHash, 7940194549224496790ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__in_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12791332927294733074ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_force_ds_row_toggle_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17073144411349333366ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_ds_row_toggle_level_mode_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7908280132381071324ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_ds_row_toggle_edge_polarity_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10010349620636184608ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3524576657137556432ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_disable_decomp_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13080961229322805254ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15667004915729859082ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_disable_bypass_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6191515805250658205ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_disable_barrier_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16632324817746514144ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_disable_row_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14739065040292215008ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_force_row_data_zero_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17727616808548324195ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_invert_output_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6540216548624617139ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_enable_non_ex_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14673198699061648155ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__reg_non_ex_start_polarity_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7156656378226727827ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11103445180600739465ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__is_lit_beat_b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1195953528014953497ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10958531660166376439ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__bus_payload, __VscopeHash, 15370677076499007194ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__effective_ds_row_toggle = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5853725968861467002ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__in_ready_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1476129836438407908ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7563209644236525943ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4136529999047175539ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5025591847156339763ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13385720561750864947ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__4__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7921758996174634309ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__5__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5690572730294538081ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__6__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11659380676348822581ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__7__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6025177904708700651ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4336879428259582565ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5431447706268782694ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9865107499098884797ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3373160460315123276ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__4__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7325451029155076743ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__5__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8209537090032558237ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__6__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2262172367536498795ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__7__KET__ = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 324184069692728209ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__0__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 1098934783270718059ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__1__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2812303535184820690ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__2__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12080885496146691124ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__3__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14816455900251249273ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__4__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16880838223185446024ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__5__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2591003878860912232ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__6__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 10419550588722999243ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__sub_lit_data_w__BRA__7__KET__ = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5768491177454825575ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__bypass_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18278794168720515072ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__all_rows_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 112627664414050936ull);
    VL_SCOPED_RAND_RESET_W(1080, vlSelf->tb_rl_interactive__DOT__u_top__DOT__row_data_concat, __VscopeHash, 12016581080250646736ull);
    VL_SCOPED_RAND_RESET_W(1080, vlSelf->tb_rl_interactive__DOT__u_top__DOT__row_data_obuf_r, __VscopeHash, 13563743930271270279ull);
    VL_SCOPED_RAND_RESET_W(1080, vlSelf->tb_rl_interactive__DOT__u_top__DOT__row_data_n_obuf_r, __VscopeHash, 2916168548586805372ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__row_valid_obuf_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4795910889567694856ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__non_ex_toggle_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7275903838833935077ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__consume_event = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15220263173719691366ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__data_outputs_zero = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9695729946563187167ull);
    VL_SCOPED_RAND_RESET_W(1080, vlSelf->tb_rl_interactive__DOT__u_top__DOT__row_data_oport_r, __VscopeHash, 17953440921930089169ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__row_valid_oport_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14989207233381454999ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 3672737498309906706ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9950720700754488139ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16630850267226945933ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10453133884575766474ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8447507956172495944ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14519807768624369616ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16456075133192299217ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6337121182725864521ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16525183005817291191ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12513128295804249928ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7436633331899064960ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 16438386508913567507ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8539980050869000234ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8512063552755973870ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6733341106540428336ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6437526726069749373ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4860124912572024201ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10212899251332285447ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10639554993850196005ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6315673308068299116ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13865570299974798747ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7526508422387538500ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 5206493158954029638ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1334280267071547456ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4970312432233694049ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1269887393448734314ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4576697103620280979ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 5655448530157159369ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16599694243215000293ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4757664001013642214ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9003238863672397230ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 381204414204183078ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18187000348903159536ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9138010327978756310ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16980793590215158391ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6677924526919765392ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10063523688145485380ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8804303962696917444ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 9557261576465987700ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10455105177624926670ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 607165273242497817ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14481593650501072905ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6111310104370681625ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17974682087141991680ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4023414712148912036ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7360534194237741220ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4626985512412847399ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9288901050189773780ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18329561988154177390ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 1196683111872786606ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17748573755136016735ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16573306825419148150ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11582321485306645388ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14407567140916580546ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 11875712948322221434ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8638341844154171630ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5984521850573797065ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6192584973325127081ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3320964332634727553ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2058535678602287235ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2736411433534888276ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1546549206116778365ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2216316801157909818ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8146617062494443527ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9239606552026031434ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 964766722488425655ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6554549018595002862ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 859697007834801802ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 434094279498765291ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9928404909627233171ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3832204863344849391ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1702608342213466048ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7606883110610841330ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8134738582162518097ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1333456831993881682ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8892959612753217322ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 3079504748450645236ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17498041935034257935ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11539477484566703982ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4984168849687872913ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11462333457185036623ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 16627268896898409900ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 867330260327949868ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16721401152648653579ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7469681395246639407ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13415096464662020874ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1541910121440478192ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 780248413350968203ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7940849859551651833ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9520160384303194323ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10453343490463846902ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12824929859723456204ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 6921673280853823169ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14422586370003903243ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9695992561781533022ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12979894931115959797ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1360037071169438284ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1576692939130735242ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8419434879692797171ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13772434901586202624ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10785139406332561935ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2806068768825225794ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4997333321236377138ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 9214597920600777568ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11389277402745692034ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9067197198958149460ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8435386576708954780ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4988824221377453760ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 16501960897928125216ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1785864635645990620ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18232700838093277874ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6066336464578003270ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4952645252222586079ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8894294749389370159ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13068557655321060447ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6832216506617932950ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6735032024058860142ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5235646517732444643ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 166316485588600748ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 5064530481090505279ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2272869893116183102ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12019549032976691868ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13465009276444023984ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11460830919847325230ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7465252534617443972ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15638350575708505010ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16716302365759020662ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10404647564591980955ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17378120545739392810ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 454912459592695017ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 9588883983844641803ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12269587157244807159ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2503584614077434650ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14687664205185045862ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10814387349836481813ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 12575964325697453970ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10089898097277783282ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4529418280203362672ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4028574632205346278ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16588110284723504995ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6104727386624541337ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17275996442672024530ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11523318827010140779ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5013897956615985376ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12775672048591400887ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15030246442234920643ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 17991190347321734019ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3430791474022825966ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6484020230930575071ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15875385265865726268ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3728936126721833636ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17995536729231362783ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5183515263065252948ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9921609478619460257ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8624174199038088766ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5286422988730643149ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1776943356333092153ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 502135430445257301ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15912838058869362650ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13485288529271037831ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3822158190460921309ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15561261787369269591ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 18285698405385468542ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14222578714142798437ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10275848945481553573ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6926486686730643122ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9770206845842301708ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15955823807360408996ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5300066021178529970ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5732411535083465021ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8480788774675258755ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11455899407116651692ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7544229159148450428ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 11553721217788616841ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3400947815276821216ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 258275645145090116ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1259746423706495994ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2599571823008842182ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8646795513081966493ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4924143423476700596ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 573278676802805642ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 141526971578414129ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17864166760560909016ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1184986452851073076ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 429611897774499185ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7928485963937273731ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 487522171272141074ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3749769138999812251ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10973230775548589698ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r, __VscopeHash, 3106753696723707568ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10542557769771592594ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__slot_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10545833685886802913ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__num_cmd_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1704135985412544833ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_pending_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 656983022158003723ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__grp_ptr_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3477778409496314590ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__grp_num_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8583293185802112933ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__grp_rem_r = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1002744801917842916ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5529401373008185183ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__num_cmd_total = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9955813190323796291ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3426554819896826240ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10717247457761846510ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay, __VscopeHash, 14808070142912034914ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12089674966638953364ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17050215946965609264ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_lf = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4309578573340587917ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_consume = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4318461955747168847ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__need_second = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3951189327365521477ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_l0 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11156219390134986199ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2537650219445202400ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3692545189871807224ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_rle_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6393378785464047823ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18149541975079159281ull);
    VL_SCOPED_RAND_RESET_W(103, vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0], __VscopeHash, 16729311356485261701ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16753828691508054192ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13217011961768824874ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4018498051004023617ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 915943903555618221ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__stage_buf_r, __VscopeHash, 7306779952873477708ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__stage_busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17253940600877132642ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__emit_phase_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2151325274329697194ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT____Vcellinp__U_input_fifo__pop_req_n = 0;
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__count = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15446613991277037106ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem[0] = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13296556457657285937ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__mem[0]), 4);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3787151823967787318ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9212331697911289004ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12987941384314550640ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__pop_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 353881240609670840ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_row_q__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 941593362529329310ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18092800533293352639ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[0], __VscopeHash, 3923453448785204466ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__mem[0]), 8);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3272802330970205123ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3663254063699156866ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12722755949460502750ull);
    VL_SCOPED_RAND_RESET_W(135, vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__in_data_r, __VscopeHash, 12763816753096682153ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__in_valid_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4814464784309525252ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__buf_wr_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2398318089651714464ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__dest_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1535402714921775855ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__head_stalled = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11863844508205894175ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_try_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17110103249871186307ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_pulse_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16644542755791272044ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__inbuf_ready_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1439151856499835732ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_promotions = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9274236672889241530ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__skid_drain_cycles = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15459184890249461111ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__hol_stall_cycles = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1764670426428696924ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__push_drops = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10928677578322170031ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__peak_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 436906398761552359ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__full_cycles = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14418886429758691754ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__af_cycles = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16000712947196992627ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_hit_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7065022266208962997ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4026390422733734262ull);
    VL_SCOPED_RAND_RESET_W(135, vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem[0], __VscopeHash, 12923082757819121346ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__data_mem[0]), 32);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem[0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11032815104456792951ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem[0]), 32);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__valid = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17643849413861832849ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[0] = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17762198821256090600ull);
    VL_UNPACKED_FILL(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order.data(), sizeof(vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__order[0]), 32);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 17898038090655495812ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2905882892002662290ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_tag = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14913378208761323665ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_pos = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7901849300957791444ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_found = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1066279748218993393ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__free_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5978752229083966177ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__wr_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1871658265459093480ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_pos = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11544823260063017697ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_ent_ok = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12324545990376040568ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_pos = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2259265691835308914ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14182052812528431363ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8162657607506994040ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_sync_ds_row_toggle__DOT__data_sync_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14377183033409523390ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_sync_ds_row_toggle__DOT__data_sync_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2651011157225978685ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_sync_mask_en__DOT__data_sync_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15730858459124873630ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_sync_mask_en__DOT__data_sync_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 961465456184331039ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_fedge_ds_row_toggle__DOT__f_edge_pulse = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10234811640863139592ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_fedge_ds_row_toggle__DOT__in_sig_buf_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14093351720090716355ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_fedge_ds_row_toggle__DOT__in_sig_buf_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8366554922962742564ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_redge_ds_row_toggle__DOT__r_edge_pulse = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14297090249201835656ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_redge_ds_row_toggle__DOT__in_sig_buf_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5002132063665844188ull);
    vlSelf->tb_rl_interactive__DOT__u_top__DOT__u_redge_ds_row_toggle__DOT__in_sig_buf_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10371518573958704014ull);
    vlSelf->__Vdfg_Regularize_3221 = 0;
    vlSelf->__Vdfg_Regularize_3232 = 0;
    vlSelf->__Vdfg_Regularize_3233 = 0;
    vlSelf->__Vdfg_Regularize_3234 = 0;
    vlSelf->__Vdfg_Regularize_3235 = 0;
    vlSelf->__Vdfg_Regularize_3236 = 0;
    vlSelf->__Vdfg_Regularize_3237 = 0;
    vlSelf->__Vdfg_Regularize_3238 = 0;
    vlSelf->__Vdfg_Regularize_3239 = 0;
    vlSelf->__Vdfg_Regularize_3329 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__non_ex_toggle_r_39 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_51 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_52 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_62 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_63 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_73 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_74 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_84 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_85 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_95 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_96 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_106 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_107 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_117 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_118 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr_128 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count_129 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count_138 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__count_144 = 0;
    vlSelf->__Vdly__tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active_145 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_222);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_223 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_224 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_225);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_226 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_227 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_228);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_229 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_230 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_231);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_232 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_233 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_234);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_235 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_236 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_237);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_238 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_239 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_240);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_241 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_242 = 0;
    VL_ZERO_W(103, vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_243);
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_244 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem_245 = 0;
    vlSelf->__Vdly_Val__tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem_322 = 0;
    vlSelf->__Vdly_Dim0__tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem_323 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem_324 = 0;
    vlSelf->__Vdly_Set__tb_rl_interactive__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem_325 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rl_interactive__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_rl_interactive__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
}
