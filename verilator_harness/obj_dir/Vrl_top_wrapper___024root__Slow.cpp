// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrl_top_wrapper.h for the primary calling header

#include "Vrl_top_wrapper__pch.h"

void Vrl_top_wrapper___024root___ctor_var_reset(Vrl_top_wrapper___024root* vlSelf);

void Vrl_top_wrapper___024root__ctor(Vrl_top_wrapper___024root* vlSelf, Vrl_top_wrapper__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vrl_top_wrapper___024root___ctor_var_reset(vlSelf);
}

Vrl_top_wrapper___024root::Vrl_top_wrapper___024root(Vrl_top_wrapper__Syms* symsp, const char* namep) {
    Vrl_top_wrapper___024root__ctor(this, symsp, namep);
}

void Vrl_top_wrapper___024root__dtor(Vrl_top_wrapper___024root* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vrl_top_wrapper___024root::~Vrl_top_wrapper___024root() {
    Vrl_top_wrapper___024root__dtor(this);
}
