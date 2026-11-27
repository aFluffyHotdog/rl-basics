// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_RL_INTERACTIVE__SYMS_H_
#define VERILATED_VTB_RL_INTERACTIVE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_rl_interactive.h"

// INCLUDE MODULE CLASSES
#include "Vtb_rl_interactive___024root.h"
#include "Vtb_rl_interactive_new_dec_sub_128b_v16__RB4.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_rl_interactive__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_rl_interactive* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vtb_rl_interactive___024root   TOP;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut;
            Vtb_rl_interactive_new_dec_sub_128b_v16__RB4 TOP__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut;
        } vlInst;
    };

    // CONSTRUCTORS
    Vtb_rl_interactive__Syms(VerilatedContext* contextp, Vtb_rl_interactive* modelp, const char* namep, bool isRoot);
    ~Vtb_rl_interactive__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
