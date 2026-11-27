`timescale 1ns/1ps

//==================================================================
// Interactive (RL) testbench.
//
// Checks ported from tb_top_complete_v20_real_8dec_1image.sv (arbiter /
// flow-control gates, CMD-FIFO accounting, per-lane row checker, watchdog).
// All new counters are appended AFTER the original @OBS fields, so an
// existing parser that reads fields 0..50 keeps working.
//
//   @OBS layout (space separated, after the "@OBS" token):
//     0      top_in_ready
//     1      top_row_valid
//     2      total_mismatches            (output-pin golden check)
//     3..50  8 x {cmd, lit1, lit2, lit3, lit4, out}   FIFO counts per sub-dec
//     --- appended ---
//     51..58 arb_tail_busy[0..7]         1 = sub-dec's arbiter tail still draining
//     59..66 cmd_popped[0..7]            cumulative CMDs popped from each cmd FIFO
//     67     rows_out                    rows transferred on the output pin
//     68     rows_consumed               barrier pops (BARRIER_EN) else slowest lane's rows
//     69     lane_mismatches             per-sub-dec golden mismatches (sum)
//     70     proto_err                   malformed beats (slot overrun, ncmd mismatch, bad addr)
//     71     tailbusy_hits               beats sent to a sub-dec whose tail was busy
//     72     cmd_overcommit              committed-minus-popped CMDs exceeded CMD_FIFO_DEPTH
//     73     ready_viol                  beats driven while top_in_ready was low
//
//   Compile with +define+BARRIER_EN to enable the row-sync barrier (as in the
//   previous testbench). Default keeps the original free-run configuration.
//==================================================================

module tb_rl_interactive;

localparam integer ROW_WIDTH        = 128;
localparam integer CLK_PERIOD_NS    = 10;
localparam integer NUM_SUBDECS      = 8;
localparam integer NUM_ROWS         = 720;
localparam integer MAX_BEATS        = 16384;
localparam integer ROW_QUEUE_DEPTH  = 4;
localparam integer TOTAL_ROW_W      = 8*128 + 56;
// Per-sub-dec CMD FIFO depth. RTL runs err_mode=0: a push into a full FIFO is
// silently dropped (row misalign), so the flow-control gate below counts it.
localparam integer CMD_FIFO_DEPTH   = 16;
`ifndef MAX_STEPS_CFG
  `define MAX_STEPS_CFG 1000000
`endif
localparam integer MAX_STEPS        = `MAX_STEPS_CFG;   // watchdog (RL steps)

//------------------------------------------------------------------
// Clock / Reset
//------------------------------------------------------------------
reg clk = 0;
reg rst_n;
always #(CLK_PERIOD_NS/2) clk = ~clk;

//------------------------------------------------------------------
// Top Level Signals & DUT
//------------------------------------------------------------------
logic [134:0]          top_in_data;
logic                  top_in_valid;
wire                   top_in_ready;
wire [TOTAL_ROW_W-1:0] top_row_data;
wire [TOTAL_ROW_W-1:0] top_row_data_n;
wire                   top_row_valid;
reg                    ds_row_toggle;

new_dec_top_complete #(
    .ROW_QUEUE_DEPTH(ROW_QUEUE_DEPTH)
) u_top (
    .clkm                            (clk),
    .rst_n                           (rst_n),
    .in_data                         (top_in_data),
    .in_valid                        (top_in_valid),
    .in_ready                        (top_in_ready),
    .in_mask_en_unsync               (1'b1),
    .row_data                        (top_row_data),
    .row_data_n                      (top_row_data_n),
    .row_valid                       (top_row_valid),
    .ds_row_toggle                   (ds_row_toggle),
    .reg_bus_mode                    (1'b0),     
`ifdef BARRIER_EN
    .reg_force_ds_row_toggle         (1'b0), // pin-driven level mode (ds_row_toggle held high)
    .reg_ds_row_toggle_level_mode    (1'b1),
`else
    .reg_force_ds_row_toggle         (1'b1), // Free run advance
    .reg_ds_row_toggle_level_mode    (1'b0),
`endif
    .reg_ds_row_toggle_edge_polarity (1'b0),
    .reg_disable_decomp              (1'b0),
    .reg_disable_sub                 (8'b0),
    .reg_disable_bypass              (1'b1), // Bypass disabled (11/10)
`ifdef BARRIER_EN
    .reg_disable_barrier             (1'b0), // row-sync barrier ON
`else
    .reg_disable_barrier             (1'b1), // NOTE: barrier is OFF here (the old comment said ON)
`endif
    .reg_disable_row_valid           (1'b0),
    .reg_force_row_data_zero         (1'b0),
    .reg_invert_output               (1'b0),
    .reg_enable_non_ex               (1'b0),
    .reg_non_ex_start_polarity       (1'b0)
);

//------------------------------------------------------------------
// Memory Arrays for Image Loading & Verification
//------------------------------------------------------------------
reg [127:0] row_ref_mem [0:NUM_SUBDECS-1][0:NUM_ROWS-1];

int rows_emitted [0:NUM_SUBDECS-1];
int mismatch_cnt [0:NUM_SUBDECS-1];
int total_mismatches = 0;

wire [ROW_WIDTH-1:0]   dut_row_data [0:NUM_SUBDECS-1];
wire [NUM_SUBDECS-1:0] dut_row_valid;
wire [NUM_SUBDECS-1:0] dut_row_ready;
wire [63:0]            dut_row_data_9;
wire                   dut_row_valid_9;
wire                   dut_row_ready_9;

genvar gv_s;
generate
    for (gv_s = 0; gv_s < NUM_SUBDECS; gv_s = gv_s + 1) begin : g_view
        assign dut_row_data[gv_s]  = u_top.row_data_array[gv_s];
        assign dut_row_valid[gv_s] = u_top.row_valid_array[gv_s];
        assign dut_row_ready[gv_s] = u_top.row_ready_array[gv_s];
    end
endgenerate
assign dut_row_data_9  = u_top.row9_data_int;
assign dut_row_valid_9 = u_top.row9_valid_int;
assign dut_row_ready_9 = u_top.row9_ready_int;

//------------------------------------------------------------------
// Data Loader Tasks
//------------------------------------------------------------------
task automatic load_subdec_data(input string stem, input int s);
    string rows_path;
    int fd, code, i;

    rows_path = $sformatf("%s_subdec%0d_rows.hex", stem, s);
    fd = $fopen(rows_path, "r");
    if (fd == 0) begin 
        $display("FATAL: Cannot open %s", rows_path); 
        $finish; 
    end
    
    for (i = 0; i < NUM_ROWS; i++) begin
        code = $fscanf(fd, "%h", row_ref_mem[s][i]);
        if (code != 1) begin
            $display("FATAL: Rows file short at row %0d in %s", i, rows_path);
            $finish;
        end
    end
    $fclose(fd);
endtask

task automatic load_all_subdecs(input string stem);
    int s, r, scan_ret;
    string bpath;
    
    $display(">>> Loading golden image data from prefix: %s <<<", stem);
    for (s = 0; s < NUM_SUBDECS; s++)
        load_subdec_data(stem, s);

endtask

//------------------------------------------------------------------
// Checker Block: Verify Outputs vs Golden Memory
//------------------------------------------------------------------
// OUTPUT-PIN Handshake Monitor: Verify Outputs vs Golden Memory
//------------------------------------------------------------------
int outp_pulses;
int outp_rows;

always @(posedge clk) begin : blk_outpin_check
    int cyc_mm;
    if (!rst_n) begin
        outp_pulses <= 0;
        outp_rows   <= 0;
        total_mismatches <= 0;
    end else if (top_row_valid) begin // ds_row_toggle is handled natively by reg_force_ds_row_toggle=1
        outp_pulses <= outp_pulses + 1;
        
        if (outp_rows < NUM_ROWS) begin
            cyc_mm = 0;
            
            // 1. Check all 8 Regular Sub-decoders sliced directly from the unified bundle
            for (int s = 0; s < NUM_SUBDECS; s++) begin
                if (top_row_data[128*s +: 128] !== row_ref_mem[s][outp_rows]) begin
                    $display("Error: [HARDWARE MISMATCH] Sub-decoder %0d at Row %0d", s, outp_rows);
                    $display("Error:      Expected : %032h", row_ref_mem[s][outp_rows]);
                    $display("Error:      Actual   : %032h", top_row_data[128*s +: 128]);
                    cyc_mm = 1;
                end
            end
            
            
            if (cyc_mm) begin
                total_mismatches <= total_mismatches + 1;
            end
            
            outp_rows <= outp_rows + 1;
        end
    end
end

//------------------------------------------------------------------
// FIFO Occupancy Monitors (Observations for Python)
//------------------------------------------------------------------
wire [7:0] fifo_cmd_cnt [0:NUM_SUBDECS-1];
wire [7:0] fifo_lit1_cnt[0:NUM_SUBDECS-1];
wire [7:0] fifo_lit2_cnt[0:NUM_SUBDECS-1];
wire [7:0] fifo_lit3_cnt[0:NUM_SUBDECS-1];
wire [7:0] fifo_lit4_cnt[0:NUM_SUBDECS-1];
wire [7:0] fifo_out_cnt [0:NUM_SUBDECS-1];

genvar gv_f;
generate
    for (gv_f = 0; gv_f < NUM_SUBDECS; gv_f = gv_f + 1) begin : g_fifo_status
        assign fifo_cmd_cnt[gv_f]  = u_top.g_sub[gv_f].u_dut.U_cmd_fifo.count;
        assign fifo_lit1_cnt[gv_f] = u_top.g_sub[gv_f].u_dut.U_lit_bank1.count;
        assign fifo_lit2_cnt[gv_f] = u_top.g_sub[gv_f].u_dut.U_lit_bank2.count;
        assign fifo_lit3_cnt[gv_f] = u_top.g_sub[gv_f].u_dut.U_lit_bank3.count;
        assign fifo_lit4_cnt[gv_f] = u_top.g_sub[gv_f].u_dut.U_lit_bank4.count;
        assign fifo_out_cnt[gv_f]  = u_top.g_sub[gv_f].u_dut.u_row_q.U_q.count;
    end
endgenerate

//------------------------------------------------------------------
// Arbiter / flow-control observation  (from tb_top_complete_v20)
//   arb_tail_busy[s] : the arbiter dispatches a beat based only on this flag
//                      and does NOT look at CMD FIFO room.
//   cmd_popped[s]    : real pops from each CMD FIFO. committed - popped is the
//                      in-flight count the old packer gated on.
//------------------------------------------------------------------
wire [NUM_SUBDECS-1:0] dut_tail_busy;
wire [NUM_SUBDECS-1:0] dut_cmd_pop;

genvar gv_a;
generate
    for (gv_a = 0; gv_a < NUM_SUBDECS; gv_a = gv_a + 1) begin : g_arb_view
        assign dut_tail_busy[gv_a] = u_top.arb_tail_busy[gv_a];
        assign dut_cmd_pop[gv_a]   = ~u_top.g_sub[gv_a].u_dut.cmd_fifo_pop_req_n_w;
    end
endgenerate

int cmd_popped    [0:NUM_SUBDECS-1];   // pops observed from the RTL
int cmd_committed [0:NUM_SUBDECS-1];   // CMDs the TB has put on the bus (sum of ncmd)

always @(posedge clk) begin : blk_cmd_popped
    integer s;
    for (s = 0; s < NUM_SUBDECS; s++) begin
        if (!rst_n)
            cmd_popped[s] <= 0;
        else if (dut_cmd_pop[s])
            cmd_popped[s] <= cmd_popped[s] + 1;
    end
end

//------------------------------------------------------------------
// Per-sub-decoder row checker (free-run / per-lane view).
//   Localises a data error to one lane, which the output-pin check cannot.
//------------------------------------------------------------------
int lane_mm_total = 0;

always @(posedge clk) begin : blk_lane_check
    integer s;
    int     inc;
    if (!rst_n) begin
        lane_mm_total <= 0;
        for (s = 0; s < NUM_SUBDECS; s++) begin
            rows_emitted[s] <= 0;
            mismatch_cnt[s] <= 0;
        end
    end else begin
        inc = 0;
        for (s = 0; s < NUM_SUBDECS; s++) begin
            if (dut_row_valid[s] && dut_row_ready[s]) begin
                if (rows_emitted[s] < NUM_ROWS) begin
                    if (dut_row_data[s] !== row_ref_mem[s][rows_emitted[s]]) begin
                        if (mismatch_cnt[s] < 3)
                            $display("    LANE%0d MISMATCH row %0d : exp %032h  got %032h",
                                     s, rows_emitted[s], row_ref_mem[s][rows_emitted[s]], dut_row_data[s]);
                        mismatch_cnt[s] <= mismatch_cnt[s] + 1;
                        inc = inc + 1;
                    end
                    rows_emitted[s] <= rows_emitted[s] + 1;
                end
            end
        end
        lane_mm_total <= lane_mm_total + inc;
    end
end

`ifdef BARRIER_EN
//------------------------------------------------------------------
// Synchronized-row monitor: barrier pop strobe (all lanes dequeue together).
//------------------------------------------------------------------
int  topr_cnt = 0;
wire top_consume = u_top.row_ready_array[0];
always @(posedge clk) begin : blk_top_sync_check
    if (!rst_n)
        topr_cnt <= 0;
    else if (top_consume && topr_cnt < NUM_ROWS)
        topr_cnt <= topr_cnt + 1;
end
`endif

//------------------------------------------------------------------
// Beat checker -- runs on every action Python hands us, before it is driven.
//   Mirrors the gates blk_packer_v17 applied in the previous testbench:
//     top_in_ready, arb_tail_busy[s], CMD in-flight <= FIFO depth, and the
//     8-slot group packing rule (incl. the "group can never fit" fatal).
//   These are counted and printed (first few only) so a bad RL action is
//   visible instead of silently corrupting the DUT.
//------------------------------------------------------------------
int           wall_cyc_r = 0;
int proto_err      = 0;   // malformed beat
int tailbusy_hits  = 0;   // beat to a sub-dec whose arbiter tail was busy (head-of-line risk)
int cmd_overcommit = 0;   // committed - popped > CMD_FIFO_DEPTH (silent-drop hazard)
int ready_viol     = 0;   // beat driven while top_in_ready was low

task automatic check_beat(input logic valid, input logic [134:0] data);
    logic [3:0]   dest;
    logic [127:0] payload;
    logic [15:0]  cw;
    int           ncmd, slots, g, gsize, inflight_after;
    bit           bad;

    if (valid) begin
        dest    = data[134:131];
        ncmd    = int'(data[130:128]) + 1;
        payload = data[127:0];

        if (!top_in_ready) begin
            ready_viol = ready_viol + 1;
            if (ready_viol <= 5)
                $display("[CHK] VIOLATION: beat to addr %0d driven while top_in_ready=0 (step %0d)", dest, wall_cyc_r);
        end

        if (dest >= NUM_SUBDECS) begin
            proto_err = proto_err + 1;
            if (proto_err <= 5)
                $display("[CHK] VIOLATION: beat addr %0d out of range (bypass disabled, 0..%0d) (step %0d)",
                         dest, NUM_SUBDECS-1, wall_cyc_r);
        end else begin
            if (dut_tail_busy[dest]) begin
                tailbusy_hits = tailbusy_hits + 1;
                if (tailbusy_hits <= 5)
                    $display("[CHK] WARNING: beat to sub-dec %0d while its arbiter tail is busy -- may block the arbiter FIFO (step %0d)",
                             dest, wall_cyc_r);
            end

            // Walk the declared groups: each is CMD word + its LITs, or CMD + 1 RLE word.
            slots = 0; bad = 1'b0;
            for (g = 0; g < ncmd && !bad; g = g + 1) begin
                if (slots >= 8) begin
                    bad = 1'b1;
                end else begin
                    cw    = payload[slots*16 +: 16];
                    gsize = cw[15] ? 2 : (1 + int'(cw[14:11]));
                    if (slots + gsize > 8) bad = 1'b1;
                    else                   slots = slots + gsize;
                end
            end
            if (bad) begin
                proto_err = proto_err + 1;
                if (proto_err <= 5)
                    $display("[CHK] VIOLATION: sub-dec %0d beat declares %0d CMDs but groups overrun the 8-slot payload (step %0d)",
                             dest, ncmd, wall_cyc_r);
            end else if ((payload >> (slots*16)) != 128'd0) begin
                proto_err = proto_err + 1;
                if (proto_err <= 5)
                    $display("[CHK] VIOLATION: sub-dec %0d beat has payload beyond its %0d declared CMD group(s) -- ncmd field mismatch (step %0d)",
                             dest, ncmd, wall_cyc_r);
            end

            // CMD FIFO flow control: committed - popped must stay <= FIFO depth.
            cmd_committed[dest] = cmd_committed[dest] + ncmd;
            inflight_after = cmd_committed[dest] - cmd_popped[dest];
            if (inflight_after > CMD_FIFO_DEPTH) begin
                cmd_overcommit = cmd_overcommit + 1;
                if (cmd_overcommit <= 5)
                    $display("[CHK] VIOLATION: sub-dec %0d has %0d CMDs in flight after this beat (FIFO depth %0d) -- may be silently dropped (step %0d)",
                             dest, inflight_after, CMD_FIFO_DEPTH, wall_cyc_r);
            end
        end
    end
endtask

//------------------------------------------------------------------
// Tcl-Ping-Pong RL Loop
//------------------------------------------------------------------
integer fd_in, scan_ret;
string  img_stem_path;
string  trace_path;
integer fd_tr;
logic [134:0] py_beat_data;
logic         py_beat_valid;
int           s_sub;
int           rows_min_lane;
int           rows_consumed_v;

initial begin
    top_in_data   = 135'b0;
    top_in_valid  = 1'b0;
    ds_row_toggle = 1'b1; 
    for (s_sub = 0; s_sub < NUM_SUBDECS; s_sub++) cmd_committed[s_sub] = 0;

    // --- 1. Handshake Phase ---
    // Announce readiness and pause. Python writes the stem path to action.txt and resumes with 'run -all'.
    if (!$value$plusargs("STEM=%s", img_stem_path)) begin
        $display("FATAL: +STEM=<prefix> missing"); $finish;
    end
    if (!$value$plusargs("TRACE=%s", trace_path)) begin
        $display("FATAL: +TRACE=<file> missing"); $finish;
    end
    fd_tr = $fopen(trace_path, "r");
    if (fd_tr == 0) begin $display("FATAL: cannot open trace"); $finish; end
    load_all_subdecs(img_stem_path);

    // Hardware Reset Sequence
    rst_n = 0;
    repeat (10) @(posedge clk);
    rst_n = 1;
    repeat (5) @(posedge clk);

    $display("@INIT_DONE");
    $fflush();

    // --- 2. Lock-Step RL Loop ---
    while (1) begin
        @(negedge clk);
        wall_cyc_r++;

        // Watchdog (ported): a runaway episode must not hang the simulator forever.
        if (wall_cyc_r > MAX_STEPS) begin
            $display(">>> WATCHDOG: %0d RL steps without finishing. Ending simulation. <<<", wall_cyc_r);
            $fflush();
            $finish;
        end

        // 1. Emit Observation via stdout
        $write("@OBS %b %b %0d ", top_in_ready, top_row_valid, total_mismatches);
        for (s_sub = 0; s_sub < NUM_SUBDECS; s_sub++) begin
            $write("%0d %0d %0d %0d %0d %0d ", 
                fifo_cmd_cnt[s_sub], fifo_lit1_cnt[s_sub], fifo_lit2_cnt[s_sub], 
                fifo_lit3_cnt[s_sub], fifo_lit4_cnt[s_sub], fifo_out_cnt[s_sub]);
        end

        // Appended diagnostics (fields 51..73) -- see header for the layout.
        rows_min_lane = rows_emitted[0];
        for (s_sub = 1; s_sub < NUM_SUBDECS; s_sub++)
            if (rows_emitted[s_sub] < rows_min_lane) rows_min_lane = rows_emitted[s_sub];
`ifdef BARRIER_EN
        rows_consumed_v = topr_cnt;
`else
        rows_consumed_v = rows_min_lane;
`endif
        for (s_sub = 0; s_sub < NUM_SUBDECS; s_sub++) $write("%0d ", dut_tail_busy[s_sub]);
        for (s_sub = 0; s_sub < NUM_SUBDECS; s_sub++) $write("%0d ", cmd_popped[s_sub]);
        $write("%0d %0d %0d %0d %0d %0d %0d",
               outp_rows, rows_consumed_v, lane_mm_total,
               proto_err, tailbusy_hits, cmd_overcommit, ready_viol);
        $write("\n");
        $fflush();

        scan_ret = $fscanf(fd_tr, "%b %h", py_beat_valid, py_beat_data);

        if (scan_ret != 2) begin
            $display(">>> Python closed loop or action invalid. Ending Simulation. <<<");
            $finish;
        end

        // 3b. Check the beat against the arbiter / flow-control gates
        check_beat(py_beat_valid, py_beat_data);

        // 4. Drive DUT inputs for the current cycle
        top_in_valid = py_beat_valid;
        top_in_data  = py_beat_data;
    end
end


endmodule