// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rl_interactive.h for the primary calling header

#include "Vtb_rl_interactive__pch.h"

extern const ::VlUnpacked<::QData/*63:0*/, 8> Vtb_rl_interactive__ConstPool__CONSARRAY_2;
extern const ::VlUnpacked<::CData/*3:0*/, 8> Vtb_rl_interactive__ConstPool__CONSARRAY_1;

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__0\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*4:0*/ __PVT__u_rle__DOT__total_bytes_w;
    __PVT__u_rle__DOT__total_bytes_w = 0;
    ::CData/*4:0*/ __PVT__u_rle__DOT__cyc_end_offs_w;
    __PVT__u_rle__DOT__cyc_end_offs_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w;
    __PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w = 0;
    ::CData/*3:0*/ __PVT__u_lc__DOT__copy_len_eff;
    __PVT__u_lc__DOT__copy_len_eff = 0;
    ::CData/*1:0*/ __PVT__u_lc__DOT__buf_sel_eff;
    __PVT__u_lc__DOT__buf_sel_eff = 0;
    ::CData/*0:0*/ __PVT__u_lc__DOT__emitting_w;
    __PVT__u_lc__DOT__emitting_w = 0;
    ::CData/*4:0*/ __PVT__u_lc__DOT__copy_bytes_w;
    __PVT__u_lc__DOT__copy_bytes_w = 0;
    ::CData/*4:0*/ __PVT__u_lc__DOT__lit_bytes_this_w;
    __PVT__u_lc__DOT__lit_bytes_this_w = 0;
    ::CData/*0:0*/ __PVT__u_lc__DOT__copy_active_w;
    __PVT__u_lc__DOT__copy_active_w = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_3215;
    __Vdfg_Regularize_3215 = 0;
    ::CData/*4:0*/ __Vdfg_Regularize_3216;
    __Vdfg_Regularize_3216 = 0;
    ::CData/*0:0*/ __Vdfg_Regularize_3324;
    __Vdfg_Regularize_3324 = 0;
    // Body
    vlSelfRef.__PVT__disp_repeat_ready_w = (0U == (::IData)(vlSelfRef.__PVT__repeat_cnt_r));
    vlSelfRef.__PVT__row_clear_w = ((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
                                    & (::IData)(vlSelfRef.__PVT__state_r));
    if ((0U != (::IData)(vlSelfRef.__PVT__repeat_cnt_r))) {
        vlSelfRef.__PVT__hist_advance_data_w[0U] = vlSelfRef.__PVT__last_row_r[0U];
        vlSelfRef.__PVT__hist_advance_data_w[1U] = vlSelfRef.__PVT__last_row_r[1U];
        vlSelfRef.__PVT__hist_advance_data_w[2U] = vlSelfRef.__PVT__last_row_r[2U];
        vlSelfRef.__PVT__hist_advance_data_w[3U] = vlSelfRef.__PVT__last_row_r[3U];
    } else {
        vlSelfRef.__PVT__hist_advance_data_w[0U] = vlSelfRef.__PVT__row_buf_r[0U];
        vlSelfRef.__PVT__hist_advance_data_w[1U] = vlSelfRef.__PVT__row_buf_r[1U];
        vlSelfRef.__PVT__hist_advance_data_w[2U] = vlSelfRef.__PVT__row_buf_r[2U];
        vlSelfRef.__PVT__hist_advance_data_w[3U] = vlSelfRef.__PVT__row_buf_r[3U];
    }
    vlSelfRef.__Vdfg_Regularize_3223 = (0x0000000fU 
                                        & (vlSelfRef.__PVT__U_cmd_fifo__DOT__mem
                                           [vlSelfRef.__PVT__U_cmd_fifo__DOT__rd_ptr] 
                                           >> 1U));
    vlSelfRef.__PVT__lit_data_flat_w = (((::QData)((::IData)(
                                                             ((((0x0bU 
                                                                 >= (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__rd_ptr))
                                                                 ? vlSelfRef.__PVT__U_lit_bank4__DOT__mem
                                                                [vlSelfRef.__PVT__U_lit_bank4__DOT__rd_ptr]
                                                                 : 0U) 
                                                               << 0x00000010U) 
                                                              | ((0x11U 
                                                                  >= (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__rd_ptr))
                                                                  ? vlSelfRef.__PVT__U_lit_bank3__DOT__mem
                                                                 [vlSelfRef.__PVT__U_lit_bank3__DOT__rd_ptr]
                                                                  : 0U)))) 
                                         << 0x00000020U) 
                                        | (::QData)((::IData)(
                                                              ((((0x17U 
                                                                  >= (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__rd_ptr))
                                                                  ? vlSelfRef.__PVT__U_lit_bank2__DOT__mem
                                                                 [vlSelfRef.__PVT__U_lit_bank2__DOT__rd_ptr]
                                                                  : 0U) 
                                                                << 0x00000010U) 
                                                               | ((0x17U 
                                                                   >= (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__rd_ptr))
                                                                   ? vlSelfRef.__PVT__U_lit_bank1__DOT__mem
                                                                  [vlSelfRef.__PVT__U_lit_bank1__DOT__rd_ptr]
                                                                   : 0U)))));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req 
        = ((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & ((::IData)(vlSelfRef.__PVT__state_r) | 
              (0U != (::IData)(vlSelfRef.__PVT__repeat_cnt_r))));
    vlSelfRef.__Vdfg_Regularize_3316 = (3U & (vlSelfRef.__PVT__U_cmd_fifo__DOT__mem
                                              [vlSelfRef.__PVT__U_cmd_fifo__DOT__rd_ptr] 
                                              >> 5U));
    vlSelfRef.__Vdfg_Regularize_3338 = ((0x10U != (::IData)(vlSelfRef.__PVT__u_disp__DOT__row_ptr_r)) 
                                        & (0U != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_3317 = (7U & (vlSelfRef.__PVT__U_cmd_fifo__DOT__mem
                                              [vlSelfRef.__PVT__U_cmd_fifo__DOT__rd_ptr] 
                                              >> 8U));
    if (vlSelfRef.__PVT__u_rle__DOT__busy_r) {
        vlSelfRef.__PVT__u_rle__DOT__pattern_eff = vlSelfRef.__PVT__u_rle__DOT__pattern_lat;
        vlSelfRef.__PVT__u_rle__DOT__start_byte_eff 
            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_lat));
        vlSelfRef.__PVT__u_rle__DOT__period_cls_eff 
            = vlSelfRef.__PVT__u_rle__DOT__period_cls_lat;
    } else {
        vlSelfRef.__PVT__u_rle__DOT__pattern_eff = vlSelfRef.__PVT__U_rle_fifo__DOT__mem
            [vlSelfRef.__PVT__U_rle_fifo__DOT__rd_ptr];
        vlSelfRef.__PVT__u_rle__DOT__start_byte_eff 
            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_disp__DOT__row_ptr_r));
        vlSelfRef.__PVT__u_rle__DOT__period_cls_eff 
            = vlSelfRef.__Vdfg_Regularize_3317;
    }
    __Vdfg_Regularize_3324 = ((0x10U != (::IData)(vlSelfRef.__PVT__u_disp__DOT__row_ptr_r)) 
                              & (0U == (::IData)(vlSelfRef.__PVT__repeat_cnt_r)));
    vlSelfRef.__Vdfg_Regularize_3219 = (0x0000000fU 
                                        & (vlSelfRef.__PVT__U_cmd_fifo__DOT__mem
                                           [vlSelfRef.__PVT__U_cmd_fifo__DOT__rd_ptr] 
                                           >> 7U));
    vlSelfRef.__Vdfg_Regularize_3222 = (1U & (vlSelfRef.__PVT__U_cmd_fifo__DOT__mem
                                              [vlSelfRef.__PVT__U_cmd_fifo__DOT__rd_ptr] 
                                              >> 0x0000000fU));
    vlSelfRef.__Vdfg_Regularize_3218 = (0x0000000fU 
                                        & (vlSelfRef.__PVT__U_cmd_fifo__DOT__mem
                                           [vlSelfRef.__PVT__U_cmd_fifo__DOT__rd_ptr] 
                                           >> 0x0000000bU));
    if (vlSelfRef.__PVT__u_lc__DOT__busy_r) {
        vlSelfRef.__PVT__u_lc__DOT__start_byte_eff 
            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_lat));
        vlSelfRef.__Vdfg_Regularize_3214 = vlSelfRef.__PVT__u_lc__DOT__offset_lat;
        __PVT__u_lc__DOT__buf_sel_eff = vlSelfRef.__PVT__u_lc__DOT__buf_sel_lat;
        __PVT__u_lc__DOT__copy_len_eff = vlSelfRef.__PVT__u_lc__DOT__copy_len_lat;
        vlSelfRef.__PVT__u_lc__DOT__lit_field_eff = vlSelfRef.__PVT__u_lc__DOT__lit_field_lat;
        __PVT__u_lc__DOT__lit_bytes_this_w = (0x0000001fU 
                                              & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                                                  << 1U) 
                                                 - (::IData)(8U)));
    } else {
        vlSelfRef.__PVT__u_lc__DOT__start_byte_eff 
            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_disp__DOT__row_ptr_r));
        vlSelfRef.__Vdfg_Regularize_3214 = vlSelfRef.__Vdfg_Regularize_3223;
        __PVT__u_lc__DOT__buf_sel_eff = vlSelfRef.__Vdfg_Regularize_3316;
        __PVT__u_lc__DOT__copy_len_eff = vlSelfRef.__Vdfg_Regularize_3219;
        vlSelfRef.__PVT__u_lc__DOT__lit_field_eff = vlSelfRef.__Vdfg_Regularize_3218;
        __PVT__u_lc__DOT__lit_bytes_this_w = (0x0000001fU 
                                              & ((4U 
                                                  < (::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff))
                                                  ? 8U
                                                  : 
                                                 ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                                                  << 1U)));
    }
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w 
        = (0x0000001fU & ((- (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((0U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(1U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((1U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(2U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((2U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(3U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((3U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(4U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((4U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(5U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((5U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(6U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((6U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(7U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((7U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(8U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((8U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(9U) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((9U >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0aU) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0aU >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0bU) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0bU >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0cU) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0cU >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0dU) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0dU >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0eU) - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0eU >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w 
        = (0x0000001fU & ((- (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((0U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(1U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((1U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(2U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((2U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(3U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((3U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(4U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((4U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(5U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((5U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(6U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((6U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(7U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((7U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(8U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((8U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(9U) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((9U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0aU) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0aU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0bU) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0bU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0cU) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0cU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0dU) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0dU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w 
        = (0x0000001fU & (((::IData)(0x0eU) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
                          & (- (::IData)((0x0eU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))))));
    vlSelfRef.__PVT__u_disp__DOT__rle_cmd_valid = (
                                                   (0U 
                                                    != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                   & ((::IData)(vlSelfRef.__Vdfg_Regularize_3222) 
                                                      & (::IData)(__Vdfg_Regularize_3324)));
    vlSelfRef.__PVT__u_disp__DOT__out_bytes_w = (0x0000001fU 
                                                 & ((::IData)(vlSelfRef.__Vdfg_Regularize_3222)
                                                     ? 
                                                    ((::IData)(1U) 
                                                     + (::IData)(vlSelfRef.__Vdfg_Regularize_3218))
                                                     : 
                                                    (((::IData)(vlSelfRef.__Vdfg_Regularize_3218) 
                                                      << 1U) 
                                                     + 
                                                     (((::IData)(2U) 
                                                       + (::IData)(vlSelfRef.__Vdfg_Regularize_3219)) 
                                                      & (- (::IData)(
                                                                     (0x0fU 
                                                                      != (::IData)(vlSelfRef.__Vdfg_Regularize_3219))))))));
    __PVT__u_rle__DOT__total_bytes_w = (0x0000001fU 
                                        & ((::IData)(1U) 
                                           + ((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r)
                                               ? (::IData)(vlSelfRef.__PVT__u_rle__DOT__length_lat)
                                               : (::IData)(vlSelfRef.__Vdfg_Regularize_3218))));
    vlSelfRef.__PVT__u_disp__DOT__is_row_repeat_w = 
        ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_3222)) 
         & ((0U == (::IData)(vlSelfRef.__Vdfg_Regularize_3218)) 
            & (0x0fU == (::IData)(vlSelfRef.__Vdfg_Regularize_3219))));
    if ((0U == (::IData)(__PVT__u_lc__DOT__buf_sel_eff))) {
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[0U] 
            = vlSelfRef.__PVT__row_buf_r[0U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[1U] 
            = vlSelfRef.__PVT__row_buf_r[1U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[2U] 
            = vlSelfRef.__PVT__row_buf_r[2U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[3U] 
            = vlSelfRef.__PVT__row_buf_r[3U];
    } else if ((1U == (::IData)(__PVT__u_lc__DOT__buf_sel_eff))) {
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[0U] 
            = vlSelfRef.__PVT__hist_last_r[0U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[1U] 
            = vlSelfRef.__PVT__hist_last_r[1U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[2U] 
            = vlSelfRef.__PVT__hist_last_r[2U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[3U] 
            = vlSelfRef.__PVT__hist_last_r[3U];
    } else if ((2U == (::IData)(__PVT__u_lc__DOT__buf_sel_eff))) {
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[0U] 
            = vlSelfRef.__PVT__hist_last_last_r[0U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[1U] 
            = vlSelfRef.__PVT__hist_last_last_r[1U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[2U] 
            = vlSelfRef.__PVT__hist_last_last_r[2U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[3U] 
            = vlSelfRef.__PVT__hist_last_last_r[3U];
    } else {
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[0U] 
            = vlSelfRef.__PVT__hist_last_last_last_r[0U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[1U] 
            = vlSelfRef.__PVT__hist_last_last_last_r[1U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[2U] 
            = vlSelfRef.__PVT__hist_last_last_last_r[2U];
        vlSelfRef.__PVT__u_lc__DOT__copy_src_buf_w[3U] 
            = vlSelfRef.__PVT__hist_last_last_last_r[3U];
    }
    __PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x00000020U 
                                        & ((- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))) 
                                           << 2U)))));
    __PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x0000003cU 
                                        & (((::IData)(1U) 
                                            + (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                           << 2U)))));
    __PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x0000003cU 
                                        & (((::IData)(2U) 
                                            + (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                           << 2U)))));
    __PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x0000003cU 
                                        & (((::IData)(3U) 
                                            + (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                           << 2U)))));
    __PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x0000003cU 
                                        & (((::IData)(4U) 
                                            + (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                           << 2U)))));
    __PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x0000003cU 
                                        & (((::IData)(5U) 
                                            + (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                           << 2U)))));
    __PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x0000003cU 
                                        & (((::IData)(6U) 
                                            + (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                           << 2U)))));
    __PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w 
        = (0x0000000fU & (::IData)((Vtb_rl_interactive__ConstPool__CONSARRAY_2
                                    [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff] 
                                    >> (0x0000003cU 
                                        & (((::IData)(7U) 
                                            + (8U & 
                                               (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                           << 2U)))));
    __PVT__u_lc__DOT__copy_bytes_w = (0x0000001fU & 
                                      (((::IData)(2U) 
                                        + (::IData)(__PVT__u_lc__DOT__copy_len_eff)) 
                                       & (- (::IData)(
                                                      (0x0fU 
                                                       != (::IData)(__PVT__u_lc__DOT__copy_len_eff))))));
    vlSelfRef.__PVT__u_rle__DOT__need_second_w = ((7U 
                                                   != (::IData)(vlSelfRef.__PVT__u_rle__DOT__period_cls_eff)) 
                                                  & (8U 
                                                     < (::IData)(__PVT__u_rle__DOT__total_bytes_w)));
    __PVT__u_rle__DOT__cyc_end_offs_w = ((7U == (::IData)(vlSelfRef.__PVT__u_rle__DOT__period_cls_eff))
                                          ? (::IData)(__PVT__u_rle__DOT__total_bytes_w)
                                          : ((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r)
                                              ? (::IData)(__PVT__u_rle__DOT__total_bytes_w)
                                              : ((8U 
                                                  > (::IData)(__PVT__u_rle__DOT__total_bytes_w))
                                                  ? (::IData)(__PVT__u_rle__DOT__total_bytes_w)
                                                  : 8U)));
    vlSelfRef.__PVT__u_disp__DOT__lc_cmd_valid = ((0U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_3222)) 
                                                     & ((~ (::IData)(vlSelfRef.__PVT__u_disp__DOT__is_row_repeat_w)) 
                                                        & (::IData)(__Vdfg_Regularize_3324))));
    vlSelfRef.__PVT__u_rle__DOT__normal_bytes_w = (
                                                   ((::QData)((::IData)(
                                                                        ((((((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                               | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))))) 
                                                                              << 6U) 
                                                                             | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                            | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                               | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__7__KET____DOT__byte_phase_w)))))))) 
                                                                           << 0x00000018U) 
                                                                          | ((((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))))) 
                                                                                << 6U) 
                                                                               | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                              | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                                | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__6__KET____DOT__byte_phase_w)))))))) 
                                                                             << 0x00000010U)) 
                                                                         | (((((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))))) 
                                                                                << 6U) 
                                                                               | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                              | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                                | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__5__KET____DOT__byte_phase_w)))))))) 
                                                                             << 8U) 
                                                                            | (((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))))) 
                                                                                << 6U) 
                                                                                | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                               | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                                | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__4__KET____DOT__byte_phase_w)))))))))))) 
                                                    << 0x00000020U) 
                                                   | (::QData)((::IData)(
                                                                         ((((((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))))) 
                                                                               << 6U) 
                                                                              | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                             | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                                | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__3__KET____DOT__byte_phase_w)))))))) 
                                                                            << 0x00000018U) 
                                                                           | ((((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))))) 
                                                                                << 6U) 
                                                                                | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                               | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                                | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__2__KET____DOT__byte_phase_w)))))))) 
                                                                              << 0x00000010U)) 
                                                                          | (((((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))))) 
                                                                                << 6U) 
                                                                                | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                               | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                                | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__1__KET____DOT__byte_phase_w)))))))) 
                                                                              << 8U) 
                                                                             | (((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(7U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(6U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))))) 
                                                                                << 6U) 
                                                                                | (((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(5U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(4U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))))) 
                                                                                << 4U)) 
                                                                                | ((((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(3U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(2U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))))) 
                                                                                << 2U) 
                                                                                | ((2U 
                                                                                & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((0x0000001fU 
                                                                                & ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                (((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : 
                                                                                ((::IData)(1U) 
                                                                                + (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w))))) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__pattern_eff) 
                                                                                >> 
                                                                                (0x0000000fU 
                                                                                & (((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w) 
                                                                                >= Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff])
                                                                                 ? 
                                                                                ((::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w) 
                                                                                - (::IData)(Vtb_rl_interactive__ConstPool__CONSARRAY_1
                                                                                [vlSelfRef.__PVT__u_rle__DOT__period_cls_eff]))
                                                                                 : (::IData)(__PVT__u_rle__DOT__g_nbyte__BRA__0__KET____DOT__byte_phase_w)))))))))))));
    __Vdfg_Regularize_3216 = (0x0000001fU & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                                              << 1U) 
                                             + (::IData)(__PVT__u_lc__DOT__copy_bytes_w)));
    vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req = (((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r) 
                                                  | ((~ (::IData)(vlSelfRef.__PVT__u_rle__DOT__need_second_w)) 
                                                     & (::IData)(vlSelfRef.__PVT__u_disp__DOT__rle_cmd_valid))) 
                                                 & (0U 
                                                    != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)));
    vlSelfRef.__PVT__u_rle__DOT__row_we = (((((((((
                                                   (0x0000001fU 
                                                    & ((::IData)(0x0fU) 
                                                       - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))) 
                                                   >= 
                                                   (8U 
                                                    & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                  & ((0x0000001fU 
                                                      & ((::IData)(0x0fU) 
                                                         - (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff))) 
                                                     < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w))) 
                                                 << 3U) 
                                                | (((0x0eU 
                                                     >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                                          < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 2U)) 
                                               | ((((0x0dU 
                                                     >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                                          < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 1U) 
                                                  | ((0x0cU 
                                                      >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                     & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                                         >= 
                                                         (8U 
                                                          & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                        & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                                           < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))))) 
                                              << 0x0000000cU) 
                                             | ((((((0x0bU 
                                                     >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                                          < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 3U) 
                                                  | (((0x0aU 
                                                       >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                      & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                                          >= 
                                                          (8U 
                                                           & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                         & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                                            < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                     << 2U)) 
                                                 | ((((9U 
                                                       >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                      & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                                          >= 
                                                          (8U 
                                                           & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                         & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                                            < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                     << 1U) 
                                                    | ((8U 
                                                        >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                       & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                                           >= 
                                                           (8U 
                                                            & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                          & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                                             < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))))) 
                                                << 8U)) 
                                            | (((((((7U 
                                                     >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                    & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                                        >= 
                                                        (8U 
                                                         & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                       & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                                          < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                   << 3U) 
                                                  | (((6U 
                                                       >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                      & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                                          >= 
                                                          (8U 
                                                           & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                         & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                                            < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                     << 2U)) 
                                                 | ((((5U 
                                                       >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                      & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                                          >= 
                                                          (8U 
                                                           & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                         & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                                            < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                     << 1U) 
                                                    | ((4U 
                                                        >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                       & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                                           >= 
                                                           (8U 
                                                            & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                          & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                                             < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))))) 
                                                << 4U) 
                                               | (((((3U 
                                                      >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                     & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                                         >= 
                                                         (8U 
                                                          & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                        & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                                           < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                    << 3U) 
                                                   | (((2U 
                                                        >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                       & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                                           >= 
                                                           (8U 
                                                            & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                          & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                                             < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                      << 2U)) 
                                                  | ((((1U 
                                                        >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                       & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                                           >= 
                                                           (8U 
                                                            & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                          & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                                             < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))) 
                                                      << 1U) 
                                                     | ((0U 
                                                         >= (::IData)(vlSelfRef.__PVT__u_rle__DOT__start_byte_eff)) 
                                                        & (((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                                            >= 
                                                            (8U 
                                                             & (- (::IData)((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r))))) 
                                                           & ((::IData)(vlSelfRef.__PVT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                                              < (::IData)(__PVT__u_rle__DOT__cyc_end_offs_w)))))))) 
                                           & (- (::IData)(
                                                          ((::IData)(vlSelfRef.__PVT__u_rle__DOT__busy_r) 
                                                           | (::IData)(vlSelfRef.__PVT__u_disp__DOT__rle_cmd_valid)))));
    __PVT__u_lc__DOT__emitting_w = ((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r) 
                                    | (::IData)(vlSelfRef.__PVT__u_disp__DOT__lc_cmd_valid));
    __Vdfg_Regularize_3215 = (0x0000001fU & ((::IData)(__PVT__u_lc__DOT__lit_bytes_this_w) 
                                             + (8U 
                                                & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))));
    vlSelfRef.__PVT__u_lc__DOT__lit_pop_n = (7U & (
                                                   ((::IData)(__PVT__u_lc__DOT__lit_bytes_this_w) 
                                                    >> 1U) 
                                                   & (- (::IData)((::IData)(__PVT__u_lc__DOT__emitting_w)))));
    __PVT__u_lc__DOT__copy_active_w = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
                                       & ((0U != (::IData)(__PVT__u_lc__DOT__copy_bytes_w)) 
                                          & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r) 
                                             | ((4U 
                                                 >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff)) 
                                                & (::IData)(vlSelfRef.__PVT__u_disp__DOT__lc_cmd_valid)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w 
        = (((0x0000001fU & ((::IData)(0x0fU) - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))) 
            < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
               << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                           - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))) 
                           >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                          & ((0x0000001fU & ((::IData)(0x0fU) 
                                             - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))) 
                             < (::IData)(__Vdfg_Regularize_3215))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w 
        = ((0U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w 
        = ((1U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w 
        = ((2U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w 
        = ((3U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w 
        = ((4U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w 
        = ((5U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w 
        = ((6U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w 
        = ((7U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w 
        = ((8U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w 
        = ((9U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w 
        = ((0x0aU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w 
        = ((0x0bU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w 
        = ((0x0cU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w 
        = ((0x0dU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w 
        = ((0x0eU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
           & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
               < ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                  << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                              >= (8U & (- (::IData)((::IData)(vlSelfRef.__PVT__u_lc__DOT__busy_r))))) 
                             & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                < (::IData)(__Vdfg_Regularize_3215)))));
    vlSelfRef.__Vdfg_Regularize_3320 = ((4U > (::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_3322 = ((3U > (::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_3325 = ((2U > (::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)));
    vlSelfRef.__Vdfg_Regularize_3327 = ((1U > (::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_pop_n)) 
                                        | (0U == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w) 
              | (((0x0000001fU & ((::IData)(0x0fU) 
                                  - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))) 
                  >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                      << 1U)) & (((0x0000001fU & ((::IData)(0x0fU) 
                                                  - (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff))) 
                                  < (::IData)(__Vdfg_Regularize_3216)) 
                                 & (::IData)(__PVT__u_lc__DOT__copy_active_w)))));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((0U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((1U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((2U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((3U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((4U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((5U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((6U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((7U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((8U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((9U >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((0x0aU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((0x0bU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((0x0cU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((0x0dU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w 
        = ((::IData)(__PVT__u_lc__DOT__emitting_w) 
           & (((0x0eU >= (::IData)(vlSelfRef.__PVT__u_lc__DOT__start_byte_eff)) 
               & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                   >= ((::IData)(vlSelfRef.__PVT__u_lc__DOT__lit_field_eff) 
                       << 1U)) & (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w) 
                                   < (::IData)(__Vdfg_Regularize_3216)) 
                                  & (::IData)(__PVT__u_lc__DOT__copy_active_w)))) 
              | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w)));
    vlSelfRef.__PVT__u_lc__DOT__row_we = (((((((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w))) 
                                            << 0x0000000cU) 
                                           | (((((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w) 
                                                 << 3U) 
                                                | ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w) 
                                                   << 2U)) 
                                               | (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w) 
                                                   << 1U) 
                                                  | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w))) 
                                              << 8U)) 
                                          | ((((((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w) 
                                                 << 3U) 
                                                | ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w) 
                                                   << 2U)) 
                                               | (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w) 
                                                   << 1U) 
                                                  | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w))) 
                                              << 4U) 
                                             | ((((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w) 
                                                  << 3U) 
                                                 | ((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w) 
                                                    << 2U)) 
                                                | (((::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w) 
                                                    << 1U) 
                                                   | (::IData)(vlSelfRef.__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w)))));
    vlSelfRef.__Vdfg_Regularize_3217 = ((::IData)(vlSelfRef.__PVT__u_lc__DOT__row_we) 
                                        | (::IData)(vlSelfRef.__PVT__u_rle__DOT__row_we));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__0__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__0__KET__)) 
                                                 & ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__0__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__0__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__0__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__0__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__0__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__0__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__0__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__0__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__1__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__1__KET__)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 1U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 1U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__1__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__1__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__1__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__1__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__1__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__1__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__1__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__1__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__2__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__2__KET__)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 2U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 2U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__2__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__2__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__2__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__2__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__2__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__2__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__2__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__2__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__3__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__3__KET__)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 3U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 3U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__3__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__3__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__3__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__3__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__3__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__3__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__3__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__3__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__4__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__4__KET__)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 4U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 4U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__4__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__4__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__4__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__4__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__4__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__4__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__4__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__4__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__5__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__5__KET__)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 5U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 5U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__5__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__5__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__5__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__5__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__5__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__5__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__5__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__5__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__6__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__6__KET__)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 6U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 6U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__6__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__6__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__6__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__6__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__6__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__6__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__6__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__6__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__1(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___stl_comb__TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut__1\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req 
        = ((0U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
           & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_row_ready__BRA__7__KET__));
    vlSelfRef.__PVT__U_cmd_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.U_cmd_fifo__DOT__count)) 
                                                  | (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__dut_cmd_pop__BRA__7__KET__)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 7U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_cmd_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][3U] 
                                                           >> 6U)))));
    vlSelfRef.__PVT__U_rle_fifo__DOT__do_push = (((0x10U 
                                                   != (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__count)) 
                                                  | (::IData)(vlSelfRef.__PVT__U_rle_fifo__DOT__pop_req)) 
                                                 & ((~ 
                                                     ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_disable_sub_r) 
                                                      >> 7U)) 
                                                    & ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__reg_bus_mode_r)
                                                        ? (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__is_rle_beat_b)
                                                        : 
                                                       ((~ (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__push_fifo_pop_req_n_w)) 
                                                        & (vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__mem
                                                           [vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_rx__DOT__U_push_fifo__DOT__rd_ptr][0U] 
                                                           >> 0x00000010U)))));
    vlSelfRef.__PVT__U_lit_bank1__DOT__push_req = ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__7__KET__) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__7__KET__));
    vlSelfRef.__PVT__U_lit_bank2__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__7__KET__) 
                                                    >> 1U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__7__KET__));
    vlSelfRef.__PVT__U_lit_bank3__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__7__KET__) 
                                                    >> 2U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__7__KET__));
    vlSelfRef.__PVT__U_lit_bank4__DOT__push_req = (
                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_b_w__BRA__7__KET__) 
                                                    >> 3U) 
                                                   & (::IData)(vlSymsp->vlInst.TOP.tb_rl_interactive__DOT__u_top__DOT__sub_lit_push_w__BRA__7__KET__));
    vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__do_push 
        = (((4U != (::IData)(vlSelfRef.u_row_q__DOT__U_q__DOT__count)) 
            | (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__pop_req)) 
           & (::IData)(vlSelfRef.__PVT__u_row_q__DOT__U_q__DOT__push_req));
    vlSelfRef.__PVT__U_lit_bank1__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank1__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank1__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3327)))));
    vlSelfRef.__PVT__U_lit_bank2__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank2__DOT__push_req)) 
                                                      | ((0x18U 
                                                          == (::IData)(vlSelfRef.U_lit_bank2__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3325)))));
    vlSelfRef.__PVT__U_lit_bank3__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank3__DOT__push_req)) 
                                                      | ((0x12U 
                                                          == (::IData)(vlSelfRef.U_lit_bank3__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3322)))));
    vlSelfRef.__PVT__U_lit_bank4__DOT__do_push = (1U 
                                                  & (~ 
                                                     ((~ (::IData)(vlSelfRef.__PVT__U_lit_bank4__DOT__push_req)) 
                                                      | ((0x0cU 
                                                          == (::IData)(vlSelfRef.U_lit_bank4__DOT__count)) 
                                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_3320)))));
}

VL_ATTR_COLD void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___ctor_var_reset(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___ctor_var_reset\n"); );
    Vtb_rl_interactive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__PVT__lit_count_b4_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11367861784254142582ull);
    vlSelf->__PVT__lit_count_b3_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5824979306715489639ull);
    vlSelf->__PVT__lit_count_b2_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16033494481635188967ull);
    vlSelf->__PVT__lit_count_b1_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9435126023647204104ull);
    vlSelf->__PVT__lit_data_flat_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 527181994088385279ull);
    vlSelf->__PVT__row_clear_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14797854012532843126ull);
    vlSelf->__PVT__disp_repeat_ready_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11308665568920489973ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__hist_last_r, __VscopeHash, 5038932942299313432ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__hist_last_last_r, __VscopeHash, 3157479052317709205ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__hist_last_last_last_r, __VscopeHash, 5641548605670029551ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__row_buf_r, __VscopeHash, 978012254002842227ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__hist_advance_data_w, __VscopeHash, 12350624082236757242ull);
    vlSelf->__PVT__state_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7862099948706970146ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__last_row_r, __VscopeHash, 10154156787679599813ull);
    vlSelf->__PVT__repeat_cnt_r = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17422916248802156019ull);
    vlSelf->u_row_q__DOT__U_q__DOT__count = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7798453315644158042ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__u_row_q__DOT__U_q__DOT__mem[0], __VscopeHash, 11723809476762311458ull);
    VL_UNPACKED_FILL(vlSelf->__PVT__u_row_q__DOT__U_q__DOT__mem.data(), sizeof(vlSelf->__PVT__u_row_q__DOT__U_q__DOT__mem[0]), 4);
    vlSelf->__PVT__u_row_q__DOT__U_q__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10724176447066161788ull);
    vlSelf->__PVT__u_row_q__DOT__U_q__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12261833376005445869ull);
    vlSelf->__PVT__u_row_q__DOT__U_q__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 586971762268907024ull);
    vlSelf->__PVT__u_row_q__DOT__U_q__DOT__pop_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15864619984353854289ull);
    vlSelf->__PVT__u_row_q__DOT__U_q__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13880089638331430116ull);
    vlSelf->U_lit_bank1__DOT__count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15506299555159776871ull);
    vlSelf->__PVT__U_lit_bank1__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6908869583874689280ull);
    VL_UNPACKED_FILL(vlSelf->__PVT__U_lit_bank1__DOT__mem.data(), sizeof(vlSelf->__PVT__U_lit_bank1__DOT__mem[0]), 24);
    vlSelf->__PVT__U_lit_bank1__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8645303850618973594ull);
    vlSelf->__PVT__U_lit_bank1__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14263205384071464582ull);
    vlSelf->__PVT__U_lit_bank1__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7767382134024503399ull);
    vlSelf->__PVT__U_lit_bank1__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6298302508675041607ull);
    vlSelf->U_lit_bank2__DOT__count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1942259780563482839ull);
    vlSelf->__PVT__U_lit_bank2__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12400634189185155721ull);
    VL_UNPACKED_FILL(vlSelf->__PVT__U_lit_bank2__DOT__mem.data(), sizeof(vlSelf->__PVT__U_lit_bank2__DOT__mem[0]), 24);
    vlSelf->__PVT__U_lit_bank2__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13897477327503325165ull);
    vlSelf->__PVT__U_lit_bank2__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5445109332816835264ull);
    vlSelf->__PVT__U_lit_bank2__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14771641412300434692ull);
    vlSelf->__PVT__U_lit_bank2__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2871432982522421503ull);
    vlSelf->__PVT__U_rle_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4055289592418462018ull);
    vlSelf->__PVT__U_rle_fifo__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11346290614859727000ull);
    VL_UNPACKED_FILL(vlSelf->__PVT__U_rle_fifo__DOT__mem.data(), sizeof(vlSelf->__PVT__U_rle_fifo__DOT__mem[0]), 16);
    vlSelf->__PVT__U_rle_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16369842666819990512ull);
    vlSelf->__PVT__U_rle_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11695275116867075771ull);
    vlSelf->__PVT__U_rle_fifo__DOT__pop_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3086419620630260300ull);
    vlSelf->__PVT__U_rle_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15405171440509147667ull);
    vlSelf->U_cmd_fifo__DOT__count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12418580948577351634ull);
    vlSelf->__PVT__U_cmd_fifo__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18116819193064261687ull);
    VL_UNPACKED_FILL(vlSelf->__PVT__U_cmd_fifo__DOT__mem.data(), sizeof(vlSelf->__PVT__U_cmd_fifo__DOT__mem[0]), 16);
    vlSelf->__PVT__U_cmd_fifo__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8196338675243904584ull);
    vlSelf->__PVT__U_cmd_fifo__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16952525165024772140ull);
    vlSelf->__PVT__U_cmd_fifo__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10166399317338766803ull);
    vlSelf->__PVT__u_rle__DOT__row_we = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3035980182428070178ull);
    vlSelf->__PVT__u_rle__DOT__busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16071624616311666835ull);
    vlSelf->__PVT__u_rle__DOT__period_cls_lat = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4867983662146553472ull);
    vlSelf->__PVT__u_rle__DOT__length_lat = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17396782625862045823ull);
    vlSelf->__PVT__u_rle__DOT__start_byte_lat = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10603336710033049456ull);
    vlSelf->__PVT__u_rle__DOT__pattern_lat = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 589893250608266717ull);
    vlSelf->__PVT__u_rle__DOT__period_cls_eff = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7298600132572753941ull);
    vlSelf->__PVT__u_rle__DOT__start_byte_eff = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1263933362075924222ull);
    vlSelf->__PVT__u_rle__DOT__pattern_eff = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9378389220028304930ull);
    vlSelf->__PVT__u_rle__DOT__need_second_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5459910128320799049ull);
    vlSelf->__PVT__u_rle__DOT__normal_bytes_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5335639701832044452ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2880883840647801391ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2285793770159899222ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2625016203556698344ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7664580894526080007ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11853620300351135612ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2535197698612218427ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7196740360645288228ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2010353822955609649ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15950901459453887519ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7325143328689954568ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8771816024475404046ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16441693615431426611ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2088314693714691369ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9783269174063504732ull);
    vlSelf->__PVT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15494290326890499193ull);
    vlSelf->__PVT__u_lc__DOT__lit_pop_n = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8321959178635087224ull);
    vlSelf->__PVT__u_lc__DOT__row_we = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13427894527988745962ull);
    vlSelf->__PVT__u_lc__DOT__busy_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14151131844525489533ull);
    vlSelf->__PVT__u_lc__DOT__lit_field_lat = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6230562410440257652ull);
    vlSelf->__PVT__u_lc__DOT__copy_len_lat = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11783617917549780768ull);
    vlSelf->__PVT__u_lc__DOT__buf_sel_lat = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14227865124124482105ull);
    vlSelf->__PVT__u_lc__DOT__offset_lat = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5786965622584668529ull);
    vlSelf->__PVT__u_lc__DOT__start_byte_lat = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5590429694402688300ull);
    vlSelf->__PVT__u_lc__DOT__lit_field_eff = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12349291371118769792ull);
    vlSelf->__PVT__u_lc__DOT__start_byte_eff = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1754919132573981659ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__PVT__u_lc__DOT__copy_src_buf_w, __VscopeHash, 3380255639800747146ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14019258879527140025ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16754375941497793633ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17647309343580457371ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7821135943754271790ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5416791098914056928ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9657017809687258984ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16753554913400862371ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1472399998467341362ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9531136753172718007ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1646210628470335788ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8539571437212775759ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17414165925381855617ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 611727226755130588ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8196658856452860327ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6803623497574625080ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 662217464191963231ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17001581232394321114ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2559280799455382698ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9288592490128360032ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18190804671733863442ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10973919165853209750ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6505384096141311179ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12898667634727786558ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8824554122157181978ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8074087891170546774ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8462694441153383773ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2878717881181905763ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11412742245124169686ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9801271502742440203ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10194611857297688061ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9829556822320998268ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 694028429064694789ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1698663335945362918ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9369851115369270737ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2540833843300861144ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2273594013489293509ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7050477091503650134ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17209431946049374457ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4664535815585476622ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17574459987000702273ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18204603303612890690ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5692497901094422349ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14213992038682354621ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17215115896509152981ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3559158790689182309ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1138196968021576449ull);
    vlSelf->__PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18009588034441630797ull);
    vlSelf->__PVT__u_disp__DOT__lc_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5805513274603502692ull);
    vlSelf->__PVT__u_disp__DOT__rle_cmd_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14203992641524662451ull);
    vlSelf->__PVT__u_disp__DOT__is_row_repeat_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 420188237183989950ull);
    vlSelf->__PVT__u_disp__DOT__out_bytes_w = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 18052913272970380745ull);
    vlSelf->__PVT__u_disp__DOT__row_ptr_r = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17847924268795035389ull);
    vlSelf->U_lit_bank3__DOT__count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9853559843425827192ull);
    vlSelf->__PVT__U_lit_bank3__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17495094571486664ull);
    VL_UNPACKED_FILL(vlSelf->__PVT__U_lit_bank3__DOT__mem.data(), sizeof(vlSelf->__PVT__U_lit_bank3__DOT__mem[0]), 18);
    vlSelf->__PVT__U_lit_bank3__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7489885723604849622ull);
    vlSelf->__PVT__U_lit_bank3__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10078546082460832832ull);
    vlSelf->__PVT__U_lit_bank3__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13352615094119268200ull);
    vlSelf->__PVT__U_lit_bank3__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8363068924444845936ull);
    vlSelf->U_lit_bank4__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18113417699821294362ull);
    vlSelf->__PVT__U_lit_bank4__DOT__mem[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11076933047651487658ull);
    VL_UNPACKED_FILL(vlSelf->__PVT__U_lit_bank4__DOT__mem.data(), sizeof(vlSelf->__PVT__U_lit_bank4__DOT__mem[0]), 12);
    vlSelf->__PVT__U_lit_bank4__DOT__wr_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9313932169511643051ull);
    vlSelf->__PVT__U_lit_bank4__DOT__rd_ptr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16091338565912937653ull);
    vlSelf->__PVT__U_lit_bank4__DOT__push_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2669303033520805799ull);
    vlSelf->__PVT__U_lit_bank4__DOT__do_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13497319658472092027ull);
    vlSelf->__Vdfg_Regularize_3214 = 0;
    vlSelf->__Vdfg_Regularize_3217 = 0;
    vlSelf->__Vdfg_Regularize_3218 = 0;
    vlSelf->__Vdfg_Regularize_3219 = 0;
    vlSelf->__Vdfg_Regularize_3222 = 0;
    vlSelf->__Vdfg_Regularize_3223 = 0;
    vlSelf->__Vdfg_Regularize_3316 = 0;
    vlSelf->__Vdfg_Regularize_3317 = 0;
    vlSelf->__Vdfg_Regularize_3320 = 0;
    vlSelf->__Vdfg_Regularize_3322 = 0;
    vlSelf->__Vdfg_Regularize_3325 = 0;
    vlSelf->__Vdfg_Regularize_3327 = 0;
    vlSelf->__Vdfg_Regularize_3338 = 0;
    vlSelf->__Vdly__u_row_q__DOT__U_q__DOT__rd_ptr_166 = 0;
    vlSelf->__Vdly__u_row_q__DOT__U_q__DOT__count_167 = 0;
    vlSelf->__Vdly__U_lit_bank1__DOT__count_170 = 0;
    vlSelf->__Vdly__U_lit_bank2__DOT__count_173 = 0;
    vlSelf->__Vdly__U_cmd_fifo__DOT__rd_ptr_178 = 0;
    vlSelf->__Vdly__u_rle__DOT__busy_r_180 = 0;
    vlSelf->__Vdly__u_lc__DOT__busy_r_185 = 0;
    vlSelf->__Vdly__u_disp__DOT__row_ptr_r_191 = 0;
    vlSelf->__Vdly__U_lit_bank3__DOT__count_194 = 0;
    vlSelf->__Vdly__U_lit_bank4__DOT__count_197 = 0;
    VL_ZERO_W(128, vlSelf->__Vdly_Val__u_row_q__DOT__U_q__DOT__mem_326);
    vlSelf->__Vdly_Dim0__u_row_q__DOT__U_q__DOT__mem_327 = 0;
    vlSelf->__Vdly_Set__u_row_q__DOT__U_q__DOT__mem_328 = 0;
    vlSelf->__Vdly_Val__U_cmd_fifo__DOT__mem_338 = 0;
    vlSelf->__Vdly_Dim0__U_cmd_fifo__DOT__mem_339 = 0;
    vlSelf->__Vdly_Set__U_cmd_fifo__DOT__mem_340 = 0;
}
