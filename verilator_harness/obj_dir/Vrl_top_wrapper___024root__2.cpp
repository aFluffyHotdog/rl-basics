// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrl_top_wrapper.h for the primary calling header

#include "Vrl_top_wrapper__pch.h"

extern const ::VlUnpacked<::CData/*3:0*/, 8> Vrl_top_wrapper__ConstPool__CONSARRAY_1;

void Vrl_top_wrapper___024root___nba_comb__TOP__0(Vrl_top_wrapper___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrl_top_wrapper___024root___nba_comb__TOP__0\n"); );
    Vrl_top_wrapper__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w = 0;
    ::CData/*0:0*/ rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w;
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_8774;
    __Vdfg_Regularize_8774 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_8775;
    __Vdfg_Regularize_8775 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_8778;
    __Vdfg_Regularize_8778 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_8779;
    __Vdfg_Regularize_8779 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_8821;
    __Vdfg_Regularize_8821 = 0;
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
    __Vdfg_Regularize_8779 = (0x0000001fU & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                                              << 1U) 
                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r) 
            | ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__need_second_w)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_disp__DOT__rle_cmd_valid))) 
           & (0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__row_we 
        = ((((((((((0x0000001fU & ((::IData)(0x0fU) 
                                   - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff))) 
                   >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                  & ((0x0000001fU & ((::IData)(0x0fU) 
                                     - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff))) 
                     < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w))) 
                 << 3U) | (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                            & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                               & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                  < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                           << 2U)) | ((((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                        & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                            >= (8U 
                                                & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                              < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                       << 1U) | ((0x0cU 
                                                  >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                 & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                                     >= 
                                                     (8U 
                                                      & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                    & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                                       < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))) 
              << 0x0000000cU) | ((((((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                         >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                        & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                    << 3U) | (((0x0aU 
                                                >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                                   >= 
                                                   (8U 
                                                    & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                  & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                                     < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                              << 2U)) 
                                  | ((((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                       & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                           >= (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                          & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                             < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                      << 1U) | ((8U 
                                                 >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                                    >= 
                                                    (8U 
                                                     & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                   & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                                      < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))) 
                                 << 8U)) | (((((((7U 
                                                  >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                 & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                                     >= 
                                                     (8U 
                                                      & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                    & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                                       < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                << 3U) 
                                               | (((6U 
                                                    >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                   & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                                       >= 
                                                       (8U 
                                                        & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                      & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                                         < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                  << 2U)) 
                                              | ((((5U 
                                                    >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                   & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                                       >= 
                                                       (8U 
                                                        & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                      & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                                         < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                  << 1U) 
                                                 | ((4U 
                                                     >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))) 
                                             << 4U) 
                                            | (((((3U 
                                                   >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                  & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                                      >= 
                                                      (8U 
                                                       & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                     & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                                        < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                 << 3U) 
                                                | (((2U 
                                                     >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 2U)) 
                                               | ((((1U 
                                                     >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 1U) 
                                                  | ((0U 
                                                      >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                                         >= 
                                                         (8U 
                                                          & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                        & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))))) 
           & (- (::IData)(((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r) 
                           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_disp__DOT__rle_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 1U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_cmd_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                    >> 6U)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid));
    __Vdfg_Regularize_8778 = (0x0000001fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                                             + (8U 
                                                & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__normal_bytes_w 
        = (((::QData)((::IData)(((((((((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                               >> (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(7U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(7U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(7U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                              << 1U)) 
                                       | (1U & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                >> 
                                                (0x0000000fU 
                                                 & (((0x0000001fU 
                                                      & ((::IData)(6U) 
                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                     >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                     [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                     ? 
                                                    (((::IData)(6U) 
                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                     - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                 [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                     : 
                                                    ((::IData)(6U) 
                                                     + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))))) 
                                      << 6U) | (((2U 
                                                  & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                      >> 
                                                      (0x0000000fU 
                                                       & (((0x0000001fU 
                                                            & ((::IData)(5U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                           >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                           [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                           ? 
                                                          (((::IData)(5U) 
                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                           - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                           : 
                                                          ((::IData)(5U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                       >> 
                                                       (0x0000000fU 
                                                        & (((0x0000001fU 
                                                             & ((::IData)(4U) 
                                                                + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                            >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                            ? 
                                                           (((::IData)(4U) 
                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                            - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                            : 
                                                           ((::IData)(4U) 
                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))))) 
                                                << 4U)) 
                                    | ((((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                 >> 
                                                 (0x0000000fU 
                                                  & (((0x0000001fU 
                                                       & ((::IData)(3U) 
                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                      ? 
                                                     (((::IData)(3U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                  [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                      : 
                                                     ((::IData)(3U) 
                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                                << 1U)) 
                                         | (1U & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                  >> 
                                                  (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(2U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(2U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(2U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))))) 
                                        << 2U) | ((2U 
                                                   & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                       >> 
                                                       (0x0000000fU 
                                                        & (((0x0000001fU 
                                                             & ((::IData)(1U) 
                                                                + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                            >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                            ? 
                                                           (((::IData)(1U) 
                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                            - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                            : 
                                                           ((::IData)(1U) 
                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                                      << 1U)) 
                                                  | (1U 
                                                     & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                        >> 
                                                        (0x0000000fU 
                                                         & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w) 
                                                             >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                             [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                             ? 
                                                            ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w) 
                                                             - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                             : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)))))))) 
                                   << 0x00000018U) 
                                  | ((((((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                 >> 
                                                 (0x0000000fU 
                                                  & (((0x0000001fU 
                                                       & ((::IData)(7U) 
                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                      ? 
                                                     (((::IData)(7U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                  [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                      : 
                                                     ((::IData)(7U) 
                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                << 1U)) 
                                         | (1U & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                  >> 
                                                  (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(6U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(6U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(6U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))))) 
                                        << 6U) | ((
                                                   (2U 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                        >> 
                                                        (0x0000000fU 
                                                         & (((0x0000001fU 
                                                              & ((::IData)(5U) 
                                                                 + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                             >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                             [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                             ? 
                                                            (((::IData)(5U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                             - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                             : 
                                                            ((::IData)(5U) 
                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                       << 1U)) 
                                                   | (1U 
                                                      & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                         >> 
                                                         (0x0000000fU 
                                                          & (((0x0000001fU 
                                                               & ((::IData)(4U) 
                                                                  + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                              >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                              [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                              ? 
                                                             (((::IData)(4U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                              - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                          [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                              : 
                                                             ((::IData)(4U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))))) 
                                                  << 4U)) 
                                      | ((((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                   >> 
                                                   (0x0000000fU 
                                                    & (((0x0000001fU 
                                                         & ((::IData)(3U) 
                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                        ? 
                                                       (((::IData)(3U) 
                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                        : 
                                                       ((::IData)(3U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                  << 1U)) 
                                           | (1U & 
                                              ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                               >> (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(2U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(2U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(2U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))))) 
                                          << 2U) | 
                                         ((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                  >> 
                                                  (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(1U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(1U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(1U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                 << 1U)) 
                                          | (1U & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                   >> 
                                                   (0x0000000fU 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w) 
                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                        ? 
                                                       ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w) 
                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                        : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)))))))) 
                                     << 0x00000010U)) 
                                 | (((((((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                 >> 
                                                 (0x0000000fU 
                                                  & (((0x0000001fU 
                                                       & ((::IData)(7U) 
                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                      ? 
                                                     (((::IData)(7U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                  [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                      : 
                                                     ((::IData)(7U) 
                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                << 1U)) 
                                         | (1U & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                  >> 
                                                  (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(6U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(6U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(6U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))))) 
                                        << 6U) | ((
                                                   (2U 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                        >> 
                                                        (0x0000000fU 
                                                         & (((0x0000001fU 
                                                              & ((::IData)(5U) 
                                                                 + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                             >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                             [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                             ? 
                                                            (((::IData)(5U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                             - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                             : 
                                                            ((::IData)(5U) 
                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                       << 1U)) 
                                                   | (1U 
                                                      & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                         >> 
                                                         (0x0000000fU 
                                                          & (((0x0000001fU 
                                                               & ((::IData)(4U) 
                                                                  + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                              >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                              [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                              ? 
                                                             (((::IData)(4U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                              - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                          [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                              : 
                                                             ((::IData)(4U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))))) 
                                                  << 4U)) 
                                      | ((((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                   >> 
                                                   (0x0000000fU 
                                                    & (((0x0000001fU 
                                                         & ((::IData)(3U) 
                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                        ? 
                                                       (((::IData)(3U) 
                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                        : 
                                                       ((::IData)(3U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                  << 1U)) 
                                           | (1U & 
                                              ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                               >> (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(2U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(2U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(2U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))))) 
                                          << 2U) | 
                                         ((2U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                  >> 
                                                  (0x0000000fU 
                                                   & (((0x0000001fU 
                                                        & ((::IData)(1U) 
                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                       ? 
                                                      (((::IData)(1U) 
                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                       : 
                                                      ((::IData)(1U) 
                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                 << 1U)) 
                                          | (1U & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                   >> 
                                                   (0x0000000fU 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w) 
                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                        ? 
                                                       ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w) 
                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                        : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)))))))) 
                                     << 8U) | (((((2U 
                                                   & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                       >> 
                                                       (0x0000000fU 
                                                        & (((0x0000001fU 
                                                             & ((::IData)(7U) 
                                                                + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                            >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                            ? 
                                                           (((::IData)(7U) 
                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                            - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                            : 
                                                           ((::IData)(7U) 
                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                      << 1U)) 
                                                  | (1U 
                                                     & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                        >> 
                                                        (0x0000000fU 
                                                         & (((0x0000001fU 
                                                              & ((::IData)(6U) 
                                                                 + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                             >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                             [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                             ? 
                                                            (((::IData)(6U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                             - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                             : 
                                                            ((::IData)(6U) 
                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))))) 
                                                 << 6U) 
                                                | (((2U 
                                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                         >> 
                                                         (0x0000000fU 
                                                          & (((0x0000001fU 
                                                               & ((::IData)(5U) 
                                                                  + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                              >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                              [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                              ? 
                                                             (((::IData)(5U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                              - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                          [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                              : 
                                                             ((::IData)(5U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                          >> 
                                                          (0x0000000fU 
                                                           & (((0x0000001fU 
                                                                & ((::IData)(4U) 
                                                                   + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                               >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                               [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                               ? 
                                                              (((::IData)(4U) 
                                                                + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                               - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                           [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                               : 
                                                              ((::IData)(4U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))))) 
                                                   << 4U)) 
                                               | ((((2U 
                                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                         >> 
                                                         (0x0000000fU 
                                                          & (((0x0000001fU 
                                                               & ((::IData)(3U) 
                                                                  + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                              >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                              [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                              ? 
                                                             (((::IData)(3U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                              - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                          [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                              : 
                                                             ((::IData)(3U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                          >> 
                                                          (0x0000000fU 
                                                           & (((0x0000001fU 
                                                                & ((::IData)(2U) 
                                                                   + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                               >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                               [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                               ? 
                                                              (((::IData)(2U) 
                                                                + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                               - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                           [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                               : 
                                                              ((::IData)(2U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))))) 
                                                   << 2U) 
                                                  | ((2U 
                                                      & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                          >> 
                                                          (0x0000000fU 
                                                           & (((0x0000001fU 
                                                                & ((::IData)(1U) 
                                                                   + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                               >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                               [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                               ? 
                                                              (((::IData)(1U) 
                                                                + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                               - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                           [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                               : 
                                                              ((::IData)(1U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                         << 1U)) 
                                                     | (1U 
                                                        & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                           >> 
                                                           (0x0000000fU 
                                                            & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w) 
                                                                >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                ? 
                                                               ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w) 
                                                                - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)))))))))))) 
            << 0x00000020U) | (::QData)((::IData)((
                                                   (((((((2U 
                                                          & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                              >> 
                                                              (0x0000000fU 
                                                               & (((0x0000001fU 
                                                                    & ((::IData)(7U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                   >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                   [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                   ? 
                                                                  (((::IData)(7U) 
                                                                    + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                   - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                               [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                   : 
                                                                  ((::IData)(7U) 
                                                                   + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                             << 1U)) 
                                                         | (1U 
                                                            & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                               >> 
                                                               (0x0000000fU 
                                                                & (((0x0000001fU 
                                                                     & ((::IData)(6U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                    >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                    ? 
                                                                   (((::IData)(6U) 
                                                                     + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                    - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                    : 
                                                                   ((::IData)(6U) 
                                                                    + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))))) 
                                                        << 6U) 
                                                       | (((2U 
                                                            & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                >> 
                                                                (0x0000000fU 
                                                                 & (((0x0000001fU 
                                                                      & ((::IData)(5U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                     >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                     [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                     ? 
                                                                    (((::IData)(5U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                     - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                     : 
                                                                    ((::IData)(5U) 
                                                                     + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                 >> 
                                                                 (0x0000000fU 
                                                                  & (((0x0000001fU 
                                                                       & ((::IData)(4U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                      ? 
                                                                     (((::IData)(4U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                      : 
                                                                     ((::IData)(4U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))))) 
                                                          << 4U)) 
                                                      | ((((2U 
                                                            & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                >> 
                                                                (0x0000000fU 
                                                                 & (((0x0000001fU 
                                                                      & ((::IData)(3U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                     >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                     [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                     ? 
                                                                    (((::IData)(3U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                     - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                     : 
                                                                    ((::IData)(3U) 
                                                                     + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                 >> 
                                                                 (0x0000000fU 
                                                                  & (((0x0000001fU 
                                                                       & ((::IData)(2U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                      ? 
                                                                     (((::IData)(2U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                      : 
                                                                     ((::IData)(2U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))))) 
                                                          << 2U) 
                                                         | ((2U 
                                                             & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                 >> 
                                                                 (0x0000000fU 
                                                                  & (((0x0000001fU 
                                                                       & ((::IData)(1U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                      ? 
                                                                     (((::IData)(1U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                      : 
                                                                     ((::IData)(1U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                                << 1U)) 
                                                            | (1U 
                                                               & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                  >> 
                                                                  (0x0000000fU 
                                                                   & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w) 
                                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                       ? 
                                                                      ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w) 
                                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                       : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)))))))) 
                                                     << 0x00000018U) 
                                                    | ((((((2U 
                                                            & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                >> 
                                                                (0x0000000fU 
                                                                 & (((0x0000001fU 
                                                                      & ((::IData)(7U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                     >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                     [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                     ? 
                                                                    (((::IData)(7U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                     - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                     : 
                                                                    ((::IData)(7U) 
                                                                     + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                 >> 
                                                                 (0x0000000fU 
                                                                  & (((0x0000001fU 
                                                                       & ((::IData)(6U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                      ? 
                                                                     (((::IData)(6U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                      : 
                                                                     ((::IData)(6U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))))) 
                                                          << 6U) 
                                                         | (((2U 
                                                              & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                  >> 
                                                                  (0x0000000fU 
                                                                   & (((0x0000001fU 
                                                                        & ((::IData)(5U) 
                                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                       ? 
                                                                      (((::IData)(5U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                       : 
                                                                      ((::IData)(5U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                                 << 1U)) 
                                                             | (1U 
                                                                & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(4U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(4U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(4U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))))) 
                                                            << 4U)) 
                                                        | ((((2U 
                                                              & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                  >> 
                                                                  (0x0000000fU 
                                                                   & (((0x0000001fU 
                                                                        & ((::IData)(3U) 
                                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                       ? 
                                                                      (((::IData)(3U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                       : 
                                                                      ((::IData)(3U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                                 << 1U)) 
                                                             | (1U 
                                                                & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(2U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(2U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(2U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))))) 
                                                            << 2U) 
                                                           | ((2U 
                                                               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(1U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(1U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(1U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                                  << 1U)) 
                                                              | (1U 
                                                                 & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                    >> 
                                                                    (0x0000000fU 
                                                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w) 
                                                                         >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                         ? 
                                                                        ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w) 
                                                                         - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                         : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)))))))) 
                                                       << 0x00000010U)) 
                                                   | (((((((2U 
                                                            & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                >> 
                                                                (0x0000000fU 
                                                                 & (((0x0000001fU 
                                                                      & ((::IData)(7U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                     >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                     [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                     ? 
                                                                    (((::IData)(7U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                     - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                     : 
                                                                    ((::IData)(7U) 
                                                                     + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                 >> 
                                                                 (0x0000000fU 
                                                                  & (((0x0000001fU 
                                                                       & ((::IData)(6U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                      ? 
                                                                     (((::IData)(6U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                      : 
                                                                     ((::IData)(6U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))))) 
                                                          << 6U) 
                                                         | (((2U 
                                                              & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                  >> 
                                                                  (0x0000000fU 
                                                                   & (((0x0000001fU 
                                                                        & ((::IData)(5U) 
                                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                       ? 
                                                                      (((::IData)(5U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                       : 
                                                                      ((::IData)(5U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                                 << 1U)) 
                                                             | (1U 
                                                                & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(4U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(4U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(4U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))))) 
                                                            << 4U)) 
                                                        | ((((2U 
                                                              & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                  >> 
                                                                  (0x0000000fU 
                                                                   & (((0x0000001fU 
                                                                        & ((::IData)(3U) 
                                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                       ? 
                                                                      (((::IData)(3U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                       : 
                                                                      ((::IData)(3U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                                 << 1U)) 
                                                             | (1U 
                                                                & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(2U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(2U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(2U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))))) 
                                                            << 2U) 
                                                           | ((2U 
                                                               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(1U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(1U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(1U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                                  << 1U)) 
                                                              | (1U 
                                                                 & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                    >> 
                                                                    (0x0000000fU 
                                                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w) 
                                                                         >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                         ? 
                                                                        ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w) 
                                                                         - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                         : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)))))))) 
                                                       << 8U) 
                                                      | (((((2U 
                                                             & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                 >> 
                                                                 (0x0000000fU 
                                                                  & (((0x0000001fU 
                                                                       & ((::IData)(7U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                      >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                      [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                      ? 
                                                                     (((::IData)(7U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                      - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                      : 
                                                                     ((::IData)(7U) 
                                                                      + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                << 1U)) 
                                                            | (1U 
                                                               & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                  >> 
                                                                  (0x0000000fU 
                                                                   & (((0x0000001fU 
                                                                        & ((::IData)(6U) 
                                                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                       >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                       [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                       ? 
                                                                      (((::IData)(6U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                       - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                       : 
                                                                      ((::IData)(6U) 
                                                                       + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))))) 
                                                           << 6U) 
                                                          | (((2U 
                                                               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(5U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(5U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(5U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                  << 1U)) 
                                                              | (1U 
                                                                 & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                    >> 
                                                                    (0x0000000fU 
                                                                     & (((0x0000001fU 
                                                                          & ((::IData)(4U) 
                                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                         >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                         ? 
                                                                        (((::IData)(4U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                         - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                         : 
                                                                        ((::IData)(4U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))))) 
                                                             << 4U)) 
                                                         | ((((2U 
                                                               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                   >> 
                                                                   (0x0000000fU 
                                                                    & (((0x0000001fU 
                                                                         & ((::IData)(3U) 
                                                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                        >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                        ? 
                                                                       (((::IData)(3U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                        - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                        : 
                                                                       ((::IData)(3U) 
                                                                        + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                  << 1U)) 
                                                              | (1U 
                                                                 & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                    >> 
                                                                    (0x0000000fU 
                                                                     & (((0x0000001fU 
                                                                          & ((::IData)(2U) 
                                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                         >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                         ? 
                                                                        (((::IData)(2U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                         - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                         : 
                                                                        ((::IData)(2U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))))) 
                                                             << 2U) 
                                                            | ((2U 
                                                                & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                    >> 
                                                                    (0x0000000fU 
                                                                     & (((0x0000001fU 
                                                                          & ((::IData)(1U) 
                                                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                         >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                         [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                         ? 
                                                                        (((::IData)(1U) 
                                                                          + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                         - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                         : 
                                                                        ((::IData)(1U) 
                                                                         + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                   << 1U)) 
                                                               | (1U 
                                                                  & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__pattern_eff) 
                                                                     >> 
                                                                     (0x0000000fU 
                                                                      & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w) 
                                                                          >= Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                          [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff])
                                                                          ? 
                                                                         ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w) 
                                                                          - (::IData)(Vrl_top_wrapper__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__period_cls_eff]))
                                                                          : (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)))))))))))));
    __Vdfg_Regularize_8775 = (0x0000001fU & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                                              << 1U) 
                                             + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r) 
            | ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__need_second_w)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_disp__DOT__rle_cmd_valid))) 
           & (0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__row_we 
        = ((((((((((0x0000001fU & ((::IData)(0x0fU) 
                                   - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff))) 
                   >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                  & ((0x0000001fU & ((::IData)(0x0fU) 
                                     - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff))) 
                     < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w))) 
                 << 3U) | (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                            & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                               & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                  < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                           << 2U)) | ((((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                        & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                            >= (8U 
                                                & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                              < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                       << 1U) | ((0x0cU 
                                                  >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                 & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                                     >= 
                                                     (8U 
                                                      & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                    & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                                       < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))) 
              << 0x0000000cU) | ((((((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                         >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                        & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                    << 3U) | (((0x0aU 
                                                >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                                   >= 
                                                   (8U 
                                                    & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                  & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                                     < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                              << 2U)) 
                                  | ((((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                       & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                           >= (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                          & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                             < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                      << 1U) | ((8U 
                                                 >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                                    >= 
                                                    (8U 
                                                     & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                   & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                                      < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))) 
                                 << 8U)) | (((((((7U 
                                                  >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                 & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                                     >= 
                                                     (8U 
                                                      & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                    & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                                       < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                << 3U) 
                                               | (((6U 
                                                    >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                   & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                                       >= 
                                                       (8U 
                                                        & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                      & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                                         < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                  << 2U)) 
                                              | ((((5U 
                                                    >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                   & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                                       >= 
                                                       (8U 
                                                        & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                      & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                                         < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                  << 1U) 
                                                 | ((4U 
                                                     >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))) 
                                             << 4U) 
                                            | (((((3U 
                                                   >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                  & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                                      >= 
                                                      (8U 
                                                       & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                     & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                                        < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                 << 3U) 
                                                | (((2U 
                                                     >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 2U)) 
                                               | ((((1U 
                                                     >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 1U) 
                                                  | ((0U 
                                                      >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__start_byte_eff)) 
                                                     & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                                         >= 
                                                         (8U 
                                                          & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r))))) 
                                                        & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__cyc_end_offs_w)))))))) 
           & (- (::IData)(((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__busy_r) 
                           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_disp__DOT__rle_cmd_valid)))));
    vlSelfRef.__VprimaryPorts.cmd_pop = ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req) 
                                             << 3U) 
                                            | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req) 
                                               << 2U)) 
                                           | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req) 
                                               << 1U) 
                                              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req))) 
                                          << 4U) | 
                                         ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req) 
                                            << 3U) 
                                           | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req) 
                                              << 2U)) 
                                          | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req) 
                                              << 1U) 
                                             | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_cmd_fifo__DOT__pop_req)) 
           & ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                  ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_cmd_beat_b)
                  : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                     & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                        >> 6U)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid));
    __Vdfg_Regularize_8774 = (0x0000001fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                                             + (8U 
                                                & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__head_stalled 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_8963));
    __Vdfg_Regularize_8821 = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)) 
                              & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__rd_fire));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 7U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                    >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(vlSelfRef.__Vdfg_Regularize_8802))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8802)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 6U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                    >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(vlSelfRef.__Vdfg_Regularize_8798))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8798)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 5U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                    >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(vlSelfRef.__Vdfg_Regularize_8794))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8794)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 4U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                    >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(vlSelfRef.__Vdfg_Regularize_8790))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8790)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 3U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                    >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(vlSelfRef.__Vdfg_Regularize_8786))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8786)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 2U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                    >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(vlSelfRef.__Vdfg_Regularize_8782))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(vlSelfRef.__Vdfg_Regularize_8782)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r) 
                  >> 1U)) & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                              ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                              : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                 & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                    [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                    >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(__Vdfg_Regularize_8778))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8778)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__do_push 
        = (((0x10U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__count)) 
            | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_rle_fifo__DOT__pop_req)) 
           & ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_sub_r)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_bus_mode_r)
                  ? (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__is_rle_beat_b)
                  : ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                     & (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                        [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                        >> 0x00000010U)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n 
        = (7U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_bytes_this_w) 
                  >> 1U) & (- (::IData)((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w)))));
    rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_bytes_w)) 
              & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r) 
                 | ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff)) 
                    & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(__Vdfg_Regularize_8774))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_8774)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__skid_pulse_w 
        = ((~ (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__skid_try_r)) 
                && (1U & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__arb_tail_busy) 
                          >> (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__skid_try_r)))) 
               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__skid_try_r) 
                  == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
                  [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__head_stalled));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bypass_push 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__reg_disable_bypass_r)) 
           & (((8U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
                [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
               & (::IData)(__Vdfg_Regularize_8821)) 
              | (::IData)(((0x48U == (0x78U & vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__in_data_r[4U])) 
                           & (::IData)(vlSelfRef.__Vdfg_Regularize_8822)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((7U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((6U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((5U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((4U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((3U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((2U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((1U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0 
        = ((0U == vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__tag_mem
            [vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__sel_slot]) 
           & (::IData)(__Vdfg_Regularize_8821));
    vlSelfRef.__Vdfg_Regularize_9035 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9037 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9040 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9042 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8803)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__Vdfg_Regularize_9026 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9028 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9031 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9033 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8799)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__Vdfg_Regularize_9017 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9019 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9022 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9024 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8795)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__Vdfg_Regularize_9008 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9010 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9013 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9015 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8791)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__Vdfg_Regularize_8999 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9001 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9004 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_9006 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8787)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__Vdfg_Regularize_8990 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8992 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8995 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8997 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(vlSelfRef.__Vdfg_Regularize_8783)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__Vdfg_Regularize_8981 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8983 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8986 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8988 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(__Vdfg_Regularize_8779)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8779)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__Vdfg_Regularize_8972 = ((4U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8974 = ((3U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8977 = ((2U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_8979 = ((1U > (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(__Vdfg_Regularize_8775)) 
                                 & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_8775)) 
                                  & (::IData)(rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_hit_o 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__skid_pulse_w) 
           & ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__skid_active)) 
              & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_arb__DOT__U_inbuf__DOT__find_hit)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__do_push 
        = (((8U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count)) 
            | (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_bypass__DOT____Vcellinp__U_input_fifo__pop_req_n))) 
           & ((8U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__u_bypass__DOT__U_input_fifo__DOT__count)) 
              & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bypass_push)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_busy_r) 
            & ((2U < ((::IData)(8U) - (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count))) 
               & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_pending_r)))) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__slot_ptr_r) 
           & (- (::IData)((1U & (~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0))))));
    if (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_c0) {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__bus_payload[3U];
    } else {
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[0U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[0U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[1U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[1U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[2U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[2U];
        vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay[3U] 
            = vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__stage_buf_r[3U];
    }
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9035)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9037)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9040)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9042)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9026)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9028)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9031)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9033)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9017)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9019)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9022)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9024)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9008)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9010)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9013)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9015)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8999)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9001)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9004)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_9006)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8990)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8992)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8995)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8997)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8981)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8983)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8986)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8988)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__push_req)) 
                    | ((0x0cU == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank4__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8972)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__push_req)) 
                    | ((0x12U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank3__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8974)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank2__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8977)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__do_push 
        = (1U & (~ ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__push_req)) 
                    | ((0x18U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__U_lit_bank1__DOT__count)) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_8979)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__row_we 
        = (((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                          << 2U)) | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                      << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
             << 0x0000000cU) | (((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                   << 3U) | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                             << 2U)) 
                                 | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                     << 1U) | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                << 8U)) | ((((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                  << 1U) 
                                                 | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_1 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_1))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_1) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_1)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_1 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_1))));
    __VExpandSel_Lsb_2 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_2))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_2) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_2)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_2 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_2))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_3 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_3))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_3) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_3)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_3 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_3))));
    __VExpandSel_Lsb_4 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_4))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_4) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_4)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_4 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_4))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_5 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_5))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_5) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_5)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_5 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_5))));
    __VExpandSel_Lsb_6 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_6))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_6) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_6)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_6 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_6))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_7 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_7))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_7) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_7)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_7 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_7))));
    __VExpandSel_Lsb_8 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_8))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_8) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_8)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_8 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_8))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_9 = (0x00000070U & ((((::IData)(1U) 
                                           + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                          | (- (::IData)(
                                                         (7U 
                                                          < 
                                                          (0x0000000fU 
                                                           & ((::IData)(1U) 
                                                              + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                         << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_9))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_9) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_9)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_9 >> 5U)] 
                             >> (0x0000001fU & __VExpandSel_Lsb_9))));
    __VExpandSel_Lsb_10 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_10))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_10) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_10)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_10 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_10))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_11 = (0x00000070U & ((((::IData)(1U) 
                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < 
                                                           (0x0000000fU 
                                                            & ((::IData)(1U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                          << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_11))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_11) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_11)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_11 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_11))));
    __VExpandSel_Lsb_12 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_12))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_12) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_12)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_12 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_12))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_13 = (0x00000070U & ((((::IData)(1U) 
                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < 
                                                           (0x0000000fU 
                                                            & ((::IData)(1U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                          << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_13))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_13) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_13)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_13 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_13))));
    __VExpandSel_Lsb_14 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_14))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_14) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_14)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_14 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_14))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_cmd_valid 
        = ((~ (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_pending_r)) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req 
        = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__round2_fire) 
           | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk));
    __VExpandSel_Lsb_15 = (0x00000070U & ((((::IData)(1U) 
                                            + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr)) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < 
                                                           (0x0000000fU 
                                                            & ((::IData)(1U) 
                                                               + (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr))))))) 
                                          << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_l0 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_15))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_15) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_15)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_15 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_15))));
    __VExpandSel_Lsb_16 = (0x00000070U & (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr) 
                                           | (- (::IData)(
                                                          (7U 
                                                           < (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_ptr))))) 
                                          << 4U));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd 
        = (0x0000ffffU & (((0U == (0x0000001fU & __VExpandSel_Lsb_16))
                            ? 0U : (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                                    [(((::IData)(0x0000000fU) 
                                       + __VExpandSel_Lsb_16) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & __VExpandSel_Lsb_16)))) 
                          | (vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_pay
                             [(__VExpandSel_Lsb_16 
                               >> 5U)] >> (0x0000001fU 
                                           & __VExpandSel_Lsb_16))));
    vlSelfRef.__Vdfg_Regularize_8804 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.__Vdfg_Regularize_8800 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.__Vdfg_Regularize_8796 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.__Vdfg_Regularize_8792 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.__Vdfg_Regularize_8788 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.__Vdfg_Regularize_8784 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.__Vdfg_Regularize_8780 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.__Vdfg_Regularize_8776 = ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__DOT__u_rle__DOT__row_we));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__do_push 
        = ((~ ((8U == (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__count)) 
               & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w))) 
           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__push_req));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_consume 
        = ((0x00008000U & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd))
            ? 1U : (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                   >> 0x0000000bU)));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__need_second 
        = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
               >> 0x0000000fU)) & (4U < (0x0000000fU 
                                         & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000bU))));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_rle_push 
        = (((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
            >> 0x0000000fU) & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__comb_cmd_valid));
    vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_lf 
        = (0x0000000fU & (((4U < (0x0000000fU & ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                 >> 0x0000000bU)))
                            ? 4U : ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                    >> 0x0000000bU)) 
                          & (- (::IData)((1U & (~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                                   >> 0x0000000fU)))))));
    vlSelfRef.__Vdfg_Regularize_8854 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_8853 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_8852 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_8851 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_8850 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_8849 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_8848 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__lcpk)));
    vlSelfRef.__Vdfg_Regularize_8847 = ((~ ((::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_cmd) 
                                            >> 0x0000000fU)) 
                                        & ((0U != (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk_lf)) 
                                           & (::IData)(vlSelfRef.rl_top_wrapper__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__lcpk)));
}

void Vrl_top_wrapper___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrl_top_wrapper___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vrl_top_wrapper___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrl_top_wrapper___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vrl_top_wrapper___024root___eval_debug_assertions(Vrl_top_wrapper___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrl_top_wrapper___024root___eval_debug_assertions\n"); );
    Vrl_top_wrapper__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.clk 
                      & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.rst_n 
                      & 0xfeU)))) {
        Verilated::overWidthError("rst_n");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.in_data[4U] 
                      & 0xffffff80U)))) {
        Verilated::overWidthError("in_data");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.in_valid 
                      & 0xfeU)))) {
        Verilated::overWidthError("in_valid");
    }
}
#endif  // VL_DEBUG
