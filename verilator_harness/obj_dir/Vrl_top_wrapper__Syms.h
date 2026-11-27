// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VRL_TOP_WRAPPER__SYMS_H_
#define VERILATED_VRL_TOP_WRAPPER__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vrl_top_wrapper.h"

// INCLUDE MODULE CLASSES
#include "Vrl_top_wrapper___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vrl_top_wrapper__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vrl_top_wrapper* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vrl_top_wrapper___024root      TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vrl_top_wrapper__Syms(VerilatedContext* contextp, Vrl_top_wrapper* modelp, const char* namep, bool isRoot);
    ~Vrl_top_wrapper__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
