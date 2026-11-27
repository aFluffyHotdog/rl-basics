// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rl_interactive.h for the primary calling header

#include "Vtb_rl_interactive__pch.h"

void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___ctor_var_reset(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf);

void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4__ctor(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf, Vtb_rl_interactive__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vtb_rl_interactive_new_dec_sub_128b_v16__RB4___ctor_var_reset(vlSelf);
}

Vtb_rl_interactive_new_dec_sub_128b_v16__RB4::Vtb_rl_interactive_new_dec_sub_128b_v16__RB4(Vtb_rl_interactive__Syms* symsp, const char* namep) {
    Vtb_rl_interactive_new_dec_sub_128b_v16__RB4__ctor(this, symsp, namep);
}

void Vtb_rl_interactive_new_dec_sub_128b_v16__RB4__dtor(Vtb_rl_interactive_new_dec_sub_128b_v16__RB4* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_rl_interactive_new_dec_sub_128b_v16__RB4::~Vtb_rl_interactive_new_dec_sub_128b_v16__RB4() {
    Vtb_rl_interactive_new_dec_sub_128b_v16__RB4__dtor(this);
}
