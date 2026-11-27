// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_rl_interactive.h for the primary calling header

#ifndef VERILATED_VTB_RL_INTERACTIVE_NEW_DEC_SUB_128B_V16__RB4_H_
#define VERILATED_VTB_RL_INTERACTIVE_NEW_DEC_SUB_128B_V16__RB4_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_rl_interactive__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*4:0*/ __PVT__lit_count_b4_r;
        ::CData/*4:0*/ __PVT__lit_count_b3_r;
        ::CData/*4:0*/ __PVT__lit_count_b2_r;
        ::CData/*4:0*/ __PVT__lit_count_b1_r;
        ::CData/*0:0*/ __PVT__row_clear_w;
        ::CData/*0:0*/ __PVT__disp_repeat_ready_w;
        ::CData/*0:0*/ __PVT__state_r;
        ::CData/*7:0*/ __PVT__repeat_cnt_r;
        ::CData/*2:0*/ u_row_q__DOT__U_q__DOT__count;
        ::CData/*1:0*/ __PVT__u_row_q__DOT__U_q__DOT__wr_ptr;
        ::CData/*1:0*/ __PVT__u_row_q__DOT__U_q__DOT__rd_ptr;
        ::CData/*0:0*/ __PVT__u_row_q__DOT__U_q__DOT__push_req;
        ::CData/*0:0*/ __PVT__u_row_q__DOT__U_q__DOT__pop_req;
        ::CData/*0:0*/ __PVT__u_row_q__DOT__U_q__DOT__do_push;
        ::CData/*4:0*/ U_lit_bank1__DOT__count;
        ::CData/*4:0*/ __PVT__U_lit_bank1__DOT__wr_ptr;
        ::CData/*4:0*/ __PVT__U_lit_bank1__DOT__rd_ptr;
        ::CData/*0:0*/ __PVT__U_lit_bank1__DOT__push_req;
        ::CData/*0:0*/ __PVT__U_lit_bank1__DOT__do_push;
        ::CData/*4:0*/ U_lit_bank2__DOT__count;
        ::CData/*4:0*/ __PVT__U_lit_bank2__DOT__wr_ptr;
        ::CData/*4:0*/ __PVT__U_lit_bank2__DOT__rd_ptr;
        ::CData/*0:0*/ __PVT__U_lit_bank2__DOT__push_req;
        ::CData/*0:0*/ __PVT__U_lit_bank2__DOT__do_push;
        ::CData/*4:0*/ __PVT__U_rle_fifo__DOT__count;
        ::CData/*3:0*/ __PVT__U_rle_fifo__DOT__wr_ptr;
        ::CData/*3:0*/ __PVT__U_rle_fifo__DOT__rd_ptr;
        ::CData/*0:0*/ __PVT__U_rle_fifo__DOT__pop_req;
        ::CData/*0:0*/ __PVT__U_rle_fifo__DOT__do_push;
        ::CData/*4:0*/ U_cmd_fifo__DOT__count;
        ::CData/*3:0*/ __PVT__U_cmd_fifo__DOT__wr_ptr;
        ::CData/*3:0*/ __PVT__U_cmd_fifo__DOT__rd_ptr;
        ::CData/*0:0*/ __PVT__U_cmd_fifo__DOT__do_push;
        ::CData/*0:0*/ __PVT__u_rle__DOT__busy_r;
        ::CData/*2:0*/ __PVT__u_rle__DOT__period_cls_lat;
        ::CData/*3:0*/ __PVT__u_rle__DOT__length_lat;
        ::CData/*3:0*/ __PVT__u_rle__DOT__start_byte_lat;
        ::CData/*2:0*/ __PVT__u_rle__DOT__period_cls_eff;
        ::CData/*3:0*/ __PVT__u_rle__DOT__start_byte_eff;
        ::CData/*0:0*/ __PVT__u_rle__DOT__need_second_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w;
        ::CData/*4:0*/ __PVT__u_rle__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w;
        ::CData/*2:0*/ __PVT__u_lc__DOT__lit_pop_n;
        ::CData/*0:0*/ __PVT__u_lc__DOT__busy_r;
        ::CData/*3:0*/ __PVT__u_lc__DOT__lit_field_lat;
        ::CData/*3:0*/ __PVT__u_lc__DOT__copy_len_lat;
        ::CData/*1:0*/ __PVT__u_lc__DOT__buf_sel_lat;
        ::CData/*3:0*/ __PVT__u_lc__DOT__offset_lat;
        ::CData/*3:0*/ __PVT__u_lc__DOT__start_byte_lat;
        ::CData/*3:0*/ __PVT__u_lc__DOT__lit_field_eff;
        ::CData/*3:0*/ __PVT__u_lc__DOT__start_byte_eff;
    };
    struct {
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__0__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__1__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__2__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__3__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__4__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__5__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__6__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__7__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__8__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__9__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__10__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__11__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__12__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__13__KET____DOT__lane_we_w;
        ::CData/*4:0*/ __PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__rel_idx_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__14__KET____DOT__lane_we_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__in_lit_this_cyc_w;
        ::CData/*0:0*/ __PVT__u_lc__DOT__g_lane__BRA__15__KET____DOT__lane_we_w;
        ::CData/*0:0*/ __PVT__u_disp__DOT__lc_cmd_valid;
        ::CData/*0:0*/ __PVT__u_disp__DOT__rle_cmd_valid;
        ::CData/*0:0*/ __PVT__u_disp__DOT__is_row_repeat_w;
        ::CData/*4:0*/ __PVT__u_disp__DOT__out_bytes_w;
        ::CData/*4:0*/ __PVT__u_disp__DOT__row_ptr_r;
        ::CData/*4:0*/ U_lit_bank3__DOT__count;
        ::CData/*4:0*/ __PVT__U_lit_bank3__DOT__wr_ptr;
        ::CData/*4:0*/ __PVT__U_lit_bank3__DOT__rd_ptr;
        ::CData/*0:0*/ __PVT__U_lit_bank3__DOT__push_req;
        ::CData/*0:0*/ __PVT__U_lit_bank3__DOT__do_push;
        ::CData/*3:0*/ U_lit_bank4__DOT__count;
        ::CData/*3:0*/ __PVT__U_lit_bank4__DOT__wr_ptr;
        ::CData/*3:0*/ __PVT__U_lit_bank4__DOT__rd_ptr;
        ::CData/*0:0*/ __PVT__U_lit_bank4__DOT__push_req;
        ::CData/*0:0*/ __PVT__U_lit_bank4__DOT__do_push;
        ::CData/*4:0*/ __Vdfg_Regularize_3214;
        ::CData/*3:0*/ __Vdfg_Regularize_3218;
    };
    struct {
        ::CData/*3:0*/ __Vdfg_Regularize_3219;
        ::CData/*0:0*/ __Vdfg_Regularize_3222;
        ::CData/*3:0*/ __Vdfg_Regularize_3223;
        ::CData/*1:0*/ __Vdfg_Regularize_3316;
        ::CData/*2:0*/ __Vdfg_Regularize_3317;
        ::CData/*0:0*/ __Vdfg_Regularize_3320;
        ::CData/*0:0*/ __Vdfg_Regularize_3322;
        ::CData/*0:0*/ __Vdfg_Regularize_3325;
        ::CData/*0:0*/ __Vdfg_Regularize_3327;
        ::CData/*0:0*/ __Vdfg_Regularize_3338;
        ::CData/*1:0*/ __Vdly__u_row_q__DOT__U_q__DOT__rd_ptr_166;
        ::CData/*2:0*/ __Vdly__u_row_q__DOT__U_q__DOT__count_167;
        ::CData/*4:0*/ __Vdly__U_lit_bank1__DOT__count_170;
        ::CData/*4:0*/ __Vdly__U_lit_bank2__DOT__count_173;
        ::CData/*3:0*/ __Vdly__U_cmd_fifo__DOT__rd_ptr_178;
        ::CData/*0:0*/ __Vdly__u_rle__DOT__busy_r_180;
        ::CData/*0:0*/ __Vdly__u_lc__DOT__busy_r_185;
        ::CData/*4:0*/ __Vdly__u_disp__DOT__row_ptr_r_191;
        ::CData/*4:0*/ __Vdly__U_lit_bank3__DOT__count_194;
        ::CData/*3:0*/ __Vdly__U_lit_bank4__DOT__count_197;
        ::CData/*1:0*/ __Vdly_Dim0__u_row_q__DOT__U_q__DOT__mem_327;
        ::CData/*0:0*/ __Vdly_Set__u_row_q__DOT__U_q__DOT__mem_328;
        ::CData/*3:0*/ __Vdly_Dim0__U_cmd_fifo__DOT__mem_339;
        ::CData/*0:0*/ __Vdly_Set__U_cmd_fifo__DOT__mem_340;
        ::SData/*15:0*/ __PVT__u_rle__DOT__row_we;
        ::SData/*15:0*/ __PVT__u_rle__DOT__pattern_lat;
        ::SData/*15:0*/ __PVT__u_rle__DOT__pattern_eff;
        ::SData/*15:0*/ __PVT__u_lc__DOT__row_we;
        ::SData/*15:0*/ __Vdfg_Regularize_3217;
        ::SData/*15:0*/ __Vdly_Val__U_cmd_fifo__DOT__mem_338;
        ::VlWide<4>/*127:0*/ __PVT__hist_last_r;
        ::VlWide<4>/*127:0*/ __PVT__hist_last_last_r;
        ::VlWide<4>/*127:0*/ __PVT__hist_last_last_last_r;
        ::VlWide<4>/*127:0*/ __PVT__row_buf_r;
        ::VlWide<4>/*127:0*/ __PVT__hist_advance_data_w;
        ::VlWide<4>/*127:0*/ __PVT__last_row_r;
        ::VlWide<4>/*127:0*/ __PVT__u_lc__DOT__copy_src_buf_w;
        ::VlWide<4>/*127:0*/ __Vdly_Val__u_row_q__DOT__U_q__DOT__mem_326;
        ::QData/*63:0*/ __PVT__lit_data_flat_w;
        ::QData/*63:0*/ __PVT__u_rle__DOT__normal_bytes_w;
        ::VlUnpacked<::VlWide<4>/*127:0*/, 4> __PVT__u_row_q__DOT__U_q__DOT__mem;
        ::VlUnpacked<::SData/*15:0*/, 24> __PVT__U_lit_bank1__DOT__mem;
        ::VlUnpacked<::SData/*15:0*/, 24> __PVT__U_lit_bank2__DOT__mem;
        ::VlUnpacked<::SData/*15:0*/, 16> __PVT__U_rle_fifo__DOT__mem;
        ::VlUnpacked<::SData/*15:0*/, 16> __PVT__U_cmd_fifo__DOT__mem;
        ::VlUnpacked<::SData/*15:0*/, 18> __PVT__U_lit_bank3__DOT__mem;
        ::VlUnpacked<::SData/*15:0*/, 12> __PVT__U_lit_bank4__DOT__mem;
    };

    // INTERNAL VARIABLES
    Vtb_rl_interactive__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_rl_interactive_new_dec_sub_128b_v16__RB4(Vtb_rl_interactive__Syms* symsp, const char* namep);
    ~Vtb_rl_interactive_new_dec_sub_128b_v16__RB4();
    VL_UNCOPYABLE(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4);
    VL_UNMOVABLE(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4);

    // INTERNAL METHODS
};


#endif  // guard
