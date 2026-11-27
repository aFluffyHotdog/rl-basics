# Build the Verilated decompressor and the decomp_sim Python extension (Linux, WSL2, macOS).
#
#   make doctor                                    check the toolchain before building
#   make RTL_DIR=/path/to/rtl/new_decomp_v20_from_v19/clean
#                                                  builds python/decomp_sim<abi>.so
#   make reference RTL_DIR=... TB=/path/to/tb_interactive.sv
#                                                  replay testbench for tests/test_equivalence.py
#   make clean
#
# Needs: verilator >= 5.0, a C++17 compiler, python3 with pybind11 (pip install pybind11).
# PYTHON must be the interpreter that will import the module (same version, same architecture).

RTL_DIR   ?= ../rtl/new_decomp_v20_from_v19/clean
VERILATOR ?= verilator
PYTHON    ?= python3
CXXSTD    ?= c++17
UNAME_S   := $(shell uname -s)
VL_ROOT   := $(shell $(VERILATOR) --getenv VERILATOR_ROOT 2>/dev/null)
VL_MK     := $(VL_ROOT)/include/verilated.mk

# Use the compiler and thread/atomic libraries Verilator itself was configured with
# (Homebrew's Verilator on macOS: clang++; apt's on Linux/WSL2: g++). CXX=... overrides.
VL_CXX    := $(shell sed -n 's/^CXX *= *//p' $(VL_MK) 2>/dev/null)
VL_LDLIBS := $(shell sed -n 's/^CFG_LDLIBS_THREADS *= *//p' $(VL_MK) 2>/dev/null)

ifeq ($(UNAME_S),Darwin)
  DEFAULT_CXX := clang++
  # Python extensions on macOS resolve the interpreter's symbols at import time.
  PY_LDFLAGS  := -undefined dynamic_lookup
  JOBS        ?= $(shell sysctl -n hw.ncpu 2>/dev/null || echo 4)
else
  DEFAULT_CXX := g++
  PY_LDFLAGS  :=
  JOBS        ?= $(shell nproc 2>/dev/null || echo 4)
  # clang with GCC's C++ library needs libatomic; harmless with g++.
  VL_LDLIBS   += $(if $(findstring -latomic,$(VL_LDLIBS)),,-latomic)
endif
ifeq ($(origin CXX),default)
  CXX := $(if $(VL_CXX),$(VL_CXX),$(DEFAULT_CXX))
endif

RTL_SRCS  := $(sort $(wildcard $(RTL_DIR)/*.v))
WRAPPER   := rtl/rl_top_wrapper.sv
OBJ_DIR   := obj_dir

PY_INC    := $(shell $(PYTHON) -m pybind11 --includes 2>/dev/null)
PY_EXT    := $(shell $(PYTHON) -c "import sysconfig; print(sysconfig.get_config_var('EXT_SUFFIX'))" 2>/dev/null)
MODULE    := python/decomp_sim$(PY_EXT)

OPT       := -O2
# Replace Verilator's $stop / $finish / fatal handlers (they abort the process) with ours.
HOOK_DEFS := -DVL_USER_STOP -DVL_USER_FINISH -DVL_USER_FATAL
HOOKS     := $(foreach d,$(HOOK_DEFS),-CFLAGS $(d))
# The model and the extension must be compiled by the same compiler: hand ours to Verilator's make.
VL_FLAGS  := --cc --build -j $(JOBS) --top-module rl_top_wrapper -Mdir $(OBJ_DIR) \
             -O3 --x-assign fast --x-initial fast \
             -Wno-fatal -Wno-lint -Wno-style -Wno-MULTIDRIVEN \
             -CFLAGS -fPIC -CFLAGS $(OPT) -CFLAGS -std=$(CXXSTD) $(HOOKS) \
             -MAKEFLAGS "CXX=$(CXX) LINK=$(CXX)"

.PHONY: all clean reference doctor check-tools
all: check-tools $(MODULE)

check-tools:
	@test -n "$(RTL_SRCS)" || { echo "No .v files in RTL_DIR=$(RTL_DIR)"; exit 1; }
	@test -n "$(VL_ROOT)" || { echo "verilator not found (VERILATOR=$(VERILATOR)); see 'make doctor'"; exit 1; }
	@test -n "$(PY_INC)" || { echo "pybind11 not importable by $(PYTHON); run: $(PYTHON) -m pip install pybind11"; exit 1; }

$(OBJ_DIR)/Vrl_top_wrapper__ALL.a: $(WRAPPER) $(RTL_SRCS) Makefile
	$(VERILATOR) $(VL_FLAGS) $(WRAPPER) $(RTL_SRCS)

$(MODULE): csrc/decomp_sim.cpp csrc/decomp_sim.h csrc/bindings.cpp $(OBJ_DIR)/Vrl_top_wrapper__ALL.a
	@mkdir -p python
	$(CXX) $(OPT) -std=$(CXXSTD) -shared -fPIC -fvisibility=hidden $(HOOK_DEFS) \
	    $(PY_INC) -I$(OBJ_DIR) -I$(VL_ROOT)/include -I$(VL_ROOT)/include/vltstd \
	    csrc/decomp_sim.cpp csrc/bindings.cpp \
	    $(OBJ_DIR)/Vrl_top_wrapper__ALL.a $(OBJ_DIR)/libverilated.a -pthread $(VL_LDLIBS) $(PY_LDFLAGS) \
	    -o $@
	@echo "built $@"

# tb_interactive.sv turned into a trace-replay testbench (tests/make_replay_tb.py), Verilated.
# A standalone binary built with Verilator's own compiler and flags (it needs C++20 coroutines).
TB        ?= ../sim/tb_interactive.sv
REF_DIR   := ref_obj
reference: $(REF_DIR)/tb_ref
$(REF_DIR)/tb_ref: $(TB) $(RTL_SRCS) tests/make_replay_tb.py
	@mkdir -p $(REF_DIR)
	$(PYTHON) tests/make_replay_tb.py $(TB) $(REF_DIR)/tb_interactive_replay.sv
	$(VERILATOR) --binary --timing -j $(JOBS) -O2 -Wno-fatal -Wno-lint -Wno-style -Wno-MULTIDRIVEN \
	    --top-module tb_rl_interactive -Mdir $(REF_DIR) -o tb_ref \
	    $(REF_DIR)/tb_interactive_replay.sv $(RTL_SRCS)

doctor:
	@echo "OS:          $(UNAME_S) $$(uname -m)"
	@echo "compiler:    $(CXX) -> $$($(CXX) --version 2>/dev/null | head -1)"
	@echo "  verilator was configured with: $(VL_CXX)$(if $(filter-out $(VL_CXX),$(CXX)), (differs from CXX: fine for the module, see README),)"
	@echo "  link libs: $(VL_LDLIBS) $(PY_LDFLAGS)"
	@echo "make:        $$($(MAKE) --version 2>/dev/null | head -1)"
	@echo "verilator:   $$($(VERILATOR) --version 2>/dev/null || echo NOT FOUND)"
	@echo "  root:      $(VL_ROOT)"
	@echo "python:      $$($(PYTHON) -c 'import sys, platform; print(sys.executable, sys.version.split()[0], platform.machine())' 2>/dev/null || echo NOT FOUND)"
	@echo "pybind11:    $$($(PYTHON) -c 'import pybind11; print(pybind11.__version__)' 2>/dev/null || echo 'NOT FOUND (pip install pybind11)')"
	@echo "module name: decomp_sim$(PY_EXT)"
	@echo "RTL_DIR:     $(RTL_DIR) ($(words $(RTL_SRCS)) .v files)"

clean:
	rm -rf $(OBJ_DIR) $(REF_DIR) python/decomp_sim*.so
