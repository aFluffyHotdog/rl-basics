// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vrl_top_wrapper__pch.h"

//============================================================
// Constructors

Vrl_top_wrapper::Vrl_top_wrapper(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vrl_top_wrapper{_vcontextp__, _vcname__, true} {}

Vrl_top_wrapper::Vrl_top_wrapper(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vrl_top_wrapper__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , clk{vlSymsp->vlInst.TOP.__VprimaryPorts.clk}
    , rst_n{vlSymsp->vlInst.TOP.__VprimaryPorts.rst_n}
    , in_data{vlSymsp->vlInst.TOP.__VprimaryPorts.in_data}
    , in_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.in_valid}
    , in_ready{vlSymsp->vlInst.TOP.__VprimaryPorts.in_ready}
    , row_data{vlSymsp->vlInst.TOP.__VprimaryPorts.row_data}
    , row_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.row_valid}
    , cnt_cmd{vlSymsp->vlInst.TOP.__VprimaryPorts.cnt_cmd}
    , cnt_lit1{vlSymsp->vlInst.TOP.__VprimaryPorts.cnt_lit1}
    , cnt_lit2{vlSymsp->vlInst.TOP.__VprimaryPorts.cnt_lit2}
    , cnt_lit3{vlSymsp->vlInst.TOP.__VprimaryPorts.cnt_lit3}
    , cnt_lit4{vlSymsp->vlInst.TOP.__VprimaryPorts.cnt_lit4}
    , cnt_out{vlSymsp->vlInst.TOP.__VprimaryPorts.cnt_out}
    , tail_busy{vlSymsp->vlInst.TOP.__VprimaryPorts.tail_busy}
    , cmd_pop{vlSymsp->vlInst.TOP.__VprimaryPorts.cmd_pop}
    , lane_row_data{vlSymsp->vlInst.TOP.__VprimaryPorts.lane_row_data}
    , lane_row_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.lane_row_valid}
    , lane_row_ready{vlSymsp->vlInst.TOP.__VprimaryPorts.lane_row_ready}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vrl_top_wrapper::Vrl_top_wrapper(const char* _vcname__)
    : Vrl_top_wrapper(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vrl_top_wrapper::~Vrl_top_wrapper() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vrl_top_wrapper___024root___eval_debug_assertions(Vrl_top_wrapper___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_static(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_initial(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD bool Vrl_top_wrapper___024root___eval_stl(Vrl_top_wrapper___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vrl_top_wrapper___024root___eval_sample(Vrl_top_wrapper___024root* vlSelf);
bool Vrl_top_wrapper___024root___eval_ico(Vrl_top_wrapper___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vrl_top_wrapper___024root___eval_act(Vrl_top_wrapper___024root* vlSelf);
bool Vrl_top_wrapper___024root___eval_inact(Vrl_top_wrapper___024root* vlSelf);
bool Vrl_top_wrapper___024root___eval_nba(Vrl_top_wrapper___024root* vlSelf);
bool Vrl_top_wrapper___024root___eval_obs(Vrl_top_wrapper___024root* vlSelf);
bool Vrl_top_wrapper___024root___eval_react(Vrl_top_wrapper___024root* vlSelf);
void Vrl_top_wrapper___024root___eval_postponed(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_final(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_dump_triggers__stl(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_dump_triggers__ico(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_dump_triggers__act(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_dump_triggers__nba(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_dump_triggers__obs(Vrl_top_wrapper___024root* vlSelf);
VL_ATTR_COLD void Vrl_top_wrapper___024root___eval_dump_triggers__react(Vrl_top_wrapper___024root* vlSelf);

void Vrl_top_wrapper::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vrl_top_wrapper::eval_step\n"); );
    m_evalLoop.eval();
}

void Vrl_top_wrapper::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vrl_top_wrapper___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vrl_top_wrapper::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vrl_top_wrapper::evalStatic() {
    Vrl_top_wrapper___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vrl_top_wrapper::evalInitial() {
    Vrl_top_wrapper___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vrl_top_wrapper::evalStl(bool firstIteration) {
    return Vrl_top_wrapper___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vrl_top_wrapper::evalSample() {
    Vrl_top_wrapper___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vrl_top_wrapper::evalIco(bool firstIteration) {
    return Vrl_top_wrapper___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vrl_top_wrapper::evalAct() {
    return Vrl_top_wrapper___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vrl_top_wrapper::evalInact() {
    return Vrl_top_wrapper___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vrl_top_wrapper::evalNba() {
    return Vrl_top_wrapper___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vrl_top_wrapper::evalObs() {
    return Vrl_top_wrapper___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vrl_top_wrapper::evalReact() {
    return Vrl_top_wrapper___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vrl_top_wrapper::evalPostponed() {
    Vrl_top_wrapper___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vrl_top_wrapper::evalFinal() {
    Vrl_top_wrapper___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vrl_top_wrapper::dumpTriggersStl() {
    Vrl_top_wrapper___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vrl_top_wrapper::dumpTriggersIco() {
    Vrl_top_wrapper___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vrl_top_wrapper::dumpTriggersAct() {
    Vrl_top_wrapper___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vrl_top_wrapper::dumpTriggersNba() {
    Vrl_top_wrapper___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vrl_top_wrapper::dumpTriggersObs() {
    Vrl_top_wrapper___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vrl_top_wrapper::dumpTriggersReact() {
    Vrl_top_wrapper___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vrl_top_wrapper::eventsPending() { return false; }

uint64_t Vrl_top_wrapper::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vrl_top_wrapper::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vrl_top_wrapper::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vrl_top_wrapper::hierName() const { return vlSymsp->name(); }
const char* Vrl_top_wrapper::modelName() const { return "Vrl_top_wrapper"; }
unsigned Vrl_top_wrapper::threads() const { return 1; }
void Vrl_top_wrapper::prepareClone() const { contextp()->prepareClone(); }
void Vrl_top_wrapper::atClone() const {
    contextp()->threadPoolpOnClone();
}
