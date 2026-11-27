// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rl_interactive.h for the primary calling header

#include "Vtb_rl_interactive__pch.h"

void Vtb_rl_interactive___024root___ctor_var_reset(Vtb_rl_interactive___024root* vlSelf);

void Vtb_rl_interactive___024root__ctor(Vtb_rl_interactive___024root* vlSelf, Vtb_rl_interactive__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.tb_rl_interactive__DOT__img_stem_path);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.tb_rl_interactive__DOT__trace_path);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_rl_interactive__DOT__load_all_subdecs__stem_0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_rl_interactive__DOT__load_subdec_data__stem_5);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_rl_interactive__DOT__load_subdec_data__rows_path_8);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_he35b94c9__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_he35b9490__0);
    // Reset structure values
    Vtb_rl_interactive___024root___ctor_var_reset(vlSelf);
}

Vtb_rl_interactive___024root::Vtb_rl_interactive___024root(Vtb_rl_interactive__Syms* symsp, const char* namep) {
    Vtb_rl_interactive___024root__ctor(this, symsp, namep);
}

void Vtb_rl_interactive___024root__dtor(Vtb_rl_interactive___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_he35b9490__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_he35b94c9__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_rl_interactive__DOT__load_subdec_data__rows_path_8);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_rl_interactive__DOT__load_subdec_data__stem_5);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_rl_interactive__DOT__load_all_subdecs__stem_0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.tb_rl_interactive__DOT__trace_path);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.tb_rl_interactive__DOT__img_stem_path);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_rl_interactive___024root::~Vtb_rl_interactive___024root() {
    Vtb_rl_interactive___024root__dtor(this);
}
