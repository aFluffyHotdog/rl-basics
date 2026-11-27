// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_rl_interactive__pch.h"

//============================================================
// Constructors

Vtb_rl_interactive::Vtb_rl_interactive(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_rl_interactive{_vcontextp__, _vcname__, true} {}

Vtb_rl_interactive::Vtb_rl_interactive(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_rl_interactive__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__0__KET____DOT__u_dut}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__1__KET____DOT__u_dut}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__2__KET____DOT__u_dut}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__3__KET____DOT__u_dut}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__4__KET____DOT__u_dut}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__5__KET____DOT__u_dut}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__6__KET____DOT__u_dut}
    , __PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut{vlSymsp->vlInst.TOP.__PVT__tb_rl_interactive__DOT__u_top__DOT__g_sub__BRA__7__KET____DOT__u_dut}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_rl_interactive::Vtb_rl_interactive(const char* _vcname__)
    : Vtb_rl_interactive(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_rl_interactive::~Vtb_rl_interactive() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_rl_interactive___024root___eval_debug_assertions(Vtb_rl_interactive___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_static(Vtb_rl_interactive___024root* vlSelf);
void Vtb_rl_interactive___024root___eval_initial(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD bool Vtb_rl_interactive___024root___eval_stl(Vtb_rl_interactive___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_rl_interactive___024root___eval_sample(Vtb_rl_interactive___024root* vlSelf);
bool Vtb_rl_interactive___024root___eval_ico(Vtb_rl_interactive___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_rl_interactive___024root___eval_act(Vtb_rl_interactive___024root* vlSelf);
bool Vtb_rl_interactive___024root___eval_inact(Vtb_rl_interactive___024root* vlSelf);
bool Vtb_rl_interactive___024root___eval_nba(Vtb_rl_interactive___024root* vlSelf);
bool Vtb_rl_interactive___024root___eval_obs(Vtb_rl_interactive___024root* vlSelf);
bool Vtb_rl_interactive___024root___eval_react(Vtb_rl_interactive___024root* vlSelf);
void Vtb_rl_interactive___024root___eval_postponed(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_final(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__stl(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__ico(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__act(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__nba(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__obs(Vtb_rl_interactive___024root* vlSelf);
VL_ATTR_COLD void Vtb_rl_interactive___024root___eval_dump_triggers__react(Vtb_rl_interactive___024root* vlSelf);

void Vtb_rl_interactive::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_rl_interactive::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_rl_interactive::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_rl_interactive___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_rl_interactive::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_rl_interactive::evalStatic() {
    Vtb_rl_interactive___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_rl_interactive::evalInitial() {
    Vtb_rl_interactive___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_rl_interactive::evalStl(bool firstIteration) {
    return Vtb_rl_interactive___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_rl_interactive::evalSample() {
    Vtb_rl_interactive___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_rl_interactive::evalIco(bool firstIteration) {
    return Vtb_rl_interactive___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_rl_interactive::evalAct() {
    return Vtb_rl_interactive___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_rl_interactive::evalInact() {
    return Vtb_rl_interactive___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_rl_interactive::evalNba() {
    return Vtb_rl_interactive___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_rl_interactive::evalObs() {
    return Vtb_rl_interactive___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_rl_interactive::evalReact() {
    return Vtb_rl_interactive___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_rl_interactive::evalPostponed() {
    Vtb_rl_interactive___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_rl_interactive::evalFinal() {
    Vtb_rl_interactive___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_rl_interactive::dumpTriggersStl() {
    Vtb_rl_interactive___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_rl_interactive::dumpTriggersIco() {
    Vtb_rl_interactive___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_rl_interactive::dumpTriggersAct() {
    Vtb_rl_interactive___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_rl_interactive::dumpTriggersNba() {
    Vtb_rl_interactive___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_rl_interactive::dumpTriggersObs() {
    Vtb_rl_interactive___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_rl_interactive::dumpTriggersReact() {
    Vtb_rl_interactive___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vtb_rl_interactive::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_rl_interactive::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_rl_interactive::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_rl_interactive::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_rl_interactive::hierName() const { return vlSymsp->name(); }
const char* Vtb_rl_interactive::modelName() const { return "Vtb_rl_interactive"; }
unsigned Vtb_rl_interactive::threads() const { return 1; }
void Vtb_rl_interactive::prepareClone() const { contextp()->prepareClone(); }
void Vtb_rl_interactive::atClone() const {
    contextp()->threadPoolpOnClone();
}
