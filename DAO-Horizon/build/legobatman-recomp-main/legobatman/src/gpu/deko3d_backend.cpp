// deko3d GPU backend (--gpu_backend=deko3d, Nintendo Switch): the SDK's Xenos command processor
// parses the ring (fences, read-pointer write-back, vblank, bin masks), this backend draws with
// deko3d. No EDRAM model: a host image per render target (keyed by EDRAM base and pitch), resolves
// are image copies into images keyed by guest address, textures bound at such an address alias
// them (no readback), the swap presents the image at the front buffer's address through one
// textured triangle. Shaders are translated offline (tools/xenos2glsl.py, uam) and loaded by the
// ucode hash from sdmc:/switch/cvhd/shaders/. docs/native-renderer-plan.md, M3.
// cvhd-recomp, BSD-3 like the SDK.
// Linux (CVHD_DK_GL): the same code over an OpenGL stand-in for libdeko3d (dk_gl/dk_gl_shim.cpp), a test
// host for the backend logic, with the shaders as translated GLSL instead of DKSH.
#if defined(__SWITCH__) || (defined(__linux__) && __has_include(<EGL/egl.h>))
#ifdef __SWITCH__
#include <switch.h>
#include <deko3d.h>
#else
#define CVHD_DK_GL 1
#include "dk_gl/switch.h"
#include "dk_gl/dk_gl_shim.h"
#endif
#include <sys/stat.h>
#include <unistd.h>

#include <algorithm>
#include <array>
#include <bit>
#include <map>
#include <functional>
#include <chrono>
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#if defined(__aarch64__)
#include <arm_neon.h>
#endif
#include <condition_variable>
#include <deque>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <thread>

#include <rex/cvar.h>
#include <rex/graphics/dao_gpu_progress.h>
#include <rex/graphics/dao_slow_frame_trace.h>
#include <rex/graphics/command_processor.h>
#include <rex/graphics/flags.h>
#include <rex/graphics/graphics_system.h>
#include <rex/graphics/pipeline/shader/shader.h>
#include <rex/graphics/pipeline/texture/conversion.h>
#include <rex/graphics/pipeline/texture/info.h>
#include <rex/graphics/pipeline/texture/util.h>
#include <rex/graphics/register_file.h>
#include <rex/graphics/registers.h>
#include <rex/graphics/util/draw.h>
#include <rex/graphics/xenos.h>
#include <rex/logging.h>
#include <rex/memory.h>
#include <rex/string/buffer.h>
#include <rex/system/gpu_plugin.h>
#include "deko3d-diagnostics.h"

// LEGO Batman port: texture change detection by a SAMPLED hash of the guest memory (32 bytes of every 4 KB page),
// at most once per image per frame. History: a full hash at every bind cost ~75% of the frame; the SDK's page
// watches (unmapping pages on the Switch) fragmented the address space until Horizon ran out of memory blocks
// (svcMapProcessMemory 0xCE01) and a page that could not be mapped back crashed the game (2026-11-09).
#define LEGOBATMAN_HASH_TEXTURES 1

#include "ucode_hash.h"
#include "untile_fast.h"
#ifndef CVHD_DK_GL
#include <atomic>
#include <condition_variable>
#include <mutex>
// LEGO Batman port: the debug server's "shot" (legobatman/switch/host/debug_server.cpp): the next presented frame.
namespace lbshot {
std::mutex lock;
std::condition_variable cv;
bool requested = false, ready = false;
std::vector<uint8_t> px;
uint32_t w = 0, h = 0;
// "skip <ps hash>" and "draws" (the next frame's draw list) of the debug server.
std::atomic<uint64_t> skip_ps[8];
std::atomic<int> flags[32];  // "flag N V": 0 = re-upload linear/dynamic textures at every frame's first bind
std::atomic<int> want_draws{0};  // 1 = collect the next frame, 2 = collecting
std::vector<std::string> draws;
bool draws_ready = false;
// "mem <address> <bytes>": guest physical memory, for the PC to decode (set when the backend starts).
std::function<const uint8_t*(uint32_t)> translate;
}  // namespace lbshot
bool lb_dbg_mem(uint32_t address, uint32_t bytes, std::string* out) {
  if (!lbshot::translate || bytes > (4u << 20) || uint64_t(address) + bytes > 0x20000000ull) return false;
  const uint8_t* p = lbshot::translate(address);
  if (!p) return false;
  out->assign(reinterpret_cast<const char*>(p), bytes);
  return true;
}
void lb_dbg_skip(uint64_t ps, bool on) {
  for (auto& slot : lbshot::skip_ps) {
    uint64_t cur = slot.load();
    if (on && cur == 0) { slot = ps; return; }
    if (!on && (cur == ps || ps == 0)) slot = 0;
  }
}
void lb_dbg_flag(int n, int v) { if (n >= 0 && n < 32) lbshot::flags[n] = v; }
bool lb_dbg_draws(std::vector<std::string>* out, int timeout_ms) {
  std::unique_lock<std::mutex> lk(lbshot::lock);
  lbshot::draws.clear();
  lbshot::draws_ready = false;
  lbshot::want_draws = 1;
  if (!lbshot::cv.wait_for(lk, std::chrono::milliseconds(timeout_ms), [] { return lbshot::draws_ready; })) return false;
  *out = std::move(lbshot::draws);
  return true;
}
bool lb_dbg_shot(std::vector<uint8_t>* rgba, uint32_t* w, uint32_t* h, int timeout_ms) {
  std::unique_lock<std::mutex> lk(lbshot::lock);
  lbshot::ready = false;
  lbshot::requested = true;
  if (!lbshot::cv.wait_for(lk, std::chrono::milliseconds(timeout_ms), [] { return lbshot::ready; })) {
    lbshot::requested = false;
    return false;
  }
  *rgba = std::move(lbshot::px);
  *w = lbshot::w;
  *h = lbshot::h;
  return true;
}
#endif

extern "C" volatile unsigned rex_nx_swaps;     // switch_nx.cpp: the busy/frame line divides by it
extern "C" volatile double rex_nx_main_busy_ms;  // switch_nx.cpp: the main thread's busy ms per frame
extern "C" void rex_nx_waited_add(unsigned long long ticks);  // switch_nx.cpp: the busy/frame line
#include "../../switch/host/include/rex/nx_menu.h"  // switch/host/nx_menu.cpp: the settings and the overlay the present pass draws
#ifndef CVHD_DK_GL
#include "../../switch/host/include/rex/frame_recorder.h"  // switch/host/frame_recorder.cpp: RECORD 5 SEC
#endif
extern "C" volatile int rex_nx_vblank_divider;  // SDK graphics_system.cpp (sdk-edits rule 31): vblanks per guest vblank interrupt
// r170: the DAO in-game OSD (DAO-Horizon/osd.cpp). Weak, because this file also builds for the GL
// test host, which has no OSD and no pad.
// lb_dbg_flag is internal to this translation unit, so the OSD's render-scale row talks to it here.
extern "C" void RexDaoSetRenderScaleTwelfths(int twelfths) { lb_dbg_flag(17, twelfths); }
// r183: the screenshot sequence needs the *actual* render scale, not the row's setting. With the row on Auto the
// setting is "0", and restoring "0" left the automatic scaler at the 1080p the shot pinned and let it walk back down
// on its own schedule - the resolution did not return to what it was. The scale a frame last used is kept here, and a
// restore puts the scaler back on it while leaving the row's mode (pinned or automatic) alone.
std::atomic<int> g_scale_now{0};      // the scale ApplyRenderScale last used, in twelfths
std::atomic<int> g_scale_restore{0};  // non-zero: force this scale once, and hold the automatic scaler off for a bit
extern "C" int RexDaoRenderScaleTwelfths(void) { return g_scale_now.load(std::memory_order_relaxed); }
extern "C" void RexDaoRestoreRenderScaleTwelfths(int twelfths) {
  g_scale_restore.store(twelfths, std::memory_order_relaxed);
}
extern "C" void RexDaoOsdFrame(void) __attribute__((weak));
extern "C" int RexDaoOsdShotWanted(void) __attribute__((weak));
extern "C" void RexDaoOsdShotTaken(const uint8_t*, uint32_t, uint32_t) __attribute__((weak));
#ifdef CVHD_DK_GL
volatile int rex_nx_vblank_divider = 1;
volatile unsigned rex_nx_swaps = 0;  // no switch_nx.cpp on the Linux test host
volatile double rex_nx_main_busy_ms = 0;
extern "C" void rex_nx_waited_add(unsigned long long) {}
extern "C" int rex_nx_setting_fps_mode(void) { return 0; }  // no menu on the Linux test host
extern "C" int rex_nx_setting_fps_counter(void) { return 1; }
extern "C" int rex_nx_debug_record(void) { return 0; }
extern "C" void rex_nx_debug_record_set(int) {}
extern "C" int rex_nx_menu_overlay(NxOverlay* out, const char*, int, int) { std::memset(out, 0, sizeof(*out)); return 0; }
#endif

// Where the DKSH shaders are (tools/xenos2glsl.py + uam, staged by switch/build.sh): a game sets it
// in its cvhd.toml / arguments. Missing shaders are dumped to its missing/ subdirectory. The debug
// markers are files next to the directory: dk_dump (image readback at swaps 120 and 600),
// dk_present_rt (present the widest colour render target instead of the front buffer).
REXCVAR_DEFINE_STRING(deko3d_shader_dir, "sdmc:/switch/dao-horizon/shaders/", "GPU",
                      "deko3d backend: directory of shader_<ucode hash>.vert|geom|frag.dksh and present.vert|frag.dksh")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// Xenos rectangle lists (3 vertices, the 4th = v1 + v2 - v0): by default through the geometry shader
// the translator writes next to each vertex shader; the hardware fill-rectangle mode (NV_fill_rectangle,
// the same semantics) is an option for the console: Eden ignores that mode (one triangle is drawn).
REXCVAR_DEFINE_BOOL(dao_deko_skip_alpha_cutouts, false, "GPU", "Skip color draws with an active alpha comparison");
REXCVAR_DEFINE_BOOL(dao_deko_raw_scene, false, "GPU", "Present the scene color before the game composite");
REXCVAR_DEFINE_BOOL(dao_deko_no_fog, false, "GPU", "Disable recognized DAO material fog");
REXCVAR_DEFINE_INT32(dao_deko_geometry_fixes, 0, "GPU", "DAO Xenos geometry tests");
REXCVAR_DEFINE_INT32(dao_deko_vertex_test, 0, "GPU", "DAO vertex experiment");
REXCVAR_DEFINE_BOOL(dao_deko_trace_mesh_lod, false, "GPU", "Keep recent mesh draw choices for frame capture");
REXCVAR_DEFINE_BOOL(dao_deko_reclaim_unused_textures, true, "GPU", "Reclaim idle uploaded texture allocations under pressure");
REXCVAR_DEFINE_BOOL(dao_deko_skip_oob_vertex_fetch, false, "GPU", "Skip draws with out-of-bounds vertex fetches");
REXCVAR_DEFINE_BOOL(dao_deko_no_persistent_geometry, false, "GPU", "Disable cross-frame vertex and index reuse");
// tw2de (2026-12-07, r284): reach the implied-stride override. `stride_implied_` was declared false and **never
// assigned anywhere**, so the block that would replace the binding's stride with the one the fetch constant's
// declared size implies (`avail / vertex_count`) has never run once. That is exactly the "tail" case the player's
// stretched triangles point at: the anomalous skinned draws declare 1072 bytes for 38 vertices, i.e. **28 bytes
// per vertex**, while the binding says 36 - and the port copies 38*36 = 1368 bytes, whose last ~8 vertices are
// then not vertex data at all. With this on, the log line at the override prints
// `stride override frame N draw D VS ... decoded 36 -> implied 28 (avail 1072 vertices 38)`, so one run says
// whether the declaration or the binding is the one telling the truth.
REXCVAR_DEFINE_BOOL(dao_deko_vertex_stride_implied, false, "GPU", "Use the stride implied by the fetch constant's declared size");
// tw2de (2026-12-07, r289): write the anomalous vertex range out to a file. Thirty-two bytes - all
// `DumpBindingBytes` prints - is not enough to work out a vertex layout: the offsets, the stride and the format
// have to be read off the real data, and guessing between them from a log has already cost several builds. With
// this on, each anomalous draw writes its copied range to `sdmc:/switch/dao-horizon/vbuf-<guest>.bin` (eight
// files maximum, 256 KB each) so the layout can be decoded on the PC.
REXCVAR_DEFINE_BOOL(dao_deko_dump_vbuf, false, "GPU", "Write anomalous vertex ranges to SD for offline decoding");
// tw2de (r292): defined in the SDK's shader translator, declared here because this file reads it to log which draw
// binds which buffer. Same row switches both halves of the question.
REXCVAR_DECLARE(bool, dao_dump_vfetch);
// tw2de (2026-12-08, r293): the fix candidates, as separate switches so they can be tried in combination.
// The evidence: the anomalous draws bind a `k_32_32_32_32_FLOAT` position at offset 0 with stride 36 (nine dwords)
// while the buffer's content is **four half-floats at offset 0 with a 28-byte stride** - `w = 1.0` for all 295
// vertices, one distinct value, which is a homogeneous position and nothing else. The parser is faithful (r291),
// so the layout the port applies to the data is what has to change. deko3d can express it exactly: a 4x16 float
// attribute. Two switches, because the byte order is a second, independent question:
//   * dao_deko_half_position - read that attribute as 4 halves, shift the other attributes down by the eight bytes
//     it no longer occupies, and take the stride the declared size implies (28);
//   * dao_deko_endian_8in16 - convert the copied range by swapping bytes **within each 16-bit unit** instead of
//     within each 32-bit word. The fetch constant asks for `k8in32`, and for two halves in one word that reverses
//     them; half data needs `k8in16`.
REXCVAR_DEFINE_BOOL(dao_deko_half_position, false, "GPU", "Read a 4x32-float position at offset 0 as four half-floats");
REXCVAR_DEFINE_BOOL(dao_deko_auto_layout, false, "GPU", "Fix a vertex binding whose positions decode badly when the half-float reading decodes cleanly");
// tw2de (r303): convert every 16-bit-component vertex attribute by swapping bytes within each 16-bit unit, per
// attribute, instead of letting the whole-range 32-bit swap reverse the halves. On by default because it is what
// the data needs: the fetch constant's endian describes how the guest stored it, and a 16-bit component has to come
// out in the component's own order. The row exists so it can be turned off if some 16-bit attribute turns out not
// to want it. See TryVertexExperiment.
REXCVAR_DEFINE_BOOL(dao_deko_half_components, true, "GPU", "Swap the 16-bit units of 16-bit vertex attributes after the range conversion (r312: in the copy, not via TryVertexExperiment)");
REXCVAR_DEFINE_BOOL(dao_deko_endian_8in16, false, "GPU", "Convert vertex data 8-in-16 instead of the fetch constant's endian");
REXCVAR_DEFINE_BOOL(dao_deko_frame_capture, false, "GPU", "Enable controller-triggered renderer capture");
// tw2de (2026-12-10, r316): **the position need not be one of the two four-component formats.** The r314 log's
// remaining anomalous stream (VS 6D36D3CBF0DEB4EC, guest 15F7A398) declares its position as `k_16_16_FLOAT` at
// offset 8, and the layout heuristic recognised only `k_32_32_32_32_FLOAT` / `k_16_16_16_16_FLOAT` - so that stream
// was never scored at all, although its own layout check called the four-half reading at offset 0 with the implied
// stride clean (`as 4x16 stride 28 bad 0`, worst component 1.42). The same logs show ordinary draws using
// `k_32_32_32_FLOAT` positions, so the two-format set was too narrow from the start. On: every position format is
// recognised, offset 0 joins the candidates, and the winning offset is what the bind uses. The gate stays
// self-verifying - the alternative is taken only when the bound reading is provably bad and the alternative saner.
REXCVAR_DEFINE_BOOL(dao_deko_layout_any_pos, true, "GPU",
                    "Recognise three- and two-component positions in the layout fix, and let offset 0 be a candidate");
// tw2de (2026-12-10, r320): **verify a changed block in full, not by sample.** Within a frame the pool compares its
// sampled hash - 32 bytes of every 4 KB page - so a rewrite that lands in the unsampled part of a page compares
// equal and the draw reuses vertices from before the rewrite. That is a one-frame flash of stale geometry, which is
// what the player sees in Chronicles. An entry that has already changed once is being rewritten in place, so verify
// it in full, bounded to the same 256 KB the ring path verifies (above that the hash costs more than it saves).
REXCVAR_DEFINE_BOOL(dao_deko_verify_changed, true, "GPU",
                    "Verify a pooled vertex block that has changed once in full rather than by a sampled hash");
// r354 (perf, C2): measure what the guest-geometry verification costs. See analysis/cpu-performance-fixes.md item C2.
REXCVAR_DEFINE_BOOL(dao_deko_hash_stats, false, "GPU",
                    "Measure the cost of the guest-geometry verification (hashing): calls, bytes, CPU time, and "
                    "whether the verified data had changed");
REXCVAR_DEFINE_BOOL(dao_deko_draw_range, false, "GPU",
                    "Submit only the frame draw range in sdmc:/switch/dao-horizon/draw-range (stretched-triangle hunt)");
REXCVAR_DEFINE_BOOL(dao_deko_skip_single_draw, false, "GPU",
                    "Submit every draw except one, and sweep it (stretched-triangle hunt)");
// r94: the shadow pass. A frame's 641 depth-only draws (39% of its draws, 57% of its vertices) are two
// passes: 511 of them into the scene depth at pitch 1280, and 130 into the shadow atlas - EDRAM base 1024,
// pitch 800, the target TargetImage already special-cases - each with a single pixel shader. Every switch
// below leaves the image alone unless it is turned on.
REXCVAR_DEFINE_BOOL(dao_deko_shadow_static_skip, false, "GPU",
                    "Shadow atlas: re-draw only the casters whose draw state (including the vertex shader "
                    "constant bytes, where the world and light matrices live) changed since the last frame")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DEFINE_INT32(dao_deko_shadow_refresh_frames, 4, "GPU",
                     "Shadow atlas: with static skip on, clear and redraw every caster every N frames "
                     "(1 = no skipping, the default when the switch is off)")
    .range(1, 60)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DEFINE_INT32(dao_deko_shadow_scale, 1, "GPU",
                     "Shadow atlas render scale divisor (1 = full, 2 = half each axis, 4 = quarter)")
    .range(1, 4)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DEFINE_INT32(dao_deko_shadow_min_indices, 0, "GPU",
                     "Shadow atlas: skip casters with fewer than N indices (0 = keep every caster, the "
                     "size probe's histogram is logged either way)")
    .range(0, 200000)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r96: the two arms that came out of the r95 measurement. The heavy gameplay seconds showed draw submission at
// ~14.5 ms of a 33 ms frame, split vtx 5.2 / tex 4.2 / setup 2.7 / uni 1.5 / state 1.2 ms, so both arms aim at
// the draw path rather than at the image.
REXCVAR_DEFINE_INT32(dao_deko_pass_dump, 0, "GPU",
                     "Every N seconds, write the next three frames' pass tables into the log: every draw keyed by "
                     "the target it renders into and what it writes, with draw count and milliseconds "
                     "(0 = off)")
    .range(0, 600)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r125: how mergeable the frame's draws are. The r86 zero-instance A/B only removes rasterisation - the draw call
// and every state bind still happen - so it says nothing about submission cost, and the draw path is around 14.5 ms
// of a 33 ms frame (vtx 5.2 / tex 4.2 / setup 2.7 / uni 1.5 / state 1.2). This census measures the thing that
// decides whether batching is worth building: how many draws in a frame share everything one instanced draw would
// need - the shader pair, the primitive, the geometry and the textures - and how many of those are already
// adjacent in submission order, which is the only kind that can be merged without sorting the frame first.
REXCVAR_DEFINE_INT32(dao_deko_draw_census, 0, "GPU",
                     "Every N seconds, census one frame's draws: how many share shader, geometry and textures, "
                     "both adjacent in submission order and grouped over the whole frame (0 = off)")
    .range(0, 600)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DECLARE(int32_t, dao_cpu_test_core_mask);
REXCVAR_DECLARE(int32_t, dao_cpu_balance);
// r115: bumped by the button chords in the input driver (L+R+Plus, L+R+Y), so the scans and the probe sweep can
// be run once the game is in the world instead of at the first presented frame, which is the logo.
REXCVAR_DECLARE(int32_t, dao_test_scan_token);
REXCVAR_DECLARE(int32_t, dao_test_probe_token);
REXCVAR_DECLARE(int32_t, dao_test_sweep_armed);  // r119: 1 while the sweep mode is toggled on (L+R+Plus)
REXCVAR_DECLARE(int32_t, dao_test_adopt_token);  // r121: bumped by L+R+A to adopt the current candidate
REXCVAR_DECLARE(int32_t, dao_test_sweep_dir);    // ... -1/0/+1, which way Left/Right is being held
REXCVAR_DECLARE(int32_t, dao_test_sweep_step);   // ... and bumped by Up (+1) and Down (-1)
REXCVAR_DEFINE_INT32(dao_deko_diagnostic, 0, "GPU", "DAO renderer diagnostic selected at startup");
// r107: the engine's own creature-update throttle, made visible. CCreature::ThrottleUpdate (documented for the PC
// build in DAO-Carafe-Plugin/DAOLib/dev/TURN_BASED.md:604-620) lets a creature's per-frame update through only when
// its visibility byte is set, it is in the party, or the throttle global is 0 - and that global ships as 1 with
// nothing in the image writing it, so the throttle is always on. Everything else is gated on the model LOD's
// slot-0x64 answer, which picks one of three gaps from a float table (PC: 0x00B0F28C = 0.5 s, 0x00B0F290 = 0.1 s,
// 0x00B0F294 = 0.2 s). The 360 image is a different build at different addresses, so the table is located by value
// in the loaded image at the first frame, and widening the gaps is then a pure data patch - no codegen, no mid-asm
// hook. Eclipse::Update is the whole frame at heavy scenes (r106: its CPU time is the frame time minus 1-5 ms in
// every interval), so this is the one lever that attacks the critical path rather than the renderer under it.
// 0 = stock, 1 = the three gaps x2, 2 = x4, 3 = 1 s for every level.
REXCVAR_DEFINE_INT32(dao_deko_lod_throttle, 0, "GPU",
                     "DAO: widen the engine's model-LOD creature-update gaps (0 = stock, 1 = x2, 2 = x4, "
                     "3 = 1 s each); the gap table is found by value in the loaded image")
    .range(0, 3)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r108: the engine's show-by-distance globals. PARTY.md:664 - a creature is shown under 60 m (PC 0x00BFD440,
// lowered by the graphics detail to 30/35/50/60) and other objects under 60 m (PC 0x00BFD444); the two are
// adjacent floats, both 60 until the detail is applied. A creature taken out of the scene raises no animation
// events (COMBAT.md:286), so lowering this is fewer creatures in Eclipse::Update *and* fewer draws - the
// "reduce the draw distance" lever, and the one that does not depend on the update throttle's dt forwarding.
// The 360 image is a different build, so the pair is found by value, and the write is repeated every frame
// because the game puts its own back when it applies the graphics detail (World.cpp:1516-1541).
REXCVAR_DEFINE_INT32(dao_deko_draw_distance, 0, "GPU",
                     "DAO: the creature/object show distance in metres (0 = stock, else 40/30/20); the two "
                     "globals are found by value in the loaded image and held every frame")
    .range(0, 200)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r131: the same show distance, driven rather than held. The draw distance above becomes the ceiling and the
// controller in the backend lowers it while the frame is off its target and walks it back up while it is on it.
// See AdaptShowDistance for why the signal is the frame (a CPU cost, and the CPU is the pacer) and why the render
// scale is deliberately not one of the signals.
REXCVAR_DEFINE_INT32(dao_deko_auto_distance, 0, "GPU",
                     "DAO: keep the frame above 25 fps by pulling the show distance in while it is worse than that "
                     "and walking it back out when it is better. Which channel: 1 = objects, 2 = creatures, "
                     "3 = both; 0 = off (hold the draw distance)")
    .range(0, 3)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r132/r137: how far each Auto distance controller may pull in - one per show distance, so a creature can be
// allowed to render closer or further than a prop without the other following it. Its own knob rather than a
// fraction of the ceiling because the worst case wants 8-10 m and a quarter of a 60 m ceiling only reaches 15.
// The value is metres; 0 means a quarter of the ceiling. Clamped to the ceiling. r161: the defaults follow the
// launch screen's (30 m creature, 12 m object); the screen sets both cvars on every run, so these only matter for a
// build that skips it.
REXCVAR_DEFINE_INT32(dao_deko_auto_floor_char, 30, "GPU",
                     "DAO: the floor the creature show distance may be pulled to, in metres (0 = a quarter of the "
                     "ceiling)")
    .range(0, 200)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DEFINE_INT32(dao_deko_auto_floor_obj, 12, "GPU",
                     "DAO: the floor the object show distance may be pulled to, in metres (0 = a quarter of the "
                     "ceiling)")
    .range(0, 200)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r135: which candidate word really is the show distance, by measurement instead of by eye. Writing 8 m into a
// candidate and looking at the screen needs the player to notice pop-in; this counts what the show distance is
// supposed to change. 0 = off, 1 = on (the test menu entry sets it).
REXCVAR_DEFINE_BOOL(dao_deko_distance_ab, false, "GPU",
                    "DAO: alternate every candidate show-distance word between its own value and 8 m in A B A B "
                    "blocks and report the draw count and frame time of each half - the word that is really the "
                    "show distance is the one whose 8 m halves draw materially fewer times")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r111: the show distance has to be found from behaviour, not from a value pattern. r110 held a [30][60] float
// pair at 0x8316BB74 that matched PARTY.md:664's description exactly - the creature word lowered by the detail,
// the object word still 60 - and nothing in the world changed, so the pattern was a coincidence. This watches
// every float in the writable half of the image that already holds 30, 35, 50 or 60 and logs the ones that
// change: the creature show distance is the value the game rewrites when it applies the graphics detail, so
// changing Graphics detail in the game's own options moves it and nothing else. A test entry, log only.
REXCVAR_DEFINE_BOOL(dao_deko_distance_watch, false, "GPU",
                    "DAO: at the first frame, remember every 30/35/50/60 float in the image's writable half, then "
                    "log the ones that change value - the creature show distance moves when the graphics detail is "
                    "changed in the game's options")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r112: the show distance cannot be confirmed by reading a menu I cannot see. This finds it by writing instead:
// every candidate is held at 8 m for four seconds in turn, and whichever one makes creatures pop in close is the
// engine's show distance. The candidate set is widened (either order of the pair, any combination of 30/35/50/60)
// and every write is restored, so the run leaves the image as it found it.
REXCVAR_DEFINE_BOOL(dao_deko_distance_probe, false, "GPU",
                    "DAO: hold each candidate show-distance float at 8 m for four seconds in turn, restoring each, "
                    "and log which is active - the one that visibly pulls the draw distance in is the real one")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r114: the addresses the recompiled guest code actually LOADS from, in the writable half of the image
// (0x82600000..0x832E0000) - 1,040 of the 2,456 addresses the code touches there, resolved from the generated
// sources. The engine's creature show distance is read every time the area's objects are walked (World.h:401-408),
// so it has to be one of these. The r108-r112 scans never asked that question and picked a pair nothing reads,
// which is why writing to it changed nothing.
static constexpr uint32_t kDetailLevels[4] = {0x41F00000u, 0x420C0000u, 0x42480000u, 0x42700000u};  // 30/35/50/60
static constexpr uint32_t kReadByCodeAddresses[] = {
      0x83142c7cu, 0x83142f28u, 0x83142f2cu, 0x83142f54u, 0x83142f58u, 0x83143aa4u, 0x83143b6cu, 0x83143b78u,
      0x83143b94u, 0x83149eb8u, 0x83149f34u, 0x83149f54u, 0x8314c7d0u, 0x8314c7d8u, 0x8314c7e0u, 0x8314c7f8u,
      0x8314c800u, 0x8314c808u, 0x8314c810u, 0x8314c818u, 0x8314c820u, 0x8314c828u, 0x8314c830u, 0x8314c838u,
      0x8314c840u, 0x8314c850u, 0x8314c858u, 0x8314c860u, 0x8314c878u, 0x8314c880u, 0x8314c888u, 0x8314c890u,
      0x8314c898u, 0x8314c8a0u, 0x8314c8a8u, 0x8314c8b0u, 0x8314c8f0u, 0x8314c8f8u, 0x8314c900u, 0x8314c908u,
      0x8314c910u, 0x8314c918u, 0x8314c920u, 0x8314c928u, 0x8314c930u, 0x8314c938u, 0x8314c958u, 0x8314c960u,
      0x8314c970u, 0x8314c978u, 0x8314c980u, 0x8314c988u, 0x8314c990u, 0x8314c998u, 0x8314c9a0u, 0x8314c9a8u,
      0x8314c9b0u, 0x8314c9b8u, 0x8314ce90u, 0x8314ceacu, 0x8314d214u, 0x8314d218u, 0x8314d220u, 0x8314d224u,
      0x8314dbecu, 0x8314dbf0u, 0x8314dc1cu, 0x8314eaf4u, 0x83150000u, 0x83152208u, 0x831522b8u, 0x831522bcu,
      0x831522dcu, 0x831522f4u, 0x8315230cu, 0x83152910u, 0x83152fb8u, 0x831532edu, 0x831532eeu, 0x83153eb0u,
      0x83153eb4u, 0x83153eb8u, 0x83154378u, 0x831544dcu, 0x83154530u, 0x83154630u, 0x83154634u, 0x831546c0u,
      0x83155718u, 0x831558f0u, 0x83155fa0u, 0x83155ff0u, 0x83156048u, 0x83156a9cu, 0x83157268u, 0x831572e8u,
      0x83157984u, 0x83157c70u, 0x83157c74u, 0x83158250u, 0x83158adcu, 0x83158af0u, 0x83160000u, 0x83166158u,
      0x8316615cu, 0x83166160u, 0x83166164u, 0x83166168u, 0x83166174u, 0x83166178u, 0x8316617cu, 0x83166180u,
      0x83166184u, 0x83166188u, 0x83166190u, 0x83166194u, 0x83166198u, 0x8316619cu, 0x831661a0u, 0x831661a4u,
      0x831661a8u, 0x831661acu, 0x831661b0u, 0x831661b4u, 0x831661b8u, 0x831661bcu, 0x831661c0u, 0x831661c4u,
      0x831661c8u, 0x831661ccu, 0x831661d0u, 0x831661d4u, 0x831661d8u, 0x831661dcu, 0x831661e0u, 0x831661e4u,
      0x831661e8u, 0x831661f0u, 0x831661f4u, 0x83166208u, 0x8316620cu, 0x83166210u, 0x83166214u, 0x83166218u,
      0x8316621cu, 0x83166224u, 0x83166228u, 0x8316622cu, 0x83166230u, 0x8316623cu, 0x83166240u, 0x83166244u,
      0x83166248u, 0x8316624cu, 0x83166250u, 0x83166254u, 0x83166258u, 0x8316625cu, 0x83166260u, 0x83166264u,
      0x8316626cu, 0x83166270u, 0x83166278u, 0x8316627cu, 0x83166280u, 0x83166284u, 0x831662b8u, 0x831662bcu,
      0x831662c0u, 0x831662c4u, 0x831662c8u, 0x831662ccu, 0x831662d0u, 0x831662e4u, 0x831662e8u, 0x831662ecu,
      0x831662f4u, 0x831662f8u, 0x831662fcu, 0x8316c838u, 0x8316c83cu, 0x8316c840u, 0x8316c844u, 0x8316c848u,
      0x8316c84cu, 0x8316c850u, 0x8316ca58u, 0x8316ca5cu, 0x8316d68cu, 0x8316e370u, 0x8316e550u, 0x8316f104u,
      0x8316f108u, 0x8316f10cu, 0x8316f110u, 0x8316f120u, 0x8316f138u, 0x8316f13cu, 0x8316f81cu, 0x8316f828u,
      0x8316f834u, 0x8316f840u, 0x8316f84cu, 0x8316f858u, 0x8316f864u, 0x8316f870u, 0x8316f87cu, 0x8316f888u,
      0x8316f894u, 0x8316f8a0u, 0x8316f8acu, 0x8316f8b8u, 0x8316f8c4u, 0x8316f8d0u, 0x8316f8dcu, 0x8316f8e8u,
      0x8316f8f4u, 0x8316f900u, 0x8316f918u, 0x8316f924u, 0x8316f930u, 0x8316f93cu, 0x8316f948u, 0x8316f954u,
      0x8316f960u, 0x8316f978u, 0x8316f984u, 0x8316f990u, 0x8316f99cu, 0x8316f9a8u, 0x8316f9b4u, 0x8316f9c0u,
      0x8316f9ccu, 0x8316f9d8u, 0x8316f9e4u, 0x8316f9f0u, 0x8316f9fcu, 0x8316fe1cu, 0x8316fe28u, 0x8316fe34u,
      0x8316fe40u, 0x8316fe4cu, 0x8316fe58u, 0x8316fe64u, 0x8316fe70u, 0x8316fe7cu, 0x83170000u, 0x83170088u,
      0x83170090u, 0x831701c4u, 0x831704f0u, 0x83170500u, 0x83170510u, 0x83170520u, 0x83170670u, 0x83170cc0u,
      0x83170cccu, 0x83170cd0u, 0x83170d14u, 0x83170d18u, 0x83170d2cu, 0x83171bb0u, 0x83171f68u, 0x83171f6cu,
      0x83171f70u, 0x83171f78u, 0x83171f7cu, 0x83171f80u, 0x83171f8cu, 0x83171fb0u, 0x83172268u, 0x8317226cu,
      0x8317a291u, 0x8317a292u, 0x8317a293u, 0x8317a294u, 0x8317a295u, 0x8317a2b8u, 0x8317a2e8u, 0x8317a401u,
      0x8317a402u, 0x8317a403u, 0x8317a404u, 0x8317a470u, 0x8317a478u, 0x8317ae88u, 0x8317aea0u, 0x8317aea4u,
      0x8317aea8u, 0x8317aeb4u, 0x8317afb0u, 0x8317aff8u, 0x8317affcu, 0x8317b078u, 0x8317b088u, 0x8317b090u,
      0x8317b09cu, 0x83180000u, 0x83181d80u, 0x83181d84u, 0x83181da4u, 0x83181da8u, 0x83181dc8u, 0x83181dd0u,
      0x83181dd8u, 0x83181df8u, 0x83181dfcu, 0x83181e04u, 0x83181e24u, 0x83181e28u, 0x83181e48u, 0x83181e4cu,
      0x83181e6cu, 0x83181e7cu, 0x83182e90u, 0x83182e94u, 0x83182e98u, 0x83182e9cu, 0x83182ea0u, 0x83182ea8u,
      0x83182eacu, 0x831832b8u, 0x83183ac0u, 0x831846d8u, 0x83184ee0u, 0x83184efcu, 0x83184f0cu, 0x83184f28u,
      0x83184f3cu, 0x83184f4cu, 0x83184f5cu, 0x83184fb4u, 0x83185064u, 0x83185070u, 0x83185074u, 0x83185090u,
      0x83185098u, 0x83185378u, 0x831853beu, 0x831853c0u, 0x831853c2u, 0x831853c4u, 0x831853c6u, 0x831853cau,
      0x83185412u, 0x83185414u, 0x83185416u, 0x83185418u, 0x8318541cu, 0x8318541eu, 0x83185420u, 0x83185428u,
      0x83185448u, 0x831854d0u, 0x831854d4u, 0x831854d8u, 0x831854dcu, 0x831854e8u, 0x831854f0u, 0x831854f4u,
      0x831854f8u, 0x831854fcu, 0x83185500u, 0x83185504u, 0x83185508u, 0x8318550cu, 0x8318f980u, 0x83190000u,
      0x831904bcu, 0x831a2cccu, 0x831a2cd0u, 0x831a2cd4u, 0x831a2ce8u, 0x831a2cecu, 0x831a2cf0u, 0x831a2f7cu,
      0x831a2f80u, 0x831a2f84u, 0x831a2f88u, 0x831a2f8cu, 0x831a2f94u, 0x831a2f98u, 0x831a30a0u, 0x831a30a4u,
      0x831a60a8u, 0x831a66f4u, 0x831a6a58u, 0x831a6a5cu, 0x831a6a68u, 0x831a6a78u, 0x831a6a7cu, 0x831a6a80u,
      0x831a6a90u, 0x831a6a94u, 0x831a6a98u, 0x831a6ab0u, 0x831a6abcu, 0x831a6ac0u, 0x831a6ac4u, 0x831a6c34u,
      0x831a6c38u, 0x831a6c3cu, 0x831a7c5cu, 0x831abd58u, 0x831abd60u, 0x831abd68u, 0x831abf38u, 0x831abf40u,
      0x831abf48u, 0x831acb48u, 0x831ad18cu, 0x831ad3f8u, 0x831ad3fcu, 0x831ad400u, 0x831ad460u, 0x831ad464u,
      0x831ad468u, 0x831ad46cu, 0x831ad470u, 0x831adaecu, 0x831b0000u, 0x831b67f4u, 0x831b67f8u, 0x831b67fcu,
      0x831b6801u, 0x831b680cu, 0x831b6810u, 0x831b6834u, 0x831b6848u, 0x831b7800u, 0x831b7804u, 0x831b7808u,
      0x831b7810u, 0x831b781cu, 0x831b7828u, 0x831b7834u, 0x831b7838u, 0x831b783cu, 0x831b7844u, 0x831b7848u,
      0x831b784cu, 0x831b7858u, 0x831b785cu, 0x831b7860u, 0x831b7868u, 0x831b786cu, 0x831b7870u, 0x831b7878u,
      0x831b787cu, 0x831b7880u, 0x831b794cu, 0x831b7954u, 0x831b7958u, 0x831b795cu, 0x831b7964u, 0x831b7968u,
      0x831b796cu, 0x831b7974u, 0x831b7978u, 0x831b797cu, 0x831b7984u, 0x831b7988u, 0x831b798cu, 0x831b7994u,
      0x831b7998u, 0x831b799cu, 0x831b79a0u, 0x831b79b4u, 0x831b7bdcu, 0x831b7c0cu, 0x831b7c0du, 0x831b7c33u,
      0x831b7d00u, 0x831b7d04u, 0x831b7d10u, 0x831b7d14u, 0x831b7de8u, 0x831b7decu, 0x831c3e00u, 0x831c3e04u,
      0x831c3e08u, 0x831c3e0cu, 0x831c3e14u, 0x831c3e1cu, 0x831c3e20u, 0x831c3e24u, 0x831c3e28u, 0x831c3e2cu,
      0x831c3e30u, 0x831c3e34u, 0x831c3e38u, 0x831c3e3cu, 0x831c3e40u, 0x831c3e44u, 0x831c3e48u, 0x831c3e4cu,
      0x831c3e50u, 0x831c3e54u, 0x831c3e58u, 0x831c3e5cu, 0x831c3e60u, 0x831c3e64u, 0x831c3e68u, 0x831c3e6cu,
      0x831c3e70u, 0x831c3e74u, 0x831c3e78u, 0x831c3e7cu, 0x831c3e80u, 0x831c3e84u, 0x831c3e88u, 0x831c3e8cu,
      0x831c3e90u, 0x831c3e94u, 0x831c3ea8u, 0x831c41e8u, 0x831c4250u, 0x831c4254u, 0x831c425cu, 0x831c42f4u,
      0x831c4308u, 0x831c5610u, 0x831c5614u, 0x831c5668u, 0x831c8374u, 0x831c8380u, 0x831c838cu, 0x831c8398u,
      0x831c83d4u, 0x831c83d8u, 0x831c83f0u, 0x831c83f4u, 0x831c8ff8u, 0x831c8ffcu, 0x831c9220u, 0x831c934cu,
      0x831c9350u, 0x831c9358u, 0x831c9364u, 0x831c93d8u, 0x831c93e4u, 0x831c9400u, 0x831c94a6u, 0x831d0000u,
      0x83210000u, 0x83210076u, 0x83210077u, 0x832100b0u, 0x832102e8u, 0x832102ecu, 0x83210b24u, 0x83210b28u,
      0x83211b30u, 0x83211b34u, 0x83211b40u, 0x83211b44u, 0x83211b48u, 0x83211b5bu, 0x83211b5cu, 0x83211b78u,
      0x83211b84u, 0x83211b90u, 0x83211b98u, 0x83211b9cu, 0x83211bb0u, 0x83211bb4u, 0x83211bb8u, 0x83211bbcu,
      0x83211bc0u, 0x83211bc4u, 0x83211bccu, 0x83211bd0u, 0x83211bdcu, 0x83211bf4u, 0x83211bf8u, 0x83211bfcu,
      0x83211c00u, 0x83211c04u, 0x83211c08u, 0x83211c0cu, 0x83211c10u, 0x83211c18u, 0x83211c1cu, 0x83211c40u,
      0x83211c4du, 0x83211c60u, 0x83211c64u, 0x83211c68u, 0x83211c6cu, 0x83211c70u, 0x83211c74u, 0x83211c78u,
      0x83211c7cu, 0x83211c80u, 0x83211c84u, 0x83211c88u, 0x83211c8cu, 0x83211ce2u, 0x83211ce4u, 0x83211ce8u,
      0x83211d10u, 0x83211d18u, 0x83211d20u, 0x83211d24u, 0x83211d29u, 0x83211d30u, 0x83211d34u, 0x83211d3eu,
      0x83211d78u, 0x83211d7cu, 0x83211d84u, 0x83211d88u, 0x83211d8cu, 0x83211d90u, 0x83211d94u, 0x83211d9cu,
      0x83211da0u, 0x83211da4u, 0x83211da8u, 0x83211ddcu, 0x83211de5u, 0x83211e00u, 0x83211e0bu, 0x83211e0cu,
      0x83211e10u, 0x83211e14u, 0x83211e38u, 0x83211e3cu, 0x83211e44u, 0x83211e48u, 0x83211e4cu, 0x83211e54u,
      0x83211e5cu, 0x83211e64u, 0x83211e68u, 0x83211e6cu, 0x83211e70u, 0x83211e78u, 0x83211e80u, 0x83211e84u,
      0x83211e88u, 0x83211e8cu, 0x83211e90u, 0x83211e98u, 0x83211e9fu, 0x83211ea4u, 0x83211ea8u, 0x83211eacu,
      0x83211eb0u, 0x83211eb4u, 0x83211ec4u, 0x83211ec8u, 0x83211eccu, 0x83211ef8u, 0x83211f08u, 0x83211f0cu,
      0x83211f30u, 0x83212064u, 0x8321209cu, 0x832120d4u, 0x8321210cu, 0x83212264u, 0x83212268u, 0x8321226cu,
      0x8321231cu, 0x83212330u, 0x832123d4u, 0x832123d8u, 0x832123dcu, 0x832123e0u, 0x832123e4u, 0x83212414u,
      0x83212418u, 0x8321241cu, 0x83212420u, 0x83212424u, 0x83212454u, 0x83212458u, 0x8321245cu, 0x83212460u,
      0x83212464u, 0x83212494u, 0x83212498u, 0x8321249cu, 0x832124a4u, 0x832124d4u, 0x832124d8u, 0x832124dcu,
      0x832124e0u, 0x832124e4u, 0x83212514u, 0x83212518u, 0x8321251cu, 0x83212520u, 0x83212524u, 0x83212554u,
      0x83212558u, 0x8321255cu, 0x83212560u, 0x83212564u, 0x83212594u, 0x83212598u, 0x8321259cu, 0x832125a0u,
      0x832125a4u, 0x832125d4u, 0x832125d8u, 0x832125dcu, 0x832125e0u, 0x832125e4u, 0x83212614u, 0x83212618u,
      0x8321261cu, 0x83212620u, 0x83212624u, 0x83212654u, 0x83212658u, 0x8321265cu, 0x83212660u, 0x83212664u,
      0x83212694u, 0x83212698u, 0x8321269cu, 0x832126a0u, 0x832126a4u, 0x832126d4u, 0x832126d8u, 0x832126dcu,
      0x832126e0u, 0x832126e4u, 0x832126f8u, 0x83212718u, 0x83212724u, 0x83212728u, 0x83212738u, 0x832128fcu,
      0x83212900u, 0x83212904u, 0x8321290cu, 0x83212910u, 0x83212938u, 0x8321293cu, 0x83212964u, 0x83212968u,
      0x8321296cu, 0x83212990u, 0x832129a4u, 0x83212a14u, 0x83212a24u, 0x83212a28u, 0x83212a30u, 0x83212a34u,
      0x83212a68u, 0x83212a6cu, 0x83212a7cu, 0x83212a90u, 0x83212aa4u, 0x83212abcu, 0x83212bc0u, 0x83212c24u,
      0x83212c44u, 0x83212c54u, 0x83212c64u, 0x83212c74u, 0x83212c84u, 0x83212cc4u, 0x83212ce4u, 0x83212d24u,
      0x83212d34u, 0x83212d44u, 0x83212d84u, 0x83212d94u, 0x83212da4u, 0x83212dc4u, 0x83212e04u, 0x83212e30u,
      0x83212e5cu, 0x83212e60u, 0x83212e64u, 0x83212ea0u, 0x83212ea8u, 0x83212eacu, 0x83212eb4u, 0x83212ec0u,
      0x83212ec4u, 0x83212ed0u, 0x83212ed4u, 0x83212ee0u, 0x83212ee4u, 0x83212ef0u, 0x83212ef4u, 0x83212f00u,
      0x83212f04u, 0x83212f10u, 0x83212f14u, 0x83212f20u, 0x83212f24u, 0x83212f28u, 0x83212f78u, 0x83212f7cu,
      0x83212f88u, 0x83212fb0u, 0x83212fb4u, 0x83212fc0u, 0x83212fc4u, 0x83213280u, 0x83213284u, 0x83213288u,
      0x83213290u, 0x83213294u, 0x83213298u, 0x832132a0u, 0x832132a4u, 0x832132a8u, 0x832132b0u, 0x832132b4u,
      0x832132b8u, 0x8321330cu, 0x83213310u, 0x832134ecu, 0x832134f8u, 0x83213504u, 0x83213508u, 0x83213510u,
      0x83213530u, 0x83213534u, 0x8321353cu, 0x83213548u, 0x8321354cu, 0x83213580u, 0x8321358cu, 0x83213598u,
      0x8321359cu, 0x832135c8u, 0x832135ccu, 0x83213628u, 0x83213630u, 0x83213634u, 0x8321383cu, 0x83213958u,
      0x83213968u, 0x83213978u, 0x83213988u, 0x832139b4u, 0x832139b8u, 0x832139bcu, 0x832139c4u, 0x832139c8u,
      0x832139d4u, 0x832139e0u, 0x832139f4u, 0x83213a00u, 0x83213a04u, 0x83213a10u, 0x83213a14u, 0x83213a20u,
      0x83213a24u, 0x83213a30u, 0x83213a34u, 0x83213a38u, 0x83213a44u, 0x83213a50u, 0x83213a5cu, 0x83213a60u,
      0x83213bc0u, 0x83213bd0u, 0x83213bd4u, 0x83213c68u, 0x83213c78u, 0x83213c84u, 0x83213c94u, 0x83213c98u,
      0x83213ca0u, 0x83213cb0u, 0x83213cd4u, 0x83213cd8u, 0x83213cdcu, 0x83213ce0u, 0x83213ce4u, 0x83213d04u,
      0x83213d14u, 0x83213d18u, 0x83213d20u, 0x83213d30u, 0x83213d34u, 0x83213d3cu, 0x83213d4cu, 0x83213d50u,
      0x83213d58u, 0x83213d68u, 0x83213d6cu, 0x83213d74u, 0x83213d84u, 0x83213d88u, 0x83213d90u, 0x83213da0u,
      0x83213da4u, 0x83213dacu, 0x83213dbcu, 0x83213dc0u, 0x83213dc8u, 0x83213dd8u, 0x83213ddcu, 0x83213de4u,
      0x83213df4u, 0x83213df8u, 0x83213e00u, 0x83213e10u, 0x83213e14u, 0x832140bcu, 0x832140c0u, 0x832140c4u,
      0x832140c8u, 0x8321411cu, 0x83214144u, 0x83214224u, 0x83214234u, 0x8321428cu, 0x83214294u, 0x832144e4u,
      0x832144e8u, 0x832144ecu, 0x832184f8u, 0x83218518u, 0x83218534u, 0x83218538u, 0x8321853cu, 0x83218540u,
      0x83218544u, 0x83218574u, 0x83218578u, 0x8321857cu, 0x83218580u, 0x83218584u, 0x832185dcu, 0x832185e0u,
      0x832185e4u, 0x832185e8u, 0x832185ecu, 0x8321861cu, 0x83218620u, 0x8321d2e4u, 0x8321d4bcu, 0x8321d4c0u,
      0x8321d4c4u, 0x8321d4d0u, 0x8321d4d8u, 0x8321d5a0u, 0x8321d908u, 0x8321d90cu, 0x8321d968u, 0x8321e44cu,
      0x8321e458u, 0x8321e4b0u, 0x8321e4b4u, 0x8321fcecu, 0x83220000u, 0x83220010u, 0x83220024u, 0x83220998u,
      0x83220db4u, 0x83220e94u, 0x83220e9cu, 0x83220ea0u, 0x83220fccu, 0x83220fdcu, 0x83220fe8u, 0x83221004u,
      0x83221014u, 0x832210a8u, 0x832210c0u, 0x832210ccu, 0x832211a0u, 0x83221204u, 0x83221208u, 0x8322120cu,
      0x8322125cu, 0x83221260u, 0x83221a6cu, 0x83221b48u, 0x83221b74u, 0x83221c08u, 0x83221cb4u, 0x83221cb8u,
      0x83221d50u, 0x83221d5cu, 0x83221dbcu, 0x83221e1cu, 0x83221e20u, 0x83221ee0u, 0x83221ef0u, 0x83221f00u,
      0x83221f10u, 0x83221f20u, 0x83221f30u, 0x83221f40u, 0x83221f50u, 0x83221f60u, 0x83221f70u, 0x83221f80u,
      0x83222360u, 0x832223ecu, 0x8322245cu, 0x832225a4u, 0x83222764u, 0x83222838u, 0x8322283cu, 0x83222864u,
      0x83222950u, 0x83222ac0u, 0x83222adcu, 0x83222ae0u, 0x83222d10u, 0x83222da4u, 0x83222f28u, 0x83223380u,
      0x83223390u, 0x83223398u, 0x832233a4u, 0x832234c0u, 0x832234c8u, 0x832234d0u, 0x832234d4u, 0x832234d8u,
      0x832234dcu, 0x832234e8u, 0x832234ecu, 0x8322380cu, 0x83223810u, 0x832238a8u, 0x832272b0u, 0x832272b4u,
      0x832272b8u, 0x832272bcu, 0x832272c0u, 0x832272c4u, 0x83227304u, 0x83227308u, 0x8322730cu, 0x83227310u,
    };
// r116: the sweep. Hold L+R to walk the candidate list, release to stop where it is, then tap Up and Down to step
// one at a time and pin it down exactly. Six frames a candidate (r117). The set is every address the recompiled
// code reads in the writable half, UNFILTERED by value - the ones already holding a detail distance are put first,
// which is ordering and not filtering, so the rest are still reached. The value filter is what has failed to show
// a visible change so far, so it should not be the thing that decides what can be tried.
REXCVAR_DEFINE_INT32(dao_deko_sweep_frames, 6, "GPU",
                     "DAO: how many presented frames each candidate of the Distance sweep is held for (1 = the "
                     "fastest, about forty candidates a second)")
    .range(1, 600)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
// r122: trees are not objects. dev/TREES.md:231-259 - a tree is a SpeedTree instance placed by a room, and its
// fate by distance is LOD degradation, not removal: SpeedTree::UpdateGroupLods (0x00536010) takes the camera's
// squared distance to the instance and, at L <= 0, puts the branch and frond LODs to -1 and draws the billboard.
// Its near and far ends are SpeedTree::s_lodNearDistanceSq (400 = 20 m squared) and SpeedTree::s_lodFarDistanceSq
// (3600 = 60 m squared, Addresses.h:96237/96238), which is why g_objectShowDistance never touches them - the
// show/hide pass that owns that global only sees CCArea objects. This scales the two, so trees fall back to
// billboards nearer the camera and cost less to draw.
REXCVAR_DEFINE_INT32(dao_deko_tree_lod, 0, "GPU",
                     "DAO: scale the trees' LOD distances (0 = stock, 1 = 0.75, 2 = 0.5, 3 = 0.25); trees become "
                     "billboards sooner rather than disappearing, which is all the engine's tree LOD does")
    .range(0, 3)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DEFINE_BOOL(dao_deko_lod_pointer_hunt, false, "GPU",
                    "DAO: at the first frame, log every 32-bit value in the loaded image that could be a pointer "
                    "to the LOD update-gap table (the client of the throttle)")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DEFINE_BOOL(deko3d_fill_rectangle, false, "GPU",
                    "deko3d backend: draw rectangle lists with the hardware fill-rectangle mode instead of a geometry shader")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);

// r85: the GPU timestamp marks below used to be reachable only through the LEGO Batman debug server, which this port
// does not build (no debug_server.cpp, no nx_menu.cpp on Switch), so flags[6] and flags[14] were dead code here. One
// cvar instead: 1 = milliseconds per second in each work category, 2 = milliseconds per frame per pixel shader,
// 4 = a per-second line with the frame's structure. The startup test "GPU time breakdown" turns on all three.
REXCVAR_DEFINE_INT32(dao_deko_gpu_stats, 0, "GPU",
                     "deko3d backend: GPU timestamp diagnostics (1 = categories, 2 = per pixel shader, 4 = frame structure)");

// r88: the automatic render scale steps down while the smoothed GPU frame time is above dao_deko_scale_down_ms, and
// back up when the next step is predicted below dao_deko_scale_up_ms. 31 was chosen as "most of the 33.3 ms a 30 fps
// frame has", but the GPU does not own that budget: the frame is still 33.4 ms with every draw at zero instances, so
// the GPU only has to fit inside the CPU's slack. Minus a few milliseconds of overlap, that slack ends between 27.4 ms
// (which holds 30 fps) and 30.5 ms (which does not), and 31 sits on the wrong side of it.
REXCVAR_DEFINE_INT32(dao_deko_scale_down_ms, 31, "GPU",
                     "deko3d backend: smoothed GPU ms/frame above which the automatic render scale steps down")
    .range(20, 60)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);
REXCVAR_DEFINE_INT32(dao_deko_scale_up_ms, 28, "GPU",
                     "deko3d backend: predicted GPU ms/frame at the next scale below which it steps back up")
    .range(10, 60)
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);

// r91: host anti-aliasing. The frame is drawn at the render scale (8/12 = 480p in these tests) and the present
// upscales it, so the aliasing lives in the small image. This pass sits between the game's last colour resolve and
// the present and filters the frame at the resolution it was drawn at; the present then samples that result instead
// of the front buffer, so the filter sees the pixels the game actually produced. One full-screen pass at the render
// scale, reported in the log next to the resolves.
REXCVAR_DEFINE_INT32(dao_deko_aa, 0, "GPU",
                     "deko3d backend: anti-aliasing at the render scale (0 = off, 1 = FXAA, 2 = morphological, 3 = temporal)")
    .range(0, 3);
// FXAA and the morphological pass read it as the contrast below which a pixel counts as flat: higher filters more
// edges and softens more. The temporal pass reads it as how much of the previous frame survives: higher is steadier
// and leaves longer trails.
REXCVAR_DEFINE_INT32(dao_deko_aa_strength, 100, "GPU",
                     "deko3d backend: anti-aliasing strength in percent (edge threshold, or temporal history)")
    .range(50, 500);  // r183: the ladder now runs to 500% (the row appends 250..500 after the old 200%)
// r172: anisotropic filtering. Xenos carries a request with every texture fetch (AnisoFilter, in the fetch
// instruction or, when the instruction says kUseFetchConst, in the fetch constant) and this backend used to
// drop it: every sampler was built with deko3d's default maxAnisotropy of 1.0. off keeps that behaviour;
// 2x..16x apply that level to every texture; game uses the request itself, which is the setting that answers
// what the game wants - the per-second "aniso/s" log line tallies both either way.
REXCVAR_DEFINE_INT32(dao_deko_aniso, 0, "GPU",
                     "deko3d backend: anisotropic filtering (0 = off, 1 = 2x, 2 = 4x, 3 = 8x, 4 = 16x, 5 = as the game asks)")
    .range(0, 5);
// r177: whole-image sharpening in the present pass - contrast adaptive sharpening (AMD's CAS, the RCAS half of
// FSR 1) applied to whatever the present samples. The frame is upscaled from the render scale, so this is what
// puts back the detail that upscale blurs: a lower render scale can then look like a higher one, which is the
// trade this row exists to let the player make against its cost (four more bilinear taps of the front buffer per
// output pixel). 0 is off and the shader skips the work entirely - an off setting presents exactly r176's frame.
REXCVAR_DEFINE_INT32(dao_deko_sharpen, 0, "GPU",
                     "deko3d backend: CAS sharpening of the presented frame in percent (0 = off, 500 = the top)")
    .range(0, 500);
// r178: how the present upscales the render scale to the panel. 0 is the four-tap area average it has always
// used; 1 is FSR 1's EASU (AMD's edge-directed upscale, ffx_fsr1.h), which reconstructs edges along their own
// direction instead of blurring across them. EASU costs twelve taps of the front buffer per output pixel
// against that average's four, so it is a row rather than a default - and it is the half of FSR 1 the r177
// sharpening does not cover.
REXCVAR_DEFINE_INT32(dao_deko_upscale, 0, "GPU",
                     "deko3d backend: present upscale (0 = area average, 1 = FSR 1 EASU)")
    .range(0, 1);
// The render scale unit is twelfths of the guest size: 12/12 is the panel's 720p, 11 = 660p, 10 = 600p, 9 = 540p,
// 8 = 480p, and 18/12 is 1920x1080. 18 is the highest a *pinned* scale may name (the screenshot's own pin); the
// automatic scaler's ceiling is the scale_max row below, 12 by default. Both live here because the cvar
// declarations that follow need them.
constexpr uint32_t kScaleDen = 12;
constexpr uint32_t kMaxPinScale = 18;
// 0 = automatic. Pinning is what makes the three anti-aliasing modes a fair A/B: they all run at the 480p floor and
// differ only in the filter. It also takes precedence over bit 8 of dao_deko_gpu_stats.
REXCVAR_DEFINE_INT32(dao_deko_scale_fixed, 0, "GPU",
                     "deko3d backend: render scale pinned to n/12 (6..18); 0 = automatic")
    .range(0, int(kMaxPinScale));
// r176: the automatic scaler's own limits, in twelfths of 720. The floor is what it may not go below and the
// ceiling what it may not go above; 12 is the panel's 720p, and a ceiling of 18 (1080p) makes it supersample
// while the GPU has the headroom. The floor is clamped to the ceiling by the scaler, so a floor above the
// ceiling just means "stay at the ceiling".
REXCVAR_DEFINE_INT32(dao_deko_scale_min, 8, "GPU",
                     "deko3d backend: automatic render scale floor in twelfths (6..12)")
    .range(6, int(kScaleDen));
REXCVAR_DEFINE_INT32(dao_deko_scale_max, int(kScaleDen), "GPU",
                     "deko3d backend: automatic render scale ceiling in twelfths (6..18)")
    .range(6, int(kMaxPinScale));
// -1 leaves the window's own setting alone, so every mode that does not mention vsync keeps today's behaviour.
REXCVAR_DEFINE_INT32(dao_deko_vsync, -1, "GPU",
                     "deko3d backend: vblanks the present waits for (0 = no vsync, 1 = 60 Hz, 2 = 30 Hz); -1 = unchanged");
// r92, the reprojection test. Asynchronous timewarp shows a frame as if the camera had turned further than it had
// when the frame was drawn, which is how it cuts camera latency: the image is newer than the render. It needs no
// depth and no motion vectors in its rotation-only form - a camera rotation reprojects as a plain image shift - so
// it is reachable here even though the depth-based and motion-vector techniques are not. What it does need is the
// camera's motion, and the vertex shader constants are an opaque blob, so this estimates it from the right stick,
// which the present path already samples. That makes the gain the whole calibration: it is the screen-space motion
// per unit of stick, so it is a signed percentage that is trimmed live at the console rather than rebuilt.
REXCVAR_DEFINE_INT32(dao_deko_warp, 0, "GPU",
                     "deko3d backend: reprojection warp gain in percent of the stick's full deflection (0 = off, negative flips)")
    .range(-200, 200);

REXCVAR_DEFINE_INT32(deko3d_cull, 1, "GPU",
                     "deko3d backend: 0 = no face culling, 1 = cull as the guest asks, 2 = the same with the winding inverted")
    .lifecycle(rex::cvar::Lifecycle::kInitOnly);

// The Switch host layer's dirty-page bytes (switch/host/memory_nx.cpp): one byte per 4 KB page of the
// physical arena, set by every guest store (the codegen pch) and by host writes into guest memory
// (file reads). This backend is their only consumer (there is no SharedMemory here).
extern "C" volatile uint8_t rex_nx_dirty[0x20000];
extern "C" volatile uint8_t rex_nx_dirty_coarse[0x200];
#ifdef CVHD_DK_GL
// No store macros mark pages on Linux: the arrays stay empty and changes are found by hashing the guest
// memory of each texture at its bind (MemoryChanged).
extern "C" volatile uint8_t rex_nx_dirty[0x20000] = {};
extern "C" volatile uint8_t rex_nx_dirty_coarse[0x200] = {};
#endif

namespace {
enum class PresentPhase : uint32_t { idle, acquire, submit, present, reclaim };
std::atomic<uint64_t> present_phase{};
std::atomic<uint32_t> last_submitted_frame{}, last_presented_frame{};

void TrackPresent(PresentPhase phase, uint32_t frame) {
  present_phase.store(uint64_t(frame) << 32 | uint32_t(phase), std::memory_order_release);
}
}  // namespace

extern "C" const char* RexDaoPresentSnapshot(uint32_t* frame, uint32_t* submitted, uint32_t* presented) {
  static constexpr const char* phases[] = {"idle", "acquire", "submit", "present", "texture reclaim queue idle"};
  const uint64_t snapshot = present_phase.load(std::memory_order_acquire);
  *frame = uint32_t(snapshot >> 32);
  *submitted = last_submitted_frame.load(std::memory_order_relaxed);
  *presented = last_presented_frame.load(std::memory_order_relaxed);
  return phases[uint32_t(snapshot)];
}

namespace rex::graphics::deko {

namespace {

constexpr uint32_t kSwapImages = 2;
constexpr uint32_t kFrames = 3;
enum class VertexTest : int32_t { none, packed, components, stride, ring, index, restart, palette, winding };
// LEGO Batman port: 40 MB (was 24): gameplay frames used 23.7 MB (~2,400 draws, constants change per draw).
constexpr uint32_t kFrameDataBytes = 40u << 20;  // vertex, index and uniform data of one frame
// r81: live toggle (ZL + Y, any mode) - fill the vertex-shader constant block with NaN before the marked runs are
// copied, so a shader that reads a constant the analysis did not mark shows it on screen. CopyConstantSpanRaw is
// static, so the switch lives here rather than on the command processor.
bool g_poison_consts = false;
constexpr uint32_t kFrameCmdBytes = 4u << 20;
// One frame's texture uploads. The first stage's backdrop layers are 4320x2432 RGBA8 textures (41 MB each): a
// texture larger than this is not uploaded at all ("staging ring full") and its draws sample nothing. 96 MB holds
// both layers in the stage's first frame (72 MB held one; the second came a frame later, tiles missing meanwhile).
constexpr uint32_t kStagingBytes = 96u << 20;
// LEGO Batman port: log the colour census of the front buffer, render targets and big resolve images every 300 swaps.
constexpr bool kSinglePassTiles = true;  // see tiling_seen_ in the command processor
// r149: a bump pool with a free list (see ReclaimUnusedTextures): an upload nothing has bound for two seconds
// hands its storage back, so a stage that needs more than the pool holds degrades to re-uploading instead of
// failing every new texture for the rest of the run. The ranges are merged and carved up again by CreateImage.
// LEGO Batman port: 416 MB (was 448; peak use 192 MB) pays for the larger frame data rings.
// r84: rebalanced 272 -> 208 MB. Over a full session the texture pool peaked at 140 MB while the persistent
// vertex/index pool (64 MB) filled and reset three times; the 64 MB moves there. The two together are unchanged,
// so the memory ceiling of the process is unaffected.
constexpr uint32_t kImagePoolBytes = 208u << 20;
// LEGO Batman port (render scale): render targets and resolve destinations live in a pool of their own, reset at
// every render scale change (a bump pool never returns memory: four scale changes filled the 416 MB pool and every
// image creation failed, a black screen at 0.1 fps).
constexpr uint32_t kScaledPoolBytes = 192u << 20;
// kScaleDen and kMaxPinScale are declared with the scale cvars near the top of the file.
constexpr uint32_t kCodePoolBytes = 4u << 20;
// r179: 512 -> 1024. The present took its descriptor last of all, so a frame that used every slot lost the present
// draw and left the swapchain at its black clear: one black frame, which is what the user sees as "the screen goes
// black for a frame sometimes". The slots cost 32 bytes each and the set is one per frame; the present is also given
// a reserved tail of its own (below), so a full frame loses a texture instead of the whole picture.
constexpr uint32_t kMaxImageDescriptors = 1024;
// Slots kept free for the passes that run after the draws (the AA pass and the present), so that no frame can be black
// because it ran out of descriptors while it was drawing.
constexpr uint32_t kReservedImageDescriptors = 8;
// r172: 512 filter/clamp variants times five anisotropy levels (1x, 2x, 4x, 8x, 16x), the level in bits
// 9-11 of the index, so one descriptor can carry what the game asked for (or the forced level).
//
// r173: the index has to stay under 4096. A deko3d texture handle keeps the sampler in the 12 bits above the
// texture index (dkMakeSamplerHandle(id) = id << 20), so 4096 is all that is addressable, and r172's three mip
// banks x 512 variants x five levels = 7680 indices wrapped onto the lower ones.
//
// r174-nofx: the game crashes with a system error on its first draw in r172/r173 and the one variable left is
// the size of this table, so this build goes back to r171's exact layout (three mip banks x 512 variants, no
// level axis at all) and only *counts* the anisotropy the guest asks for; nothing is applied. 1536 samplers is
// the number every build up to r171 shipped, and r170 ran. If this one boots, the table size is the trigger.
constexpr uint32_t kSamplerBaseVariants = 512;
constexpr uint32_t kSamplerMipBanks = 3;
constexpr uint32_t kSamplerVariants = kSamplerBaseVariants;
constexpr uint32_t kSamplerCount = kSamplerMipBanks * kSamplerVariants;  // 1536, see SamplerIndex
constexpr uint32_t kSamplerHandleLimit = 1u << 12;                       // the handle's sampler field
static_assert(kSamplerCount <= kSamplerHandleLimit, "the sampler index must fit the handle's 12-bit sampler field");
constexpr uint32_t kPresentWidth = 1280;
constexpr uint32_t kPresentHeight = 720;
constexpr uint32_t kEdramTiles = 2048;  // 10 MB of 5120-byte tiles (80 x 16 x 32 bit)
constexpr uint32_t kMaxTargetHeight = 1088;

void Log(const char* fmt, ...) __attribute__((format(printf, 1, 2)));
void Log(const char* fmt, ...) {
  va_list ap;
  va_start(ap, fmt);
  char message[2048];
  std::vsnprintf(message, sizeof(message), fmt, ap);
  va_end(ap);
  REXLOG_INFO("[dk] {}", message);
}

void DebugCallback(void*, const char* context, DkResult result, const char* message) {
  Log("deko3d %s: result %d: %s", context ? context : "?", int(result), message ? message : "");
}

// A leftover smaller than this is not worth a free-list entry.
constexpr uint32_t kReclaimMinSpan = 4096;

struct MemBlock {
  DkMemBlock block = nullptr;
  uint8_t* cpu = nullptr;
  DkGpuAddr gpu = 0;
  uint32_t size = 0;
  uint32_t used = 0;
  uint32_t peak = 0;
  bool Create(DkDevice device, uint32_t bytes, uint32_t flags) {
    DkMemBlockMaker maker;
    dkMemBlockMakerDefaults(&maker, device, bytes);
    maker.flags = flags;
    block = dkMemBlockCreate(&maker);
    if (!block) return false;
    size = bytes;
    cpu = (flags & DkMemBlockFlags_CpuUncached) || (flags & DkMemBlockFlags_CpuCached)
              ? static_cast<uint8_t*>(dkMemBlockGetCpuAddr(block))
              : nullptr;
    gpu = dkMemBlockGetGpuAddr(block);
    return true;
  }
  // Bump allocation; UINT32_MAX when full.
  uint32_t Alloc(uint32_t bytes, uint32_t align) {
    uint32_t off = (used + align - 1) & ~(align - 1);
    if (off + bytes > size) return UINT32_MAX;
    used = off + bytes;
    if (used > peak) peak = used;
    return off;
  }
  // r149: storage handed back by an image that was dropped, as merged ranges the next request carves up. A bump
  // allocator never returns memory on its own, so without this a long session fills a pool for good.
  struct Span { uint32_t offset, bytes; };
  std::vector<Span> free_spans;
  void Reset() { used = 0; free_spans.clear(); }
  uint32_t FreeBytes() const {
    uint32_t total = 0;
    for (const Span& s : free_spans) total += s.bytes;
    return total;
  }
  // Hand a range back, merged into its neighbours: without the merge a stage that churns through texture sizes
  // leaves the list a pile of fragments and the pool unable to fit anything, which is what filling it outright looked
  // like from the outside.
  void Free(uint32_t offset, uint32_t bytes) {
    if (bytes < kReclaimMinSpan) return;
    free_spans.push_back({offset, bytes});
    std::sort(free_spans.begin(), free_spans.end(), [](const Span& a, const Span& b) { return a.offset < b.offset; });
    for (size_t i = 0; i + 1 < free_spans.size();) {
      Span& a = free_spans[i];
      const Span& b = free_spans[i + 1];
      if (a.offset + a.bytes == b.offset) {
        a.bytes += b.bytes;
        free_spans.erase(free_spans.begin() + i + 1);
      } else {
        ++i;
      }
    }
  }
  // Carve the smallest range that fits out of the free list; UINT32_MAX when nothing does, and the caller bumps.
  uint32_t TakeBest(uint32_t bytes, uint32_t align) {
    auto best = free_spans.end();
    uint32_t off = UINT32_MAX;
    for (auto it = free_spans.begin(); it != free_spans.end(); ++it) {
      const uint32_t aligned = (it->offset + align - 1) & ~(align - 1);
      if (uint64_t(aligned - it->offset) + bytes <= it->bytes &&
          (best == free_spans.end() || it->bytes < best->bytes)) {
        best = it;
        off = aligned;
      }
    }
    if (best == free_spans.end()) return UINT32_MAX;
    const Span span = *best;
    free_spans.erase(best);
    if (off > span.offset) Free(span.offset, off - span.offset);
    Free(off + bytes, span.bytes - (off - span.offset) - bytes);
    return off;
  }
};

struct HostImage {
  DkImage image{};
  DkImageLayout layout{};
  DkImageFormat format = DkImageFormat_RGBA8_Unorm;
  uint32_t width = 0, height = 0;
  // LEGO Batman port (render scale): the size the game knows (guest pixels) and the scale in eighths the image was
  // made at (render targets and resolve destinations follow the render scale; uploaded textures are always 8 = 1:1).
  uint32_t gw = 0, gh = 0;
  uint32_t hs = kScaleDen;
  bool scaled_pool = false;   // in scaled_images_: dropped (never recycled) and its memory reset at a scale change
  bool is_depth = false;
  uint32_t depth_resolve_pitch = 0, depth_resolve_end_row = 0, depth_resolve_frame = 0;
  uint32_t flags = 0;         // gh: the layout flags (a recycled image must match)
  bool from_resolve = false;  // host-native channels: the fetch swizzle is not applied
  uint32_t tile_resolved = 0;  // swaps_ + 1 of a frame that resolved into it in tile-sized pieces (single-pass tiles)
  uint32_t tile_rows = 0;      // ... and the rows those pieces have filled so far (complete at the image height)
  uint32_t checked_frame = ~0u;  // LEGO Batman port: swap of the last change check (hash mode)
  bool full_hash = false;  // LEGO Batman port: hash every word (linear or ever-changed images: video planes)
  bool mip_chain = false;
  uint32_t content_serial = 0;  // the draw serial when the contents were set (upload or resolve); 0 = never
  uint64_t mem_hash = 0;        // Linux (no dirty bytes): hash of the guest memory when the contents were set
  uint32_t mem_bytes = 0;       // ... over this many bytes (the same range at every later check)
  uint32_t checked_serial = 0;  // the draw serial of the last dirty-page check
  uint32_t allocation_offset = 0, allocation_bytes = 0;
  uint32_t last_use_frame = 0;   // the last frame this image was bound or written
  uint32_t sampled_frame = 0;    // the last frame a draw fetched it as a texture (see KeepAcrossScale)
  uint32_t parked_frame = 0;     // ... or the frame it was parked in free_images_ for a same-shape reuse
  uint32_t guest_base = 0;    // textures and resolve destinations
  uint32_t edram_base = 0, edram_pitch = 0;  // render targets
};

// LEGO Batman port: small DXT1/3/5 textures are decoded to RGBA8 on the CPU. The HUD hearts (32x32 DXT5) showed only
// their left half on the console although the guest data and our untiling give the whole heart (decoded on the PC,
// 2026-11-11): the copy into a small block-compressed image loses the right half on the GPU side. A 64x64 texture is
// 4,096 texels to decode, nothing next to a frame.
constexpr uint32_t kDecodeDxtMax = 64;
inline void DxtColors(const uint8_t* b, uint8_t (*c)[4], bool dxt1) {
  const uint16_t c0 = uint16_t(b[0] | b[1] << 8), c1 = uint16_t(b[2] | b[3] << 8);
  auto rgb = [](uint16_t v, uint8_t* o) {
    o[0] = uint8_t(((v >> 11) & 31) * 255 / 31);
    o[1] = uint8_t(((v >> 5) & 63) * 255 / 63);
    o[2] = uint8_t((v & 31) * 255 / 31);
    o[3] = 255;
  };
  rgb(c0, c[0]);
  rgb(c1, c[1]);
  if (!dxt1 || c0 > c1) {
    for (int k = 0; k < 3; k++) {
      c[2][k] = uint8_t((2 * c[0][k] + c[1][k]) / 3);
      c[3][k] = uint8_t((c[0][k] + 2 * c[1][k]) / 3);
    }
    c[2][3] = c[3][3] = 255;
  } else {
    for (int k = 0; k < 3; k++) {
      c[2][k] = uint8_t((c[0][k] + c[1][k]) / 2);
      c[3][k] = 0;
    }
    c[2][3] = 255;
    c[3][3] = 0;
  }
}
// blocks: bw x bh host-order BC blocks (bpb 8 = DXT1, 16 = DXT2/3 or DXT4/5 by `dxt3`); out: RGBA8, width x height.
inline void DecodeDxt(const uint8_t* blocks, uint32_t bw, uint32_t bh, uint32_t bpb, bool dxt3, uint8_t* out, uint32_t width,
                      uint32_t height) {
  for (uint32_t by = 0; by < bh; by++) {
    for (uint32_t bx = 0; bx < bw; bx++) {
      const uint8_t* b = blocks + (size_t(by) * bw + bx) * bpb;
      const uint8_t* cb = bpb == 16 ? b + 8 : b;
      uint8_t c[4][4];
      DxtColors(cb, c, bpb == 8);
      const uint32_t bits = uint32_t(cb[4] | cb[5] << 8 | cb[6] << 16 | uint32_t(cb[7]) << 24);
      uint8_t al[8] = {};
      uint64_t abits = 0;
      if (bpb == 16 && !dxt3) {
        al[0] = b[0];
        al[1] = b[1];
        if (al[0] > al[1]) {
          for (int i = 0; i < 6; i++) al[2 + i] = uint8_t(((6 - i) * al[0] + (i + 1) * al[1]) / 7);
        } else {
          for (int i = 0; i < 4; i++) al[2 + i] = uint8_t(((4 - i) * al[0] + (i + 1) * al[1]) / 5);
          al[6] = 0;
          al[7] = 255;
        }
        for (int i = 0; i < 6; i++) abits |= uint64_t(b[2 + i]) << (8 * i);
      }
      for (uint32_t i = 0; i < 16; i++) {
        const uint32_t x = bx * 4 + i % 4, y = by * 4 + i / 4;
        if (x >= width || y >= height) continue;
        uint8_t* o = out + (size_t(y) * width + x) * 4;
        std::memcpy(o, c[(bits >> (2 * i)) & 3], 4);
        if (bpb == 16) {
          o[3] = dxt3 ? uint8_t(((b[i / 2] >> (4 * (i & 1))) & 15) * 17) : al[(abits >> (3 * i)) & 7];
        }
      }
    }
  }
}

class DkShaderObj : public Shader {
 public:
  // r189: the compile counter value this object last tried to load at (the console's runtime compiler writes
  // .dksh files into the player's shader folder; the retry is one attempt per new compile).
  uint32_t retry_generation = 0;
 public:
  DkShaderObj(xenos::ShaderType type, uint64_t hash, const uint32_t* dwords, uint32_t count)
      : Shader(type, hash, dwords, count) {}
  DkShader shader{};
  bool loaded = false;
  DkShader geom{};           // vertex shaders: the rectangle-list geometry shader
  bool geom_loaded = false;
  // LEGO Batman port: a vertex shader translated from its disc copy (shader_<key>.gvert.dksh, LoadGenericVs): the
  // game rewrites a vertex shader's fetches when it binds it, so the disc copy has generic inputs. Input k of the
  // generic shader takes the runtime fetch with the same destination register and write mask; gen_swz[k] is that
  // fetch's destination swizzle (SwizzleSource: 0..3 = x..w, 4 = 0, 5 = 1), uniform VFetch (binding 2).
  static constexpr uint32_t kMaxGenericInputs = 32;
  bool generic = false;
  uint32_t gen_count = 0;                  // inputs of the generic shader
  std::vector<int8_t> gen_loc;             // per runtime attribute (vertex_bindings order): its input, -1 = none
  int32_t gen_swz[kMaxGenericInputs][4]{};
  // LEGO Batman port: the romfs:/shaders_alt/ build of this shader (debug server "flag 3 1", for A/B), loaded on use.
  DkShader alt[4]{};
  int alt_state[4] = {};     // per set: 0 = not tried, 1 = loaded, -1 = missing
};

struct SysConstants {
  float ndc_scale[4];
  float ndc_offset[4];
  float alpha[4];
  uint32_t bools[8];
  uint32_t loops[32];  // gh: integer loop constants i0..i31 (count | start << 8 | step << 16)
};

struct Frame {
  DkCmdBuf cmdbuf = nullptr;
  uint32_t cmd_offset = 0;
  MemBlock data;     // vertex/index/uniform ring
  MemBlock staging;  // texture uploads
  uint32_t desc_offset = 0;  // image descriptors of this frame, inside `data`? no: a separate static block
  DkFence fence{};
  bool fenced = false;
  uint32_t next_descriptor = 0;
  std::unordered_map<uint64_t, uint32_t> descriptors;  // image (and swizzle) -> descriptor slot this frame
  // The uniform blocks bound last in this frame: reused while the registers behind them do not change
  // (BindUniforms; the copies were 70% of the command thread's draw time in Eden 0.186).
  uint32_t vs_uni = UINT32_MAX, ps_uni = UINT32_MAX, sys_uni = UINT32_MAX;
  const void* vs_uni_shader = nullptr;
  const void* ps_uni_shader = nullptr;
  const void* vfetch_shader = nullptr;  // LEGO Batman port: the generic vertex shader whose VFetch block is bound
  SysConstants last_sys{};
  // Texture bindings of this frame by fetch constant (+ shader binding): the image, its descriptor+sampler handle
  // and the memory range to re-check (console 0.200: the tex phase was 3.5 ms per frame at ~1.3 bindings per draw).
  struct TexBind {
    HostImage* tex;
    uint32_t handle, base, bytes, width, height;
    bool from_resolve;
  };
  std::unordered_map<uint64_t, TexBind> texbinds;
  // LEGO Batman port: vertex/index data already copied into this frame's ring, by (guest address, bytes, endian):
  // draws sharing one buffer copied it again each time (~160 ms/s). `check` samples the source to catch a buffer the
  // game rewrites within the frame.
  struct CopiedBlock { uint32_t off, bytes; uint64_t check; };
  std::unordered_map<uint64_t, CopiedBlock> copied;
  // GPU timestamps: pipeline top at the frame's first command, bottom before the present (16-byte reports).
  uint32_t ts_off = UINT32_MAX;
  uint32_t dao_slow_swap = 0;
  // LEGO Batman port: debug server "flag 6 1": GPU timestamps between work categories (GpuMark), for a breakdown.
  static constexpr uint32_t kMaxMarks = 2048;
  // debug server "flag 14 1": a timestamp before every draw (and resolve/clear), credited to the pixel shader
  static constexpr uint32_t kMaxPsMarks = 6144;  // r85: 4096 could fill before the frame ended (2300+ draws)
  uint32_t pm_off = UINT32_MAX, pm_n = 0;
  uint64_t pm_hash[kMaxPsMarks];
  uint32_t mk_off = UINT32_MAX, mk_n = 0;
  uint8_t mk_tag[kMaxMarks];
  bool rec_pending = false;  // RECORD 5 SEC: this frame's shown image waits in rec_ for the fence
  uint32_t rec_swap = 0;
  uint64_t rec_us = 0;
};

// LEGO Batman port: Xenos numbers the functions 0..7 (never, less, equal, lequal, greater, notequal, gequal, always),
// deko3d 1..8 in the same order. Passing the Xenos value through made lequal "equal" and always "gequal": every
// depth-tested draw failed against the cleared depth (the black screen, 2026-11-09).
DkCompareOp CompareOp(xenos::CompareFunction f) { return DkCompareOp(uint32_t(f) + 1); }

DkBlendFactor BlendFactor(xenos::BlendFactor f) {
  switch (f) {
    case xenos::BlendFactor::kZero: return DkBlendFactor_Zero;
    case xenos::BlendFactor::kOne: return DkBlendFactor_One;
    case xenos::BlendFactor::kSrcColor: return DkBlendFactor_SrcColor;
    case xenos::BlendFactor::kOneMinusSrcColor: return DkBlendFactor_InvSrcColor;
    case xenos::BlendFactor::kSrcAlpha: return DkBlendFactor_SrcAlpha;
    case xenos::BlendFactor::kOneMinusSrcAlpha: return DkBlendFactor_InvSrcAlpha;
    case xenos::BlendFactor::kDstColor: return DkBlendFactor_DstColor;
    case xenos::BlendFactor::kOneMinusDstColor: return DkBlendFactor_InvDstColor;
    case xenos::BlendFactor::kDstAlpha: return DkBlendFactor_DstAlpha;
    case xenos::BlendFactor::kOneMinusDstAlpha: return DkBlendFactor_InvDstAlpha;
    case xenos::BlendFactor::kConstantColor: return DkBlendFactor_ConstColor;
    case xenos::BlendFactor::kOneMinusConstantColor: return DkBlendFactor_InvConstColor;
    case xenos::BlendFactor::kConstantAlpha: return DkBlendFactor_ConstAlpha;
    case xenos::BlendFactor::kOneMinusConstantAlpha: return DkBlendFactor_InvConstAlpha;
    case xenos::BlendFactor::kSrcAlphaSaturate: return DkBlendFactor_SrcAlphaSaturate;
    default: return DkBlendFactor_One;
  }
}

DkBlendOp BlendOp(xenos::BlendOp op) {
  switch (op) {
    case xenos::BlendOp::kAdd: return DkBlendOp_Add;
    case xenos::BlendOp::kSubtract: return DkBlendOp_Sub;
    case xenos::BlendOp::kMin: return DkBlendOp_Min;
    case xenos::BlendOp::kMax: return DkBlendOp_Max;
    case xenos::BlendOp::kRevSubtract: return DkBlendOp_RevSub;
    default: return DkBlendOp_Add;
  }
}

bool PrimitiveOf(xenos::PrimitiveType t, DkPrimitive& out, bool& rects) {
  rects = false;
  switch (t) {
    case xenos::PrimitiveType::kPointList: out = DkPrimitive_Points; return true;
    case xenos::PrimitiveType::kLineList: out = DkPrimitive_Lines; return true;
    case xenos::PrimitiveType::kLineStrip: out = DkPrimitive_LineStrip; return true;
    case xenos::PrimitiveType::kLineLoop: out = DkPrimitive_LineLoop; return true;
    case xenos::PrimitiveType::kTriangleList: out = DkPrimitive_Triangles; return true;
    case xenos::PrimitiveType::kTriangleFan: out = DkPrimitive_TriangleFan; return true;
    case xenos::PrimitiveType::kTriangleStrip: out = DkPrimitive_TriangleStrip; return true;
    case xenos::PrimitiveType::kRectangleList: out = DkPrimitive_Triangles; rects = true; return true;
    case xenos::PrimitiveType::kQuadList: out = DkPrimitive_Quads; return true;
    case xenos::PrimitiveType::kQuadStrip: out = DkPrimitive_QuadStrip; return true;
    case xenos::PrimitiveType::kPolygon: out = DkPrimitive_Polygon; return true;
    default: return false;
  }
}

bool VertexAttribOf(const ParsedVertexFetchInstruction::Attributes& a, DkVtxAttribSize& size, DkVtxAttribType& type) {
  using VF = xenos::VertexFormat;
  DkVtxAttribType norm = a.is_integer ? (a.is_signed ? DkVtxAttribType_Sscaled : DkVtxAttribType_Uscaled)
                                      : (a.is_signed ? DkVtxAttribType_Snorm : DkVtxAttribType_Unorm);
  type = norm;
  switch (a.data_format) {
    case VF::k_8_8_8_8: size = DkVtxAttribSize_4x8; return true;
    case VF::k_2_10_10_10: size = DkVtxAttribSize_10_10_10_2; return true;
    case VF::k_16_16: size = DkVtxAttribSize_2x16; return true;
    case VF::k_16_16_16_16: size = DkVtxAttribSize_4x16; return true;
    case VF::k_16_16_FLOAT: size = DkVtxAttribSize_2x16; type = DkVtxAttribType_Float; return true;
    case VF::k_16_16_16_16_FLOAT: size = DkVtxAttribSize_4x16; type = DkVtxAttribType_Float; return true;
    case VF::k_32: size = DkVtxAttribSize_1x32; type = a.is_signed ? DkVtxAttribType_Sscaled : DkVtxAttribType_Uscaled; return true;
    case VF::k_32_32: size = DkVtxAttribSize_2x32; type = a.is_signed ? DkVtxAttribType_Sscaled : DkVtxAttribType_Uscaled; return true;
    case VF::k_32_32_32_32: size = DkVtxAttribSize_4x32; type = a.is_signed ? DkVtxAttribType_Sscaled : DkVtxAttribType_Uscaled; return true;
    case VF::k_32_FLOAT: size = DkVtxAttribSize_1x32; type = DkVtxAttribType_Float; return true;
    case VF::k_32_32_FLOAT: size = DkVtxAttribSize_2x32; type = DkVtxAttribType_Float; return true;
    case VF::k_32_32_32_FLOAT: size = DkVtxAttribSize_3x32; type = DkVtxAttribType_Float; return true;
    case VF::k_32_32_32_32_FLOAT: size = DkVtxAttribSize_4x32; type = DkVtxAttribType_Float; return true;
    case VF::k_10_11_11: case VF::k_11_11_10: size = DkVtxAttribSize_11_11_10; type = DkVtxAttribType_Float; return true;
    default: return false;
  }
}

// Guest texture format -> deko3d format. The packed 16-bit formats need care: deko3d names its formats
// by memory bit order, most significant field first (format_traits.inc in libdeko3d): RGBA4, RGB565 and
// RGB5A1 keep R in the low bits; the Xenos packs R in the high bits (R5G6B5, A1R5G5B5 with R at 14:10) and
// that is the BGR565 / BGR5A1 pair. Xenos and deko3d RGBA4 both store red in the low nibble,
// so the descriptor can apply the guest fetch swizzle directly after endian conversion.
bool TextureFormatOf(xenos::TextureFormat f, DkImageFormat& out) {
  using TF = xenos::TextureFormat;
  switch (f) {
    case TF::k_8_8_8_8: case TF::k_8_8_8_8_A: out = DkImageFormat_RGBA8_Unorm; return true;
    case TF::k_8: case TF::k_8_A: case TF::k_8_B: out = DkImageFormat_R8_Unorm; return true;
    case TF::k_8_8: out = DkImageFormat_RG8_Unorm; return true;
    case TF::k_DXT1: out = DkImageFormat_RGBA_BC1; return true;
    case TF::k_DXT2_3: out = DkImageFormat_RGBA_BC2; return true;
    case TF::k_DXT4_5: out = DkImageFormat_RGBA_BC3; return true;
    case TF::k_DXN: out = DkImageFormat_RG_BC5_Unorm; return true;
    case TF::k_DXT5A: out = DkImageFormat_R_BC4_Unorm; return true;
    case TF::k_4_4_4_4: out = DkImageFormat_RGBA4_Unorm; return true;
    case TF::k_5_6_5: out = DkImageFormat_BGR565_Unorm; return true;
    case TF::k_1_5_5_5: out = DkImageFormat_BGR5A1_Unorm; return true;
    case TF::k_16_16_16_16_FLOAT: out = DkImageFormat_RGBA16_Float; return true;
    case TF::k_16_16_16_16: out = DkImageFormat_RGBA16_Unorm; return true;
    case TF::k_32_FLOAT: out = DkImageFormat_R32_Float; return true;
    case TF::k_32_32_FLOAT: out = DkImageFormat_RG32_Float; return true;
    case TF::k_32_32_32_32_FLOAT: out = DkImageFormat_RGBA32_Float; return true;
    case TF::k_16_FLOAT: out = DkImageFormat_R16_Float; return true;
    case TF::k_16_16_FLOAT: out = DkImageFormat_RG16_Float; return true;
    case TF::k_16: out = DkImageFormat_R16_Unorm; return true;
    case TF::k_16_16: out = DkImageFormat_RG16_Unorm; return true;
    default: return false;
  }
}

DkImageFormat ColorTargetFormatOf(xenos::ColorRenderTargetFormat f) {
  switch (f) {
    case xenos::ColorRenderTargetFormat::k_8_8_8_8_GAMMA: return DkImageFormat_RGBA8_Unorm_sRGB;
    case xenos::ColorRenderTargetFormat::k_2_10_10_10: return DkImageFormat_RGB10A2_Unorm;
    case xenos::ColorRenderTargetFormat::k_16_16_16_16_FLOAT: return DkImageFormat_RGBA16_Float;
    default: return DkImageFormat_RGBA8_Unorm;
  }
}

// Xenos clamp modes as the Vulkan backend maps them (texture_cache.cpp kAddressModeMap): the half-way
// modes have no host equivalent and use the edge modes, the mirror-clamp ones need MirrorClampToEdge.
DkWrapMode WrapModeOf(xenos::ClampMode m) {
  switch (m) {
    case xenos::ClampMode::kRepeat: return DkWrapMode_Repeat;
    case xenos::ClampMode::kMirroredRepeat: return DkWrapMode_MirroredRepeat;
    case xenos::ClampMode::kClampToEdge: return DkWrapMode_ClampToEdge;
    case xenos::ClampMode::kMirrorClampToEdge: return DkWrapMode_MirrorClampToEdge;
    case xenos::ClampMode::kClampToHalfway: return DkWrapMode_ClampToEdge;
    case xenos::ClampMode::kMirrorClampToHalfway: return DkWrapMode_MirrorClampToEdge;
    case xenos::ClampMode::kClampToBorder: return DkWrapMode_ClampToBorder;
    default: return DkWrapMode_MirrorClampToEdge;
  }
}

// Sampler slot of a fetch: filters as the Vulkan backend resolves them (GetSamplerParameters: the fetch
// instruction's filter unless it says "use the fetch constant"), the clamp modes for the texture's
// dimension, the border colour only where a clamp mode uses it.
uint32_t SamplerIndex(const xenos::xe_gpu_texture_fetch_t& fetch, const ParsedTextureFetchInstruction& instr) {
  xenos::TextureFilter mag = instr.attributes.mag_filter == xenos::TextureFilter::kUseFetchConst ? fetch.mag_filter : instr.attributes.mag_filter;
  xenos::TextureFilter min = instr.attributes.min_filter == xenos::TextureFilter::kUseFetchConst ? fetch.min_filter : instr.attributes.min_filter;
  xenos::ClampMode cx, cy, cz;
  texture_util::GetClampModesForDimension(fetch, cx, cy, cz);
  bool border_white = (xenos::ClampModeUsesBorder(cx) || xenos::ClampModeUsesBorder(cy)) && fetch.border_color == xenos::BorderColor::k_ABGR_White;
  return (min == xenos::TextureFilter::kLinear ? 1u : 0u) | (mag == xenos::TextureFilter::kLinear ? 2u : 0u) | (border_white ? 4u : 0u) |
         (uint32_t(cx) << 3) | (uint32_t(cy) << 6);
}

// r172: the anisotropy this fetch gets, as a 0..4 level index (1x, 2x, 4x, 8x, 16x). The fetch instruction may
// override the fetch constant, exactly like the min and mag filters above. The setting is refreshed once a
// frame by the present path; the counters separate what the game asked for from what was applied, so a run
// says whether DAO uses anisotropic filtering at all.
#if DAO_DEKO3D_RUNTIME_SHADERS
// r185/r188: the on-console compiler (DAO-Horizon/dao_runtime_shader.cpp): a self test called once by
// SetupContext, and the worker that translates and compiles a shader the NRO does not carry. A linkage
// specification cannot appear inside a function body, so the declarations are here.
extern "C" void DaoRuntimeShaderSelfTest(void);
extern "C" void DaoRuntimeShaderEnqueue(const char* name, int fragment, const char* text, size_t text_len,
                                        const char* out_path);
// How many shaders the console has compiled: the retry in LoadShader is throttled by it.
extern "C" uint32_t DaoRuntimeShaderCompiled(void);
#endif

std::atomic<int> g_aniso_setting{0};
// r183: the level the sampler table actually forces (0 = none). The table has no level axis, so a forced level is
// applied to every sampler at once by BuildSamplers; this is what that table currently holds.
std::atomic<int> g_aniso_forced{0};
std::atomic<uint32_t> g_aniso_asked[5];
std::atomic<uint32_t> g_aniso_applied[5];

uint32_t AnisoGuestLevel(const xenos::xe_gpu_texture_fetch_t& fetch, const ParsedTextureFetchInstruction& instr) {
  const xenos::AnisoFilter aniso = instr.attributes.aniso_filter == xenos::AnisoFilter::kUseFetchConst
                                       ? fetch.aniso_filter
                                       : instr.attributes.aniso_filter;
  switch (aniso) {
    case xenos::AnisoFilter::kMax_2_1: return 1;
    case xenos::AnisoFilter::kMax_4_1: return 2;
    case xenos::AnisoFilter::kMax_8_1: return 3;
    case xenos::AnisoFilter::kMax_16_1: return 4;
    default: return 0;  // kDisabled, kMax_1_1 and kUseFetchConst that reached here
  }
}

// r183: what the fetch gets now comes from the table, not from here: BuildSamplers bakes the forced level into
// every sampler, so this reports the level in force and tallies it against the setting the present path refreshed.
// The "asked" column still says whether the game asks for anisotropy at all.
uint32_t AnisoLevel(const xenos::xe_gpu_texture_fetch_t& fetch, const ParsedTextureFetchInstruction& instr) {
  g_aniso_asked[AnisoGuestLevel(fetch, instr)].fetch_add(1, std::memory_order_relaxed);
  const uint32_t forced = uint32_t(std::max(0, g_aniso_forced.load(std::memory_order_relaxed)));
  g_aniso_applied[forced].fetch_add(1, std::memory_order_relaxed);
  return forced;
}

DkImageSwizzle SwizzleOf(uint32_t s) {
  switch (s & 7) {
    case 0: return DkImageSwizzle_Red;
    case 1: return DkImageSwizzle_Green;
    case 2: return DkImageSwizzle_Blue;
    case 3: return DkImageSwizzle_Alpha;
    case 4: return DkImageSwizzle_Zero;
    default: return DkImageSwizzle_One;
  }
}

#ifndef CVHD_DK_GL
extern "C" void RexSwitchPerfCount(unsigned id);                        // SDK switch_perf.cpp: counter 0 = presents
extern "C" void RexSwitchPerfResolution(unsigned width, unsigned height);  // ... the RES the console overlay shows
#endif
// r354 (perf, C2): what the guest-geometry verification costs, measured.
//
// The hashing in this file is the port's defence against a torn copy and a stale pooled block ("black vertices
// for a frame", analysis/_handoff.md:331-345). Nothing here changes that: every hash still runs, over the same
// bytes, in the same order, and every comparison still decides the same way. The block only counts and times
// what is already there, and only while the "Geometry hash stats" row is on.
//
// Cost: a few integer adds per hash call and - only while the row is on - two clock reads around it. The
// counters are plain 64-bit integers on the command thread (the thread that already owns frame_draws_ and the
// persist_* counters), so there is no lock, no allocation and no formatting in the hot path; the report is
// formatted once per second, next to the frame report.
//
// The clock is the one the rest of the port uses: armGetSystemTick() on the Switch (an `mrs` of the system
// counter, which runs at 19.2 MHz - one tick is 52 ns, so a single small hash is below the resolution and the
// totals over a frame are what carry the information) and std::chrono::steady_clock elsewhere.
namespace hashcost {
//
enum Fn : uint32_t { kFnFull = 0, kFnQuick = 1, kFnSample = 2, kFnCount = 3 };
// What the verified buffer was: a pooled entry that did not change, a pooled entry that changed and was
// recopied, or a buffer the guest rewrites every frame (the ring path).
enum Cls : uint32_t { kClsStatic = 0, kClsPooled = 1, kClsDynamic = 2, kClsCount = 3 };
constexpr uint32_t kHistBuckets = 6;   // <=1K, <=4K, <=16K, <=64K, <=256K, >256K
//
struct Counters {
  uint64_t calls[kFnCount] = {0, 0, 0};      // invocations of each hash function
  uint64_t bytes[kFnCount] = {0, 0, 0};      // guest bytes that function actually read
  uint64_t ticks[kFnCount] = {0, 0, 0};      // its own CPU time, in clock units
  uint64_t hist[kHistBuckets] = {0, 0, 0, 0, 0, 0};   // size of each buffer verified
  uint64_t cls_ops[kClsCount] = {0, 0, 0};   // verification operations per class
  uint64_t cls_bytes[kClsCount] = {0, 0, 0};
  uint64_t cls_ticks[kClsCount] = {0, 0, 0};
  uint64_t pool_hit = 0, pool_copy = 0, pool_dynamic = 0, ring_copy = 0;
  uint64_t clock_reads = 0;                  // clock reads the instrument took
};
//
Counters g_frame;      // the frame in progress
Counters g_total;      // since the backend started
Counters g_reported;   // the totals as of the last report, so the second's delta is exact
bool g_on = false;      // the row
uint64_t g_read_cost = 0;   // the cost of the two clock reads a timed call pays, in clock units
uint64_t g_child = 0;       // the nested call's time, for the enclosing call to exclude
uint32_t g_depth = 0;       // how many hash calls are on the stack
uint64_t g_op_bytes = 0, g_op_ticks = 0;   // the running totals of the verification in progress
//
#if defined(__SWITCH__)
// The tick register, not steady_clock: on the console std::chrono::steady_clock::now() is a syscall.
inline uint64_t Now() { return armGetSystemTick(); }
constexpr double kUnitNs = 625.0 / 12.0;   // armTicksToNs: the counter runs at 19.2 MHz
#else
inline uint64_t Now() {
  return (uint64_t)std::chrono::steady_clock::now().time_since_epoch().count();
}
constexpr double kUnitNs = 1.0;
#endif
//
inline uint32_t Bucket(uint32_t bytes) {
  if (bytes <= 1024) return 0;
  if (bytes <= 4096) return 1;
  if (bytes <= 16384) return 2;
  if (bytes <= 65536) return 3;
  if (bytes <= 262144) return 4;
  return 5;
}
// The clock units as nanoseconds.
inline double Ns(uint64_t units) { return double(units) * kUnitNs; }
//
// The cost of one clock read, measured the way the calls are measured: the difference between a loop of one
// read per iteration and a loop of two, so the loop's own cost cancels. A timed call reads the clock twice,
// so it pays twice this.
inline void Calibrate() {
  constexpr uint32_t kIters = 4096;
  uint64_t sink = 0;
  const uint64_t t0 = Now();
  for (uint32_t i = 0; i < kIters; i++) sink += Now();
  const uint64_t t1 = Now();
  for (uint32_t i = 0; i < kIters; i++) { sink += Now(); sink += Now(); }
  const uint64_t t2 = Now();
  if (sink == 0x123456789abcdefull) std::printf(" ");   // keep the reads
  const uint64_t one = (t1 - t0) / kIters;
  const uint64_t two = (t2 - t1) / kIters;
  g_read_cost = two > one ? two - one : 0;
}
//
// Enter a hash call. `top` is false when the call was made from inside another one (QuickCheck delegating to
// SampleCheck below 64 KB).
inline bool Enter() {
  const bool top = g_depth == 0;
  ++g_depth;
  if (top) g_child = 0;
  return top;
}
inline void Leave() { --g_depth; }
//
// One hash call, accounted. A call made from inside another one (QuickCheck delegating to SampleCheck below
// 64 KB) is counted on its own - it is a call of that function - but its time is taken out of the enclosing
// call, so the three functions' times add up to the time really spent hashing and no time is counted twice.
// The bytes are the ones that call read: the delegating QuickCheck reads none of its own, so the bytes of a
// verification are counted once.
inline void Record(Fn fn, uint32_t arg, uint64_t read, uint64_t elapsed, bool top) {
  const uint64_t overhead = 2 * g_read_cost;   // the two clock reads a call pays
  uint64_t own = elapsed;
  if (top) {
    const uint64_t child = g_child;   // the nested call's time, published by it
    g_child = 0;
    if (own > child) own -= child;
  } else {
    g_child = elapsed;       // the enclosing call must not count this time twice
  }
  if (own > overhead) own -= overhead;
  for (Counters* c : {&g_frame, &g_total}) {
    c->calls[fn]++;
    c->bytes[fn] += read;    // the bytes this call read; the delegating QuickCheck reads none of its own
    c->ticks[fn] += own;
    c->clock_reads += 2;
  }
  g_op_bytes += read;
  g_op_ticks += own;
  if (top) {                        // one histogram entry per verified buffer, not per nested call
    const uint32_t bucket = Bucket(arg);
    g_frame.hist[bucket]++;
    g_total.hist[bucket]++;
  }
}
//
// A verification in progress: the hashing it does is filed under the class the outcome gives it - a pooled
// entry that did not change, a pooled entry that changed and was recopied, or a buffer the guest rewrites
// every frame.
struct OpScope {
  uint64_t bytes0 = 0, ticks0 = 0;
  Cls cls = kClsStatic;
  bool on = false;
  OpScope() : bytes0(g_op_bytes), ticks0(g_op_ticks), on(g_on) {}
  void Set(Cls c) { cls = c; }
  ~OpScope() {
    if (!on) return;   // the row was off: nothing was measured
    const uint64_t bytes = g_op_bytes - bytes0;
    const uint64_t ticks = g_op_ticks - ticks0;
    if (!bytes && !ticks) return;   // nothing was hashed under this scope
    for (Counters* c : {&g_frame, &g_total}) {
      c->cls_ops[cls]++;
      c->cls_bytes[cls] += bytes;
      c->cls_ticks[cls] += ticks;
    }
  }
};
//
// A frame ends: its numbers are already in the running totals (they are added as they happen), so only the
// frame's own counters start again.
inline void EndFrame() {
  // The pool counters are the renderer's own (a lookup that hit, that copied, that went dynamic, and a ring
  // copy); they are counted whatever the row does, so the totals keep them.
  g_total.pool_hit += g_frame.pool_hit;
  g_total.pool_copy += g_frame.pool_copy;
  g_total.pool_dynamic += g_frame.pool_dynamic;
  g_total.ring_copy += g_frame.ring_copy;
  g_frame = Counters();
}
//
}   // namespace hashcost

class Deko3dCommandProcessor : public CommandProcessor {
 public:
  using CommandProcessor::CommandProcessor;
  ~Deko3dCommandProcessor() override { StopDumpThread(); }  // joins the capture writer if ShutdownContext did not

 protected:
  // LEGO Batman port (DAO, 2026-12-01): capture images are encoded and written by a separate thread. Writing them
  // inline stalled the present for as long as the readback plus the PPM encode of every image took, which the game
  // saw as a freeze. The pixels are copied out of the staging ring on the present thread, so the writer never reads
  // memory a later frame is about to reuse and needs no lock around the pixels.
  enum class DumpFormat : uint8_t { kRgba8 = 0, kA1R5G5B5 = 1, kB5G6R5 = 2, kR16 = 3 };
  struct DumpJob {
    std::string path, name;
    uint32_t width = 0, height = 0;
    DumpFormat format = DumpFormat::kRgba8;
    std::vector<uint8_t> pixels;
  };
  // LEGO Batman port: texture change tracking through the SDK's physical-memory watches (the mechanism its
  // SharedMemory uses) instead of cvhd's store-macro dirty bytes, which our SDK's generated code does not have.
  // A guest write (or a file read) into a watched page calls this; it marks the pages in rex_nx_dirty, which
  // SyncDirtyPages turns into page serials as on cvhd's Switch build. The range is widened to 256 KB (64 pages)
  // like the SDK: re-uploading a little extra is far cheaper than another fault.
  void* watch_handle_ = nullptr;
  static std::pair<uint32_t, uint32_t> WatchInvalidated(void*, uint32_t start, uint32_t length, bool exact) {
    if (length == 0 || start >= 0x20000000u) return {0u, UINT32_MAX};
    length = std::min(length, 0x20000000u - start);
    uint32_t first = start >> 12, last = (start + length - 1) >> 12;
    if (!exact) {
      first &= ~63u;
      last |= 63u;
      if (last >= 0x20000u) last = 0x20000u - 1;
    }
    for (uint32_t p = first; p <= last; p++) {
      rex_nx_dirty[p] = 1;
      rex_nx_dirty_coarse[p >> 8] = 1;
    }
    return {first << 12, (last - first + 1) << 12};
  }
  void WatchRange(uint32_t physical, uint32_t bytes) {
#ifndef LEGOBATMAN_HASH_TEXTURES
    if (watch_handle_ && bytes) memory_->EnablePhysicalMemoryAccessCallbacks(physical & 0x1FFFFFFFu, bytes, true, false);
#else
    (void)physical; (void)bytes;
#endif
  }

  // r183: fill the sampler descriptor table. "setting" is the aniso row: 0 = off, 1..4 = 2x/4x/8x/16x, 5 = as the
  // game asks. There is no room for a level axis - 512 variants x 3 mip banks is 1536 samplers, r172's 7680 wrapped
  // the handle's 12-bit sampler field, and r173's 3584 crashed for a reason that was never confirmed - so a level the
  // player forces is applied to every sampler at once, which is what the row means. "as the game asks" cannot be
  // honoured per texture without that axis, and DAO asks for 1x on every fetch it makes (the aniso/s line says so),
  // so that setting is off in practice.
  void BuildSamplers(int setting) {
    const bool forced = setting >= 1 && setting <= 4;
    const float level = forced ? float(1u << setting) : 1.0f;
    for (uint32_t i = 0; i < kSamplerCount; ++i) {
      DkSampler s;
      dkSamplerDefaults(&s);
      const uint32_t v = i % kSamplerVariants;  // the 512 filter/clamp variants
      s.minFilter = (v & 1) ? DkFilter_Linear : DkFilter_Nearest;
      s.magFilter = (v & 2) ? DkFilter_Linear : DkFilter_Nearest;
      constexpr DkMipFilter filters[] = {DkMipFilter_None, DkMipFilter_Nearest, DkMipFilter_Linear};
      s.mipFilter = filters[i / kSamplerVariants];
      s.maxAnisotropy = level;
      s.wrapMode[0] = WrapModeOf(xenos::ClampMode((v >> 3) & 7));
      s.wrapMode[1] = WrapModeOf(xenos::ClampMode((v >> 6) & 7));
      s.wrapMode[2] = DkWrapMode_ClampToEdge;
      const float border = (v & 4) ? 1.0f : 0.0f;
      for (int c = 0; c < 4; c++) s.borderColor[c].value_f = border;
      DkSamplerDescriptor sd;
      dkSamplerDescriptorInitialize(&sd, &s);
      std::memcpy(descriptors_.cpu + sampler_desc_offset_ + i * sizeof(DkSamplerDescriptor), &sd, sizeof(sd));
    }
    g_aniso_forced.store(forced ? setting : 0, std::memory_order_relaxed);
  }

  bool SetupContext() override {
#ifndef LEGOBATMAN_HASH_TEXTURES
    watch_handle_ = memory_->RegisterPhysicalMemoryInvalidationCallback(&WatchInvalidated, this);
#endif
#ifndef CVHD_DK_GL
    lbshot::translate = [mem = memory_](uint32_t a) { return reinterpret_cast<const uint8_t*>(mem->TranslatePhysical(a)); };
#endif
    DkDeviceMaker dm;
    dkDeviceMakerDefaults(&dm);
    dm.cbDebug = DebugCallback;
    device_ = dkDeviceCreate(&dm);
    if (!device_) { Log("dkDeviceCreate failed"); return false; }
    DkQueueMaker qm;
    dkQueueMakerDefaults(&qm, device_);
    qm.flags = DkQueueFlags_Graphics;
    queue_ = dkQueueCreate(&qm);
    if (!queue_) { Log("dkQueueCreate failed"); return false; }
    // The CPU rewrites the descriptors, the frame data ring (uniforms, vertices, indices) and the staging ring at the same
    // addresses every second frame. With GpuCached the GPU's L2 can still hold the old lines (the CPU's uncached writes go
    // to DRAM, nothing invalidates the L2): stale texture headers, constants and upload bytes = the console-only row
    // streaks, wrong glyphs and flicker (Eden has no such cache: the same frames are clean there). GpuUncached reads
    // them from DRAM. The file sdmc:/switch/cvhd/gpucached restores the 0.258 flags for an A/B.
    const bool gpu_cached = access("sdmc:/switch/legobatman/gpucached", F_OK)  /* LEGO Batman port */ == 0;
    target_compression_ = access("sdmc:/switch/legobatman/nocompress", F_OK) != 0;
    std::printf("[nx] gpu: render target compression %s (file nocompress)\n", target_compression_ ? "on" : "off");
    // LEGO Batman port: sdmc:/switch/legobatman/genericvs draws every vertex shader that has a generic (disc)
    // translation with it, even when the exact one is in the romfs: tests the generic path on known scenes.
    prefer_generic_vs_ = access("sdmc:/switch/legobatman/genericvs", F_OK) == 0;
    if (prefer_generic_vs_) std::printf("[nx] gpu: generic vertex shaders preferred (file genericvs)\n");
    geometry_fixes_ = REXCVAR_GET(dao_deko_geometry_fixes);
    mesh_trace_ = (geometry_fixes_ & kMeshTrace) != 0;
    Log("Xenos geometry test flags %u", geometry_fixes_);
    // LEGO Batman port (DAO, 2026-12-01): draw-range isolation, see draw_filter_first_. "first last" of the frame draw
    // numbers the logs print. The "Isolate draw range" test mode turns this on, the optional SD file overrides the
    // built-in start, and the controller moves both ends live so the range can be collapsed onto one draw and captured.
    draw_range_mode_ = REXCVAR_GET(dao_deko_draw_range);
    if (draw_range_mode_) {
      draw_filter_first_ = 1;                 // X: the first draw submitted
      draw_filter_last_ = kDrawRangeBisectHi; // Y: the last draw submitted; 4096 is above any DAO frame draw count
      FILE* range = std::fopen("sdmc:/switch/dao-horizon/draw-range", "r");
      if (range) {
        int first = -1, last = -1;
        if (std::fscanf(range, "%d %d", &first, &last) == 2 && first >= 0 && last >= first) {
          draw_filter_first_ = first;
          draw_filter_last_ = last;
        } else {
          Log("draw-range isolation: could not parse the draw-range file, using the built-in start");
        }
        std::fclose(range);
      }
      NoteDrawRange(range ? "from sdmc:/switch/dao-horizon/draw-range"
                          : "built-in start, no sdmc:/switch/dao-horizon/draw-range file");
      Log("draw-range isolation: Left/Down move X (first draw), Right/Up move Y (last draw); hold ZR for steps of 64 "
          "and ZL for 16, Y resets. Collapse X onto Y to capture one draw alone");
    }
    // LEGO Batman port (DAO, 2026-12-01): the single-draw skip, the second half of the stretched-triangle hunt. The
    // prefix isolation above empties the screen as it narrows, and the 2026-12-01 run showed why that is unusable: it
    // converged on "draws 1..2", where every draw was skipped and the tester was judging a black screen. Skipping one
    // draw out of a complete frame keeps the artifact judgeable.
    skip_single_draw_mode_ = REXCVAR_GET(dao_deko_skip_single_draw);
    if (skip_single_draw_mode_) {
      skip_draw_index_ = 0;  // 0 = skip nothing, i.e. the normal frame
      Log("skip-draw: submit every draw except one. Hold R to sweep the skipped draw through the frame, "
          "Left/Right move it by 1, Down/Up by 64, A records the draw the artifact vanished on, Y skips nothing");
    }
    vertex_test_ = VertexTest(REXCVAR_GET(dao_deko_vertex_test));
    // tw2de (2026-12-07, r284): the one assignment this flag has ever had. It was declared false at the bottom of
    // this class and never set, so the implied-stride override below has been unreachable dead code.
    stride_implied_ = REXCVAR_GET(dao_deko_vertex_stride_implied);
    frame_slots_ = vertex_test_ == VertexTest::ring ? kFrames : kSwapImages;
    if (vertex_test_ == VertexTest::winding) REXCVAR_SET(deko3d_cull, 2);
    Log("vertex experiment %d, upload slots %u", int(vertex_test_), frame_slots_);
    const uint32_t ring_flags = DkMemBlockFlags_CpuUncached | (gpu_cached ? DkMemBlockFlags_GpuCached : DkMemBlockFlags_GpuUncached);
    std::printf("[nx] gpu: descriptors, frame data and staging %s (file sdmc:/switch/cvhd/gpucached)\n",
                gpu_cached ? "GPU-cached (0.258 behaviour)" : "GPU-uncached");
    if (!code_.Create(device_, kCodePoolBytes, DkMemBlockFlags_CpuUncached | DkMemBlockFlags_GpuCached | DkMemBlockFlags_Code) ||
        !images_.Create(device_, kImagePoolBytes, DkMemBlockFlags_GpuCached | DkMemBlockFlags_Image) ||
        !scaled_images_.Create(device_, kScaledPoolBytes, DkMemBlockFlags_GpuCached | DkMemBlockFlags_Image) ||
        !descriptors_.Create(device_, kFrames * kMaxImageDescriptors * sizeof(DkImageDescriptor) + DK_MEMBLOCK_ALIGNMENT * 2 + kSamplerCount * sizeof(DkSamplerDescriptor), ring_flags) ||
        !cmdmem_.Create(device_, kFrameCmdBytes * kFrames, DkMemBlockFlags_CpuUncached | DkMemBlockFlags_GpuCached)) {
      Log("memory block creation failed");
      return false;
    }
    for (uint32_t i = 0; i < frame_slots_; i++) {
      Frame& f = frames_[i];
      // LEGO Batman port (perf, 2026-11-10): the data ring (vertices, indices, uniforms) is GPU-cached. The GPU only
      // reads it, and every frame's command buffer starts with an L2 invalidation (BeginFrame), which drops the lines of
      // the frame that last used these addresses. Uncached, every vertex/index fetch went to DRAM: ~27 ms of GPU time
      // per frame remained with one-pixel draws. GPU-written data (timestamps, read-backs) stays in the uncached
      // staging ring: with the whole ring cached (file gpucached) the game stopped at swap #1.
      if (!f.data.Create(device_, kFrameDataBytes, DkMemBlockFlags_CpuUncached | DkMemBlockFlags_GpuCached) ||
          !f.staging.Create(device_, kStagingBytes, ring_flags)) {
        Log("frame %u memory failed", i);
        return false;
      }
      DkCmdBufMaker cm;
      dkCmdBufMakerDefaults(&cm, device_);
      f.cmdbuf = dkCmdBufCreate(&cm);
      f.cmd_offset = i * kFrameCmdBytes;
      f.desc_offset = i * kMaxImageDescriptors * sizeof(DkImageDescriptor);
    }
    persist_ok_ = persist_.Create(device_, kPersistBytes, DkMemBlockFlags_CpuUncached | DkMemBlockFlags_GpuCached);
    std::printf("[nx] gpu: persistent vertex/index pool %s (%u MB)\n", persist_ok_ ? "on" : "FAILED (ring only)", kPersistBytes >> 20);
    sampler_desc_offset_ = kFrames * kMaxImageDescriptors * sizeof(DkImageDescriptor);
    // Samplers, indexed by SamplerIndex: the min and mag filters (the fetch instruction may override the
    // fetch constant's), the border colour (black / white), every Xenos clamp mode per axis, and from r183 the
    // anisotropy level the row forces, then the mip filter banks. Built by BuildSamplers, which the present path
    // calls again when the row changes.
    BuildSamplers(REXCVAR_GET(dao_deko_aniso));
    const int aniso_row = REXCVAR_GET(dao_deko_aniso);
    // One line the log can be checked against: the table has to stay under the handle's field, or the indices
    // wrap (r172 did, and the hair banks then sampled with the wrong mip filter).
    Log("samplers: %u descriptors (%u variants x %u mip banks, anisotropy %s); the texture handle addresses %u",
        kSamplerCount, kSamplerBaseVariants, kSamplerMipBanks,
        aniso_row >= 1 && aniso_row <= 4 ? (aniso_row == 1 ? "2x" : aniso_row == 2 ? "4x" : aniso_row == 3 ? "8x" : "16x")
                                         : "off", kSamplerHandleLimit);
    // The swapchain on the default window. r91: a swap interval of 0 is only honoured when the window has three or
    // more buffers (native_window.h: with fewer, the system enforces a minimum of 1), so the modes that ask for no
    // vsync present through a third buffer. kFrames is that minimum and is also the size of swap_images_, so the
    // count cannot run past the array. Two buffers stay the default: the third costs an image and a present of latency.
    const int vsync = REXCVAR_GET(dao_deko_vsync);
    const uint32_t swap_count = vsync == 0 ? kFrames : kSwapImages;
    for (uint32_t i = 0; i < swap_count; i++) {
      HostImage* img = CreateImage(kPresentWidth, kPresentHeight, DkImageFormat_RGBA8_Unorm,
                                   DkImageFlags_UsageRender | DkImageFlags_UsagePresent | DkImageFlags_HwCompression, false);
      if (!img) { Log("swapchain image %u failed", i); return false; }
      swap_images_[i] = img;
      swap_image_ptrs_[i] = &img->image;
    }
    DkSwapchainMaker sm;
    dkSwapchainMakerDefaults(&sm, device_, nwindowGetDefault(), swap_image_ptrs_, swap_count);
    swapchain_ = dkSwapchainCreate(&sm);
    if (!swapchain_) { Log("dkSwapchainCreate failed"); return false; }
    // deko3d presents through the default window, so the window's swap interval is what decides whether a present
    // waits for a vblank. The SDK's RexSwitchPerfIntervalSwap cannot reach this path: its only consumer wraps
    // nwindowQueueBuffer, which deko3d calls itself. -1 leaves whatever libnx set (1, which is 60 Hz).
    if (vsync >= 0) {
      nwindowSetSwapInterval(nwindowGetDefault(), unsigned(vsync));
      Log("swap interval %d vblank%s per present, %u present buffers (%s)", vsync, vsync == 1 ? "" : "s", swap_count,
          vsync == 0 ? "no vsync" : vsync == 1 ? "60 Hz" : "30 Hz");
    }
    shader_dir_ = REXCVAR_GET(deko3d_shader_dir);
    if (shader_dir_.empty() || shader_dir_.back() != '/') shader_dir_ += '/';
    size_t cut = shader_dir_.size() >= 2 ? shader_dir_.rfind('/', shader_dir_.size() - 2) : std::string::npos;
    std::string debug_dir = cut == std::string::npos ? "" : shader_dir_.substr(0, cut + 1);
    present_target_ = access((debug_dir + "dk_present_rt").c_str(), F_OK) == 0;
    dump_images_ = access((debug_dir + "dk_dump").c_str(), F_OK) == 0;  // readback dumps stall the GPU: debug only
    debug_dir_ = debug_dir;
    diagnostic_ = static_cast<DaoDekoDiagnostic>(REXCVAR_GET(dao_deko_diagnostic));
    raw_scene_ = raw_scene_menu_ = REXCVAR_GET(dao_deko_raw_scene);
    // r92: the reprojection gain starts from the cvar and is trimmed live from there (the warp chord), so the menu
    // value is the starting point rather than the only chance to set it.
    warp_gain_ = REXCVAR_GET(dao_deko_warp);
    if (warp_gain_)
      Log("reprojection warp: gain %d%%, %.0f px at full stick deflection", warp_gain_,
          double(warp_gain_) / 100.0 * double(kWarpMaxPixels));
#ifndef CVHD_DK_GL
    // r86: bit 8 of dao_deko_gpu_stats pins the render scale at the 480p floor. The zero-instance A/B (bit 16) makes
    // the GPU much faster, and the automatic scaler would step the resolution UP in the middle of the comparison,
    // moving the baseline it is supposed to hold still.
    // r91: a scale chosen in the startup menu supersedes it, because the three anti-aliasing modes are only
    // comparable against each other at one fixed scale.
    const int fixed_scale = REXCVAR_GET(dao_deko_scale_fixed);
    // r176: what the two scale rows are set to, so a log says it even when the scale is pinned.
    Log("automatic render scale: floor %d/12, ceiling %d/12",
        std::clamp<int32_t>(REXCVAR_GET(dao_deko_scale_min), 6, int(kScaleDen)),
        std::clamp<int32_t>(REXCVAR_GET(dao_deko_scale_max), 6, int(kMaxPinScale)));
    if (fixed_scale >= 6 && fixed_scale <= int(kMaxPinScale)) {
      lbshot::flags[17] = fixed_scale;
      Log("render scale pinned at %d/12 (%ux%u) by the startup test", fixed_scale,
          kPresentWidth * fixed_scale / kScaleDen, kPresentHeight * fixed_scale / kScaleDen);
    } else if (REXCVAR_GET(dao_deko_gpu_stats) & 8) {
      lbshot::flags[17] = 8;
      Log("gpu stats: render scale pinned at 8/12 (480p) for the comparison");
    }
#endif
#ifdef __SWITCH__
    capture_hair_diagnostic_ = REXCVAR_GET(dao_deko_frame_capture);
    trace_mesh_lod_ = REXCVAR_GET(dao_deko_trace_mesh_lod);
    reclaim_unused_textures_ = REXCVAR_GET(dao_deko_reclaim_unused_textures);
    Log("texture reclamation: %s", reclaim_unused_textures_ ? "enabled" : "disabled");
    TrackPresent(PresentPhase::idle, 0);
    last_submitted_frame = last_presented_frame = 0;
    skip_oob_vertex_fetch_ = REXCVAR_GET(dao_deko_skip_oob_vertex_fetch);
    Log("vertex fetch bounds: %s", skip_oob_vertex_fetch_ ? "log and skip" : "log and submit");
    disable_persistent_geometry_ = REXCVAR_GET(dao_deko_no_persistent_geometry) || (geometry_fixes_ & kFreshGeometry);
    Log("persistent vertex/index reuse %s", disable_persistent_geometry_ ? "disabled by test menu" : "enabled");
    padInitializeDefault(&capture_pad_);
#endif
    // r354 (perf, C2): the geometry-verification measurement. The clock-read cost is calibrated once here,
    // so the times the report prints can have it taken out and the instrument's own cost shown next to them.
    hashcost::Calibrate();
    hashcost::g_on = REXCVAR_GET(dao_deko_hash_stats);
    Log("geometry hash stats: %s (clock read costs %.0f ns)", hashcost::g_on ? "on" : "off",
        hashcost::Ns(hashcost::g_read_cost));
    trace_disable_single_pass_ = access((debug_dir + "dk_no_single_pass").c_str(), F_OK) == 0;
    if (trace_disable_single_pass_) Log("single-pass tile optimization disabled by dk_no_single_pass");
    trace_skip_alpha_ = REXCVAR_GET(dao_deko_skip_alpha_cutouts);
    if (trace_skip_alpha_) Log("alpha-tested color draws suppressed by startup test menu");
    shadow_static_skip_ = REXCVAR_GET(dao_deko_shadow_static_skip);
    shadow_refresh_frames_ = uint32_t(std::max(1, int(REXCVAR_GET(dao_deko_shadow_refresh_frames))));
    shadow_scale_ = uint32_t(std::min(4, std::max(1, int(REXCVAR_GET(dao_deko_shadow_scale)))));
    shadow_min_indices_ = uint32_t(std::max(0, int(REXCVAR_GET(dao_deko_shadow_min_indices))));
    census_interval_s_ = uint32_t(std::max(0, int(REXCVAR_GET(dao_deko_draw_census))));
    if (census_interval_s_)
      Log("draw census: one frame every %u s is keyed by shader, primitive, geometry and textures", census_interval_s_);
    pass_dump_interval_s_ = uint32_t(std::max(0, int(REXCVAR_GET(dao_deko_pass_dump))));
    if (pass_dump_interval_s_)
      Log("pass dump: three frames every %u s write their pass table", pass_dump_interval_s_);
    if (shadow_static_skip_ || shadow_scale_ > 1 || shadow_min_indices_)
      Log("shadow atlas: scale 1/%u, static skip %s (full clear and redraw every %u frames), min indices %u",
          shadow_scale_, shadow_static_skip_ ? "on" : "off", shadow_refresh_frames_, shadow_min_indices_);
    ReadFpsMode();
    trace_start_ms_ = NowMs();
    trace_enabled_ = !capture_hair_diagnostic_ && access((debug_dir + "dk_trace").c_str(), F_OK) == 0;
    if (trace_enabled_) {
      if (FILE* tf = std::fopen((debug_dir + "dk_trace").c_str(), "r")) {  // optional: the first swap to trace
        unsigned n = 0;
        char word[8] = {};
        if (std::fscanf(tf, "%7[a-z]", word) == 1) { trace_on_mip_ = std::strcmp(word, "mip") == 0; trace_any_ = std::strcmp(word, "any") == 0; }  // mip: the first mip-only frame; any: no draw-count gate (menus)
        if (std::fscanf(tf, "%u", &n) == 1) trace_min_swap_ = n;
        if (std::fscanf(tf, "%u", &n) == 1) trace_second_ = n;  // optional: a second frame to trace, seconds (or, with a first time of 0, swaps after the first ring-full event)
        std::fclose(tf);
        if (trace_min_swap_ == 0 && trace_second_) { trace_after_full_ = trace_second_; trace_second_ = 0; }
      }
    }
    // LEGO Batman port: shaders packed in the NRO's romfs (romfs:/shaders/, CMakeLists.txt) win over the SD folder, so
    // a netloader deploy brings the matching shaders; missing-shader dumps and debug files stay next to the SD folder.
    load_dir_ = shader_dir_;
#ifndef CVHD_DK_GL
    if (R_SUCCEEDED(romfsInit()) && access("romfs:/shaders/present.vert.dksh", F_OK) == 0) load_dir_ = "romfs:/shaders/";
#endif
    present_vs_ = LoadDksh(load_dir_ + "present.vert.dksh", present_vs_shader_);
    present_fs_ = LoadDksh(load_dir_ + "present.frag.dksh", present_fs_shader_);
    aa_fs_ = LoadDksh(load_dir_ + "aa.frag.dksh", aa_fs_shader_);
    // Isolate draw range needs the flat shader too, for its unlit view (isolate_unlit_).
    if (diagnostic_ == DaoDekoDiagnostic::geometry || draw_range_mode_) {
      flat_material_loaded_ = LoadDksh(load_dir_ + "flat-material.frag.dksh", flat_material_shader_);
      Log("flat geometry shader %s", flat_material_loaded_ ? "loaded" : "unavailable");
    }
    if (draw_range_mode_) {
      // The unlit view colours by primitive type, so a mesh triangle is never confused with the decal/particle
      // quads and the rectangle-list clears that fill most of a DAO frame.
      flat_quad_loaded_ = LoadDksh(load_dir_ + "flat-quad.frag.dksh", flat_quad_shader_);
      flat_rect_loaded_ = LoadDksh(load_dir_ + "flat-rect.frag.dksh", flat_rect_shader_);
      Log("isolate view shaders: triangle %s, quad %s, rectangle %s", flat_material_loaded_ ? "yes" : "no",
          flat_quad_loaded_ ? "yes" : "no", flat_rect_loaded_ ? "yes" : "no");
      // Palette view (X): the flat shader per band of the range, so "which draw" is a colour in a screenshot.
      for (uint32_t i = 0; i < kPaletteBands; i++) {
        char name[64];
        std::snprintf(name, sizeof(name), "flat-pal%02u.frag.dksh", i);
        if (LoadDksh(load_dir_ + name, palette_shaders_[i])) {
          palette_loaded_[i] = true;
          ++palette_bands_loaded_;
        }
      }
      Log("draw-range palette shaders: %u of %u loaded", palette_bands_loaded_, kPaletteBands);
    }
    if (REXCVAR_GET(dao_deko_no_fog)) {
      const std::string path = load_dir_ + "dao-fog-registers.txt";
      if (FILE* table = std::fopen(path.c_str(), "r")) {
        unsigned long long hash;
        unsigned reg;
        while (std::fscanf(table, "%llx %u", &hash, &reg) == 2)
          if (reg < 256) fog_registers_.emplace(hash, reg);
        std::fclose(table);
      }
      Log("material fog override: %zu verified pixel shader variants", fog_registers_.size());
    }
#ifdef __SWITCH__
    depth_resolve_fs_ = LoadDksh(load_dir_ + "depth-resolve.frag.dksh", depth_resolve_shader_);
    packed_depth_resolve_fs_ = LoadDksh(load_dir_ + "depth-resolve-packed.frag.dksh", packed_depth_resolve_shader_);
#endif
    // r189: the on-console self test (r185) is no longer run at startup. It answered its question - uam on the
    // console produces a full-size .dksh - and the compile worker (r188) took over; leaving it in cost one
    // compile and one DIFFERENT line every boot. `DaoRuntimeShaderSelfTest` stays in dao_runtime_shader.cpp for
    // a future diagnosis.
    Log("deko3d backend up: shaders from %s (%s present shaders), %u MB images, %u MB data per frame",
        load_dir_.c_str(), present_vs_ && present_fs_ ? "with" : "WITHOUT", kImagePoolBytes >> 20, kFrameDataBytes >> 20);
    BeginFrame();
    return true;
  }

  // The capture writer. WritePpm runs only on the writer thread, and everything it touches was copied out of the
  // staging ring on the present thread, so no lock guards the pixels.
  static bool WritePpm(const DumpJob& job) {
    // One pass over the pixels into one buffer, then one fwrite through a 1 MB stdio buffer. The previous shape wrote
    // the image a row at a time through newlib's default 1 KB buffer, which is ~1800 fsFileWrite calls for a 1.8 MB
    // image: a nine-image capture measured 42 seconds (284 KB/s) on 2026-12-01.
    const size_t pixels = size_t(job.width) * job.height;
    const size_t out_bytes = pixels * 3;
    // 64 bytes, not 16: snprintf returns the length it would have written, so a 16-byte buffer silently truncated the
    // header of every 1280-wide image ("P6\n1280 1024\n25" + 2 uninitialised bytes), which made those files unreadable.
    std::vector<uint8_t> out(out_bytes + 64);
    const int head = std::snprintf(reinterpret_cast<char*>(out.data()), 64, "P6\n%u %u\n255\n", job.width, job.height);
    if (head <= 0 || head >= 64) return false;
    uint8_t* row = out.data() + head;
    {
      const uint8_t* raw = job.pixels.data();
      for (size_t i = 0; i < pixels; i++) {
        uint32_t r, g, b;
        if (job.format == DumpFormat::kA1R5G5B5) {  // A1 R5 G5 B5 (Xenos 1_5_5_5)
          const uint16_t p16 = reinterpret_cast<const uint16_t*>(raw)[i];
          r = ((p16 >> 10) & 31) * 255 / 31; g = ((p16 >> 5) & 31) * 255 / 31; b = (p16 & 31) * 255 / 31;
        } else if (job.format == DumpFormat::kB5G6R5) {
          const uint16_t p16 = reinterpret_cast<const uint16_t*>(raw)[i];
          r = ((p16 >> 11) & 31) * 255 / 31; g = ((p16 >> 5) & 63) * 255 / 63; b = (p16 & 31) * 255 / 31;
        } else if (job.format == DumpFormat::kR16) {  // index texture: the high byte as grey, the low byte in blue
          const uint16_t p16 = reinterpret_cast<const uint16_t*>(raw)[i];
          r = g = p16 >> 8; b = p16 & 255;
        } else {
          const uint32_t p = reinterpret_cast<const uint32_t*>(raw)[i];  // RGBA8 bytes R,G,B,A in memory order
          r = p & 255; g = (p >> 8) & 255; b = (p >> 16) & 255;
        }
        row[i * 3 + 0] = uint8_t(r);
        row[i * 3 + 1] = uint8_t(g);
        row[i * 3 + 2] = uint8_t(b);
      }
    }
    FILE* pf = std::fopen(job.path.c_str(), "wb");
    if (!pf) return false;
    static std::vector<char> io;
    if (io.empty()) io.resize(1u << 20);
    std::setvbuf(pf, io.data(), _IOFBF, io.size());
    const bool ok = std::fwrite(out.data(), 1, size_t(head) + out_bytes, pf) == size_t(head) + out_bytes;
    std::fclose(pf);
    return ok;
  }
  void DumpThreadMain() {
    for (;;) {
      DumpJob job;
      {
        std::unique_lock<std::mutex> lock(dump_mutex_);
        dump_cv_.wait(lock, [this] { return dump_stop_ || !dump_queue_.empty(); });
        if (dump_queue_.empty()) return;  // only when stopping
        job = std::move(dump_queue_.front());
        dump_queue_.pop_front();
      }
      const bool ok = WritePpm(job);
      std::lock_guard<std::mutex> lock(dump_mutex_);
      dump_done_++;
      if (!ok) dump_failed_++;
    }
  }
  void StartDumpThread() {
    if (dump_thread_.joinable()) return;
    dump_thread_ = std::thread([this] { DumpThreadMain(); });
  }
  void StopDumpThread() {
    if (!dump_thread_.joinable()) return;
    {
      std::lock_guard<std::mutex> lock(dump_mutex_);
      dump_stop_ = true;
    }
    dump_cv_.notify_all();
    dump_thread_.join();
    PollDumpProgress();  // the queue drained while we waited: report it before the log closes
  }
  void EnqueueDump(DumpJob&& job) {
    {
      std::lock_guard<std::mutex> lock(dump_mutex_);
      dump_queue_.push_back(std::move(job));
      dump_queued_++;
    }
    StartDumpThread();
    dump_cv_.notify_one();
  }
  // Once per present: report each capture as its images land, by frame number, so that "the capture is done" is
  // a fact in the log rather than something to infer from a cumulative counter. Never blocks on the writer.
  void PollDumpProgress() {
    uint32_t done, failed;
    {
      std::lock_guard<std::mutex> lock(dump_mutex_);
      done = dump_done_;
      failed = dump_failed_;
    }
    for (;;) {
      uint32_t frame = 0, images = 0, failed_at_start = 0;
      {
        std::lock_guard<std::mutex> lock(dump_mutex_);
        if (dump_batches_.empty() || done < dump_batches_.front().target) break;
        frame = dump_batches_.front().frame;
        images = dump_batches_.front().images;
        failed_at_start = dump_batches_.front().failed_at_start;
        dump_batches_.pop_front();
      }
      dump_reported_ = done;
      Log("capture complete: %u image(s) for frame %u written to disk%s", images, frame,
          failed > failed_at_start ? " (some could not be opened)" : "");
    }
  }

  void ShutdownContext() override {
    StopDumpThread();
    if (queue_) dkQueueWaitIdle(queue_);
    if (watch_handle_) {
      memory_->UnregisterPhysicalMemoryInvalidationCallback(watch_handle_);
      watch_handle_ = nullptr;
    }
    Log("deko3d backend down: %u swaps, %u draws, %u skipped, %u without shaders, %u clears, %u resolves, %u images (%u MB), %u uploads (%u KB, %u re-uploads), %llu dirty pages",
        swaps_, draws_, skipped_, missing_draws_, clears_, resolves_, image_count_, images_.peak >> 20, uploads_,
        uint32_t(upload_bytes_ >> 10), reuploads_, (unsigned long long)dirty_pages_);
  }

  Shader* LoadShader(xenos::ShaderType shader_type, uint32_t guest_address, const uint32_t* host_address,
                     uint32_t dword_count) override {
    // LEGO Batman port (perf): the game sets a shader before most draws and UcodeHash read its whole microcode each
    // time. Shaders by (guest address, size), confirmed by eight microcode dwords, skip the hash.
    const uint64_t qkey = (uint64_t(guest_address) << 20) ^ dword_count;
    uint32_t probe[kShaderProbeDwords];
    for (uint32_t k = 0; k < 32; k++) probe[k] = k < dword_count ? host_address[k] : 0;
    for (uint32_t k = 0; k < 8; k++)
      probe[32 + k] = dword_count ? host_address[(uint64_t(dword_count - 1) * k) / 7] : 0;
    if (auto q = shader_quick_.find(qkey); q != shader_quick_.end()) {
      // r83: ZR + Y A/Bs the r82 probe. With the compatibility switch on, only the eight spread samples are compared,
      // which is what the port did before r82 - an in-place vfetch rewrite is then invisible again.
      const bool same = stale_layout_
          ? std::memcmp(q->second.probe + 32, probe + 32, 8 * sizeof(uint32_t)) == 0
          : std::memcmp(q->second.probe, probe, sizeof(probe)) == 0;
      if (same) {
#if DAO_DEKO3D_RUNTIME_SHADERS
        // r189: the quick cache is hit for every draw of this shader, so the retry for a shader the console has
        // compiled since (its .dksh landed in the player's shader folder) has to be here as well, or an unloaded
        // object is handed back forever and the compile only takes effect next session. The retry is throttled by
        // the compile counter, so it is one fopen per compile, not one per draw.
        auto* obj = static_cast<DkShaderObj*>(q->second.shader);
        if (!obj->loaded && obj->retry_generation != DaoRuntimeShaderCompiled()) {
          obj->retry_generation = DaoRuntimeShaderCompiled();
          char n[512];
          const uint64_t ucode_hash = cvhd::UcodeHash(host_address, dword_count);  // the hash is not computed yet here
          std::snprintf(n, sizeof(n), "%sshader_%016llX.%s.dksh", shader_dir_.c_str(),
                        (unsigned long long)ucode_hash, shader_type == xenos::ShaderType::kVertex ? "vert" : "frag");
          if (LoadDksh(n, obj->shader)) {
            obj->loaded = true;
            REXLOG_INFO("[dk] [uam] {} loaded after the console compiled it", n);
          }
        }
#endif
        return q->second.shader;
      }
      // r82: same guest address and size, different microcode - the game rewrote the shader in place. Before r82 this
      // was invisible and the stale analysis was reused for the draw.
      if (shader_ucode_changes_ < 200) {
        ++shader_ucode_changes_;
        Log("shader ucode rewritten at %08X (%u dwords): the quick cache held a different microcode, re-hashing (VS %u)",
            guest_address, dword_count, shader_type == xenos::ShaderType::kVertex ? 1u : 0u);
      }
    }
    uint64_t hash = cvhd::UcodeHash(host_address, dword_count);
    auto it = shaders_.find(hash);
    if (it != shaders_.end()) {
      auto& qe = shader_quick_[qkey];
      qe.shader = it->second;
      std::memcpy(qe.probe, probe, sizeof(probe));
#if DAO_DEKO3D_RUNTIME_SHADERS
      // r188: if the console has compiled this shader since the object was made, its .dksh is in the player's
      // shader folder now; loading it here is what makes a compile take effect in the same session instead of
      // the next one.
      auto* obj = static_cast<DkShaderObj*>(it->second);
      if (!obj->loaded && obj->retry_generation != DaoRuntimeShaderCompiled()) {
        obj->retry_generation = DaoRuntimeShaderCompiled();
        char n[512];
        std::snprintf(n, sizeof(n), "%sshader_%016llX.%s.dksh", shader_dir_.c_str(), (unsigned long long)hash,
                      shader_type == xenos::ShaderType::kVertex ? "vert" : "frag");
        if (LoadDksh(n, obj->shader)) {
          obj->loaded = true;
          REXLOG_INFO("[dk] [uam] {} loaded after the console compiled it", n);
        }
      }
#endif
      return it->second;
    }
    DkShaderObj* shader = new DkShaderObj(shader_type, hash, host_address, dword_count);
    string::StringBuffer disasm;
    shader->AnalyzeUcode(disasm);
    shaders_.emplace(hash, shader);
    {
      auto& qe = shader_quick_[qkey];
      qe.shader = shader;
      std::memcpy(qe.probe, probe, sizeof(probe));
    }
    char name[512];
    std::snprintf(name, sizeof(name), "%sshader_%016llX.%s.dksh", load_dir_.c_str(), (unsigned long long)hash,
                  shader_type == xenos::ShaderType::kVertex ? "vert" : "frag");
    if (prefer_generic_vs_ && shader_type == xenos::ShaderType::kVertex) LoadGenericVs(*shader, host_address, dword_count);
    if (!shader->loaded) shader->loaded = LoadDksh(name, shader->shader);
    if (!shader->loaded && load_dir_ != shader_dir_) {
      std::snprintf(name, sizeof(name), "%sshader_%016llX.%s.dksh", shader_dir_.c_str(),
                    (unsigned long long)hash,
                    shader_type == xenos::ShaderType::kVertex ? "vert" : "frag");
      shader->loaded = LoadDksh(name, shader->shader);
    }
    if (shader->loaded && !shader->generic && shader_type == xenos::ShaderType::kVertex) {
      std::snprintf(name, sizeof(name), "%sshader_%016llX.geom.dksh", load_dir_.c_str(), (unsigned long long)hash);
      shader->geom_loaded = LoadDksh(name, shader->geom);
      if (!shader->geom_loaded && load_dir_ != shader_dir_) {
        std::snprintf(name, sizeof(name), "%sshader_%016llX.geom.dksh", shader_dir_.c_str(),
                      (unsigned long long)hash);
        shader->geom_loaded = LoadDksh(name, shader->geom);
      }
      if (!shader->geom_loaded) LogOnce("geom", "no rectangle-list geometry shader for VS %016llX (%s)", (unsigned long long)hash, name);
    }
    if (!shader->loaded && shader_type == xenos::ShaderType::kVertex) LoadGenericVs(*shader, host_address, dword_count);
    if (!shader->loaded) {
#if DAO_DEKO3D_RUNTIME_SHADERS
      {
        // r188: hand it to the console-side compiler. It runs on its own thread (uam is not reentrant and needs
        // a big stack) and writes the .dksh into the player's shader folder, where the lookup above and the
        // retry in the cached path find it. The draw is skipped meanwhile, exactly as it was before.
        char display[64], out[512];
        const char* ext = shader_type == xenos::ShaderType::kVertex ? "vert" : "frag";
        std::snprintf(display, sizeof(display), "shader_%016llX.%s", (unsigned long long)hash, ext);
        std::snprintf(out, sizeof(out), "%s%s.dksh", shader_dir_.c_str(), display);
        const auto& text = shader->ucode_disassembly();
        DaoRuntimeShaderEnqueue(display, shader_type == xenos::ShaderType::kVertex ? 0 : 1, text.data(),
                                text.size(), out);
      }
#endif
      missing_shaders_++;
#if DAO_DEKO3D_RUNTIME_SHADERS
      // r190: no per-miss dump any more. The console compiles the shader from the disassembly it already holds
      // (the job above) and caches the .dksh in the player's shader folder; the ucode is written to missing/ only
      // when the console fails to translate or compile it, which is the only case that needs looking at.
      Log("no DKSH for %s %016llX (%u dwords at %08X): the console compiler has it",
          shader_type == xenos::ShaderType::kVertex ? "VS" : "PS", (unsigned long long)hash, dword_count, guest_address);
#else
      Log("no DKSH for %s %016llX (%u dwords at %08X): dumping the ucode to %smissing/",
          shader_type == xenos::ShaderType::kVertex ? "VS" : "PS", (unsigned long long)hash, dword_count, guest_address,
          shader_dir_.c_str());
      DumpMissing(*shader);
#endif
    } else {
      REXLOG_INFO("[dk] shader {} {:016X} loaded ({} dwords)", shader_type == xenos::ShaderType::kVertex ? "VS" : "PS",
                  hash, dword_count);
    }
    return shader;
  }

  // LEGO Batman port: the fetch-agnostic key of a vertex shader (tools/scripts/vs_generic_key.py, which names the
  // generic shaders): FNV-1a 64 over the big-endian microcode with every vfetch instruction zeroed, then the sorted
  // (destination register, write mask) of the vfetches.
  static uint64_t GenericVsKey(const uint32_t* host, uint32_t count) {
    std::vector<uint32_t> w(count);
    for (uint32_t i = 0; i < count; i++) w[i] = __builtin_bswap32(host[i]);  // guest (big-endian) dwords
    std::vector<uint32_t> slots;
    uint32_t limit = count;
    for (uint32_t i = 0; i + 2 < count && i < limit; i += 3) {
      const uint32_t w0 = w[i], w1 = w[i + 1], w2 = w[i + 2];
      const uint32_t cf[2][4] = {{(w1 >> 12) & 15, w0 & 0xFFF, (w0 >> 12) & 7, (w0 >> 16) & 0xFFF},
                                 {w2 >> 28, (w1 >> 16) & 0xFFF, (w1 >> 28) & 7, w2 & 0xFFF}};
      for (const auto& c : cf) {
        const uint32_t op = c[0], addr = c[1], n = c[2], seq = c[3];
        if (!((op >= 1 && op <= 6) || op == 13 || op == 14) || !n) continue;
        limit = std::min(limit, addr * 3);
        for (uint32_t k = 0; k < n; k++) {
          const uint32_t at = addr + k;
          if (((seq >> (2 * k)) & 1) && uint64_t(at) * 3 + 2 < count && (w[at * 3] & 0x1F) == 0) slots.push_back(at);
        }
      }
    }
    std::sort(slots.begin(), slots.end());
    slots.erase(std::unique(slots.begin(), slots.end()), slots.end());
    std::vector<uint16_t> fetches;
    for (uint32_t at : slots) {
      const uint32_t reg = (w[at * 3] >> 12) & 0x3F, swz = w[at * 3 + 1] & 0xFFF;
      uint32_t mask = 0;
      for (int c = 0; c < 4; c++)
        if (((swz >> (3 * c)) & 7) != 7) mask |= 1u << c;
      fetches.push_back(uint16_t(reg << 8 | mask));
      w[at * 3] = w[at * 3 + 1] = w[at * 3 + 2] = 0;
    }
    std::sort(fetches.begin(), fetches.end());
    uint64_t h = 1469598103934665603ull;
    auto byte = [&h](uint8_t b) { h ^= b; h *= 1099511628211ull; };
    for (uint32_t v : w) {
      byte(uint8_t(v >> 24)); byte(uint8_t(v >> 16)); byte(uint8_t(v >> 8)); byte(uint8_t(v));
    }
    for (uint16_t fm : fetches) { byte(uint8_t(fm >> 8)); byte(uint8_t(fm)); }
    return h;
  }

  void LoadGenericVs(DkShaderObj& shader, const uint32_t* host, uint32_t count) {
    const uint64_t key = GenericVsKey(host, count);
    char name[512];
    std::snprintf(name, sizeof(name), "%sshader_%016llX.gmap", load_dir_.c_str(), (unsigned long long)key);
    FILE* fp = std::fopen(name, "rb");
    if (!fp) return;
    uint8_t map[2 * DkShaderObj::kMaxGenericInputs];
    const size_t got = std::fread(map, 1, sizeof(map), fp);
    std::fclose(fp);
    const uint32_t n = uint32_t(got / 2);
    // Runtime fetches -> generic inputs by (register, write mask), in order where several share them.
    std::vector<bool> used(n, false);
    shader.gen_loc.clear();
    uint32_t unmatched = 0;
    for (const auto& vb : shader.vertex_bindings()) {
      for (const auto& a : vb.attributes) {
        const auto& r = a.fetch_instr.result;
        int8_t loc = -1;
        for (uint32_t k = 0; k < n; k++) {
          if (!used[k] && map[2 * k] == r.storage_index && map[2 * k + 1] == r.original_write_mask) {
            loc = int8_t(k);
            used[k] = true;
            for (int c = 0; c < 4; c++) shader.gen_swz[k][c] = int32_t(r.components[c]);
            break;
          }
        }
        if (loc < 0) unmatched++;
        shader.gen_loc.push_back(loc);
      }
    }
    for (uint32_t k = 0; k < n; k++) {
      if (!used[k]) {  // no runtime fetch: (0, 0, 0, 1) from a fixed attribute
        for (int c = 0; c < 4; c++) shader.gen_swz[k][c] = c == 3 ? 5 : 4;
        unmatched++;
      }
    }
    std::snprintf(name, sizeof(name), "%sshader_%016llX.gvert.dksh", load_dir_.c_str(), (unsigned long long)key);
    if (!LoadDksh(name, shader.shader)) return;
    shader.loaded = true;
    shader.generic = true;
    shader.gen_count = n;
    std::snprintf(name, sizeof(name), "%sshader_%016llX.ggeom.dksh", load_dir_.c_str(), (unsigned long long)key);
    shader.geom_loaded = LoadDksh(name, shader.geom);
    generic_shaders_++;
    Log("VS %016llX: generic shader %016llX (%u inputs%s)", (unsigned long long)shader.ucode_data_hash(),
        (unsigned long long)key, n, unmatched ? ", some unmatched" : "");
  }

  // Time spent in the backend per second (printed with the fps window): draws and resolves, the swap, and
  // the two waits that tell a GPU-bound frame from a CPU-bound one.
  static double NowMs() {
    return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count();
  }
  static bool IsDaoDistortionOrBlur(uint64_t hash) {
    switch (hash) {
      case 0x7D7F329E362DD77Eull: case 0xCA48065483EF1C76ull: case 0xE97538A75F6026DFull:
      case 0x1388410ECD92533Eull: case 0x19318FBF5469BDCBull: case 0xAED8EE0F12BEDE35ull:
      case 0x5EB272B1F6FAC381ull: case 0xBD2429A13F2E71C6ull: case 0x983F0445F46111EFull:
      case 0x9AF8B32CFAA1BB2Bull: case 0xBFDC0BE2EF5FAE88ull: case 0x0AE3D72BFE7CDF14ull:
      case 0x0C5FB7982DF8E0BEull: case 0xA7B1E583B2FC3AD9ull:
      case 0xAF1A7A82C5BA9283ull: case 0x490D776857350013ull:
        return true;
      default: return false;
    }
  }
  // Draw-range isolation: "submit draws X..Y", with the two ends moved independently so the tester can walk X and Y
  // onto a single draw and let the capture show that draw on its own. The range is kept non-empty - moving one end past
  // the other pushes the other end along - so the capture always has something to show.
  // Palette view: the band -> draw-number legend. The bands move with the range, so this is printed whenever the
  // range moves or the view is switched on; a capture's colours are read back against the newest legend.
  void LogPaletteBands() {
    if (!isolate_palette_) return;
    static const uint32_t rgb[kPaletteBands] = {
        0xF21A1A, 0xF2800D, 0xF2E61A, 0x73E61A, 0x1ACC26, 0x1AD98C, 0x1AD9F2, 0x1A73F2,
        0x4026F2, 0x9926F2, 0xF226CC, 0xF299B3, 0xF2F2F2, 0x8C8C8C, 0x664026, 0x1A594D};
    const int32_t span = draw_filter_last_ >= draw_filter_first_ ? draw_filter_last_ - draw_filter_first_ + 1 : 1;
    Log("draw-range palette bands over draws %d..%d (%d draws, %s):", draw_filter_first_, draw_filter_last_, span,
        draw_filter_last_ >= draw_filter_first_ + int32_t(kPaletteBands) ? "banded" : "one band covers all");
    for (uint32_t i = 0; i < kPaletteBands; i++) {
      const int32_t lo = draw_filter_first_ + int32_t((int64_t(span) * i) / kPaletteBands);
      const int32_t hi = draw_filter_first_ + int32_t((int64_t(span) * (i + 1)) / kPaletteBands) - 1;
      if (hi < lo) continue;
      Log("  band %02u draws %d..%d colour #%06X%s%s", i, lo, hi, rgb[i], palette_loaded_[i] ? "" : " (shader missing)",
          isolate_palette_ && i == palette_sel_ ? "  <- selected" : "");
    }
  }
  // Palette view: the selected band's draw numbers, so the tester can see what Up would descend into.
  void LogPaletteSelection() {
    const int32_t span = draw_filter_last_ >= draw_filter_first_ ? draw_filter_last_ - draw_filter_first_ + 1 : 1;
    const int32_t lo = draw_filter_first_ + int32_t((int64_t(span) * palette_sel_) / kPaletteBands);
    const int32_t hi = draw_filter_first_ + int32_t((int64_t(span) * (palette_sel_ + 1)) / kPaletteBands) - 1;
    Log("draw-range palette: band %02u selected = draws %d..%d (%d draws); Up descends into it, Down resets, X leaves",
        palette_sel_, lo, hi > lo ? hi : lo, (hi > lo ? hi : lo) - lo + 1);
  }
  void ZoomPaletteBand() {
    const int32_t span = draw_filter_last_ >= draw_filter_first_ ? draw_filter_last_ - draw_filter_first_ + 1 : 1;
    const int32_t lo = draw_filter_first_ + int32_t((int64_t(span) * palette_sel_) / kPaletteBands);
    const int32_t hi = draw_filter_first_ + int32_t((int64_t(span) * (palette_sel_ + 1)) / kPaletteBands) - 1;
    draw_filter_first_ = lo;
    draw_filter_last_ = hi > lo ? hi : lo;
    palette_sel_ = 0;
    NoteDrawRange("zoomed into a palette band");
  }
  void NoteDrawRange(const char* why) {
    Log("draw-range isolation: submit draws X=%d Y=%d only (%s)", draw_filter_first_, draw_filter_last_, why);
    LogPaletteBands();
  }
  void StepDrawRange(bool first, int delta) {
    if (!draw_range_mode_) return;
    int64_t x = draw_filter_first_, y = draw_filter_last_;
    if (first) x += delta; else y += delta;
    if (x < 0) x = 0;
    if (y > kDrawRangeAll) y = kDrawRangeAll;
    if (x > y) { if (first) y = x; else x = y; }
    draw_filter_first_ = int32_t(x);
    draw_filter_last_ = int32_t(y);
    NoteDrawRange(first ? "moved X" : "moved Y");
  }
  void ResetDrawRange() {
    if (!draw_range_mode_) return;
    draw_filter_first_ = 1;
    draw_filter_last_ = kDrawRangeBisectHi;
    NoteDrawRange("reset to the whole frame");
  }
  // Draw-range isolation: the render targets are host images that live from one frame to the next, so with most of
  // the frame's draws filtered out the screen kept showing the previous frame's scene underneath the isolated draws.
  // Clearing every target at the start of the frame gives each isolated frame a clean slate: only the draws inside
  // X..Y, and the clears that precede them, put anything on screen.
  void ClearIsolationTargets() {
    if (!draw_range_mode_ || !frames_[frame_].cmdbuf) return;
    uint32_t cleared = 0;
    for (auto& it : targets_) {
      if (!it.second) continue;
      ClearNewImage(it.second);
      ++cleared;
    }
    if (cleared)
      LogOnce("draw_range_clean", "draw-range: cleared %u render targets at the start of every frame", cleared);
  }
  // Single-draw skip: move the one draw the frame leaves out. The "already logged" marker is invalidated so the next
  // frame prints the new draw's identity, which is what has to be acted on - a draw number alone means nothing between
  // frames.
  void StepSkipDraw(int delta) {
    int64_t value = int64_t(skip_draw_index_) + delta;
    if (value < 0) value = 0;
    if (value > kDrawRangeAll) value = kDrawRangeAll;
    skip_draw_index_ = int32_t(value);
    skip_draw_logged_ = -1;
  }
  // Dump the bytes an isolated draw reads. A capture holds rendered images, not guest memory, so "which draw" is only
  // half the answer; this prints the raw vertex rows of every bound stream, the index list and the vertex shader's ALU
  // constants, which is what has to be decoded offline to tell a garbage position from a stale matrix from a bad copy.
  void DumpDrawData(const uint8_t* vertices, uint32_t stride, uint32_t available, uint32_t fetch_constant,
                    uint32_t fetch_address, const RegisterFile& regs) {
    constexpr uint32_t kRows = 40;
    Log("draw-data: fetch %u guest %08X stride %u available %u", fetch_constant, fetch_address, stride, available);
    for (uint32_t v = 0; v < kRows; ++v) {
      const size_t base = size_t(v) * stride;
      if (base >= available) break;
      const uint32_t words = uint32_t(std::min<size_t>(8, (size_t(available) - base) / 4));
      char line[256];
      int n = std::snprintf(line, sizeof(line), "draw-data: v%u", v);
      for (uint32_t i = 0; i < words && n < int(sizeof(line)) - 12; ++i) {
        uint32_t word;
        std::memcpy(&word, vertices + base + i * 4, 4);
        n += std::snprintf(line + n, sizeof(line) - n, " %08X", word);
      }
      Log("%s", line);
    }
    for (uint32_t c = 0; c < 16; ++c) {
      const uint32_t base = XE_GPU_REG_SHADER_CONSTANT_000_X + c * 4;
      Log("draw-data: c%u %g %g %g %g", c, regs.Get<float>(base), regs.Get<float>(base + 1),
          regs.Get<float>(base + 2), regs.Get<float>(base + 3));
    }
  }
  // The index list the draw actually reads, from the converted copy the GPU sees. Only the first 96 are printed; a
  // wrong index points at a neighbour's vertex, which is exactly what a stretched triangle looks like.
  void DumpDrawIndices(const uint8_t* indices, bool int32, uint32_t count) {
    char line[512];
    int n = std::snprintf(line, sizeof(line), "draw-data: indices%s", int32 ? "32" : "16");
    for (uint32_t i = 0; i < 96 && i < count && n < int(sizeof(line)) - 12; ++i) {
      const uint32_t value = int32 ? reinterpret_cast<const uint32_t*>(indices)[i]
                                   : reinterpret_cast<const uint16_t*>(indices)[i];
      n += std::snprintf(line + n, sizeof(line) - n, " %u", value);
    }
    Log("%s", line);
  }
  // r79: r77/r78 looked for one 4-component float position and printed nothing when the game declared its position
  // in another format or in a second stream - which is exactly what the frame-6970 draw did. Every attribute of every
  // bound stream is decoded instead, so an isolated capture always carries the position whatever the format is.
  static float HalfBitsToFloat(uint16_t h) {
    const uint32_t s = (h >> 15) & 1, e = (h >> 10) & 31, m = h & 1023;
    const float v = e == 0 ? std::ldexp(float(m), -24)
                           : e == 31 ? (m ? NAN : INFINITY)
                                     : std::ldexp(float(m | 1024), int(e) - 25);
    return s ? -v : v;
  }
  void DumpAttributeStats(const uint8_t* vertices, uint32_t stride, uint32_t available, uint32_t count,
                          uint32_t fetch_constant, uint32_t fetch_address, uint32_t attr_index, uint32_t format,
                          uint32_t offset_dwords, bool is_integer, bool is_signed) {
    using VF = xenos::VertexFormat;
    uint32_t components = 0, need = 0;
    bool half = false;
    switch (VF(format)) {
      case VF::k_32_FLOAT: components = 1; need = 4; break;
      case VF::k_32_32_FLOAT: components = 2; need = 8; break;
      case VF::k_32_32_32_FLOAT: components = 3; need = 12; break;
      case VF::k_32_32_32_32_FLOAT: components = 4; need = 16; break;
      case VF::k_16_16_FLOAT: components = 2; need = 4; half = true; break;
      case VF::k_16_16_16_16_FLOAT: components = 4; need = 8; half = true; break;
      default: break;
    }
    if (!vertices || !stride || !components) {
      Log("vertex attr frame %u draw %u fetch %u attr %u fmt %u off %u: float decode not supported",
          swaps_ + 1, frame_draws_, fetch_constant, attr_index, format, offset_dwords);
      return;
    }
    const size_t off = size_t(offset_dwords) * 4;
    float lo[4] = {3.4e38f, 3.4e38f, 3.4e38f, 3.4e38f};
    float hi[4] = {-3.4e38f, -3.4e38f, -3.4e38f, -3.4e38f};
    uint32_t nan = 0, inf = 0, seen = 0, worst = 0;
    float worst_mag = -1.0f, worst_val[4] = {0, 0, 0, 0}, v0[4] = {0, 0, 0, 0}, v1[4] = {0, 0, 0, 0};
    // tw2de (2026-12-07, r283): the stretched triangles are on the companion characters and the player says they
    // are **always** there, so this is a static misread rather than a torn copy. On the anomalous skinned draw
    // the position attribute (fmt 38 = k_32_32_32_32_FLOAT, offset 0, stride 36) decoded to
    // (-4.2e+21, 5.5e-39, -1.7e+38, **0.0**) - and a position whose w is 0 is a perspective divide by zero, i.e.
    // one vertex thrown to infinity dragging its triangle with it, which is exactly what a stretched triangle
    // looks like. These two counters say whether that is the whole draw (the port is reading a stream that is not
    // the position) or only some vertices (the position is fine and the fault is elsewhere), and how many
    // vertices are simply outside any sane world. Reported on the attribute stats line that already exists.
    uint32_t w_not_one = 0, far_xyz = 0;
    for (uint32_t v = 0; v < count; ++v) {
      const size_t base = size_t(v) * stride + off;
      if (base + need > available) break;
      float val[4] = {0, 0, 0, 0};
      if (half) {
        uint32_t w[2] = {0, 0};
        for (uint32_t i = 0; i < need / 4; ++i) std::memcpy(&w[i], vertices + base + i * 4, 4);
        for (uint32_t k = 0; k < components; ++k)
          val[k] = HalfBitsToFloat(uint16_t((k & 1) ? (w[k >> 1] >> 16) : w[k >> 1]));
      } else {
        for (uint32_t k = 0; k < components; ++k) std::memcpy(&val[k], vertices + base + k * 4, 4);
      }
      if (components >= 4 && !(std::fabs(val[3] - 1.0f) <= 1e-3f)) ++w_not_one;
      if (std::fabs(val[0]) > 1e4f || std::fabs(val[1]) > 1e4f || std::fabs(val[2]) > 1e4f) ++far_xyz;
      for (uint32_t k = 0; k < components; ++k) {
        if (std::isnan(val[k])) { ++nan; continue; }
        if (std::isinf(val[k])) { ++inf; continue; }
        lo[k] = std::min(lo[k], val[k]);
        hi[k] = std::max(hi[k], val[k]);
      }
      float mag = 0.0f;
      for (uint32_t k = 0; k < 3 && k < components; ++k) mag += std::fabs(val[k]);
      if (std::isnan(mag)) mag = INFINITY;
      if (mag > worst_mag) {
        worst_mag = mag; worst = v;
        for (uint32_t k = 0; k < 4; ++k) worst_val[k] = val[k];
      }
      if (v == 0) for (uint32_t k = 0; k < 4; ++k) v0[k] = val[k];
      if (v == 1) for (uint32_t k = 0; k < 4; ++k) v1[k] = val[k];
      ++seen;
    }
    const float zero = 0.0f;
    const float l0 = seen ? lo[0] : zero, l1 = seen ? lo[1] : zero, l2 = seen ? lo[2] : zero, l3 = seen ? lo[3] : zero;
    const float h0 = seen ? hi[0] : zero, h1 = seen ? hi[1] : zero, h2 = seen ? hi[2] : zero, h3 = seen ? hi[3] : zero;
    Log("vertex attr frame %u draw %u fetch %u guest %08X attr %u fmt %u off %u integer %u signed %u comps %u: "
        "%u decoded, nan %u inf %u, w!=1 %u, |xyz|>1e4 %u, min (%g %g %g %g) max (%g %g %g %g)",
        swaps_ + 1, frame_draws_, fetch_constant, fetch_address, attr_index, format, offset_dwords,
        is_integer ? 1u : 0u, is_signed ? 1u : 0u, components, seen, nan, inf, w_not_one, far_xyz, l0, l1, l2, l3,
        h0, h1, h2, h3);
    Log("vertex attr frame %u draw %u attr %u: v0 (%g %g %g %g) v1 (%g %g %g %g) farthest v%u (%g %g %g %g)",
        swaps_ + 1, frame_draws_, attr_index, v0[0], v0[1], v0[2], v0[3], v1[0], v1[1], v1[2], v1[3], worst,
        worst_val[0], worst_val[1], worst_val[2], worst_val[3]);
  }
  // The guest words a stream was converted from next to the words the GPU reads, so a byte-swap or copy fault is
  // visible next to the decoded numbers.
  void DumpBindingBytes(const uint8_t* converted, const uint8_t* guest, uint32_t available, uint32_t fetch_constant) {
    if (!converted || !guest || available < 32) return;
    char g[256], c[256];
    int gn = 0, cn = 0;
    for (uint32_t i = 0; i < 8; ++i) {
      uint32_t gw = 0, cw = 0;
      std::memcpy(&gw, guest + i * 4, 4);
      std::memcpy(&cw, converted + i * 4, 4);
      gn += std::snprintf(g + gn, sizeof(g) - gn, " %08X", gw);
      cn += std::snprintf(c + cn, sizeof(c) - cn, " %08X", cw);
    }
    Log("vertex bytes frame %u draw %u fetch %u guest%s", swaps_ + 1, frame_draws_, fetch_constant, g);
    Log("vertex bytes frame %u draw %u fetch %u conv %s", swaps_ + 1, frame_draws_, fetch_constant, c);
  }
  // r80: the artifact is a draw whose vertex data cannot be the mesh it is submitted as. That is decidable without
  // any isolation: decode the stream every draw actually binds and report the ones holding a NaN, an infinity, or a
  // component no game-space vertex reaches. Keyed by the buffer and re-checked every 30 frames, so a stream costs one
  // decode per half second and a buffer that turns bad later is still caught. The page provenance is the second
  // question: whether the guest ever wrote the memory the fetch constant points at at all.
  bool ScanVertexData(const uint8_t* vertices, uint32_t stride, uint32_t available, uint32_t count,
                      uint32_t fetch_address, uint32_t format, uint32_t offset_dwords, float& worst_out,
                      uint32_t& nan_out, uint32_t& inf_out, uint32_t& huge_out, uint32_t& first_bad_out,
                      uint32_t& last_bad_out) {
    using VF = xenos::VertexFormat;
    uint32_t components = 0, need = 0;
    bool half = false;
    switch (VF(format)) {
      case VF::k_32_FLOAT: components = 1; need = 4; break;
      case VF::k_32_32_FLOAT: components = 2; need = 8; break;
      case VF::k_32_32_32_FLOAT: components = 3; need = 12; break;
      case VF::k_32_32_32_32_FLOAT: components = 4; need = 16; break;
      case VF::k_16_16_FLOAT: components = 2; need = 4; half = true; break;
      case VF::k_16_16_16_16_FLOAT: components = 4; need = 8; half = true; break;
      default: return false;
    }
    if (!vertices || !stride || !count) return false;
    const uint32_t now = swaps_ + 1;
    const uint64_t key = uint64_t(fetch_address) | (uint64_t(format) << 32) | (uint64_t(stride) << 40) |
                         (uint64_t(offset_dwords) << 48);
    auto it = vertex_scan_frame_.find(key);
    if (it != vertex_scan_frame_.end() && now - it->second < 30) return false;
    // r83: this scan found nothing once the layout was fixed, so it no longer decodes every stream every 30 frames.
    // Four streams a frame cycles the whole set within a few seconds for a fraction of a millisecond of CPU instead
    // of the tens it cost in a 2000-draw scene.
    if (scan_frame_ != now) { scan_frame_ = now; scan_used_ = 0; }
    if (scan_used_ >= 4) return false;
    ++scan_used_;
    if (vertex_scan_frame_.size() < 8192) vertex_scan_frame_[key] = now;
    const uint32_t limit = std::min(count, 4096u);
    const size_t off = size_t(offset_dwords) * 4;
    uint32_t nan = 0, inf = 0, seen = 0;
    uint32_t huge = 0;                 // r286: vertices with a component past 1e5, NaN or inf
    int first_bad = -1, last_bad = -1; // r286: the first and last such vertex index
    float lo[4] = {3.4e38f, 3.4e38f, 3.4e38f, 3.4e38f};
    float hi[4] = {-3.4e38f, -3.4e38f, -3.4e38f, -3.4e38f};
    for (uint32_t v = 0; v < limit; ++v) {
      const size_t base = size_t(v) * stride + off;
      if (base + need > available) break;
      float val[4] = {0, 0, 0, 0};
      if (half) {
        uint32_t w[2] = {0, 0};
        for (uint32_t i = 0; i < need / 4; ++i) std::memcpy(&w[i], vertices + base + i * 4, 4);
        for (uint32_t k = 0; k < components; ++k)
          val[k] = HalfBitsToFloat(uint16_t((k & 1) ? (w[k >> 1] >> 16) : w[k >> 1]));
      } else {
        for (uint32_t k = 0; k < components; ++k) std::memcpy(&val[k], vertices + base + k * 4, 4);
      }
      // tw2de (2026-12-07, r286): where the bad vertices are, not just how many. The player's triangles are on the
      // companion characters and are always there, and the r284 run proved the binding's stride (36) is right and
      // the declared size's implied stride (28) is wrong - so the layout is correct and the question is whether the
      // garbage sits in one contiguous run at the END of the draw's range (a count the port over-reads, or a buffer
      // the guest has not filled that far) or is scattered through it (the data itself). `first`/`last` answer that
      // in one line, and the huge-but-finite count catches what "nan" misses: -4.2e21 and -1.7e38 are finite.
      bool bad = false;
      for (uint32_t k = 0; k < components; ++k) {
        if (std::isnan(val[k])) { ++nan; bad = true; continue; }
        if (std::isinf(val[k])) { ++inf; bad = true; continue; }
        if (std::fabs(val[k]) > 100000.0f) bad = true;
        lo[k] = std::min(lo[k], val[k]);
        hi[k] = std::max(hi[k], val[k]);
      }
      if (bad) { ++huge; if (first_bad < 0) first_bad = int(v); last_bad = int(v); }
      ++seen;
    }
    if (!seen) return false;
    worst_out = 0.0f;
    for (uint32_t k = 0; k < components; ++k)
      worst_out = std::max(worst_out, std::max(std::fabs(lo[k]), std::fabs(hi[k])));
    nan_out = nan;
    inf_out = inf;
    huge_out = huge;
    first_bad_out = first_bad < 0 ? UINT32_MAX : uint32_t(first_bad);
    last_bad_out = last_bad < 0 ? UINT32_MAX : uint32_t(last_bad);
    return nan != 0 || inf != 0 || worst_out > 100000.0f;
  }
  // Has the guest ever written the pages holding this range, and when was the last one? A fetch constant pointing at
  // memory the game never wrote means the port is reading an address the guest did not fill; pages written long ago
  // mean the data is live and the port is copying it faithfully.
  void LogBufferProvenance(uint32_t address, uint32_t bytes) {
    const uint32_t first = address >> 12, last = (address + std::max(bytes, 1u) - 1) >> 12;
    uint32_t written = 0, pages = 0, newest = 0;
    for (uint32_t p = first; p <= last && p < page_written_.size(); ++p) {
      ++pages;
      if (page_written_[p]) ++written;
      newest = std::max(newest, page_serial_[p]);
    }
    Log("buffer provenance: guest %08X %u bytes, pages %u..%u (%u), written by the guest %u, newest serial %u (now %u)",
        address, bytes, first, last, pages, written, newest, serial_);
  }
  bool IssueDraw(xenos::PrimitiveType prim_type, uint32_t index_count, IndexBufferInfo* index_buffer_info,
                 bool major_mode_explicit) override {
    cur_pass_ = kPassOther;
    const double t0 = NowMs();
    const bool ok = IssueDrawImpl(prim_type, index_count, index_buffer_info, major_mode_explicit);
    const double dt = NowMs() - t0;
    t_draw_.Add(dt);
    t_pass_ms_[cur_pass_] += dt;
    ++pass_draws_[cur_pass_];
    if (pass_dump_frames_) {
      auto& e = pass_dump_[cur_pass_key_];
      ++e.first;
      e.second += dt;
    }
    return ok;
  }
  bool IssueDrawImpl(xenos::PrimitiveType prim_type, uint32_t index_count, IndexBufferInfo* index_buffer_info,
                     bool major_mode_explicit) {
    FlushResolveBarrier();
    if (Skipping()) return true;
    // Phase timers (the dk time/s line): sync, setup, textures, targets+state, vertices, uniforms, draw.
    double phase_t = NowMs();
    auto phase = [&](int i) { const double n = NowMs(); t_phase_ms_[i] += n - phase_t; phase_t = n; };
    SyncDirtyPages();
    phase(0);
    const RegisterFile& regs = *register_file_;
    auto mode = regs.Get<reg::RB_MODECONTROL>().edram_mode;
    if (mode == xenos::EdramMode::kCopy) return Resolve();
    // LEGO Batman port (DAO, 2026-12-01): draw-range isolation for the stretched-triangle hunt. frame_draws_ is the
    // number the geometry and out-of-bounds logs print, so a capture can binary-search the offending draw. It counts
    // every draw the command stream issues, including the ones a test mode skips, and it is advanced *before* the
    // filter: with the counter after the filter a range starting above 1 skips draw 1, never advances the counter and
    // then skips the entire frame. Resolves (kCopy above) always run so the scene still composites.
    ++frame_draws_;
    auto* vs = static_cast<DkShaderObj*>(active_vertex_shader());
    auto* ps = static_cast<DkShaderObj*>(active_pixel_shader());
    // A draw number is not a stable identifier: the frame's draw order shifts as the scene animates, so a fixed range
    // cuts at a different draw from one frame to the next and a real artifact can look like it is flashing. Once a
    // second this records what the range boundaries actually are вЂ” the whole slice when it is narrow, otherwise the
    // last few draws inside it and the first one outside it вЂ” with the identity that does stay put across frames:
    // vertex and pixel shader hashes, primitive, element count and the guest index buffer.
    if (draw_range_mode_ && draw_range_trace_frame_ && vs && ps) {
      const int32_t n = int32_t(frame_draws_);
      const bool narrow = draw_filter_last_ - draw_filter_first_ <= 64;
      if (narrow || n >= draw_filter_last_ - 3)
        Log("draw-range %s draw %d VS %016llX PS %016llX prim %u count %u index %08X",
            n > draw_filter_last_ ? "out" : "in ", n, (unsigned long long)vs->ucode_data_hash(),
            (unsigned long long)ps->ucode_data_hash(), uint32_t(prim_type), index_count,
            index_buffer_info ? index_buffer_info->guest_base : 0);
    }
    if (draw_filter_first_ >= 0 &&
        (int32_t(frame_draws_) < draw_filter_first_ || int32_t(frame_draws_) > draw_filter_last_)) {
      // LEGO Batman port (DAO, 2026-12-01): a clear is a draw in this command stream (IsClearDraw below), so
      // dropping the clears before X along with everything else left the render targets holding the previous
      // frame and the isolated draws landed on a stale scene instead of a clean one. The clears before the range
      // still run so the pass the range cuts into is initialised the way the real frame initialises it; clears
      // after Y stay dropped, or a later pass would wipe the isolated draw.
      if (!(int32_t(frame_draws_) < draw_filter_first_ && vs && ps && IsClearDraw(vs, ps, prim_type))) {
        SkipDraw(9);
        return true;
      }
      if (draw_range_trace_frame_)
        Log("draw-range: kept the clear at draw %d (before X=%d)", int32_t(frame_draws_), draw_filter_first_);
    }
    // Single-draw skip: leave one draw out and keep the rest of the frame, so whatever is on screen is still a scene.
    if (skip_single_draw_mode_ && skip_draw_index_ > 0 && int32_t(frame_draws_) == skip_draw_index_ && vs && ps) {
      if (skip_draw_logged_ != skip_draw_index_) {
        skip_draw_logged_ = skip_draw_index_;
        Log("skip-draw: skipping draw %d VS %016llX PS %016llX prim %u count %u index %08X",
            skip_draw_index_, (unsigned long long)vs->ucode_data_hash(), (unsigned long long)ps->ucode_data_hash(),
            uint32_t(prim_type), index_count, index_buffer_info ? index_buffer_info->guest_base : 0);
      }
      SkipDraw(9);
      return true;
    }
    auto mask = regs.Get<reg::RB_COLOR_MASK>();
    auto dc = draw_util::GetNormalizedDepthControl(regs);
    const bool trace_draw = TraceGeometryNow();
    const bool trace_hair = capture_hair_diagnostic_ && trace_capture_armed_ && ps &&
                            ps->ucode_data_hash() == 0xFED6E97BD0741EBBull;
    const auto record_draw = [&](const char* outcome) {
      if (!trace_draw) return;
      const auto offset = regs.Get<reg::PA_SC_WINDOW_OFFSET>();
      const auto ci = regs.Get<reg::RB_COLOR_INFO>();
      const auto di = regs.Get<reg::RB_DEPTH_INFO>();
      const auto blend = regs.Get<reg::RB_BLENDCONTROL>();
      const auto cc = regs.Get<reg::RB_COLORCONTROL>();
      const auto surf = regs.Get<reg::RB_SURFACE_INFO>();
      uint32_t vertex_address = 0;
      if (vs && !vs->vertex_bindings().empty())
        vertex_address = regs.GetVertexFetch(vs->vertex_bindings().front().fetch_constant).address << 2;
      Log("geometry frame %u: %s VS %016llX PS %016llX prim %u count %u vertex %08X "
          "tile %d,%d EDRAM color %u fmt %u mask %X depth %u test/write %u/%u compare %u stencil %u blend %u/%u "
          "alpha test %u func %u ref %.6g alpha-to-mask %u msaa mode %u colorcontrol %08X",
          swaps_ + 1, outcome, (unsigned long long)(vs ? vs->ucode_data_hash() : 0),
          (unsigned long long)(ps ? ps->ucode_data_hash() : 0), uint32_t(prim_type), index_count, vertex_address,
          int(offset.window_x_offset), int(offset.window_y_offset), ci.color_base, uint32_t(ci.color_format),
          mask.value, di.depth_base, dc.z_enable, dc.z_write_enable, uint32_t(dc.zfunc), dc.stencil_enable,
          uint32_t(blend.color_srcblend), uint32_t(blend.color_destblend),
          cc.alpha_test_enable, uint32_t(cc.alpha_func), regs.Get<float>(XE_GPU_REG_RB_ALPHA_REF),
          cc.alpha_to_mask_enable, uint32_t(surf.msaa_samples), cc.value);
    };
    if (!vs || !ps) { record_draw("missing shader object"); LogOnce(vs ? "skip0ps" : "skip0vs", "draw skipped: no %s shader object (prim %u n=%u)", vs ? "pixel" : "vertex", uint32_t(prim_type), index_count); SkipDraw(0); return true; }
    bool writes_color = mask.write_red0 || mask.write_green0 || mask.write_blue0 || mask.write_alpha0;
    bool writes_depth = dc.z_enable && dc.z_write_enable;
    if (!writes_color && !writes_depth && !dc.stencil_enable) {
      char k[64]; std::snprintf(k, sizeof(k), "skip1 %u %u %u", uint32_t(prim_type), dc.z_enable, uint32_t(mode));
      LogOnce(k, "draw skipped: writes nothing (colour mask 0, z %u/%u, prim %u n=%u, edram mode %u)", dc.z_enable, dc.z_write_enable, uint32_t(prim_type), index_count, uint32_t(mode));
      record_draw("no color, depth or stencil writes"); SkipDraw(1); return true; }
    if (IsClearDraw(vs, ps, prim_type)) {
      // Single-pass tiles: a lower tile's clear would wipe what the extended top-tile draws already put there.
      const auto wo = regs.Get<reg::PA_SC_WINDOW_OFFSET>();
      if (SinglePass() && (wo.window_y_offset != 0 || wo.window_x_offset != 0)) {
        record_draw("lower-tile clear suppressed");
        return true;
      }
      record_draw("clear");
      return ClearDraw(index_count, mode);
    }
    const auto pixel_hash = ps->ucode_data_hash();
    const bool effect = (diagnostic_ == DaoDekoDiagnostic::effects ||
                         diagnostic_ == DaoDekoDiagnostic::render_state) &&
                        IsDaoDistortionOrBlur(pixel_hash);
    const bool force_effect_state = diagnostic_ == DaoDekoDiagnostic::render_state &&
        writes_color && index_count <= 6 && (effect || pixel_hash == 0x9B85C693499B207Aull);
    if ((diagnostic_ == DaoDekoDiagnostic::effects && effect && writes_color) ||
        (diagnostic_ == DaoDekoDiagnostic::reload && pixel_hash == 0xEF24001AA5CA98DCull &&
         (mask.value & 0xFF) == 0xFF)) {
      ++frame_diagnostic_draws_;
      record_draw("suppressed by diagnostic");
      return true;
    }
    if (force_effect_state) ++frame_diagnostic_draws_;
    if (trace_skip_alpha_ && writes_color && mode != xenos::EdramMode::kDepthOnly) {
      const auto color_control = regs.Get<reg::RB_COLORCONTROL>();
      if (color_control.alpha_test_enable && color_control.alpha_func != xenos::CompareFunction::kAlways) {
        ++frame_alpha_suppressed_;
        record_draw("alpha-tested color draw suppressed");
        return true;
      }
    }
    const auto blend = regs.Get<reg::RB_BLENDCONTROL>();
    const bool blend_enabled =
        !(blend.color_srcblend == xenos::BlendFactor::kOne && blend.color_destblend == xenos::BlendFactor::kZero &&
          blend.color_comb_fcn == xenos::BlendOp::kAdd && blend.alpha_srcblend == xenos::BlendFactor::kOne &&
          blend.alpha_destblend == xenos::BlendFactor::kZero && blend.alpha_comb_fcn == xenos::BlendOp::kAdd);
#ifndef CVHD_DK_GL
    for (auto& slot : lbshot::skip_ps)
      if (slot.load() == ps->ucode_data_hash()) { SkipDraw(0); return true; }
    // "flag 1 1" (measurement only): skip the draws of the second EDRAM tile (window offset y != 0).
    if (lbshot::flags[1] && regs.Get<reg::PA_SC_WINDOW_OFFSET>().window_y_offset != 0) { SkipDraw(0); return true; }
#endif
    const auto win_off = regs.Get<reg::PA_SC_WINDOW_OFFSET>();
    const bool bottom_tile = win_off.window_y_offset != 0 || win_off.window_x_offset != 0;
    if (bottom_tile) {
      tiling_seen_ = true;
      frame_offset_draws_ = true;
      const uint32_t off = uint32_t(-std::min(0, int(win_off.window_y_offset)));
      if (off && (!frame_tile_h_ || off < frame_tile_h_)) frame_tile_h_ = off;
    }
    // A new tile starts when the window offset changes; until its first tile-sized resolve its draws are the scene
    // (single-passed), after it the tile's post pass (drawn per tile; see Resolve).
    if (int(win_off.window_y_offset) != cur_tile_off_) {
      cur_tile_off_ = int(win_off.window_y_offset);
      tile_post_ = false;
    }
    const bool single_pass = SinglePass();
    uint64_t draw_key = 0;
    if (single_pass) {
      draw_key = DrawKey(regs, vs, ps, prim_type, index_count, index_buffer_info);
      if (bottom_tile && !tile_post_ && tile_keys_.count(draw_key)) {
        frame_tile_dups_++;
        record_draw("lower-tile draw suppressed");
        if (FrameLogOn()) Log("frm #%u dup PS %08X wo %d", swaps_ + 1, uint32_t(ps->ucode_data_hash()), int(win_off.window_y_offset));
        return true;  // already drawn with the full scissor in the top tile
      }
    }
    if (!vs->loaded || !ps->loaded) { record_draw("missing DKSH"); missing_draws_++; frame_missing_++; return true; }
    DkPrimitive prim;
    bool rects;
    if (!PrimitiveOf(prim_type, prim, rects)) { record_draw("unsupported primitive"); LogOnce("prim", "unsupported primitive type %u", uint32_t(prim_type)); SkipDraw(2); return true; }
    // Palette view is a mesh map: a rectangle-list draw is a screen-space blit (DAO's full-screen passes are exactly
    // the two or three rectangle draws a frame), and painting one a flat colour would cover every band beneath it.
    if (isolate_palette_ && rects) { record_draw("palette view: screen-space draw"); SkipDraw(10); return true; }
    Frame& f = frames_[frame_];
    DkCmdBuf cmd = f.cmdbuf;
    const uint64_t pair_key = vs->ucode_data_hash() * 0x9E3779B97F4A7C15ull ^ ps->ucode_data_hash();
    if (FirstTime(pair_key)) {
      // Each shader pair's first draw, once: the state a new kind of draw comes with.
      auto blend = regs.Get<reg::RB_BLENDCONTROL>();
      {
        Log("draw VS %016llX PS %016llX: prim %u n=%u%s, blend %u/%u op %u, mask %x, z %u/%u func %u, cull f%u b%u face %u, clip off %u, %zu vfetch %zu tfetch",
                (unsigned long long)vs->ucode_data_hash(), (unsigned long long)ps->ucode_data_hash(), uint32_t(prim_type), index_count,
                index_buffer_info ? " indexed" : "", uint32_t(blend.color_srcblend), uint32_t(blend.color_destblend),
                uint32_t(blend.color_comb_fcn), regs.values[XE_GPU_REG_RB_COLOR_MASK] & 0xF, dc.z_enable, dc.z_write_enable,
                uint32_t(dc.zfunc), regs.Get<reg::PA_SU_SC_MODE_CNTL>().cull_front, regs.Get<reg::PA_SU_SC_MODE_CNTL>().cull_back, regs.Get<reg::PA_SU_SC_MODE_CNTL>().face, uint32_t(regs.Get<reg::PA_CL_CLIP_CNTL>().clip_disable), vs->vertex_bindings().size(), ps->texture_bindings().size());
        // Its vertex layout and the first vertices (byte-swapped words as hex and as floats).
        for (const auto& vb : vs->vertex_bindings()) {
          auto fetch = regs.GetVertexFetch(vb.fetch_constant);
          std::string attrs;
          for (const auto& a : vb.attributes) {
            char s[64];
            std::snprintf(s, sizeof(s), " [fmt %u off %u%s%s]", uint32_t(a.fetch_instr.attributes.data_format), a.fetch_instr.attributes.offset,
                          a.fetch_instr.attributes.is_signed ? " signed" : "", a.fetch_instr.attributes.is_integer ? " integer" : "");
            attrs += s;
          }
          const uint32_t* w = reinterpret_cast<const uint32_t*>(memory_->TranslatePhysical(fetch.address << 2));
          uint32_t n = std::min<uint32_t>(vb.stride_words * 3, 24);
          std::string words;
          for (uint32_t i = 0; i < n && i < fetch.size; i++) {
            uint32_t v = fetch.endian == xenos::Endian::k8in32 ? __builtin_bswap32(w[i]) : w[i];
            float fl;
            std::memcpy(&fl, &v, 4);
            char s[48];
            std::snprintf(s, sizeof(s), " %08X(%g)", v, fl);
            words += s;
          }
          Log("  vf%u stride %u words, %u words at %08X endian %u:%s; data%s", vb.fetch_constant, vb.stride_words, fetch.size, fetch.address << 2,
              uint32_t(fetch.endian), attrs.c_str(), words.c_str());
        }
      }
    }

    phase(1);
    // Textures of the pixel shader (before the render targets: a new image is cleared on creation, which
    // rebinds the targets).
    std::string bound_textures;  // for the draw-type log below (built only when the trace or a first draw needs it)
    struct TexName { uint32_t fc, base, w, h; } tnames[32];
    uint32_t tcount = 0;
    uint64_t texset_key = pair_key;
    bool textures_ok = true;
    bool reads_tile_resolve = false;  // samples an image resolved tile by tile this frame (single-pass tiles)
    // LEGO Batman port: textures of both stages; vertex shaders fetch textures too (vertex texture fetch: first seen
    // in VS 8A67D3A2495FEAFD, tf16). The pixel stage first, as before.
    for (int tpass = 0; tpass < 2; tpass++) {
    DkShaderObj* const tsh = tpass ? vs : ps;
    const DkStage tstage = tpass ? DkStage_Vertex : DkStage_Fragment;
    uint32_t tb_index = 0;
    for (const auto& tb : tsh->texture_bindings()) {
      auto fetch = regs.GetTextureFetch(tb.fetch_constant);
      const auto log_texture_skip = [&](const char* reason) {
        LogOnce(("texture skip " + std::to_string(tsh->ucode_data_hash()) + "/" +
                 std::to_string(tb.fetch_constant) + "/" + reason).c_str(),
                "texture draw skipped: %s %016llX fetch %u dim %u format %u: %s",
                tpass ? "VS" : "PS", (unsigned long long)tsh->ucode_data_hash(),
                tb.fetch_constant, uint32_t(fetch.dimension), uint32_t(fetch.format), reason);
      };
      const uint32_t* fw = reinterpret_cast<const uint32_t*>(&fetch);
      if (trace_draw && diagnostic_ == DaoDekoDiagnostic::texture_inputs)
        Log("texture input #%u %s %016llX slot %u regs %08X %08X %08X %08X %08X %08X",
            swaps_ + 1, tpass ? "VS" : "PS", (unsigned long long)tsh->ucode_data_hash(),
            tb.fetch_constant, fw[0], fw[1], fw[2], fw[3], fw[4], fw[5]);
      uint64_t bind_key = tsh->ucode_data_hash() ^ (uint64_t(tb_index++) * 0x9E3779B97F4A7C15ull);
      for (int i = 0; i < 6; i++) bind_key = (bind_key ^ fw[i]) * 0x100000001B3ull;
      HostImage* packed_input = nullptr;
#ifdef __SWITCH__
      // The scene reload interprets this depth resolve as four color bytes.
      if (!tpass && tb.fetch_constant == 1 && tsh->ucode_data_hash() == 0xEF24001AA5CA98DCull &&
          fetch.format == xenos::TextureFormat::k_8_8_8_8 &&
          fetch.endianness == xenos::Endian::k8in32 &&
          packed_scene_depth_frame_ == swaps_ + 1 && packed_scene_depth_rows_ == 720 &&
          fetch.base_address == (kScenePackedDepthBase >> 12)) {
        packed_input = packed_scene_depth_;
        bind_key ^= 0x6B04A3D2837195F1ull;
      }
#endif
      if (auto it = f.texbinds.find(bind_key); it != f.texbinds.end() && !trace_hair) {
        Frame::TexBind& c = it->second;
        HostImage* tex = c.tex;
        bool valid = !tex->mip_chain && tex->guest_base == c.base && tex->width == c.width && tex->height == c.height && tex->from_resolve == c.from_resolve;
        if (valid && tex->checked_serial != serial_) {
#ifdef LEGOBATMAN_HASH_TEXTURES
          // LEGO Batman port: one change check per image per frame (the serial advances per draw; hashing at every
          // cached bind cost ~300 ms/s at ~40,000 binds/s).
          if (tex->checked_frame == swaps_) tex->checked_serial = serial_;
          else if (tex->checked_frame = swaps_, MemoryChanged(*tex, c.base, c.bytes)) { valid = false; tex->checked_frame = ~0u; }
          else tex->checked_serial = serial_;
#else
          if (MemoryChanged(*tex, c.base, c.bytes)) valid = false; else tex->checked_serial = serial_;
#endif
        }
        if (valid) {
          tex->last_use_frame = swaps_;
          dkCmdBufBindTextures(cmd, tstage, tb.fetch_constant, &c.handle, 1);
          if (FrameLogOn() && tex->from_resolve)
            Log("frm #%u fetch tf%u %08X img %05X %ux%u by PS %08X (cached)", swaps_ + 1,
                tb.fetch_constant, c.base, ImgId(tex), tex->width, tex->height,
                uint32_t(tsh->ucode_data_hash()));
          texset_key = (texset_key ^ c.base) * 0x100000001B3ull + tb.fetch_constant;
          if (tcount < 32) tnames[tcount++] = TexName{tb.fetch_constant, c.base, tex->width, tex->height};
          texbind_hits_++;
          continue;
        }
        f.texbinds.erase(it);
      }
      TextureInfo info;
      bool cube_fallback = false;
      // 1D textures are 2D textures of height 1 on the Xenos (the shaders sample them so).
      if (!TextureInfo::Prepare(fetch, &info) ||
          (info.dimension != xenos::DataDimension::k2DOrStacked && info.dimension != xenos::DataDimension::k1D
#ifdef __SWITCH__
           && info.dimension != xenos::DataDimension::k3D
#endif
           )) {
        LogOnce("tex", "texture fetch %u not preparable or not 1D/2D (dim %u)", tb.fetch_constant, uint32_t(fetch.dimension));
        // LEGO Batman port: cube maps (reflections) get a black placeholder instead of dropping the draw.
        if (fetch.dimension == xenos::DataDimension::kCube && PlaceholderTexture(false)) {
          cube_fallback = true;
        } else {
          log_texture_skip("invalid or unsupported fetch");
          textures_ok = false;
          continue;
        }
      }
#ifndef CVHD_DK_GL
      const bool cube_white = lbshot::flags[22] != 0;  // debug: white instead of black for cube maps
#else
      const bool cube_white = false;
#endif
      HostImage* tex = nullptr;
      uint32_t mip_sampler_bank = 0;
#ifdef __SWITCH__
      const auto instruction_mip = tb.fetch_instr.attributes.mip_filter;
      const auto mip_filter = instruction_mip == xenos::TextureFilter::kUseFetchConst
          ? fetch.mip_filter : instruction_mip;
      if (!tpass && tb.fetch_constant == 0 && tsh->ucode_data_hash() == 0xFED6E97BD0741EBBull &&
          info.format == xenos::TextureFormat::k_4_4_4_4 && info.is_tiled &&
          info.dimension == xenos::DataDimension::k2DOrStacked && !info.mip_min_level && info.mip_max_level &&
          info.memory.base_address && info.memory.mip_address && info.memory.mip_size &&
          (mip_filter == xenos::TextureFilter::kPoint || mip_filter == xenos::TextureFilter::kLinear) &&
          (tex = HairMipImage(f, info, fetch.endianness, bind_key))) {
        mip_sampler_bank = mip_filter == xenos::TextureFilter::kLinear ? 2 : 1;
      } else if (info.dimension == xenos::DataDimension::k3D) {
        tex = VolumeTexture(f, info, fetch, tsh->ucode_data_hash(), tb.fetch_constant);
      } else
#endif
      {
        const bool use_packed = packed_input && info.width + 1 == 1280 && info.height + 1 == 720 && info.is_tiled;
        tex = use_packed ? packed_input :
              cube_fallback ? PlaceholderTexture(cube_white) : TextureImage(f, info, fetch);
        if (use_packed)
          LogOnce("scene packed depth fetch", "scene reload TF1 uses the packed GPU depth/stencil resolve");
      }
      if (!tex) {
        log_texture_skip("texture image unavailable");
        textures_ok = false;
        continue;
      }
      if (trace_hair && !tpass && tb.fetch_constant == 0 && !cube_fallback) {
        const TexSource source = SourceOf(info);
        Log("hair candidate frame %u: TF0 %08X format %u implicit LOD guest range %u-%u "
            "host level %u dimensions %ux%u swizzle %03X mip filter %u host sampler bank %u",
            swaps_ + 1, info.memory.base_address, uint32_t(info.format),
            info.mip_min_level, info.mip_max_level, source.level, tex->width, tex->height,
            fetch.swizzle, uint32_t(fetch.mip_filter), mip_sampler_bank);
      }
      // Only while the picture is still being resolved tile by tile: the frame's later full-screen passes read the
      // completed image and are drawn once.
      if (tex->tile_resolved == swaps_ + 1 && tex->tile_rows < tex->gh) reads_tile_resolve = true;
      if (tex->from_resolve && FrameLogOn())
        Log("frm #%u fetch tf%u %08X img %05X %ux%u by PS %08X", swaps_ + 1, tb.fetch_constant, info.memory.base_address, ImgId(tex),
            tex->width, tex->height, uint32_t(tsh->ucode_data_hash()));
      uint32_t swizzle = tex->from_resolve && tex != packed_input ? 0 : fetch.swizzle;
      if (tex->from_resolve && tex->format == DkImageFormat_R32_Float &&
          info.format == xenos::TextureFormat::k_24_8) {
        // All sampled color components come from depth; keep guest 0/1 swizzles.
        swizzle = 0x1000;
        for (unsigned shift = 0; shift < 12; shift += 3) {
          const uint32_t component = (fetch.swizzle >> shift) & 7;
          if (component == 4 || component == 5) swizzle |= component << shift;
        }
      }
      tex->last_use_frame = swaps_;
      uint32_t slot = DescriptorFor(f, tex, swizzle);
      if (slot == UINT32_MAX) {
        log_texture_skip("texture descriptor unavailable");
        textures_ok = false;
        continue;
      }
      AnisoLevel(fetch, tb.fetch_instr);  // r174-nofx: counted, never applied
      uint32_t sampler = SamplerIndex(fetch, tb.fetch_instr) + mip_sampler_bank * kSamplerVariants;
      if (sampler >= kSamplerHandleLimit) {  // cannot happen: the table is built under the field (r173)
        LogOnce("sampler_handle", "sampler index %u is past the %u the texture handle addresses", sampler,
                kSamplerHandleLimit);
        sampler &= kSamplerHandleLimit - 1;
      }
      if (FirstTime((uint64_t(info.memory.mip_address) << 32) ^ info.memory.base_address ^ 0x7465780000000000ull)) {
        // Each texture's first bind, once: what the game draws with (correlates with the uploads).
        Log("texture at %08X: %s %ux%u %s endian %u swizzle %03X filters min %u mag %u (instr %u/%u) aniso %u (instr %u, fetch %u) clamp %u/%u (%u KB) mips %u-%u at %08X%s",
                info.memory.base_address, info.format_info()->name, info.width + 1, info.height + 1, info.is_tiled ? "tiled" : "linear",
                uint32_t(fetch.endianness), fetch.swizzle, uint32_t(fetch.min_filter), uint32_t(fetch.mag_filter),
                uint32_t(tb.fetch_instr.attributes.min_filter), uint32_t(tb.fetch_instr.attributes.mag_filter),
                AnisoGuestLevel(fetch, tb.fetch_instr), uint32_t(tb.fetch_instr.attributes.aniso_filter), uint32_t(fetch.aniso_filter),
                uint32_t(fetch.clamp_x), uint32_t(fetch.clamp_y), info.memory.base_size >> 10, info.mip_min_level,
                info.mip_max_level, info.memory.mip_address, tex->from_resolve ? " (a resolve image)" : "");
      }
      // LEGO Batman port (console movie flicker hunt): for the movie's YUV draws, per plane: the swap, the plane, whether
      // this bind uploaded it, and whether guest memory still equals what was uploaded (a full hash now vs the upload's).
      if (tpass == 0 && ps->ucode_data_hash() == 0x047DC05346A835EAull && vid_log_ < 900) {
        vid_log_++;
        const uint64_t now = HashMemory(info.memory.base_address, tex->mem_bytes, true);
        Log("vid swap #%u tf%u %08X up %u same %u", swaps_ + 1, tb.fetch_constant, info.memory.base_address,
            tex->content_serial == serial_ ? 1u : 0u, now == tex->mem_hash ? 1u : 0u);
      }
      DkResHandle handle = dkMakeTextureHandle(slot, sampler);
      dkCmdBufBindTextures(cmd, tstage, tb.fetch_constant, &handle, 1);
      if (!tex->mip_chain) f.texbinds[bind_key] = Frame::TexBind{tex, handle, tex->guest_base, tex->mem_bytes, tex->width, tex->height, tex->from_resolve};
      texset_key = (texset_key ^ info.memory.base_address) * 0x100000001B3ull + tb.fetch_constant;
      if (tcount < 32) tnames[tcount++] = TexName{tb.fetch_constant, info.memory.base_address, tex->width, tex->height};
    }
    }  // tpass
    const bool first_texset = FirstTime(texset_key ^ 0x7061697274657800ull);
    if (first_texset || (trace_enabled_ && !traced_)) {
      for (uint32_t i = 0; i < tcount; i++) {
        char t[48];
        std::snprintf(t, sizeof(t), " tf%u=%08X(%ux%u)", tnames[i].fc, tnames[i].base, tnames[i].w, tnames[i].h);
        bound_textures += t;
      }
    }
    if (first_texset) {
      // Each shader pair's first draw with each texture set, once (the texture bases name the layer).
      Log("draw VS %016llX PS %016llX prim %u n=%u:%s", (unsigned long long)vs->ucode_data_hash(),
          (unsigned long long)ps->ucode_data_hash(), uint32_t(prim_type), index_count, bound_textures.empty() ? " no textures" : bound_textures.c_str());
    }
    // A draw with a missing texture would sample whatever the slot held before (noise): skip it.
    if (!textures_ok) { record_draw("texture bind failed"); SkipDraw(3); return true; }
    phase(2);

    // Render targets.
    auto surf = regs.Get<reg::RB_SURFACE_INFO>();
    auto color_info = regs.Get<reg::RB_COLOR_INFO>();
    auto depth_info = regs.Get<reg::RB_DEPTH_INFO>();
    uint32_t pitch = EffectivePitch(surf);
    // Isolate draw range, unlit/wireframe/palette view (A/B/X): force the colour target on so a depth-only draw
    // (colour mask 0) is still visible. The view exists to show every draw the range submits, and in DAO most of the
    // first ~1050 draws are exactly those depth-only ones.
    const bool isolate_view = draw_range_mode_ && (isolate_unlit_ || isolate_wireframe_ || isolate_palette_);
    HostImage* color = nullptr;
    if (mode != xenos::EdramMode::kDepthOnly && (writes_color || isolate_view)) {
      color = TargetImage(color_info.color_base, pitch, ColorTargetFormatOf(color_info.color_format), false);
    } else if (isolate_view && isolate_color_) {
      // A depth-only draw (edram_mode kDepthOnly) has no colour target of its own, so the flat shader override below
      // is skipped and its original pixel shader stays bound. With the isolate view's forced colour write mask that
      // painted black lines from the shadow pass over the view (reported 2026-12-01). Bind the target the range is
      // presenting instead - it is carried across frames, so this is known after the first isolated frame - and the
      // draw is flat-shaded and visible like every other one in the range.
      color = isolate_color_;
      LogOnce("draw_range_depth_target",
              "draw-range: depth-only draws render into the isolate target EDRAM %u pitch %u",
              isolate_color_->edram_base, isolate_color_->edram_pitch);
    }
    HostImage* depth = (dc.z_enable || dc.stencil_enable) ? TargetImage(depth_info.depth_base, pitch, DkImageFormat_Z24S8, true) : nullptr;
    HostImage* color1 = nullptr;
    if (color && (mask.value & 0xF0) && ps->ucode_data_hash() == 0xEF24001AA5CA98DCull) {
      const auto secondary = regs.Get<reg::RB_COLOR_INFO>(reg::RB_COLOR_INFO::rt_register_indices[1]);
      if (secondary.color_base != color_info.color_base)
        color1 = TargetImage(secondary.color_base, pitch, ColorTargetFormatOf(secondary.color_format), false);
      if (color1) {
        LogOnce("dao reload MRT", "scene reload bound RT0 EDRAM %u and RT1 EDRAM %u",
                color_info.color_base, secondary.color_base);
      } else {
        LogOnce("dao reload MRT fallback", "scene reload could not bind RT1 EDRAM %u (RT0 %u)",
                secondary.color_base, color_info.color_base);
      }
    }
    if (!color && !depth) { record_draw("no render target"); SkipDraw(4); return true; }
    // r94: which pass a draw belongs to is only visible in the target it renders into. The shadow atlas is
    // depth base 1024 / pitch 800 - the one TargetImage already special-cases - and the other depth-only pass
    // is the scene depth at base 0.
    cur_pass_ = mode == xenos::EdramMode::kDepthOnly
                    ? (depth->edram_base == 1024 && depth->edram_pitch == 800 ? kPassShadowAtlas : kPassSceneDepth)
                    : (writes_color ? kPassColour : kPassOther);
    if (cur_pass_ == kPassShadowAtlas || cur_pass_ == kPassSceneDepth)
      ++depth_pass_draws_[(uint64_t(depth->edram_base) << 32) | uint64_t(depth->edram_pitch)];
    if (cur_pass_ == kPassShadowAtlas) {
      // The atlas image persists across frames, so a caster whose DrawKey is unchanged - DrawKey mixes the
      // vertex and pixel shader constant bytes, so the world, skinning and light matrices are all in it -
      // would deposit exactly the depth that is already there. The frame is either a skip frame (the atlas
      // clear was suppressed, unchanged casters are skipped) or a full refresh (everything is redrawn).
      const uint32_t slot = shadow_slot_++;
      ++shadow_draws_;
      ++shadow_hist_[ShadowSizeBucket(index_count)];
      const uint64_t key = DrawKey(regs, vs, ps, prim_type, index_count, index_buffer_info);
      const bool unchanged = slot < shadow_prev_keys_.size() && shadow_prev_keys_[slot] == key;
      if (slot < shadow_keys_.size()) shadow_keys_[slot] = key; else shadow_keys_.push_back(key);
      bool skip = false;
      if (shadow_min_indices_ && index_count < shadow_min_indices_) { skip = true; ++shadow_size_kept_; }
      else if (ShadowSkipMode() && unchanged) { skip = true; ++shadow_static_kept_; }
      if (skip) {
        ++shadow_skipped_;
        record_draw("shadow caster skipped");
        return true;
      }
    }
    if (pass_dump_frames_) {
      char kb[160];
      std::snprintf(kb, sizeof(kb),
                    "mode %u colour_target %u base %u pitch %u depth_target %u base %u writes %s z %u/%u mask %X "
                    "prim %u n=%u target %ux%u",
                    uint32_t(mode), color ? 1u : 0u, color_info.color_base, pitch, depth ? 1u : 0u,
                    depth_info.depth_base, writes_color ? "colour" : "none", dc.z_enable, dc.z_write_enable,
                    mask.value, uint32_t(prim_type), index_count, depth ? depth->gw : (color ? color->gw : 0),
                    depth ? depth->gh : (color ? color->gh : 0));
      cur_pass_key_ = std::hash<std::string>{}(std::string(kb));
      if (pass_dump_names_.find(cur_pass_key_) == pass_dump_names_.end()) pass_dump_names_.emplace(cur_pass_key_, kb);
    }
    BindTargets(cmd, color, depth, color1);
    // Draw-range isolation: the colour target this in-range draw paints is the one to present, see IssueSwap.
    if (draw_range_mode_ && color) isolate_color_ = color;
    // What the range actually contains, by primitive type: the per-second summary prints it, so a range that is
    // all decal quads is obvious from the log instead of from a screen full of squares.
    if (draw_range_mode_) {
      if (prim_type == xenos::PrimitiveType::kTriangleList || prim_type == xenos::PrimitiveType::kTriangleStrip ||
          prim_type == xenos::PrimitiveType::kTriangleFan)
        ++frame_range_tris_;
      else if (prim_type == xenos::PrimitiveType::kQuadList || prim_type == xenos::PrimitiveType::kQuadStrip)
        ++frame_range_quads_;
      else if (prim_type == xenos::PrimitiveType::kRectangleList)
        ++frame_range_rects_;
    }
    if (diagnostic_ == DaoDekoDiagnostic::resolves)
      dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
    // Guest pixels (the render scale is applied when the viewport and scissor are set).
    const HostImage* timg = color ? color : depth;
    uint32_t target_w = timg->gw;
    uint32_t target_h = timg->gh;

    // Viewport and scissor (the window offset included, as the SDK computes them).
    // deko3d (upper-left origin) maps NDC y = +1 to the bottom row like Vulkan; the Xenos clip space is
    // y-up like Direct3D, so the SDK's "origin_bottom_left" negation of the NDC y scale/offset applies
    // (the first Eden picture was upside down without it).
    draw_util::ViewportInfo vi;
    draw_util::GetHostViewportInfo(regs, 1, 1, true, target_w, target_h, false, dc, false, false, false, vi);
    DkViewport vp{float(vi.xy_offset[0]), float(vi.xy_offset[1]), float(vi.xy_extent[0]), float(vi.xy_extent[1]), vi.z_min, vi.z_max};
    if (single_pass && bottom_tile) {
      // Drawn at its final rows, not the tile's: D3D moves a tile's geometry by the window offset, through
      // vtx_window_offset_enable or through the viewport offset registers it rewrites per tile (both seen).
      vp.x -= float(win_off.window_x_offset);
      vp.y -= float(win_off.window_y_offset);
    }
    const float guest_viewport_bottom = vp.y + vp.height;
    if (timg->hs != kScaleDen) {
      const float k = float(timg->hs) / float(kScaleDen);
      vp.x *= k; vp.y *= k; vp.width *= k; vp.height *= k;
    }
    dkCmdBufSetViewports(cmd, 0, &vp, 1);
    draw_util::Scissor sc;
    draw_util::GetScissor(regs, sc, true);
    DkScissor scissor{sc.offset[0], sc.offset[1], sc.extent[0], sc.extent[1]};
    if (single_pass) {
      // The window scissor without the window offset: its rows on the final picture. (The screen scissor, which
      // only tiling sets, is dropped.)
      const auto tl = regs.Get<reg::PA_SC_WINDOW_SCISSOR_TL>();
      const auto br = regs.Get<reg::PA_SC_WINDOW_SCISSOR_BR>();
      scissor = DkScissor{tl.tl_x, tl.tl_y, br.br_x > tl.tl_x ? br.br_x - tl.tl_x : 0u, br.br_y > tl.tl_y ? br.br_y - tl.tl_y : 0u};
      // LEGO Batman port: a draw sampling an image resolved tile by tile this frame (the per-tile post effect after each
      // tile's resolve) needs that tile's rows only: drawn once per tile at its final rows, never extended or skipped.
      if ((reads_tile_resolve || tile_post_) && tile_h_) {
        const uint32_t y0 = bottom_tile ? uint32_t(-std::min(0, int(win_off.window_y_offset))) : 0u;
        const uint32_t top = std::max(scissor.y, y0), bot = std::min(scissor.y + scissor.height, y0 + tile_h_);
        scissor.y = top;
        scissor.height = bot > top ? bot - top : 0;
        frame_tile_dependent_++;
      } else
      // A top-tile draw clipped at the tile's bottom covers the whole picture: its copies in the lower tiles are
      // skipped as duplicates.
      if (!bottom_tile && tile_h_ && scissor.y + scissor.height == tile_h_) {
        // Scissor coordinates are still in guest pixels here.
        const uint32_t bottom = uint32_t(std::max(0.0f, std::min(float(target_h), guest_viewport_bottom)));
        if (bottom > scissor.y + scissor.height) scissor.height = bottom - scissor.y;
      }
      // A top-tile draw whose scissor now reaches below the tile makes its lower-tile copies redundant.
      if (!reads_tile_resolve && !tile_post_ && !bottom_tile && tile_h_ && scissor.y + scissor.height > tile_h_) tile_keys_.insert(draw_key);
    }
    if (scissor.x + scissor.width > target_w) scissor.width = scissor.x < target_w ? target_w - scissor.x : 0;
    if (scissor.y + scissor.height > target_h) scissor.height = scissor.y < target_h ? target_h - scissor.y : 0;
#ifndef CVHD_DK_GL
    // Debug server "flag 5 1": one pixel per draw (measurement only). GPU time that remains is vertex/setup/command work.
    if (lbshot::flags[5]) { scissor.width = scissor.width ? 1 : 0; scissor.height = scissor.height ? 1 : 0; }
#endif
    if (timg->hs != kScaleDen) scissor = ScaleRect(scissor.x, scissor.y, scissor.width, scissor.height, timg);
    dkCmdBufSetScissors(cmd, 0, &scissor, 1);
    if (FrameLogOn())
      Log("frm #%u draw PS %08X wo %d,%d tile_h %u vp y %.0f h %.0f sc y %u h %u key %016llX", swaps_ + 1, uint32_t(ps->ucode_data_hash()),
          int(win_off.window_x_offset), int(win_off.window_y_offset), tile_h_, vp.y, vp.height, scissor.y, scissor.height,
          (unsigned long long)draw_key);

    // Fixed-function state.
    auto su = regs.Get<reg::PA_SU_SC_MODE_CNTL>();
    // Rectangle lists: the geometry shader makes the 4th vertex, or the hardware mode (cvar).
    const bool use_gs = rects && vs->geom_loaded && !REXCVAR_GET(deko3d_fill_rectangle);
    DkRasterizerState rs;
    dkRasterizerStateDefaults(&rs);
    rs.cullMode = DkFace_None;
    // Face culling for triangles: the book's page turn draws the page mesh twice (front faces with the
    // front texture, back faces with the mirrored one); without culling the left page came out mirrored
    // (console 0.141). Xenos face 0 = front is CCW as seen on screen; the cvar inverts it if the picture says so.
    if (REXCVAR_GET(deko3d_cull) != 0 && (prim_type == xenos::PrimitiveType::kTriangleList ||
                                          prim_type == xenos::PrimitiveType::kTriangleStrip ||
                                          prim_type == xenos::PrimitiveType::kTriangleFan ||
                                          prim_type == xenos::PrimitiveType::kQuadList || prim_type == xenos::PrimitiveType::kQuadStrip)) {
      rs.cullMode = su.cull_front ? (su.cull_back ? DkFace_FrontAndBack : DkFace_Front)
                                  : (su.cull_back ? DkFace_Back : DkFace_None);
      const bool front_cw = (su.face != 0) != (REXCVAR_GET(deko3d_cull) == 2);
      rs.frontFace = front_cw ? DkFrontFace_CW : DkFrontFace_CCW;
    }
    rs.fillRectangleEnable = rects && !use_gs;
    // Isolate draw range, wireframe view (B): rasterise lines, so a stretched triangle reads as a long sliver
    // instead of a filled wedge.
    if (draw_range_mode_ && isolate_wireframe_) {
      rs.polygonModeFront = DkPolygonMode_Line;
      rs.polygonModeBack = DkPolygonMode_Line;
    }
#ifndef CVHD_DK_GL
    if (lbshot::flags[23]) rs.cullMode = DkFace_None;  // debug: no face culling
#endif
    // LEGO Batman port: CLIP_DISABLE = no near/far clipping on the Xenos; depth is clamped instead (the SDK's Vulkan
    // path does the same). The HUD hearts are small 3D objects that turn in front of the camera: clipped at the near
    // plane, their nearer half vanished (console, 2026-11-11).
    rs.depthClampEnable = regs.Get<reg::PA_CL_CLIP_CNTL>().clip_disable;
#ifndef CVHD_DK_GL
    if (lbshot::flags[18]) rs.depthClampEnable = 1;  // debug: depth clamp on every draw
#endif
    // LEGO Batman port: depth bias (polygon offset), converted as the SDK's Vulkan path does. Without it the game's
    // decals and overlays drawn on top of coplanar surfaces z-fought: flicker on the console's GPU.
    {
      float slope = 0.0f, constant = 0.0f;
      draw_util::GetPreferredFacePolygonOffset(regs, draw_util::IsPrimitivePolygonal(regs), slope, constant);
      constant *= regs.Get<reg::RB_DEPTH_INFO>().depth_format == xenos::DepthRenderTargetFormat::kD24S8
                      ? draw_util::kD3D10PolygonOffsetFactorUnorm24
                      : draw_util::kD3D10PolygonOffsetFactorFloat24;
      slope *= xenos::kPolygonOffsetScaleSubpixelUnit;
      if (depth && (constant != 0.0f || slope != 0.0f)) {
        rs.depthBiasEnableMask = DkPolygonFlag_All;
        const float bias[2] = {constant, slope};
        if (StateChanged(kSDepthBias, bias, sizeof(bias))) dkCmdBufSetDepthBias(cmd, constant, 0.0f, slope);
        frame_biased_++;
      }
    }
    if (StateChanged(kSRast, &rs, sizeof(rs))) dkCmdBufBindRasterizerState(cmd, &rs);
    DkColorState cs;
    dkColorStateDefaults(&cs);
    cs.blendEnableMask = blend_enabled && !force_effect_state && !trace_hair ? 1 : 0;
    if (isolate_view) cs.blendEnableMask = 0;  // the isolate view shows geometry, not blending
    reg::RB_BLENDCONTROL blend1{};
    if (color1) {
      blend1 = regs.Get<reg::RB_BLENDCONTROL>(reg::RB_BLENDCONTROL::rt_register_indices[1]);
      if (blend1.color_srcblend != xenos::BlendFactor::kOne ||
          blend1.color_destblend != xenos::BlendFactor::kZero ||
          blend1.color_comb_fcn != xenos::BlendOp::kAdd ||
          blend1.alpha_srcblend != xenos::BlendFactor::kOne ||
          blend1.alpha_destblend != xenos::BlendFactor::kZero ||
          blend1.alpha_comb_fcn != xenos::BlendOp::kAdd) cs.blendEnableMask |= 2;
    }
    if (StateChanged(kSColor, &cs, sizeof(cs))) dkCmdBufBindColorState(cmd, &cs);
    DkColorWriteState cw;
    dkColorWriteStateDefaults(&cw);
    cw.masks = (mask.write_red0 ? DkColorMask_R : 0) | (mask.write_green0 ? DkColorMask_G : 0) |
               (mask.write_blue0 ? DkColorMask_B : 0) | (mask.write_alpha0 ? DkColorMask_A : 0);
    if (color1) dkColorWriteStateSetMask(&cw, 1, (mask.value >> 4) & 0xF);
    // Only force the write mask on when a colour target is actually bound: a draw the isolate view could not give a
    // target must not be allowed to write, or it paints with its original pixel shader into whatever is still bound
    // (the black shadow-pass lines reported 2026-12-01).
    if ((force_effect_state || isolate_view) && color) dkColorWriteStateSetMask(&cw, 0, DkColorMask_RGBA);
    if (StateChanged(kSColorWrite, &cw, sizeof(cw))) dkCmdBufBindColorWriteState(cmd, &cw);
    DkBlendState bs{BlendOp(blend.color_comb_fcn), BlendFactor(blend.color_srcblend), BlendFactor(blend.color_destblend),
                    BlendOp(blend.alpha_comb_fcn), BlendFactor(blend.alpha_srcblend), BlendFactor(blend.alpha_destblend)};
    if (StateChanged(kSBlend, &bs, sizeof(bs))) dkCmdBufBindBlendStates(cmd, 0, &bs, 1);
    if (color1 && (cs.blendEnableMask & 2)) {
      const DkBlendState secondary{
          BlendOp(blend1.color_comb_fcn), BlendFactor(blend1.color_srcblend), BlendFactor(blend1.color_destblend),
          BlendOp(blend1.alpha_comb_fcn), BlendFactor(blend1.alpha_srcblend), BlendFactor(blend1.alpha_destblend)};
      dkCmdBufBindBlendStates(cmd, 1, &secondary, 1);
    }
    DkDepthStencilState ds;
    dkDepthStencilStateDefaults(&ds);
    ds.depthTestEnable = depth && dc.z_enable;
#ifndef CVHD_DK_GL
    if (lbshot::flags[19]) ds.depthTestEnable = 0;  // debug: no depth test
#endif
    ds.depthWriteEnable = depth && dc.z_write_enable;
    ds.depthCompareOp = CompareOp(dc.zfunc);
    // LEGO Batman port: stencil (was always off). Xenos stencil ops and compare functions are deko3d's minus one.
    ds.stencilTestEnable = depth && dc.stencil_enable && !force_effect_state;
    if (force_effect_state) {
      ds.depthTestEnable = 0;
      ds.depthWriteEnable = 0;
    }
    if (ds.stencilTestEnable) {
      auto op = [](xenos::StencilOp o) { return DkStencilOp(uint32_t(o) + 1); };
      ds.stencilFrontFailOp = op(dc.stencilfail);
      ds.stencilFrontPassOp = op(dc.stencilzpass);
      ds.stencilFrontDepthFailOp = op(dc.stencilzfail);
      ds.stencilFrontCompareOp = CompareOp(dc.stencilfunc);
      const bool bf = dc.backface_enable;
      ds.stencilBackFailOp = op(bf ? dc.stencilfail_bf : dc.stencilfail);
      ds.stencilBackPassOp = op(bf ? dc.stencilzpass_bf : dc.stencilzpass);
      ds.stencilBackDepthFailOp = op(bf ? dc.stencilzfail_bf : dc.stencilzfail);
      ds.stencilBackCompareOp = CompareOp(bf ? dc.stencilfunc_bf : dc.stencilfunc);
      auto rm = regs.Get<reg::RB_STENCILREFMASK>();
      reg::RB_STENCILREFMASK rmb;
      rmb.value = bf ? regs.values[XE_GPU_REG_RB_STENCILREFMASK_BF] : rm.value;
      const uint32_t st[2] = {rm.value, rmb.value};
      if (StateChanged(kSStencil, st, sizeof(st))) {
        dkCmdBufSetStencil(cmd, DkFace_Front, rm.stencilwritemask, rm.stencilref, rm.stencilmask);
        dkCmdBufSetStencil(cmd, DkFace_Back, rmb.stencilwritemask, rmb.stencilref, rmb.stencilmask);
      }
      frame_stenciled_++;
    }
    if (StateChanged(kSDepth, &ds, sizeof(ds))) dkCmdBufBindDepthStencilState(cmd, &ds);

    // Shaders (the whole graphics mask: a stage without a shader here is unbound).
    DkShader const* shaders[3] = {&vs->shader, &ps->shader, &vs->geom};
    const bool flat_geometry = flat_material_loaded_ && color && writes_depth && !blend_enabled &&
                               diagnostic_ == DaoDekoDiagnostic::geometry;
    if (flat_geometry) {
      shaders[1] = &flat_material_shader_;
      ++frame_diagnostic_draws_;
    }
    // Isolate draw range, unlit view (A): a flat colour instead of the material shader, so a draw whose lighting
    // pass the range cut away is still visible. The colour says which primitive it is - magenta triangle, green
    // quad, blue rectangle list - because otherwise a flat-shaded decal quad is indistinguishable from a mesh
    // triangle, and the two are what the hunt has to tell apart.
    if (isolate_unlit_ && color) {
      const bool is_quad = prim_type == xenos::PrimitiveType::kQuadList ||
                           prim_type == xenos::PrimitiveType::kQuadStrip;
      const bool is_rect = prim_type == xenos::PrimitiveType::kRectangleList;
      if (is_quad && flat_quad_loaded_) shaders[1] = &flat_quad_shader_;
      else if (is_rect && flat_rect_loaded_) shaders[1] = &flat_rect_shader_;
      else if (flat_material_loaded_) shaders[1] = &flat_material_shader_;
      ++frame_diagnostic_draws_;
    }
    // Isolate draw range, palette view (X): the range is cut into kPaletteBands equal bands and every draw in a band
    // is painted that band's flat colour. One screenshot then names the band, and the log's legend turns the band back
    // into draw numbers, so finding one draw costs a handful of runs instead of a thousand button presses.
    if (isolate_palette_ && color && palette_bands_loaded_) {
      const int32_t span = draw_filter_last_ >= draw_filter_first_ ? draw_filter_last_ - draw_filter_first_ + 1 : 1;
      int32_t rel = int32_t(frame_draws_) - draw_filter_first_;
      if (rel < 0) rel = 0;
      uint32_t band = span > 0 ? uint32_t((int64_t(rel) * kPaletteBands) / span) : 0;
      if (band >= kPaletteBands) band = kPaletteBands - 1;
      if (palette_loaded_[band]) shaders[1] = &palette_shaders_[band];
      ++frame_diagnostic_draws_;
    }
#ifndef CVHD_DK_GL
    // Debug server "flag 3 1": the alternative shader set (romfs:/shaders_alt/), e.g. another translator/uam variant.
    // "flag 3 N" (1-4): the set romfs:/shaders_altN/.
    if (const int set = lbshot::flags[3]; set >= 1 && set <= 4) {
      auto alt = [&](DkShaderObj* s) -> DkShader const* {
        const int k = set - 1;
        if (s->alt_state[k] == 0) {
          char name[512];
          std::snprintf(name, sizeof(name), "romfs:/shaders_alt%d/shader_%016llX.%s.dksh", set, (unsigned long long)s->ucode_data_hash(),
                        s->type() == xenos::ShaderType::kVertex ? "vert" : "frag");
          s->alt_state[k] = LoadDksh(name, s->alt[k]) ? 1 : -1;
        }
        return s->alt_state[k] == 1 ? &s->alt[k] : nullptr;
      };
      if (auto a = alt(vs)) shaders[0] = a;
      if (auto a = alt(ps)) shaders[1] = a;
    }
#endif
    {
      DkShader const* key[4] = {shaders[0], shaders[1], use_gs ? shaders[2] : nullptr, nullptr};
      if (StateChanged(kSShaders, key, sizeof(key))) {
        dkCmdBufBindShaders(cmd, DkStageFlag_GraphicsMask, shaders, use_gs ? 3 : 2);
        ++frame_shader_binds_;
      }
    }
    phase(3);

    // Vertex layout and data: one buffer per fetch constant the vertex shader uses.
    DkVtxAttribState attribs[DK_MAX_VERTEX_ATTRIBS];
    DkVtxBufferState buffers[DK_MAX_VERTEX_BUFFERS];
    uint32_t attrib_count = 0, buffer_count = 0, runtime_attr = 0;
    if (vs->generic) {  // inputs without a runtime fetch: fixed (0, 0, 0, 0), swizzled to (0, 0, 0, 1)
      for (uint32_t k = 0; k < vs->gen_count; k++) {
        attribs[k] = DkVtxAttribState{};
        attribs[k].isFixed = 1;
        attribs[k].size = DkVtxAttribSize_4x32;
        attribs[k].type = DkVtxAttribType_Float;
      }
    }
    const uint32_t restart_index = regs.Get<reg::VGT_MULTI_PRIM_IB_RESET_INDX>().reset_indx;
    const bool restart = vertex_test_ == VertexTest::restart && index_buffer_info &&
        regs.Get<reg::PA_SU_SC_MODE_CNTL>().multi_prim_ib_ena &&
        (index_buffer_info->format == xenos::IndexFormat::kInt32 || restart_index <= UINT16_MAX);
    // LEGO Batman port (DAO, 2026-12-01): the Xenos adds VGT_INDX_OFFSET to every index before the vertex fetch
    // (xenos.h: VGT_INDX_OFFSET is 24-bit; the reference is sdk/src/graphics/util/draw_extent_estimator.cpp:184).
    // Xenia applies the offset in the vertex shader as SystemConstants::vertex_base_index (xenia-vulkan
    // vulkan_command_processor.cc:5149/5307). The translated deko3d shaders fetch through the hardware index, so
    // the offset has to reach the draw, and the raw-index path never applied it. The register file zero-initializes,
    // so only the offset is used as the automatic trigger: an unwritten VGT_MAX_VTX_INDX reads 0, and treating that
    // as a real clamp would collapse every index to 0. The min/max clamp is applied by CopyEffectiveIndices when
    // the index is rebuilt, and the "Apply Xenos vertex indices" test mode forces the rebuild (with the clamp) for
    // every draw. "Disable Xenos index semantics" restores the raw-index path for an A/B. This is the
    // base-vertex-of-zero gap the porting handoff recorded.
    const uint32_t indx_offset = regs.Get<reg::VGT_INDX_OFFSET>().indx_offset;
    const bool effective_indices = (geometry_fixes_ & kEffectiveIndices) != 0 ||
        (indx_offset != 0 && (geometry_fixes_ & kDisableIndexSemantics) == 0);
    if (indx_offset != 0)
      LogOnce("xenos_indices", "Xenos index offset %u: effective indices %u",
              indx_offset, effective_indices ? 1u : 0u);
    const bool effective_restart = effective_indices && index_buffer_info &&
        regs.Get<reg::PA_SU_SC_MODE_CNTL>().multi_prim_ib_ena;
    bool out_of_bounds_fetch = false;
    uint64_t draw_layout = 0xcbf29ce484222325ull;
    const auto mix_layout = [&draw_layout](uint32_t value) {
      draw_layout = (draw_layout ^ value) * 0x100000001b3ull;
    };
    uint32_t first_vertex_address = 0;
    mix_layout(uint32_t(prim_type));
    mix_layout(index_buffer_info ? (index_buffer_info->format == xenos::IndexFormat::kInt32 ? 32 : 16) : 0);
    mix_layout(vs->generic);
    mix_layout(effective_indices);
    uint32_t vertex_count = index_count;
    DkGpuAddr index_addr = 0;
    if (effective_indices) {
      if (!CopyEffectiveIndices(f, regs, index_buffer_info, index_count, effective_restart, restart_index,
                                index_addr, vertex_count)) {
        record_draw("effective index upload failed"); SkipDraw(5); return true;
      }
    } else if (index_buffer_info) {
      if (!CopyIndices(f, *index_buffer_info, index_addr, vertex_count, restart, restart_index)) { record_draw("index upload failed"); SkipDraw(5); return true; }
      if (trace_draw) {
        const auto& ib = *index_buffer_info;
        const bool i32 = ib.format == xenos::IndexFormat::kInt32;
        const uint32_t element_bytes = i32 ? 4 : 2;
        const uint32_t count = std::min({index_count, ib.count, uint32_t(ib.length / element_bytes)});
        const bool persistent = index_addr >= persist_.gpu && index_addr - persist_.gpu < persist_.used;
        const uint8_t* index_data = persistent ? persist_.cpu + (index_addr - persist_.gpu)
                                               : f.data.cpu + (index_addr - f.data.gpu);
        uint32_t lo = UINT32_MAX, hi = 0;
        for (uint32_t i = 0; i < count; ++i) {
          const uint32_t idx = i32 ? reinterpret_cast<const uint32_t*>(index_data)[i]
                                   : reinterpret_cast<const uint16_t*>(index_data)[i];
          lo = std::min(lo, idx);
          hi = std::max(hi, idx);
        }
        Log("geometry index frame %u draw %u VS %016llX PS %016llX guest %08X format %u-bit endian %u "
            "count %u/%u range %u..%u vertex limit %u source %s restart %u",
            swaps_ + 1, frame_draws_, (unsigned long long)vs->ucode_data_hash(),
            (unsigned long long)ps->ucode_data_hash(), ib.guest_base, element_bytes * 8, uint32_t(ib.endianness),
            count, index_count, count ? lo : 0, hi, vertex_count, persistent ? "persistent" : "frame",
            regs.Get<reg::PA_SU_SC_MODE_CNTL>().multi_prim_ib_ena);
      }
    }
    size_t base_bindings_remaining = vs->vertex_bindings().size();
    for (const auto& vb : vs->vertex_bindings()) {
      if (buffer_count >= DK_MAX_VERTEX_BUFFERS) break;
      --base_bindings_remaining;
      auto fetch = regs.GetVertexFetch(vb.fetch_constant);
      uint32_t stride = vb.stride_words * 4;
      uint32_t avail = fetch.size * 4;
      // tw2de (2026-12-08, r292): **which draw binds which buffer, per shader.** The question this answers: the
      // stride-9 shader (position = four floats) was handed a buffer whose content is the stride-7 layout (four
      // halves, `w = 1.0` for all 295 vertices). Either one guest address is drawn by BOTH shaders across a session
      // - guest memory reused and the port pairing the two wrongly - or the port pairs a mesh with the wrong draw.
      // Deduplicated through a bit map so the cost is one bit test per binding, and capped so a scene reads as a
      // list rather than a flood. Shares the "Dump vfetch instructions" row: it is the same question, seen from the
      // draw instead of from the shader.
      if (REXCVAR_GET(dao_dump_vfetch) && vbuf_pair_logs_ < 400) {
        const uint32_t addr = uint32_t(fetch.address) << 2;
        const uint64_t key = uint64_t(addr) | (uint64_t(stride & 0xFF) << 32) |
                             (uint64_t(vb.fetch_constant & 0x7F) << 40) |
                             (uint64_t(vs->ucode_data_hash() & 0xFFFF) << 47);
        const uint32_t h = (uint32_t((key ^ (key >> 32)) * 2654435761u) >> 16) & 0xFFFF;
        if (!(vbuf_pair_seen_[h >> 3] & (1u << (h & 7)))) {
          vbuf_pair_seen_[h >> 3] |= uint8_t(1u << (h & 7));
          ++vbuf_pair_logs_;
          Log("draw vbuf VS %016llX fetch %u guest %08X stride %u declared %u words %u vertices %u indexed %u",
              (unsigned long long)vs->ucode_data_hash(), vb.fetch_constant, addr, stride, avail,
              uint32_t(fetch.size), vertex_count, index_buffer_info ? 1u : 0u);
        }
      }
      {  // stride audit and the implied-stride override, both per vertex buffer
        const uint32_t implied = vertex_count ? (avail / vertex_count) & ~3u : 0;
        if (draw_range_mode_ && draw_filter_last_ - draw_filter_first_ <= 8 && vertex_count && implied &&
        stride_audit_.size() < 64) {
          bool seen = false;
          for (const auto& e : stride_audit_)
            if (e.vs == vs->ucode_data_hash() && e.fetch == vb.fetch_constant && e.stride == stride) { seen = true; break; }
          if (!seen)
            stride_audit_.push_back({vs->ucode_data_hash(), vb.fetch_constant, stride, implied, avail, vertex_count});
        }
        if (stride_implied_ && implied >= 4) {
          if (implied != stride && trace_draw)
            Log("stride override frame %u draw %u VS %016llX fetch %u decoded %u -> implied %u (avail %u vertices %u)",
                swaps_ + 1, frame_draws_, (unsigned long long)vs->ucode_data_hash(), vb.fetch_constant, stride, implied,
                avail, vertex_count);
          stride = implied;
        }
      }
      if (vertex_test_ == VertexTest::stride && vertex_count && uint64_t(vertex_count) * stride > avail) {
        const uint32_t candidate = (avail / vertex_count) & ~3u;
        uint32_t extent = 0;
        for (const auto& a : vb.attributes) {
          DkVtxAttribSize size;
          DkVtxAttribType type;
          if (!VertexAttribOf(a.fetch_instr.attributes, size, type)) size = DkVtxAttribSize_4x32;
          extent = std::max(extent, uint32_t(a.fetch_instr.attributes.offset) * 4 + VertexAttribBytes(size));
        }
        if (candidate >= extent && candidate < stride) {
          LogOnce("vertex_test_stride", "smaller vertex stride: %u -> %u for fetch %u", stride, candidate, vb.fetch_constant);
          stride = candidate;
        }
      }
      // tw2de (2026-12-10, r314): **decide the corrected stride before the copy range is sized.**
      // r313 left the layout fix where it was - after `requested_bytes`/`bytes` had been computed from the binding's
      // own stride - and the r312 log shows the result: VS 13B62569FAA6090E fetch 95 guest 148F2398 declares stride
      // 7 words (28 bytes), so the copy was sized 397*28 = 11116 bytes, while the layout fix then raised the stride
      // to the implied 9 words (36 bytes): the draw reads to 396*36+28 = 14284, and `vertex fetch out of bounds`
      // reports exactly that (`end 14284 bound 11116`). The last 88 vertices came out of the ring and drew as the
      // black triangles. The r191 extension cannot see it because it compares `reads` against `bytes`, and both
      // were computed from the same pre-fix stride (397*28 == (397-1)*28 + 28), so from its own inputs the range
      // looks sufficient. Move the decision above the sizing so `stride`, `bytes`, the copy and the bind agree.
      const uint8_t* src = memory_->TranslatePhysical(fetch.address << 2);
      // tw2de (2026-12-08, r296): **the self-verifying layout fix, and the one the evidence finally supports.**
      // r295 measured it at the draw: the same bytes at guest 15938398, bound as four floats at stride 36, gave
      // **148 bad of 295 vertices**; the same bytes as four half-floats at stride 28 gave **0 bad, 0 NaN, worst
      // component 1.98** - and no "another shader" warning, so the address is this shader's alone. That kills every
      // pairing and reuse explanation and leaves only this: the binding is wrong for the draw.
      //
      // So the renderer decides per draw instead of per switch - decode the positions BOTH ways and use the
      // alternative only when the bound way is provably bad and the alternative provably sane. That is exactly what
      // r293 and r294 lacked: their gates ("the declared size is short", "the declaration implies a smaller stride")
      // also fire on healthy draws, which is why one broke the whole picture and the other did nothing. This
      // condition cannot fire on a healthy draw, because a healthy draw's bound layout decodes cleanly.
      // tw2de (2026-12-10, r316): the position formats the fix accepts, and how each one decodes.
      const bool any_pos = REXCVAR_GET(dao_deko_layout_any_pos);
      auto pos_candidate_format = [any_pos](xenos::VertexFormat f) {
        switch (f) {
          case xenos::VertexFormat::k_32_32_32_32_FLOAT:
          case xenos::VertexFormat::k_16_16_16_16_FLOAT:
            return true;
          case xenos::VertexFormat::k_32_32_32_FLOAT:
          case xenos::VertexFormat::k_16_16_FLOAT:
            return any_pos;
          default:
            return false;
        }
      };
      auto pos_float_format = [](xenos::VertexFormat f) {
        return f == xenos::VertexFormat::k_32_32_32_32_FLOAT || f == xenos::VertexFormat::k_32_32_32_FLOAT ||
               f == xenos::VertexFormat::k_32_32_FLOAT;
      };
      auto pos_component_count = [](xenos::VertexFormat f) -> uint32_t {
        if (f == xenos::VertexFormat::k_16_16_FLOAT || f == xenos::VertexFormat::k_32_32_FLOAT) return 2u;
        if (f == xenos::VertexFormat::k_32_32_32_FLOAT) return 3u;
        return 4u;
      };
      bool layout_fix = false;
      uint32_t layout_bound_bad = 0, layout_alt_bad = 0;
      bool layout_pos_is_float = false;
      uint32_t half_position_offset = UINT32_MAX;
      uint32_t half_shift_bytes = 0;
      uint32_t layout_decl_format = 32u, layout_pos_bytes = 8u;
      if (REXCVAR_GET(dao_deko_auto_layout) && vertex_count && avail) {
        const uint32_t alt_stride = (avail / vertex_count) & ~3u;
        // The declared position: the lowest attribute the heuristic accepts as one.
        uint32_t decl_off = UINT32_MAX;
        xenos::VertexFormat decl_fmt = xenos::VertexFormat::kUndefined;
        for (const auto& a2 : vb.attributes) {
          const auto& at2 = a2.fetch_instr.attributes;
          if (!pos_candidate_format(at2.data_format)) continue;
          if (uint32_t(at2.offset) * 4 < decl_off) {
            decl_off = uint32_t(at2.offset) * 4;
            decl_fmt = at2.data_format;
          }
        }
        // tw2de (2026-12-10, r317): **the alternative must be the same buffer.** Every fix line in the r316 run
        // was `bound fmt 37` - a two-float attribute, a UV rather than a position - with an implied stride of
        // 1612 to 36716 bytes, because a small draw inside a large buffer divides to something enormous. The
        // "alternative" then read scattered memory and scored better by luck, wrecking the draw with it. A real
        // correction moves the stride by a layout's worth at most (20 -> 24, 36 -> 28), so bound it against the
        // declared stride. k_32_32_FLOAT is no longer accepted as a position at all.
        if (decl_off != UINT32_MAX && alt_stride >= 8 && alt_stride != stride && alt_stride <= stride + 64u) {
          const uint32_t decl_stride = stride;
          layout_pos_is_float = pos_float_format(decl_fmt);
          layout_decl_format = uint32_t(decl_fmt);
          const uint32_t bound_components = pos_component_count(decl_fmt);
          layout_pos_bytes = bound_components * (layout_pos_is_float ? 4u : 2u);
          const uint32_t sample = std::min(vertex_count, 64u);
          const uint32_t sample_step = vertex_count > 64 ? vertex_count / 64 : 1;
          for (uint32_t i = 0; i < sample; ++i) {
            const size_t base = size_t(i * sample_step) * decl_stride + decl_off;
            if (base + layout_pos_bytes > avail) break;
            for (uint32_t k = 0; k < bound_components; ++k) {
              float val;
              if (layout_pos_is_float) {
                const uint32_t w = (uint32_t(src[base + k * 4]) << 24) | (uint32_t(src[base + k * 4 + 1]) << 16) |
                                   (uint32_t(src[base + k * 4 + 2]) << 8) | uint32_t(src[base + k * 4 + 3]);
                std::memcpy(&val, &w, 4);
              } else {
                const uint16_t hb = uint16_t((uint32_t(src[base + k * 2]) << 8) | src[base + k * 2 + 1]);
                val = HalfBitsToFloat(hb);
              }
              if (std::isnan(val) || std::isinf(val) || std::fabs(val) > 1e5f) { ++layout_bound_bad; break; }
            }
          }
          if (layout_bound_bad > 0) {
            // Four halves at the implied stride: at the declared position's offset, and - r316 - at offset 0, which is
            // where the layout check found the stream whose position is declared as `k_16_16_FLOAT` at offset 8 clean.
            uint32_t best_off = UINT32_MAX, best_bad = UINT32_MAX;
            for (uint32_t c = 0; c < 2; ++c) {
              const uint32_t cand_off = c == 0 ? decl_off : 0u;
              if (c == 1 && (!any_pos || cand_off == decl_off)) break;
              uint32_t bad = 0;
              for (uint32_t i = 0; i < sample; ++i) {
                const size_t base = size_t(i * sample_step) * alt_stride + cand_off;
                if (base + 8 > avail) break;
                for (uint32_t k = 0; k < 4; ++k) {
                  const uint16_t hb = uint16_t((uint32_t(src[base + k * 2]) << 8) | src[base + k * 2 + 1]);
                  const float val = HalfBitsToFloat(hb);
                  if (std::isnan(val) || std::fabs(val) > 1e5f) { ++bad; break; }
                }
              }
              if (bad < best_bad) { best_bad = bad; best_off = cand_off; }
            }
            if (best_off != UINT32_MAX && best_bad < layout_bound_bad) {
              layout_fix = true;
              layout_alt_bad = best_bad;
              // The shift only belongs to the declared position giving up bytes; a winner at another offset moves
              // nothing (r316).
              layout_pos_is_float = layout_pos_is_float && best_off == decl_off;
              half_shift_bytes = (layout_pos_is_float && layout_pos_bytes > 8) ? layout_pos_bytes - 8u : 0u;
              half_position_offset = best_off;
              stride = alt_stride;
            }
            if (layout_fix && layout_fix_logs_ < 64) {
              ++layout_fix_logs_;
              Log("vertex layout fix VS %016llX fetch %u guest %08X: bound fmt %u stride %u bad %u of %u sampled -> "
                  "4x16 at byte %u stride %u (%u bad), bound position %u bytes, shift %u",
                  (unsigned long long)vs->ucode_data_hash(), vb.fetch_constant, uint32_t(fetch.address) << 2,
                  layout_decl_format, decl_stride, layout_bound_bad, sample, half_position_offset, alt_stride,
                  layout_alt_bad, layout_pos_bytes, half_shift_bytes);
            }
          }
        }
      }

      const uint64_t requested_bytes = uint64_t(vertex_count) * stride;
      uint32_t bytes = uint32_t(std::min<uint64_t>(requested_bytes, avail));
      // tw2de (r294): set when this draw reads past what the fetch constant declares - the defect's signature, and
      // the gate the r293 fix candidates needed. See the comment where it is set.
      bool range_short = false;
      // r191: the fetch constant's size field is not the extent a draw reads. Xenia ignores it when it reads
      // vertices (xe_gpu_vertex_fetch_t documents address as dwords and size as words, and the reference port
      // never consults the size), and the console's vfetch does too. So min(requested, avail) clips the copy of
      // any mesh whose size field belongs to another buffer or was never updated for this one, and every vertex
      // past the clip is read out of whatever the ring held before - a mesh whose far vertices are somewhere
      // else entirely, which draws as shards radiating from a single point. Copy (and bind) the range the draw
      // can actually read. The cap keeps a bogus vertex count - an index buffer whose maximum is a strip reset
      // index that the raw path kept as a real vertex - from turning one draw into a multi-megabyte copy.
      if (vertex_count) {
        uint32_t attr_end = 0;
        for (const auto& a : vb.attributes) {
          DkVtxAttribSize asize;
          DkVtxAttribType atype;
          if (!VertexAttribOf(a.fetch_instr.attributes, asize, atype)) continue;
          attr_end = std::max(attr_end, uint32_t(a.fetch_instr.attributes.offset) * 4 + VertexAttribBytes(asize));
        }
        const uint64_t reads = uint64_t(vertex_count - 1) * stride + attr_end;
        // Only a declaration that is short by a believable amount may be overridden: a vertex count blown up by
        // a strip reset index kept as a real vertex asks for a range an order of magnitude past the declared one,
        // and following that would copy megabytes for one draw. The 1 MB slack is what covers a size field the
        // game never set at all for a small mesh.
        const bool believable = reads <= kVertexRangeCap && reads <= uint64_t(avail) * 4 + (1u << 20);
        if (reads > bytes && believable) {
          if (vertex_range_short_ < 8)
            Log("vertex range frame %u draw %u VS %016llX PS %016llX fetch %u guest %08X: the fetch constant "
                "declares %u words (%u bytes) but the draw reads %llu (vertices %u stride %u attr end %u); copying %llu",
                swaps_ + 1, frame_draws_, (unsigned long long)vs->ucode_data_hash(),
                (unsigned long long)ps->ucode_data_hash(), vb.fetch_constant, uint32_t(fetch.address) << 2,
                uint32_t(fetch.size), avail, (unsigned long long)reads, vertex_count, stride, attr_end,
                (unsigned long long)reads);
          vertex_range_short_++;
          vertex_range_bytes_ += uint32_t(reads);
          bytes = uint32_t(reads);
          // tw2de (2026-12-08, r294): **this is the defect's own signature, and the r293 switches should have been
          // gated on it.** It fires for a handful of draws a session (nine, measured) - exactly the skinned
          // character meshes whose far vertices fly - and it is the only condition in the renderer that says "the
          // declared size is short for what the draw reads". r293 applied the half-float reinterpretation and the
          // 8-in-16 conversion to EVERY binding whose declared size merely implied a smaller stride, which is common
          // (the port's own notes say the size field often belongs to another buffer), and re-byte-ordered every
          // vertex stream in the game. Both broke everything, which is what a global switch does.
          range_short = true;
        } else if (reads > bytes) {
          ++vertex_range_refused_;  // the clamp stays: this vertex count is more likely wrong than the size field
        }
      }
      const bool reference_pad = (geometry_fixes_ & kReferenceFetch) && requested_bytes > bytes &&
                                 requested_bytes <= kFrameDataBytes;
      const uint32_t bound_bytes = reference_pad ? uint32_t(requested_bytes) : bytes;
      // tw2de (r294): gated on range_short - the short declaration IS the defect, and applying this to healthy
      // streams re-byte-orders the whole game's vertex data (which r293 proved by breaking everything).
      const auto vendian = (layout_fix || (range_short && REXCVAR_GET(dao_deko_endian_8in16))) ? xenos::Endian::k8in16 : fetch.endian;
      // tw2de (2026-12-10, r313): **an extended range must not be served from the persistent cache.**
      // The r191 block above extends `bytes` to what the draw actually reads when the fetch constant's declared size
      // is short - and the player's log proves that condition is met (vertices 278, stride 36, reads 10000, declared
      // 7784, kVertexRangeCap 8 MB, so `believable` is true) yet the draws in that same log still report
      // `bound 7784` and read `nan 8 huge 8` for their last 62 vertices. Every condition in the extension is
      // satisfied, so what the GPU is handed is not what the extension computed.
      //
      // The persistent pool is the one place an older, smaller size can survive: `PersistLookup` keys on the fetch
      // address and endian, and an entry created for this buffer when the range was 7784 can be returned for a draw
      // that now needs 10000. For the handful of draws a session whose range had to be extended, take the ring path
      // instead - it always copies what it is asked for. **The cost is bounded to exactly those draws** (nine in the
      // measured sessions), so this cannot show up as a frame-time change, and every other draw keeps the cache.
      // tw2de (2026-12-10, r315): the cached block is a *converted* copy, and the conversion depends on `vendian`
      // as well as the address and the fetch endian. Keying on the address and the fetch endian alone let a draw
      // that wanted `k8in16` reuse a block converted with the fetch's `k8in32` (or the reverse) - the second shader
      // to bind an address got the first shader's byte order. Include the conversion in the key.
      // tw2de (2026-12-10, r319): **the key must include the size it was copied at.** r313's note worried about
      // exactly this - "an entry created for this buffer when the range was 7784 can be returned for a draw that
      // now needs 10000" - and only closed it for draws whose *own* declaration is short (`range_short` bypasses
      // the pool). The player's enemy shows the other half: one fetch stream is declared correctly at first use
      // (9,496 words = 37,984 bytes for 2,374 vertices) and later re-pointed to a different guest address whose
      // declaration is 1,588 words (6,352 bytes). A lookup keyed on address and endian alone can hand a draw a
      // block copied for a different size, and the vertices past it read whatever the pool held - black geometry.
      // Include `bytes` in the key so a block is only ever reused for a read of the size it was copied at.
      const uint64_t persist_key = (uint64_t(fetch.address) << 2) | uint32_t(fetch.endian) |
                                   (uint64_t(uint32_t(vendian)) << 36) | (uint64_t(bytes) << 40);
      DkGpuAddr vaddr = (reference_pad || range_short) ? 0 : PersistLookup(persist_vtx_, persist_key, src, bytes,
                                      [this, vendian, &vb, stride](uint8_t* d, const uint8_t* sp, uint32_t n, uint32_t*) {
                                        texture_conversion::CopySwapBlock(vendian, d, sp, n);
                                        // tw2de (2026-12-10, r312): **the 16-bit endian fix, in the copy, where it belongs.**
                                        // The range was just converted with the fetch constant's endian, which for this
                                        // data is `k8in32` - swap bytes within each 32-bit word. For two half-floats in
                                        // one word that reverses the halves as well as their bytes, so a four-half
                                        // position arrives as (y, x, w, z). The r301 log proves it and names the draws:
                                        //
                                        //   VS 13B62569FAA6090E guest 148F2398 stride 36:
                                        //     bound fmt 32 bad 19 of 397   |   as 4x16 stride 36 bad 0
                                        //
                                        // Same format, same stride, only the byte order - and the player reports the same
                                        // enemies in the main game, so this is not a Chronicles quirk.
                                        //
                                        // **This is the r303 idea in the right place.** r303 did it through
                                        // TryVertexExperiment, which builds a separate buffer per attribute and rebinds
                                        // it, so a mistake took the whole draw with it - skinned or not - and three
                                        // builds broke everything. Here the binding is untouched: after the range is
                                        // converted, only the attributes whose *components* are 16-bit have their 16-bit
                                        // units swapped back. 32-bit and 8-bit attributes are left exactly as they were.
                                        // tw2de (2026-12-10, r315): **do not swap the 16-bit units twice.** When the
                                        // layout fix (or `endian_8in16`) chose the conversion, `CopySwapBlock` above already
                                        // ran with `k8in16`, which swaps bytes within every 16-bit unit - so this per-attribute
                                        // swap would undo it. The anomaly scan, which decodes the copy, then reported 35 bad
                                        // positions of 397 (guest 1509D39C) while the layout check, decoding the guest's own
                                        // bytes, called the same range clean (`as 4x16 stride 36 bad 0`). That difference is
                                        // the residual position distortion. This swap is for the `k8in32` range conversion,
                                        // where a half inside a word did still need it.
                                        if (REXCVAR_GET(dao_deko_half_components) &&
                                            vendian != xenos::Endian::k8in16 && stride) {
                                          for (const auto& a2 : vb.attributes) {
                                            const auto f2 = a2.fetch_instr.attributes.data_format;
                                            uint32_t nb = 0;
                                            if (f2 == xenos::VertexFormat::k_16_16_16_16_FLOAT) nb = 8;
                                            else if (f2 == xenos::VertexFormat::k_16_16_FLOAT ||
                                                     f2 == xenos::VertexFormat::k_16_16) nb = 4;
                                            else continue;
                                            const uint32_t off = uint32_t(a2.fetch_instr.attributes.offset) * 4;
                                            for (uint32_t o = 0; o + stride <= n; o += stride) {
                                              if (off + nb > stride) break;
                                              uint8_t* p2 = d + o + off;
                                              for (uint32_t b = 0; b + 2 <= nb; b += 2) std::swap(p2[b], p2[b + 1]);
                                            }
                                          }
                                        }
                                        ++frame_vertex_uploads_;
                                        frame_vertex_bytes_ += n;
                                      });
      const char* vertex_source = "persistent";
      if (!vaddr) {
        // r354 (perf, C2): the ring path's hashing - the before/after check of a copy the guest rewrites
        // every frame - is filed under the dynamic class.
        hashcost::OpScope op;
        op.Set(hashcost::kClsDynamic);
        bool fresh = true;
        const uint32_t off = reference_pad || (geometry_fixes_ & kFreshGeometry)
            ? f.data.Alloc(std::max(16u, bound_bytes), 64)
            : CopyBlockOnce(f, fetch.address << 2, src, bytes, uint32_t(fetch.endian), &fresh);
        if (off == UINT32_MAX) { record_draw("vertex upload ring full"); LogOnce("ring", "frame data ring full"); SkipDraw(6); return true; }
        if (fresh) {
          // r179: the ring copy had no re-check at all, and this is where the buffers the game rewrites every frame
          // end up (a skinned character, a prop): the persistent pool refuses anything that changed twice, and the
          // engine rewrites a skinned mesh every frame. The guest can write the range while this copy reads it, and a
          // torn snapshot draws as a stretched wedge for that frame - the flash r157 removed from the pool path. The
          // same before/after check is used here, bounded to the sizes that matter (a big buffer above the cap is
          // static geometry the pool keeps). Above 64 KB SampleCheck samples, below it every word is read: that is
          // what makes this affordable, and what the counter below is for.
          constexpr uint32_t kVerifyBytes = 256u << 10;
          const bool verify = bytes <= kVerifyBytes;
          const uint64_t before_copy = verify ? SampleCheck(src, bytes) : 0;
          texture_conversion::CopySwapBlock(fetch.endian, f.data.cpu + off, src, bytes);
          if (verify) {
            uint64_t after = SampleCheck(src, bytes);
            if (after != before_copy) {
              ++frame_torn_;
              if (frame_torn_ + frame_torn_escaped_ <= 8)
                Log("ring vertex copy raced the guest: guest %08X %u bytes, recopying", uint32_t(fetch.address) << 2, bytes);
            }
            for (uint32_t retry = 0; retry < 2 && after != before_copy; ++retry) {
              texture_conversion::CopySwapBlock(fetch.endian, f.data.cpu + off, src, bytes);
              after = SampleCheck(src, bytes);
            }
            if (after != before_copy) ++frame_torn_escaped_;  // still torn: this frame shows the wedge
          }
          if (reference_pad) std::memset(f.data.cpu + off + bytes, 0, bound_bytes - bytes);
          ++frame_vertex_uploads_;
          frame_vertex_bytes_ += bytes;
          hashcost::g_frame.ring_copy++;
        }
        vaddr = f.data.gpu + off;
        vertex_source = fresh ? "frame-new" : "frame-reuse";
      }
      if (trace_draw) {
        std::string layout;
        uint32_t attribute_index = runtime_attr;
        for (const auto& a : vb.attributes) {
          const auto& at = a.fetch_instr.attributes;
          char field[80];
          std::snprintf(field, sizeof(field), " [%u:fmt=%u offset=%u signed=%u integer=%u]",
                        attribute_index++, uint32_t(at.data_format), uint32_t(at.offset),
                        uint32_t(at.is_signed), uint32_t(at.is_integer));
          layout += field;
        }
        Log("geometry vertex frame %u draw %u VS %016llX PS %016llX fetch %u guest %08X endian %u "
            "stride %u available %u bound %u vertices %u source %s%s",
            swaps_ + 1, frame_draws_, (unsigned long long)vs->ucode_data_hash(),
            (unsigned long long)ps->ucode_data_hash(), vb.fetch_constant, fetch.address << 2, uint32_t(fetch.endian),
            stride, avail, bytes, vertex_count, vertex_source, layout.c_str());
      }
      // tw2de (r293/r297): decide the half-float position override for this binding once, **before the buffer state
      // is built** - `buffers[binding] = DkVtxBufferState{stride, 0}` reads `stride` a few lines below, and r296 set
      // it after that line: the attributes were told to read eight-byte half positions while the buffer still
      // stepped 36 bytes a vertex, so the fix was half applied and looked like nothing. Which attribute is the
      // position (the lowest offset holding a 4x32 float) and what stride the declared size implies are both known
      // here.
      // tw2de (r301): both forms of the defect. The position may be bound as four floats (which has to become four
      // halves, and the other attributes move down by the eight bytes it gives up) or already as four halves (where
      // only the stride is wrong and nothing moves). `layout_pos_is_float` is what tells the two apart, and it is
      // set by the scoring block above.
      // tw2de (2026-12-10, r314): the decision and the corrected `stride`/`half_position_offset`/`half_shift_bytes`
      // it produces now live above the range sizing, so the copy and the bind cover exactly the range this stride
      // reads. r296's rule applies to the stride too: set it before its consumers read it.
      dkCmdBufBindVtxBuffer(cmd, buffer_count, vaddr, bound_bytes);
      if (reference_pad && trace_draw)
        Log("reference fetch frame %u draw %u slot %u zero filled %u bytes",
            swaps_ + 1, frame_draws_, vb.fetch_constant, bound_bytes - bytes);
      bool binding_out_of_bounds = false;
      const uint32_t binding = buffer_count++;
      if (binding == 0) first_vertex_address = uint32_t(fetch.address) << 2;
      mix_layout(uint32_t(vb.fetch_constant));
      mix_layout(stride);
      mix_layout(uint32_t(fetch.endian));
      const uint8_t* converted = vaddr >= persist_.gpu && vaddr - persist_.gpu < persist_.used
          ? persist_.cpu + (vaddr - persist_.gpu) : f.data.cpu + (vaddr - f.data.gpu);
      buffers[binding] = DkVtxBufferState{stride, 0};
      // r191: "Mesh trace" (the Debug tools row). One line per distinct vertex stream, on its first use, with
      // the numbers that decide whether the copy is the mesh at all: the fetch constant's declared size next to
      // the range the draw reads and what was copied, where the bytes came from, the index path, the attribute
      // list, and the decoded position attribute. A stream whose far vertices were read out of the ring instead
      // of out of the guest decodes as all-zero or absurd components here, which is the whole question.
      // tw2de (2026-12-10, r318): **the trace budget was spent before the player got anywhere.** The r317 run's
      // 2048-key budget went in the first six seconds of the session to 1787 one-attribute streams (stride 4, a
      // handful of vertices - UI and cursor draws), so the creature the player was looking at, forty seconds later,
      // was never traced at all. Skip anything that cannot be a mesh (fewer than three vertices, or a stride below
      // eight bytes) and raise the budget, so the trace reaches what is on screen. A line says when it is full.
      const bool mesh_worth_tracing = stride >= 8 && vertex_count >= 3;
      if (mesh_trace_ && mesh_worth_tracing && mesh_trace_keys_.size() < 8192) {
        const uint64_t mkey = vs->ucode_data_hash() * 0x9E3779B97F4A7C15ull ^ (uint64_t(fetch.address) << 20) ^
                              (uint64_t(vb.fetch_constant) << 8) ^ uint64_t(fetch.endian) ^
                              (uint64_t(vb.stride_words) << 44) ^ (uint64_t(bytes) << 24);
        if (mesh_trace_keys_.insert(mkey).second) {
          if (mesh_trace_keys_.size() == 8192) LogOnce("meshtrace_full", "mesh trace budget full (8192 streams); later streams are not traced");
          std::string layout;
          uint32_t attr_end = 0, pos_format = 0, pos_offset = 0;
          bool pos_integer = false, pos_signed = false, have_pos = false;
          for (const auto& a : vb.attributes) {
            const auto& at = a.fetch_instr.attributes;
            DkVtxAttribSize asize;
            DkVtxAttribType atype;
            if (VertexAttribOf(at, asize, atype))
              attr_end = std::max(attr_end, uint32_t(at.offset) * 4 + VertexAttribBytes(asize));
            char field[96];
            std::snprintf(field, sizeof(field), " [fmt=%u off=%u%s%s]", uint32_t(at.data_format), uint32_t(at.offset),
                          at.is_signed ? " signed" : "", at.is_integer ? " integer" : "");
            layout += field;
            if (!have_pos && (at.data_format == xenos::VertexFormat::k_32_32_32_32_FLOAT ||
                              at.data_format == xenos::VertexFormat::k_32_32_32_FLOAT ||
                              at.data_format == xenos::VertexFormat::k_32_32_FLOAT ||
                              at.data_format == xenos::VertexFormat::k_32_FLOAT ||
                              at.data_format == xenos::VertexFormat::k_16_16_16_16_FLOAT ||
                              at.data_format == xenos::VertexFormat::k_16_16_FLOAT)) {
              have_pos = true;
              pos_format = uint32_t(at.data_format);
              pos_offset = uint32_t(at.offset);
              pos_integer = at.is_integer;
              pos_signed = at.is_signed;
            }
          }
          Log("mesh trace frame %u draw %u VS %016llX PS %016llX prim %u fetch %u guest %08X endian %u stride %u "
              "vertices %u requested %llu declared %u words copied %u bound %u attr end %u source %s indexed %u "
              "effective %u index %08X index count %u/%u vertex limit %u offset %u multi %u attr%s",
              swaps_ + 1, frame_draws_, (unsigned long long)vs->ucode_data_hash(),
              (unsigned long long)ps->ucode_data_hash(), uint32_t(prim_type), vb.fetch_constant,
              uint32_t(fetch.address) << 2, uint32_t(fetch.endian), stride, vertex_count,
              (unsigned long long)requested_bytes, uint32_t(fetch.size), bytes, bound_bytes, attr_end,
              vertex_source, index_buffer_info ? 1u : 0u, effective_indices ? 1u : 0u,
              index_buffer_info ? index_buffer_info->guest_base : 0,
              index_buffer_info ? index_buffer_info->count : 0, index_count, vertex_count, indx_offset,
              uint32_t(regs.Get<reg::PA_SU_SC_MODE_CNTL>().multi_prim_ib_ena), layout.c_str());
          if (vertex_count && vertex_count <= 65536)
            DumpAttributeStats(converted, stride, bytes, vertex_count, vb.fetch_constant,
                               uint32_t(fetch.address) << 2, runtime_attr, pos_format, pos_offset, pos_integer,
                               pos_signed);
        }
      }
      // r80: the vertex-data anomaly scan, in every mode, on the stream each draw really binds.
      {
        uint32_t scan_format = 0, scan_offset = 0;
        // tw2de (2026-12-08, r302): **take the attribute at the LOWEST offset, not the first in list order.**
        // Those are usually the same and sometimes are not: the r301 log is full of streams that read badly at one
        // attribute and perfectly (0 bad) at offset 0 with the *same* stride and the *same* format - so what was
        // being decoded was a UV or a colour, not the position, and the "anomaly" was this scan's own choice. The
        // layout fix below already picks the lowest offset; the scan has to agree with it or the two disagree about
        // what they are looking at, which is how 336 false anomalies sat beside 64 real fixes.
        uint32_t scan_best = UINT32_MAX;
        for (const auto& a2 : vb.attributes) {
          const auto f2 = a2.fetch_instr.attributes.data_format;
          const bool floatish = f2 == xenos::VertexFormat::k_32_32_32_32_FLOAT ||
                                f2 == xenos::VertexFormat::k_32_32_32_FLOAT ||
                                f2 == xenos::VertexFormat::k_32_32_FLOAT ||
                                f2 == xenos::VertexFormat::k_32_FLOAT ||
                                f2 == xenos::VertexFormat::k_16_16_16_16_FLOAT ||
                                f2 == xenos::VertexFormat::k_16_16_FLOAT;
          if (!floatish) continue;
          if (uint32_t(a2.fetch_instr.attributes.offset) * 4 < scan_best) {
            scan_best = uint32_t(a2.fetch_instr.attributes.offset) * 4;
            scan_format = uint32_t(f2);
            scan_offset = uint32_t(a2.fetch_instr.attributes.offset);
          }
        }
        float worst = 0.0f;
        uint32_t nan = 0, inf = 0, huge = 0, first_bad = UINT32_MAX, last_bad = UINT32_MAX;
        if (scan_format && ScanVertexData(converted, stride, bytes, vertex_count, uint32_t(fetch.address) << 2,
                                          scan_format, scan_offset, worst, nan, inf, huge, first_bad, last_bad)) {
          std::string layout;
          for (const auto& a : vb.attributes) {
            const auto& at = a.fetch_instr.attributes;
            char field[80];
            std::snprintf(field, sizeof(field), " [fmt=%u off=%u sig=%u int=%u]", uint32_t(at.data_format),
                          uint32_t(at.offset), uint32_t(at.is_signed), uint32_t(at.is_integer));
            layout += field;
          }
          // tw2de (2026-12-07, r288): **does this draw reference a vertex that does not exist?** The two facts that
          // pointed here: the vertex buffer of this draw (guest 15938398) declares 8272 bytes and its index buffer
          // begins at 1593A3EC - **four bytes past that declared end** - while the draw reads 10620 bytes, i.e.
          // 2344 bytes into the index buffer; and the bad vertices run `first 1 last 229`, with 8272/36 = 229.9.
          // So a vertex past ~229 can only be index data, which is the player's own recollection ("indexes read as
          // vertices"). r78's note adds the other way in: a strip reset index kept as a real vertex is "exactly the
          // one vertex pulled far away the artifact looks like". Both are answered by the index range and the
          // restart count, so they go on this line - computed only when an anomaly is actually found, which is rare,
          // so the cost is nothing.
          uint32_t index_lo = UINT32_MAX, index_hi = 0, index_resets = 0, index_elem = 0;
          if (index_buffer_info && index_count) {
            const bool i32 = index_buffer_info->format == xenos::IndexFormat::kInt32;
            index_elem = i32 ? 4u : 2u;
            const bool ip = index_addr >= persist_.gpu && index_addr - persist_.gpu < persist_.used;
            const uint8_t* idx = ip ? persist_.cpu + (index_addr - persist_.gpu)
                                    : f.data.cpu + (index_addr - f.data.gpu);
            for (uint32_t i = 0; i < index_count; ++i) {
              const uint32_t v = i32 ? reinterpret_cast<const uint32_t*>(idx)[i]
                                     : reinterpret_cast<const uint16_t*>(idx)[i];
              index_lo = std::min(index_lo, v);
              index_hi = std::max(index_hi, v);
              if (v == restart_index) ++index_resets;
            }
          }
          // tw2de (r289): the raw range, for decoding the layout on the PC rather than inferring it from 32 bytes.
          // The **guest's own byte order** is what goes out (`src`), not the little-endian copy the GPU reads, so
          // the offsets in the fetch instruction can be matched against the file directly.
          if (REXCVAR_GET(dao_deko_dump_vbuf) && vbuf_dumps_ < 8 && bytes) {
            char path[96];
            std::snprintf(path, sizeof(path), "sdmc:/switch/dao-horizon/vbuf-%08X.bin",
                          uint32_t(fetch.address) << 2);
            if (FILE* fp = std::fopen(path, "wb")) {
              const uint32_t n = bytes < (256u << 10) ? bytes : (256u << 10);
              std::fwrite(src, 1, n, fp);
              std::fclose(fp);
              ++vbuf_dumps_;
              Log("vertex dump: guest %08X %u bytes (wrote %u) stride %u vertices %u attr%s to %s",
                  uint32_t(fetch.address) << 2, bytes, n, stride, vertex_count, layout.c_str(), path);
            }
          }
          // tw2de (2026-12-08, r295): **close the pairing question where it can actually be closed - at the draw.**
          // The r289 dump proved the bytes at one address are four half-floats at offset 0 with a 28-byte stride
          // (`w = 1.0` for all 295, one distinct value) while the port bound four floats at stride 36. But that file
          // is ONE MOMENT of reused guest memory, and the port's parse of the instruction is faithful (r291), so
          // the two facts cannot both describe the same draw. Which draw, shader and buffer belong together was
          // never actually measured - and r293/r294 were built on top of that open question. So the port answers it
          // itself, for the draws that are anomalous, which is a handful a session:
          //
          //   * decode the same bytes under the ALTERNATIVE layout (four halves at offset 0, the stride the
          //     declared size implies) and say whether that is sane where the bound layout is not;
          //   * remember which shaders have drawn this guest address, and say so when a second one appears - that
          //     is memory reuse, and it decides whether the port pairs a buffer with the wrong draw.
          {
            const uint32_t alt_stride = vertex_count ? (avail / vertex_count) & ~3u : 0;
            uint32_t alt_bad = 0, alt_nan = 0;
            float alt_worst = 0.0f;
            // r316: with any-position on, score the alternative even when the implied stride equals the declared one -
            // otherwise the line prints a vacuous "bad 0" and hides exactly the streams this option is for.
            if (alt_stride >= 8 && (alt_stride < stride || REXCVAR_GET(dao_deko_layout_any_pos))) {
              const uint8_t* g = src;  // the guest's own byte order: halves big-endian, not the converted copy
              for (uint32_t v = 0; v < vertex_count && v < 4096; ++v) {
                const size_t base = size_t(v) * alt_stride;
                if (base + 8 > bytes) break;
                bool bad = false;
                for (uint32_t k = 0; k < 4; ++k) {
                  const uint16_t hb = uint16_t((uint32_t(g[base + k * 2]) << 8) | g[base + k * 2 + 1]);
                  const float val = HalfBitsToFloat(hb);
                  if (std::isnan(val)) { ++alt_nan; bad = true; continue; }
                  const float mag = std::fabs(val);
                  if (mag > 1e5f) bad = true;
                  alt_worst = std::max(alt_worst, mag);
                }
                if (bad) ++alt_bad;
              }
            }
            // Have two different shaders been given this same guest address this session?
            static std::map<uint32_t, uint64_t> addr_shader;
            const uint32_t vbuf_addr = uint32_t(fetch.address) << 2;
            const uint64_t shader = vs->ucode_data_hash();
            auto it = addr_shader.find(vbuf_addr);
            const bool reused_by_other = it != addr_shader.end() && it->second != shader;
            if (it == addr_shader.end() && addr_shader.size() < 512) addr_shader.emplace(vbuf_addr, shader);
            Log("vertex layout check VS %016llX fetch %u guest %08X stride %u: bound fmt %u bad %u of %u (huge %u) | "
                "as 4x16 stride %u bad %u (nan %u worst %g)%s",
                (unsigned long long)shader, vb.fetch_constant, vbuf_addr, stride, scan_format, huge, vertex_count,
                huge, alt_stride, alt_bad, alt_nan, alt_worst,
                reused_by_other ? "  ** this address has been drawn by another shader too" : "");
          }
          Log("vertex anomaly frame %u draw %u VS %016llX PS %016llX fetch %u guest %08X stride %u available %u "
              "bound %u vertices %u holds %u position fmt %u off %u: nan %u inf %u huge %u first %s last %s "
              "max|component| %g indexed %u index %u-bit count %u range %u..%u restart %u base %08X source %s%s",
              swaps_ + 1, frame_draws_, (unsigned long long)vs->ucode_data_hash(),
              (unsigned long long)ps->ucode_data_hash(), vb.fetch_constant, fetch.address << 2, stride, avail,
              bytes, vertex_count, stride ? bytes / stride : 0, scan_format, scan_offset, nan, inf, huge,
              first_bad == UINT32_MAX ? "none" : std::to_string(first_bad).c_str(),
              last_bad == UINT32_MAX ? "none" : std::to_string(last_bad).c_str(), worst,
              index_buffer_info ? 1u : 0u, index_elem * 8, index_count,
              index_count ? index_lo : 0, index_hi, index_resets,
              index_buffer_info ? index_buffer_info->guest_base : 0, vertex_source, layout.c_str());
          LogBufferProvenance(uint32_t(fetch.address) << 2, bytes);
          DumpBindingBytes(converted, src, bytes, vb.fetch_constant);
          // r81: the other way a skinned draw throws a vertex away - the bone palette. The shader indexes its world
          // matrices as c[32 + bone] with the bone index taken from the vertex stream, so print what the draw asks
          // for and what the palette actually holds at those constants.
          {
            int index_attr = -1, weight_attr = -1;
            for (size_t ai2 = 0; ai2 < vb.attributes.size(); ++ai2) {
              const auto& at2 = vb.attributes[ai2].fetch_instr.attributes;
              if (at2.data_format != xenos::VertexFormat::k_8_8_8_8) continue;
              if (at2.is_integer && index_attr < 0) index_attr = int(ai2);
              if (!at2.is_integer && weight_attr < 0) weight_attr = int(ai2);
            }
            if (index_attr < 0) {
              Log("skinning frame %u draw %u: no integer 8_8_8_8 bone index in this stream", swaps_ + 1, frame_draws_);
            } else {
              const uint32_t ioff = uint32_t(vb.attributes[index_attr].fetch_instr.attributes.offset) * 4;
              const uint32_t woff = weight_attr >= 0
                  ? uint32_t(vb.attributes[weight_attr].fetch_instr.attributes.offset) * 4 : 0;
              std::string bones;
              uint32_t distinct = 0;
              bool seen_bone[256] = {};
              for (uint32_t v = 0; v < std::min(vertex_count, 8u); ++v) {
                const size_t vbase = size_t(v) * stride;
                if (vbase + ioff + 4 > bytes) break;
                uint32_t iw = 0, ww = 0;
                std::memcpy(&iw, converted + vbase + ioff, 4);
                if (weight_attr >= 0 && vbase + woff + 4 <= bytes) std::memcpy(&ww, converted + vbase + woff, 4);
                char field[96];
                std::snprintf(field, sizeof(field), " v%u bones=(%u %u) weights=(%u %u)", v, iw & 0xFF,
                              (iw >> 8) & 0xFF, ww & 0xFF, (ww >> 8) & 0xFF);
                bones += field;
                const uint32_t b0 = iw & 0xFF, b1 = (iw >> 8) & 0xFF;
                if (!seen_bone[b0]) { seen_bone[b0] = true; ++distinct; }
                if (!seen_bone[b1]) { seen_bone[b1] = true; ++distinct; }
              }
              Log("skinning frame %u draw %u: %u distinct bone indices in the first vertices;%s", swaps_ + 1,
                  frame_draws_, distinct, bones.c_str());
              uint32_t showed = 0;
              for (uint32_t b = 0; b < 256 && showed < 8; ++b) {
                if (!seen_bone[b]) continue;
                ++showed;
                const uint32_t cbase = XE_GPU_REG_SHADER_CONSTANT_000_X + (32 + b) * 4;
                Log("skinning palette bone %u: c%u (%g %g %g %g) c%u (%g %g %g %g) c%u (%g %g %g %g)", b, 32 + b,
                    regs.Get<float>(cbase), regs.Get<float>(cbase + 1), regs.Get<float>(cbase + 2),
                    regs.Get<float>(cbase + 3), 33 + b, regs.Get<float>(cbase + 4), regs.Get<float>(cbase + 5),
                    regs.Get<float>(cbase + 6), regs.Get<float>(cbase + 7), 34 + b, regs.Get<float>(cbase + 8),
                    regs.Get<float>(cbase + 9), regs.Get<float>(cbase + 10), regs.Get<float>(cbase + 11));
              }
              uint32_t nonempty = 0;
              for (uint32_t c = 32; c < 256; ++c) {
                const uint32_t cbase = XE_GPU_REG_SHADER_CONSTANT_000_X + c * 4;
                for (uint32_t k = 0; k < 4; ++k) {
                  const float cf = regs.Get<float>(cbase + k);
                  if (cf != 0.0f && !std::isnan(cf)) { ++nonempty; break; }
                }
              }
              Log("skinning palette frame %u draw %u: %u of 224 vec4 constants c[32..255] hold anything", swaps_ + 1,
                  frame_draws_, nonempty);
            }
          }
        }
      }
      // With the capture armed and the draw range narrowed to a few draws, print what the GPU is about to read. This is
      // the only way to see the actual vertex and index bytes: the dump on the SD card is images, and the logs are
      // otherwise metadata.
      if (trace_draw && draw_range_mode_ && draw_filter_last_ - draw_filter_first_ <= 8) {
        DumpDrawData(converted, stride, bytes, vb.fetch_constant, uint32_t(fetch.address) << 2, regs);
        // r79: decode every attribute of this stream, not just a 4-component float at offset 0. The frame-6970
        // draw carried its position as 32_32_32_32_FLOAT in a second stream while the first held 8_8_8_8 bytes, and
        // the r77 search printed nothing for it. runtime_attr is the vertex shader input index of the first
        // attribute of this binding, so the printed index is the input the shader reads the value from.
        DumpBindingBytes(converted, src, bytes, vb.fetch_constant);
        for (uint32_t attr_i = 0; attr_i < vb.attributes.size(); ++attr_i) {
          const auto& at = vb.attributes[attr_i].fetch_instr.attributes;
          DumpAttributeStats(converted, stride, bytes, vertex_count, vb.fetch_constant, uint32_t(fetch.address) << 2,
                             runtime_attr + attr_i, uint32_t(at.data_format), uint32_t(at.offset), at.is_integer,
                             at.is_signed);
        }
        if (binding == 0 && index_buffer_info && index_count) {
          const bool ip = index_addr >= persist_.gpu && index_addr - persist_.gpu < persist_.used;
          const uint8_t* idx = ip ? persist_.cpu + (index_addr - persist_.gpu)
                                  : f.data.cpu + (index_addr - f.data.gpu);
          DumpDrawIndices(idx, index_buffer_info->format == xenos::IndexFormat::kInt32, index_count);
          // r78: does this draw use the primitive-reset index, and is the port substituting it? The reset index only
          // reaches the draw through effective_restart, which is gated on effective_indices, which is in turn only
          // triggered automatically by a nonzero VGT_INDX_OFFSET - so a strip with an offset of 0 keeps its reset
          // index as a real vertex, which is exactly the "one vertex pulled far away" the artifact looks like.
          {
            const bool i32 = index_buffer_info->format == xenos::IndexFormat::kInt32;
            uint32_t resets = 0, substituted = 0;
            for (uint32_t i = 0; i < index_count; ++i) {
              const uint32_t v = i32 ? reinterpret_cast<const uint32_t*>(idx)[i]
                                     : reinterpret_cast<const uint16_t*>(idx)[i];
              if (v == restart_index) ++resets;
              if (v == UINT32_MAX) ++substituted;
            }
            Log("draw restart frame %u draw %u multi_prim_ib %u restart_index %u resets %u substituted %u "
                "effective_restart %u effective_indices %u offset %u",
                swaps_ + 1, frame_draws_, uint32_t(regs.Get<reg::PA_SU_SC_MODE_CNTL>().multi_prim_ib_ena),
                restart_index, resets, substituted, uint32_t(effective_restart), uint32_t(effective_indices),
                uint32_t(regs.Get<reg::VGT_INDX_OFFSET>().indx_offset));
          }
        }
      }
      // tw2de (r297): the half-float position decision now happens **before** the buffer state is built (see the
      // block above `dkCmdBufBindVtxBuffer`). r296 made it here, after `buffers[binding] = DkVtxBufferState{stride,
      // 0}` had already stored the original stride, so the attributes read 8-byte halves while the buffer stepped 36
      // bytes a vertex - half applied, which is why it changed nothing useful.
      for (const auto& a : vb.attributes) {
        const uint32_t ai = runtime_attr++;
        if (vs->generic) {  // LEGO Batman port: the generic shader's input for this fetch
          if (ai >= vs->gen_loc.size() || vs->gen_loc[ai] < 0) continue;
        } else if (attrib_count >= DK_MAX_VERTEX_ATTRIBS) {
          break;
        }
        // tw2de (2026-12-08, r293): **the half-float position fix.** The anomalous draws bind a
        // `k_32_32_32_32_FLOAT` position at offset 0 with a 36-byte stride while the buffer's content is four
        // half-floats at offset 0 with a 28-byte stride (`w = 1.0` for all 295 vertices - a homogeneous position).
        // deko3d expresses the correct read directly as a 4x16 float attribute, so the fix is to say that for the
        // attribute at the lowest offset, move every other attribute down by the eight bytes it no longer
        // occupies, and take the stride the fetch constant's declared size implies. Computed once per binding
        // above (`half_position_offset`, `half_implied`).
        const bool is_half_position = half_position_offset != UINT32_MAX &&
                                      uint32_t(a.fetch_instr.attributes.offset) == half_position_offset;
        DkVtxAttribSize size;
        DkVtxAttribType type;
        if (!VertexAttribOf(a.fetch_instr.attributes, size, type)) {
          LogOnce("vfmt", "unsupported vertex format %u", uint32_t(a.fetch_instr.attributes.data_format));
          size = DkVtxAttribSize_4x32;
          type = DkVtxAttribType_Float;
        }
        DkVtxAttribState st{};
        st.bufferId = binding;
        st.isFixed = 0;
        st.offset = uint32_t(a.fetch_instr.attributes.offset) * 4;
        st.size = size;
        st.type = type;
        st.isBgra = 0;
        // tw2de (r293/r301): the half-float position, and the eight bytes it gives up - but only when it was bound
        // as four floats. A stream already bound as four halves moves nothing; only its stride was wrong.
        if (half_position_offset != UINT32_MAX) {
          if (is_half_position) {
            st.size = DkVtxAttribSize_4x16;
            st.type = DkVtxAttribType_Float;
          } else if (half_shift_bytes && st.offset >= half_shift_bytes) {
            st.offset -= half_shift_bytes;
          }
        }
        const uint32_t attribute_bytes = VertexAttribBytes(st.size);
        if (vertex_count) {
          const uint32_t last_vertex = vertex_count - 1;
          const uint64_t end = uint64_t(last_vertex) * stride + st.offset + attribute_bytes;
          if (end > bytes) {
            binding_out_of_bounds = out_of_bounds_fetch = true;
            if (!trace_mesh_lod_ || trace_draw)
            Log("vertex fetch out of bounds frame %u draw %u action %s VS %016llX PS %016llX "
                "index guest %08X elements %u max vertex %u fetch %u guest %08X stride %u "
                "attribute %u format %u offset %u size %u end %llu bound %u available %u source %s",
                swaps_ + 1, frame_draws_, skip_oob_vertex_fetch_ ? "skip" : "submit",
                (unsigned long long)vs->ucode_data_hash(), (unsigned long long)ps->ucode_data_hash(),
                index_buffer_info ? index_buffer_info->guest_base : 0, index_count, last_vertex,
                vb.fetch_constant, fetch.address << 2, stride, ai, uint32_t(a.fetch_instr.attributes.data_format),
                uint32_t(st.offset), attribute_bytes, (unsigned long long)end, bytes, avail, vertex_source);
          }
        }
        if (buffer_count + base_bindings_remaining < DK_MAX_VERTEX_BUFFERS && vertex_count &&
            uint64_t(vertex_count - 1) * stride + st.offset + attribute_bytes <= bound_bytes)
          TryVertexExperiment(f, a.fetch_instr.attributes, converted, stride, vertex_count, st, buffers, buffer_count);
        if ((geometry_fixes_ & kTraceSkinning) && trace_capture_armed_ && skinning_samples_ < 64 &&
            index_buffer_info && vertex_count && a.fetch_instr.attributes.is_integer &&
            a.fetch_instr.attributes.data_format == xenos::VertexFormat::k_8_8_8_8 &&
            uint64_t(st.offset) + 4 <= bytes) {
          LogSkinningInputs(regs, vs->ucode_data_hash(), index_buffer_info->guest_base,
                            uint32_t(fetch.address) << 2, src, converted, stride, bytes, st.offset);
        }
        mix_layout(ai);
        mix_layout(uint32_t(st.offset) | (uint32_t(st.size) << 16) | (uint32_t(st.type) << 24));
        mix_layout(uint32_t(a.fetch_instr.attributes.data_format));
        if (vs->generic) attribs[vs->gen_loc[ai]] = st;
        else attribs[attrib_count++] = st;
      }
      if (trace_mesh_lod_ && index_buffer_info && !vb.attributes.empty()) {
        auto& frame = mesh_history_[swaps_ % mesh_history_.size()];
        if (frame.number != swaps_ + 1) {
          frame.number = swaps_ + 1;
          frame.draws.clear();
          frame.omitted = 0;
        }
        const uint64_t vs_hash = vs->ucode_data_hash();
        if (binding_out_of_bounds || vs_hash == 0x06727E2F0075EEB2ull ||
            vs_hash == 0x6D36D3CBF0DEB4ECull || vb.fetch_constant == 95) {
          if (frame.draws.size() < 1024)
            frame.draws.push_back({vs_hash, ps->ucode_data_hash(), frame_draws_, index_buffer_info->guest_base,
                index_count, vertex_count, static_cast<uint32_t>(vb.fetch_constant), uint32_t(fetch.address) << 2,
                uint32_t(vb.attributes.front().fetch_instr.attributes.stride) * 4, stride, avail,
                bytes, binding_out_of_bounds});
          else ++frame.omitted;
        }
      }
    }
    const auto remember_draw = [&](bool skipped) {
      RememberDraw({vs->ucode_data_hash(), ps->ucode_data_hash(), draw_layout,
                    index_buffer_info ? index_buffer_info->guest_base : 0, first_vertex_address,
                    index_count, vertex_count, frame_draws_, skipped});
      if (trace_draw)
        Log("draw history member frame %u draw %u layout %016llX VS %016llX PS %016llX index %08X vertex %08X %s",
            swaps_ + 1, frame_draws_, (unsigned long long)draw_layout, (unsigned long long)vs->ucode_data_hash(),
            (unsigned long long)ps->ucode_data_hash(), index_buffer_info ? index_buffer_info->guest_base : 0,
            first_vertex_address, skipped ? "bounds skip" : "submitted");
    };
    if (out_of_bounds_fetch && skip_oob_vertex_fetch_) {
      remember_draw(true);
      record_draw("skipped: vertex fetch out of bounds");
      SkipDraw(8);
      return true;
    }
    if (vs->generic) attrib_count = vs->gen_count;
    if (StateChanged(kSVtxAttr, attribs, attrib_count * sizeof(attribs[0])) || !attrib_count)
      dkCmdBufBindVtxAttribState(cmd, attribs, attrib_count);
    if (StateChanged(kSVtxBuf, buffers, buffer_count * sizeof(buffers[0])) || !buffer_count)
      dkCmdBufBindVtxBufferState(cmd, buffers, buffer_count);
    phase(4);

    // Uniforms: the ALU constants and the system constants, per stage.
    if (!BindUniforms(f, vs, ps, vi, regs, force_effect_state, timg->hs, trace_hair)) { record_draw("uniform bind failed"); SkipDraw(7); return true; }
    phase(5);

    const uint32_t minimap_base = 0x13E62000;
    const bool trace_minimap = trace_capture_armed_ && color && !capture_minimap_ &&
        ps->ucode_data_hash() == 0xF72A1BB397840514ull &&
        std::any_of(tnames, tnames + tcount, [minimap_base](const TexName& t) {
          return t.fc == 0 && t.base == minimap_base;
        });
    if (trace_minimap) {
      capture_minimap_ = true;
      const auto stencil = regs.Get<reg::RB_STENCILREFMASK>();
      Log("minimap frame %u: depth image %05X stencil enable %u compare %u ref %u read mask %02X write mask %02X "
          "scissor %u,%u %ux%u",
          swaps_ + 1, ImgId(depth), uint32_t(ds.stencilTestEnable), uint32_t(dc.stencilfunc),
          stencil.stencilref, stencil.stencilmask, stencil.stencilwritemask,
          scissor.x, scissor.y, scissor.width, scissor.height);
      dkCmdBufBarrier(cmd, DkBarrier_Full, 0);
      CaptureEffectResolve(f, *color, color, minimap_base, "before minimap");
      FlushResolveBarrier(cmd);
    }
    PsMark(f, ps->ucode_data_hash());
#ifdef __SWITCH__
    uint32_t coverage_offset = UINT32_MAX;
    if (trace_draw && color && depth && (ds.depthTestEnable || ds.stencilTestEnable) &&
        capture_coverage_.size() < 512) {
      coverage_offset = f.staging.Alloc(16, 16);
      if (coverage_offset != UINT32_MAX)
        dkCmdBufResetCounter(cmd, DkCounter_SamplesPassed);
    }
#endif
    // r125: one key per draw, over exactly the state a single instanced draw would have to share. The shader
    // pair, the primitive, the geometry (the vertex fetch addresses and the index count) and every texture. The
    // per-object constants are deliberately NOT in the key: they are what the per-instance data would carry.
    if (census_arm_next_) {
      census_arm_next_ = false;
      census_collecting_ = true;
      census_keys_.clear();
    }
    if (census_collecting_) {
      uint64_t key = 1469598103934665603ull;
      const auto mix = [&key](uint64_t v) {
        key ^= v;
        key *= 1099511628211ull;
      };
      mix(vs->ucode_data_hash());
      mix(ps->ucode_data_hash());
      mix(uint64_t(prim));
      mix(uint64_t(index_count));
      mix(uint64_t(tcount));
      for (uint32_t ti = 0; ti < tcount; ++ti) {
        mix(tnames[ti].fc);
        mix(tnames[ti].base);
        mix(tnames[ti].w);
        mix(tnames[ti].h);
      }
      for (const auto& vb : vs->vertex_bindings()) {
        mix(regs.GetVertexFetch(vb.fetch_constant).address);
      }
      census_keys_.push_back(key);
    }
    if (effective_indices) {
      dkCmdBufSetPrimitiveRestart(cmd, effective_restart, UINT32_MAX);
      dkCmdBufBindIdxBuffer(cmd, DkIdxFormat_Uint32, index_addr);
      dkCmdBufDrawIndexed(cmd, prim, index_count, DrawInstances(), 0, 0, 0);
    } else if (index_buffer_info) {
      if (vertex_test_ == VertexTest::restart)
        dkCmdBufSetPrimitiveRestart(cmd, restart, restart_index);
      dkCmdBufBindIdxBuffer(cmd, index_buffer_info->format == xenos::IndexFormat::kInt32 ? DkIdxFormat_Uint32 : DkIdxFormat_Uint16,
                            index_addr);
      dkCmdBufDrawIndexed(cmd, prim, index_count, DrawInstances(), 0, 0, 0);
    } else {
      if (vertex_test_ == VertexTest::restart) dkCmdBufSetPrimitiveRestart(cmd, false, 0);
#ifndef CVHD_DK_GL
      // debug flag 24: a non-indexed quad list drawn as triangles (0 1 2, 0 2 3 per quad) instead of hardware quads.
      if (lbshot::flags[24] && prim_type == xenos::PrimitiveType::kQuadList && index_count >= 4 && index_count <= 65536) {
        const uint32_t quads = index_count / 4;
        const uint32_t off = f.data.Alloc(quads * 6 * 2, 4);
        if (off != UINT32_MAX) {
          uint16_t* ix = reinterpret_cast<uint16_t*>(f.data.cpu + off);
          for (uint32_t q = 0; q < quads; q++) {
            const uint16_t b = uint16_t(q * 4);
            ix[q * 6 + 0] = b; ix[q * 6 + 1] = uint16_t(b + 1); ix[q * 6 + 2] = uint16_t(b + 2);
            ix[q * 6 + 3] = b; ix[q * 6 + 4] = uint16_t(b + 2); ix[q * 6 + 5] = uint16_t(b + 3);
          }
          dkCmdBufBindIdxBuffer(cmd, DkIdxFormat_Uint16, f.data.gpu + off);
          dkCmdBufDrawIndexed(cmd, DkPrimitive_Triangles, quads * 6, DrawInstances(), 0, 0, 0);
          goto drawn;
        }
      }
#endif
      dkCmdBufDraw(cmd, prim, index_count, DrawInstances(), 0, 0);
    }
#ifndef CVHD_DK_GL
  drawn:
#endif
#ifdef __SWITCH__
    if (coverage_offset != UINT32_MAX) {
      dkCmdBufReportCounter(cmd, DkCounter_SamplesPassed, f.staging.gpu + coverage_offset);
      const uint32_t vertex = vs->vertex_bindings().empty() ? 0 :
          regs.GetVertexFetch(vs->vertex_bindings().front().fetch_constant).address << 2;
      capture_coverage_.push_back({coverage_offset, vertex, index_count, depth_info.depth_base,
                                   ImgId(depth), vs->ucode_data_hash(), ps->ucode_data_hash()});
    }
    if (color1 && color1->edram_base == kSceneDepthEdramBase && (mask.value & 0xFF) == 0xFF &&
        !dc.z_enable && !dc.stencil_enable && packed_scene_depth_frame_ == swaps_ + 1 &&
        packed_scene_depth_rows_ == 720 && native_scene_depth_rows_ == 720 &&
        !scissor.x && !scissor.y && scissor.width == native_scene_depth_->width &&
        scissor.height == native_scene_depth_->height) {
      RestoreSceneDepth(cmd, pitch);
    }
#endif
    remember_draw(false);
    record_draw("submitted");
    if (trace_draw && color) capture_last_color_ps_[color] = ps->ucode_data_hash();
    if (trace_capture_armed_ && !capture_color_composite_ && color && writes_color &&
        color->edram_pitch == kPresentWidth && ps->ucode_data_hash() == 0x9B85C693499B207Aull) {
      capture_color_composite_ = true;
      dkCmdBufBarrier(cmd, DkBarrier_Full, 0);
      CaptureEffectResolve(f, *color, color, color->edram_base, "after final color composite before HUD",
                           /*required_checkpoint=*/true);
    }
    if (trace_minimap) {
      dkCmdBufBarrier(cmd, DkBarrier_Full, 0);
      CaptureEffectResolve(f, *color, color, minimap_base, "after minimap");
    }
    if (trace_draw || (trace_enabled_ && !traced_ && !trace_any_)) {
      // One line per draw of a gameplay frame (file sdmc:/switch/cvhd/dk_trace): what the HP/MP bar and the
      // scaled sprites are drawn with.
      std::string verts;
      if (!vs->vertex_bindings().empty()) {
        const auto& vb0 = vs->vertex_bindings().front();
        auto vf = regs.GetVertexFetch(vb0.fetch_constant);
        const uint32_t* w = reinterpret_cast<const uint32_t*>(memory_->TranslatePhysical(vf.address << 2));
        auto half = [](uint16_t h) -> float {
          const uint32_t s = (h >> 15) & 1, e = (h >> 10) & 31, m = h & 1023;
          float v = e == 0 ? std::ldexp(float(m), -24) : e == 31 ? (m ? NAN : INFINITY) : std::ldexp(float(m | 1024), int(e) - 25);
          return s ? -v : v;
        };
        auto word = [&](uint32_t i) { return vf.endian == xenos::Endian::k8in32 ? __builtin_bswap32(w[i]) : w[i]; };
        if (vs->ucode_data_hash() == 0x9DC6ADB3E4AA3763ull && vb0.stride_words >= 5 && vf.size >= vb0.stride_words * 3) {
          // The sprite vertex shader: 4 halves position, 2 halves uv, RGBA8 colour. Screen position of corners 0 and 2.
          float c[16];
          for (int k = 0; k < 16; k++) c[k] = regs.Get<float>(XE_GPU_REG_SHADER_CONSTANT_000_X + 18 * 4 + k);
          for (uint32_t corner = 0; corner < 4 && corner * vb0.stride_words + 5 <= vf.size; corner += 2) {
            const uint32_t b = corner * vb0.stride_words;
            const float px = half(uint16_t(word(b))), py = half(uint16_t(word(b) >> 16)), pz = half(uint16_t(word(b + 1))),
                        pw = half(uint16_t(word(b + 1) >> 16));
            const float r3x = py, r3y = px, r3z = pw, r3w = pz;
            const float* c18 = c; const float* c19 = c + 4; const float* c20 = c + 8; const float* c21 = c + 12;
            float r2[4] = {r3w * c21[0], r3w * c21[3], r3w * c21[2], r3w * c21[1]};
            float t[4] = {r3z * c20[0] + r2[0], r3z * c20[3] + r2[1], r3z * c20[2] + r2[2], r3z * c20[1] + r2[3]};
            float u[4] = {t[0], t[2], t[3], t[1]};
            float r2n[4] = {r3y * c19[0] + u[0], r3y * c19[2] + u[1], r3y * c19[1] + u[2], r3y * c19[3] + u[3]};
            float o[4] = {r3x * c18[0] + r2n[0], r3x * c18[1] + r2n[2], r3x * c18[2] + r2n[1], r3x * c18[3] + r2n[3]};
            const float xn = o[0] * vi.ndc_scale[0] + vi.ndc_offset[0] * o[3], yn = o[1] * vi.ndc_scale[1] + vi.ndc_offset[1] * o[3];
            char s[160];
            std::snprintf(s, sizeof(s), " corner%u (%.0f,%.0f) uv(%g,%g) col %08X", corner,
                          (xn / o[3] * 0.5f + 0.5f) * vp.width + vp.x, (yn / o[3] * 0.5f + 0.5f) * vp.height + vp.y,
                          half(uint16_t(word(b + 4))), half(uint16_t(word(b + 4) >> 16)), word(b + 3));
            verts += s;
          }
        } else {
          for (uint32_t i = 0; i < std::min<uint32_t>(vb0.stride_words * 3, 15) && i < vf.size; i++) {
            char s[24];
            std::snprintf(s, sizeof(s), " %08X", word(i));
            verts += s;
          }
        }
      }
      // LEGO Batman port: the first 4 VS constant rows (a transform, if any) and the window offset.
      std::string consts;
      for (int k = 0; k < 16; k++) {
        char s[20];
        std::snprintf(s, sizeof(s), "%s%g", k % 4 ? "," : " c", regs.Get<float>(XE_GPU_REG_SHADER_CONSTANT_000_X + k));
        consts += s;
      }
      {
        auto wo = regs.Get<reg::PA_SC_WINDOW_OFFSET>();
        char s[160];
        std::snprintf(s, sizeof(s), " winoff %d,%d vpz %g..%g ndc %g,%g,%g + %g,%g,%g", int(wo.window_x_offset), int(wo.window_y_offset), vp.near, vp.far,
                      vi.ndc_scale[0], vi.ndc_scale[1], vi.ndc_scale[2], vi.ndc_offset[0], vi.ndc_offset[1], vi.ndc_offset[2]);
        consts += s;
      }
      verts = consts + " |" + verts;
      char line[1700];
      std::snprintf(line, sizeof(line),
                    "#%u prim %u n=%u VS %08X PS %08X target %s%ux%u vp %g,%g %gx%g sc %d,%d %ux%u blend %u/%u/%u cull f%u b%u z %u/%u rects %d |%s | v:%s",
                    frame_draws_, uint32_t(prim_type), index_count, uint32_t(vs->ucode_data_hash()), uint32_t(ps->ucode_data_hash()),
                    color ? "" : "none ", color ? color->width : 0, color ? color->height : 0, vp.x, vp.y, vp.width, vp.height,
                    scissor.x, scissor.y, scissor.width, scissor.height,
                    uint32_t(regs.Get<reg::RB_BLENDCONTROL>().color_srcblend), uint32_t(regs.Get<reg::RB_BLENDCONTROL>().color_destblend),
                    uint32_t(regs.Get<reg::RB_BLENDCONTROL>().color_comb_fcn), su.cull_front, su.cull_back, dc.z_enable, dc.z_write_enable,
                    rects ? 1 : 0, bound_textures.c_str(), verts.c_str());
      trace_lines_.emplace_back(line);
    }
    if (ps->ucode_data_hash() == 0xB3EC630B32280C8Cull) frame_sprite_draws_++;
    draws_++;
    // frame_draws_ is advanced at the top of IssueDrawImpl, so skipped and submitted draws share one numbering.
    // Estimate submitted triangles from guest topology, before clipping and restart/degenerate elimination.
    uint32_t triangles = 0;
    switch (prim_type) {
      case xenos::PrimitiveType::kTriangleList: triangles = index_count / 3; break;
      case xenos::PrimitiveType::kTriangleStrip:
      case xenos::PrimitiveType::kTriangleFan:
      case xenos::PrimitiveType::kPolygon: triangles = index_count > 2 ? index_count - 2 : 0; break;
      case xenos::PrimitiveType::kRectangleList: triangles = 2 * (index_count / 3); break;
      case xenos::PrimitiveType::kQuadList: triangles = 2 * (index_count / 4); break;
      case xenos::PrimitiveType::kQuadStrip: triangles = index_count >= 4 ? 2 * (index_count / 2 - 1) : 0; break;
      default: break;
    }
    frame_triangles_ += uint64_t(triangles) * DrawInstances();
#ifndef CVHD_DK_GL
    if (lbshot::want_draws == 2) {
      char d[160];
      std::snprintf(d, sizeof(d), "#%u VS %016llX PS %016llX prim %u n=%u", frame_draws_,
                    (unsigned long long)vs->ucode_data_hash(), (unsigned long long)ps->ucode_data_hash(), uint32_t(prim_type),
                    index_count);
      std::string line = d;
      // The pixel shader's texture fetch constants (6 dwords each) and the first vertex buffer's first 24 dwords
      // (big-endian words as the guest stores them), for the PC to decode a draw.
      for (const auto& tb : ps->texture_bindings()) {
        const uint32_t* fc = &regs.values[XE_GPU_REG_SHADER_CONSTANT_FETCH_00_0 + tb.fetch_constant * 6];
        char t[96];
        std::snprintf(t, sizeof(t), " | tf%u %08X %08X %08X %08X %08X %08X", tb.fetch_constant, fc[0], fc[1], fc[2], fc[3],
                      fc[4], fc[5]);
        line += t;
      }
      if (!vs->vertex_bindings().empty()) {
        const auto& vb = vs->vertex_bindings().front();
        auto vf = regs.GetVertexFetch(vb.fetch_constant);
        char t[64];
        std::snprintf(t, sizeof(t), " | vb %08X stride %u endian %u:", vf.address << 2, vb.stride_words, uint32_t(vf.endian));
        line += t;
        const uint32_t* w = reinterpret_cast<const uint32_t*>(memory_->TranslatePhysical(vf.address << 2));
        for (uint32_t i = 0; i < 24 && i < vf.size; i++) {
          std::snprintf(t, sizeof(t), " %08X", w[i]);
          line += t;
        }
      }
      std::lock_guard<std::mutex> lk(lbshot::lock);
      lbshot::draws.push_back(line);
    }
#endif
    phase(6);
    return true;
  }

  bool IssueCopy() override {
    if (Skipping()) return true;
    const double start = NowMs();
    SyncDirtyPages();
    const bool ok = Resolve();
    t_draw_.Add(NowMs() - start);
    return ok;
  }

  // r91: the anti-aliasing pass. It reads the front buffer at the render scale and writes a filtered copy of the
  // same size, which the present then samples in its place, so the filter sees the pixels the game produced rather
  // than the upscale of them. Two images are kept because the temporal filter ping-pongs: the frame it writes this
  // time is the history it reads next time. They are remade whenever the front buffer's size changes, which is what
  // a render scale step does, and each remake reports the size so a wrong one is visible in the log.
  // r91: the sub-pixel offset the temporal filter needs. A Halton(2,3) sequence over eight frames puts each frame's
  // sample less than a pixel from the last one; the temporal pass then has eight different sample positions to
  // average, which is where its anti-aliasing comes from. There is no motion vector to reproject with (deko3d has no
  // stream output, and re-transforming the vertices on the CPU cost about 10 ms a frame at this draw count), so the
  // offset moves the UI and the sprites by the same sub-pixel amount and the accumulation softens them slightly.
  static float Halton(int index, int base) {
    float f = 1.0f, r = 0.0f;
    for (int i = index; i > 0; i /= base) { f /= float(base); r += f * float(i % base); }
    return r;
  }
  float aa_jitter_x_ = 0.0f;   // in guest pixels of the render target, -0.5..0.5
  float aa_jitter_y_ = 0.0f;

  void EnsureAaImages(HostImage* front) {
    if (aa_a_ && aa_a_->width == front->width && aa_a_->height == front->height) return;
    if (aa_a_) { RecycleImage(aa_a_); aa_a_ = nullptr; }
    if (aa_b_) { RecycleImage(aa_b_); aa_b_ = nullptr; }
    aa_history_ = aa_written_ = nullptr;
    // r138: the history is gone, so there is nothing to blend the next frame's jittered draws against until one is
    // made again. A render scale step does this, which is why an oscillating auto scale used to leave TAA unable
    // to accumulate for long stretches while still shaking the picture.
    aa_can_accumulate_ = false;
    aa_a_ = CreateImage(front->width, front->height, DkImageFormat_RGBA8_Unorm, DkImageFlags_UsageRender, false);
    aa_b_ = CreateImage(front->width, front->height, DkImageFormat_RGBA8_Unorm, DkImageFlags_UsageRender, false);
    Log("anti-aliasing images at %ux%u: %s, %s", front->width, front->height,
        aa_a_ ? "ready" : "FAILED", aa_b_ ? "ready" : "FAILED");
  }

  void RunAaPass(Frame& f, DkCmdBuf cmd, HostImage* src, HostImage* dst, HostImage* history, int mode, int strength) {
    // The scene the guest drew has to be visible to the sampler before this pass reads it.
    dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
    DkImageView tv;
    dkImageViewDefaults(&tv, &dst->image);
    DkImageView const* targets[1] = {&tv};
    dkCmdBufBindRenderTargets(cmd, targets, 1, nullptr);
    DkViewport vp{0, 0, float(dst->width), float(dst->height), 0.0f, 1.0f};
    dkCmdBufSetViewports(cmd, 0, &vp, 1);
    DkScissor sc{0, 0, dst->width, dst->height};
    dkCmdBufSetScissors(cmd, 0, &sc, 1);
    DkRasterizerState rs;
    dkRasterizerStateDefaults(&rs);
    rs.cullMode = DkFace_None;
    dkCmdBufBindRasterizerState(cmd, &rs);
    DkColorState cs;
    dkColorStateDefaults(&cs);
    dkCmdBufBindColorState(cmd, &cs);
    DkColorWriteState cw;
    dkColorWriteStateDefaults(&cw);
    dkCmdBufBindColorWriteState(cmd, &cw);
    DkDepthStencilState ds;
    dkDepthStencilStateDefaults(&ds);
    ds.depthTestEnable = 0;
    ds.depthWriteEnable = 0;
    dkCmdBufBindDepthStencilState(cmd, &ds);
    DkShader const* shaders[2] = {&present_vs_shader_, &aa_fs_shader_};  // the present's triangle covers the image
    dkCmdBufBindShaders(cmd, DkStageFlag_GraphicsMask, shaders, 2);
    dkCmdBufBindVtxAttribState(cmd, nullptr, 0);
    dkCmdBufBindVtxBufferState(cmd, nullptr, 0);
    // aa.frag "Aa" = (mode, strength, one source texel in u, one in v); "Bb".x = the temporal history weight.
    constexpr uint32_t kAaBytes = 32;
    const uint32_t off = f.data.Alloc(kAaBytes, DK_UNIFORM_BUF_ALIGNMENT);
    if (off == UINT32_MAX) return;
    float* u = reinterpret_cast<float*>(f.data.cpu + off);
    u[0] = float(mode);
    u[1] = float(strength);
    u[2] = 1.0f / float(src->width);
    u[3] = 1.0f / float(src->height);
    // The temporal filter reads the same strength as its history weight, so the menu's one slider tunes whichever
    // filter is running: on FXAA and the morphological pass it is the edge threshold, here it is how much of the
    // previous frame survives. Capped at 0.95 so the image can still follow the camera.
    // r138: capped from above as well. The slider runs to 200, so strength/100 reaches 2.0 and the weight 1.9 -
    // a filter with its pole outside the unit circle. That does not smooth anything, it diverges: past a weight of
    // 1 the current frame enters with a negative coefficient, so the sub-pixel jitter is amplified instead of
    // averaged out, and the picture gets worse the further the slider is pushed. The menu has not been changed -
    // the upper half of AA strength simply stops raising this particular value.
    u[4] = mode == 3 ? std::min(0.95f, float(strength) / 100.0f * 0.95f) : 0.0f;
    // r92: this frame's reprojection offset in source texels. The shader adds it to the sample coordinate before
    // any filtering, which is the whole of the warp: the frame is read as if the camera had turned further.
    u[5] = warp_px_x_;
    u[6] = warp_px_y_;
    u[7] = 0.0f;
    DkBufExtents buf{f.data.gpu + off, kAaBytes};
    dkCmdBufBindUniformBuffers(cmd, DkStage_Fragment, 0, &buf, 1);
    const uint32_t s0 = DescriptorFor(f, src, 0, false, true);
    const uint32_t s1 = history ? DescriptorFor(f, history, 0, false, true) : s0;
    if (s0 == UINT32_MAX || s1 == UINT32_MAX) return;
    const uint32_t clamp = (uint32_t(xenos::ClampMode::kClampToEdge) << 3) | (uint32_t(xenos::ClampMode::kClampToEdge) << 6);
    DkResHandle handles[2] = {dkMakeTextureHandle(s0, clamp | 3u), dkMakeTextureHandle(s1, clamp | 3u)};
    dkCmdBufBindTextures(cmd, DkStage_Fragment, 0, handles, 2);
    dkCmdBufDraw(cmd, DkPrimitive_Triangles, 3, 1, 0, 0);
    aa_written_ = dst;
  }

#ifndef DAO_DEKO3D_BUILD_TAG
#define DAO_DEKO3D_BUILD_TAG "dev"
#endif

  // ----- the engine's own creature-update throttle -----------------------------------------------
  // CCreature::ThrottleUpdate (documented for the PC build in DAO-Carafe-Plugin/DAOLib/dev/TURN_BASED.md:604-620)
  // lets a creature's per-frame update through only when its visibility byte is set, it is in the party, or the
  // throttle global is 0 - and that global ships as 1 with nothing in the image writing it, so the throttle is
  // always on. Everything else is gated on the model LOD's slot-0x64 answer, which picks one of three gaps from a
  // float table: PC 0x00B0F28C = 0.5 s, 0x00B0F290 = 0.1 s, 0x00B0F294 = 0.2 s. The 360 image is a different
  // build at different addresses, so the only portable handle is the three values, and widening the gaps is then a
  // pure data patch: no codegen and no mid-asm hook. It matters because Eclipse::Update is the whole frame at
  // heavy scenes - r106: its CPU time is the frame time minus 1-5 ms in every interval - so this is the one lever
  // that attacks the critical path rather than the renderer that has to fit underneath it.
  //
  // The scan is deliberately always run, patch or no patch: a run with the option left at stock still reports what
  // is in the image, and "no candidate" is a real answer about the 360 build.
  void ScanLodThrottleTable() {
    lod_scan_done_ = true;
#ifndef CVHD_DK_GL
    // REX_IMAGE_BASE / REX_IMAGE_SIZE from the generated dao_pch.h. TranslateVirtual, not TranslatePhysical:
    // guest functions run with base = Memory::virtual_membase() (xthread.cpp:911) and index base + guest address,
    // so the image lives in the *virtual* view; TranslatePhysical would go through the 29-bit physical alias.
    constexpr uint32_t kImageBase = 0x82000000u, kImageBytes = 0x12E0000u;
    constexpr uint32_t kGap01 = 0x3DCCCCCDu;  // 0.1f
    constexpr uint32_t kGap02 = 0x3E4CCCCDu;  // 0.2f
    constexpr uint32_t kGap05 = 0x3F000000u;  // 0.5f
    const uint8_t* image = memory_->TranslateVirtual(kImageBase);
    if (!image) {
      Log("LOD throttle: the guest image is not mapped at %08X; nothing scanned", kImageBase);
      return;
    }
    const uint32_t* raw = reinterpret_cast<const uint32_t*>(image);
    const uint32_t words = kImageBytes / 4;
    struct Matched {
      uint32_t addr;      // guest address of the window's first word
      uint32_t word[3];   // word indices of the 0.1, the 0.2 and the 0.5
      bool contiguous;    // they sit in one 12-byte run, as the PC table does
      uint32_t nearby;    // other gap values within 64 bytes: a real table's neighbourhood is clean
    };
    Matched found[8]{};
    uint32_t found_count = 0;
    // Rolling window: one byte-swap per word instead of four. Guest data is the PPC build's own big-endian bytes.
    uint32_t w0 = __builtin_bswap32(raw[0]);
    uint32_t w1 = __builtin_bswap32(raw[1]);
    uint32_t w2 = __builtin_bswap32(raw[2]);
    for (uint32_t i = 0; i + 4 <= words && found_count < 8; ++i) {
      const uint32_t w[4] = {w0, w1, w2, __builtin_bswap32(raw[i + 3])};
      w0 = w1; w1 = w2; w2 = w[3];
      int at01 = -1, at02 = -1, at05 = -1;
      for (int k = 0; k < 4; ++k) {
        if (w[k] == kGap01 && at01 < 0) at01 = k;
        else if (w[k] == kGap02 && at02 < 0) at02 = k;
        else if (w[k] == kGap05 && at05 < 0) at05 = k;
      }
      if (at01 < 0 || at02 < 0 || at05 < 0) continue;
      Matched& m = found[found_count];
      m.addr = kImageBase + i * 4;
      m.word[0] = i + uint32_t(at01);
      m.word[1] = i + uint32_t(at02);
      m.word[2] = i + uint32_t(at05);
      const int lo = std::min({at01, at02, at05}), hi = std::max({at01, at02, at05});
      m.contiguous = (hi - lo) == 2;
      m.nearby = 0;
      const uint32_t from = i > 16 ? i - 16 : 0, to = std::min(words, i + 20);
      for (uint32_t k = from; k < to; ++k) {
        if (k == m.word[0] || k == m.word[1] || k == m.word[2]) continue;
        const uint32_t v = __builtin_bswap32(raw[k]);
        if (v == kGap01 || v == kGap02 || v == kGap05) ++m.nearby;
      }
      ++found_count;
    }
    const int mode = int(REXCVAR_GET(dao_deko_lod_throttle));
    if (!found_count) {
      Log("LOD throttle: no 0.1/0.2/0.5 window in the image at %08X (%u words); mode %d. Either the 360 build does "
          "not keep the three gaps adjacent, or they are computed rather than stored",
          kImageBase, words, mode);
      return;
    }
    Log("LOD throttle: %u candidate window(s) in the image at %08X (%u words); mode %d",
        found_count, kImageBase, words, mode);
    for (uint32_t c = 0; c < found_count; ++c) {
      const Matched& m = found[c];
      uint32_t order[3] = {m.word[0], m.word[1], m.word[2]};
      std::sort(order, order + 3);
      float value[3];
      for (int k = 0; k < 3; ++k) {
        const uint32_t bits = __builtin_bswap32(raw[order[k]]);
        std::memcpy(&value[k], &bits, 4);
      }
      Log("LOD throttle: #%u at %08X%s, %u other gap value(s) within 64 bytes: %08X=%.9g %08X=%.9g %08X=%.9g",
          c, m.addr, m.contiguous ? " (12-byte run)" : "", m.nearby,
          kImageBase + order[0] * 4, value[0], kImageBase + order[1] * 4, value[1],
          kImageBase + order[2] * 4, value[2]);
      // The run's own extent, for the pointer hunt (it looks for code that holds its address).
      if (!lod_run_addr_) {
        lod_run_addr_ = kImageBase + order[0] * 4;
        lod_run_end_ = lod_run_addr_ + 12;
      }
    }
    if (mode <= 0) return;
    // Prefer a window whose three values sit in one 12-byte run with no other gap value around it: that is a table,
    // not three unrelated constants that happen to be near each other.
    int pick = -1;
    for (uint32_t c = 0; c < found_count && pick < 0; ++c)
      if (found[c].contiguous && found[c].nearby == 0) pick = int(c);
    for (uint32_t c = 0; c < found_count && pick < 0; ++c)
      if (found[c].contiguous) pick = int(c);
    if (pick < 0) pick = 0;
    const Matched& m = found[pick];
    const float scale = mode == 1 ? 2.0f : mode == 2 ? 4.0f : 0.0f;
    volatile uint32_t* dst = reinterpret_cast<volatile uint32_t*>(const_cast<uint32_t*>(raw));
    for (int k = 0; k < 3; ++k) {
      const uint32_t idx = m.word[k];
      uint32_t bits = __builtin_bswap32(raw[idx]);
      float before;
      std::memcpy(&before, &bits, 4);
      const float after = scale > 0.0f ? before * scale : 1.0f;
      uint32_t after_bits;
      std::memcpy(&after_bits, &after, 4);
      dst[idx] = __builtin_bswap32(after_bits);
      Log("LOD throttle: %08X %.9g -> %.9g s", kImageBase + idx * 4, before, after);
    }
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    Log("LOD throttle: widened the gaps of candidate #%d (mode %d). A creature that is not visible and not in the "
        "party is updated at the new interval instead of the old one", pick, mode);
#endif
  }

  // ----- the engine's show-by-distance globals -----------------------------------------------------
  // PARTY.md:664: a creature is shown under 60 m (PC 0x00BFD440, lowered by the graphics detail to
  // 30/35/50/60) and other objects under 60 m (PC 0x00BFD444). The two are adjacent floats, both 60 until the
  // detail is applied. A creature the engine has taken out of the scene raises no animation events
  // (COMBAT.md:286), so lowering this removes creatures from Eclipse::Update *and* from the draw stream - and
  // unlike the update throttle it does not hand an accumulated dt forward, it stops the work happening at all.
  // The 360 image is a different build at different addresses, so the pair is found by its values.
  //
  // The write has to be held: the game puts its own value back whenever it applies the graphics detail
  // (World.cpp:1516-1541 - the PC plugin holds it the same way, one write per frame when it has been changed).
  void ScanShowDistance() {
    show_scan_done_ = true;
#ifndef CVHD_DK_GL
    constexpr uint32_t kImageBase = 0x82000000u, kImageBytes = 0x12E0000u;
    constexpr uint32_t k60 = 0x42700000u;  // 60.0f
    const uint32_t levels[4] = {0x41F00000u, 0x420C0000u, 0x42480000u, k60};  // 30, 35, 50, 60
    const uint8_t* image = memory_->TranslateVirtual(kImageBase);
    const int row_m = int(REXCVAR_GET(dao_deko_draw_distance));
    // r133: with Auto distance on, the row being stock still leaves a ceiling to work under - the engine's own
    // 60 m. The r131/r132 runs did nothing at all because of this: the row was left at stock, so want_m was 0, so
    // the scan returned before it used the candidate it had already identified ("3 isolated candidate pair(s) ...
    // #1 at 8316BB74 creature 30 object 60"), and every path that writes was gated on a value never set. Stock
    // means "as the game ships it", not "do not write at all" - Auto distance is the thing asking to write.
    const int want_m = (row_m <= 0 && int(REXCVAR_GET(dao_deko_auto_distance)) > 0) ? 60 : row_m;

    // r136: the pair, located in this image by disassembly instead of by value. Every scan before this one looked
    // for a float holding 30/35/50/60 and settled on 0x8316BB74, which holds 30 - and which the recompiled code
    // never forms even once, in the whole 2.4M-instruction image. It is dead data that happens to look exactly
    // like the thing being hunted, which is why holding it at 10 m changed neither the draw count nor the screen.
    // The real pair is read by sub_824A23C0, twice, four bytes apart:
    //   dao_recomp.142.cpp:6201  lfs f13,1616(r11)  with r11 = 0x83170000, so 0x83170650
    //                            fcmpu f0,f13 ; blt            where f0 = 4(r28)
    //   dao_recomp.142.cpp:6333  lfs f0,1620(r11)   so 0x83170654
    //                            fcmpu f13,f0 ; blt            where f13 = 4(r28)
    // Both compare an object field against one of two adjacent globals and set a "shown" byte from the result:
    // the creature and object show distances, exactly as the reference describes them (PC 0x00BFD440/0x00BFD444).
    // That is evidence about this image, not a guess about values, so it is used first. Both words are still
    // checked for a detail value before anything is written, so an image whose layout differs falls through to
    // the pattern scan below instead of being written blind.
    constexpr uint32_t kKnownCreature = 0x83170650u, kKnownObject = 0x83170654u;
    {
      uint32_t creature_now = 0, object_now = 0;
      bool c_ok = false, o_ok = false;
      if (image) {
        creature_now = __builtin_bswap32(*reinterpret_cast<const uint32_t*>(image + (kKnownCreature - kImageBase)));
        object_now = __builtin_bswap32(*reinterpret_cast<const uint32_t*>(image + (kKnownObject - kImageBase)));
        for (uint32_t v : levels) {
          c_ok |= (creature_now == v);
          o_ok |= (object_now == v);
        }
      }
      if (c_ok && o_ok && want_m > 0) {
        float c, o;
        std::memcpy(&c, &creature_now, 4);
        std::memcpy(&o, &object_now, 4);
        show_addr_[0] = kKnownCreature;
        show_addr_[1] = kKnownObject;
        show_addr_[2] = 0;
        show_addr_adopted_ = true;
        draw_distance_m_ = want_m;
        Log("draw distance: holding %08X (creature %.9g) and %08X (object %.9g) at %d m. This pair is read by "
            "sub_824A23C0, which compares each against an object field, so it is the show distance by disassembly "
            "rather than by value - the pattern scan's 8316BB74 is never formed by any recompiled function",
            kKnownCreature, c, kKnownObject, o, want_m);
        return;
      }
      if (c_ok && o_ok) {
        Log("draw distance: %08X/%08X are the show distances by disassembly, but no distance was asked for - the "
            "Draw distance row is stock and Auto distance is off - so nothing is written",
            kKnownCreature, kKnownObject);
      } else {
        Log("draw distance: the disassembled pair %08X/%08X does not read as a detail distance (%s/%s), so the "
            "pattern scan decides",
            kKnownCreature, kKnownObject, c_ok ? "ok" : "no", o_ok ? "ok" : "no");
      }
    }

    // r113: ask the question the value scan never asked. The show distance is READ every pass (World.h:401-408 -
    // "a float the game reads each time it goes through the area's objects"), so it has to be one of the addresses
    // the recompiled code actually loads from. The pair the r110 scan picked, 0x8316BB74, is not read by anything,
    // which is why writing to it changed nothing and why the probe of every isolated [level][level] pair did
    // either. This is every address in the writable half that a recompiled function loads from, resolved from the
    // generated sources: 1,040 of the 2,456 the code touches there.
    uint32_t read_hits[32] = {};
    uint32_t read_hit_count = 0;
    for (uint32_t addr : kReadByCodeAddresses) {
      const uint32_t bits = __builtin_bswap32(*reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(addr)));
      bool is_level = false;
      for (uint32_t v : levels) is_level |= (bits == v);
      if (!is_level) continue;
      if (read_hit_count < 32) read_hits[read_hit_count++] = addr;
    }
    Log("draw distance: %u of %zu code-read address(es) in the writable half hold 30/35/50/60; want %d m",
        read_hit_count, sizeof(kReadByCodeAddresses) / sizeof(kReadByCodeAddresses[0]), want_m);
    for (uint32_t c = 0; c < read_hit_count; ++c) {
      const auto rd = [&](uint32_t a) {
        return __builtin_bswap32(*reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(a)));
      };
      float v, nxt;
      uint32_t b1 = rd(read_hits[c]), b2 = rd(read_hits[c] + 4);
      std::memcpy(&v, &b1, 4);
      std::memcpy(&nxt, &b2, 4);
      Log("draw distance: read-candidate #%u at %08X = %.9g, next word %.9g", c, read_hits[c], v, nxt);
    }
    if (!image) {
      Log("draw distance: the guest image is not mapped at %08X; nothing scanned", kImageBase);
      return;
    }
    const uint32_t* raw = reinterpret_cast<const uint32_t*>(image);
    const uint32_t words = kImageBytes / 4;
    // r108b: the first cut of this matched any [level][60] window and, in a 19.8 MB image, that is a dense run
    // somewhere in the low half - it picked the middle of one and wrote 20.0 over sixteen words of it. The
    // signature has to be the *isolated* pair instead: the two globals sit on their own with no other 60.0f
    // within three words either side, and both are 60 until the detail is applied (PARTY.md:664).
    const auto at = [&](uint32_t idx) { return idx < words ? __builtin_bswap32(raw[idx]) : 0xDEADBEEFu; };
    struct Pair {
      uint32_t addr;
      bool both_sixty;  // the doc's "both are 60 in the image" state
    };
    Pair found[16]{};
    uint32_t found_count = 0;
    for (uint32_t i = 3; i + 6 <= words && found_count < 16; ++i) {
      const uint32_t a = at(i), b = at(i + 1);
      if (b != k60) continue;
      bool level = (a == k60);
      for (uint32_t v : levels) level |= (a == v);
      if (!level) continue;
      if (at(i - 1) == k60 || at(i - 2) == k60 || at(i - 3) == k60) continue;
      if (at(i + 2) == k60 || at(i + 3) == k60 || at(i + 4) == k60) continue;
      Pair& e = found[found_count];
      e.addr = kImageBase + i * 4;
      e.both_sixty = (a == k60);
      ++found_count;
    }
    if (!found_count) {
      Log("draw distance: no isolated [30|35|50|60][60] float pair in the image at %08X (%u words); want %d m",
          kImageBase, words, want_m);
      return;
    }
    Log("draw distance: %u isolated candidate pair(s) in the image at %08X; want %d m",
        found_count, kImageBase, want_m);
    for (uint32_t c = 0; c < found_count; ++c) {
      const Pair& e = found[c];
      const uint32_t lb = at((e.addr - kImageBase) / 4);
      float lv;
      std::memcpy(&lv, &lb, 4);
      Log("draw distance: #%u at %08X creature %.9g object 60%s", c, e.addr, lv,
          e.both_sixty ? " (both 60)" : "");
    }
    if (want_m <= 0) return;
    if (show_addr_adopted_) return;  // r121: the player's own choice wins over any pattern
    // Which one is it. PARTY.md:664: the creature distance is the one the graphics detail lowers to 30/35/50/60;
    // the object distance stays at 60. So the candidate whose creature word has already been lowered is the pair,
    // and a 60/60 pair is a coincidence. Only the unique lowered candidate is used: r109 on the console found
    // three isolated pairs (two 60/60, one 30/60) and wrote nothing rather than guess.
    if (read_hit_count == 1 && want_m > 0) {
      // A single code-read address holding a detail distance: nothing to choose between.
      show_addr_[0] = read_hits[0];
      show_addr_[1] = read_hits[0] + 4;
      draw_distance_m_ = want_m;
      const auto rd = [&](uint32_t a) {
        return __builtin_bswap32(*reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(a)));
      };
      float was, was_next;
      uint32_t b1 = rd(read_hits[0]), b2 = rd(read_hits[0] + 4);
      std::memcpy(&was, &b1, 4);
      std::memcpy(&was_next, &b2, 4);
      Log("draw distance: holding %08X and %08X at %d m (read %.9g / %.9g); this address is read by the guest "
          "code and holds a detail distance, so it is the show distance",
          show_addr_[0], show_addr_[1], want_m, was, was_next);
      return;
    }
    if (read_hit_count > 1) {
      Log("draw distance: %u code-read candidates, so the pattern scan decides - see the read-candidate lines "
          "above for the addresses to try in the probe", read_hit_count);
    }
    int pick = -1;
    uint32_t lowered = 0;
    for (uint32_t c = 0; c < found_count; ++c) {
      if (!found[c].both_sixty) { ++lowered; pick = int(c); }
    }
    if (lowered != 1) {
      if (found_count == 1) {
        pick = 0;  // a single candidate and the detail happens to be at 60: nothing else to go on
      } else {
        Log("draw distance: %u candidate(s) and %u of them lowered, so nothing is written - a wrong pick would "
            "corrupt an unrelated 60.0f. Set the game's Graphics detail below its maximum, which lowers the "
            "creature distance and leaves the object's at 60, and the pair identifies itself",
            found_count, lowered);
        return;
      }
    }
    show_addr_[0] = found[pick].addr;
    show_addr_[1] = found[pick].addr + 4;
    draw_distance_m_ = want_m;
    uint32_t was_bits = at((found[pick].addr - kImageBase) / 4);
    float was;
    std::memcpy(&was, &was_bits, 4);
    Log("draw distance: holding %08X and %08X at %d m (creature was %.9g, object 60, candidate #%d of %u). The "
        "game re-applies its own when the graphics detail is applied, so the write is repeated every frame",
        show_addr_[0], show_addr_[1], want_m, was, pick, found_count);
#endif
  }

  // r131: the creature/object show distance, driven by the frame instead of held at a fixed value.
  //
  // Which of the three signals the player asked about is the right one is decided by what the setting costs. The
  // show distance decides how many CCArea objects the engine updates and submits, so it buys CPU time - and at a
  // heavy scene Eclipse::Update is 92% of the frame and the CPU is the pacer. The render scale buys GPU time; the
  // GPU is not the pacer (measured: the zero-instance A/B left the frame at 33.4 ms with every rasterisation
  // removed). So scaling the draw distance by the render resolution would be a false correlation, and it is
  // deliberately not offered. Scene complexity and CPU load are both real, and they are the two that are.
  //
  // How much the frame can afford is not knowable in advance - it depends on the street, on which creatures are
  // in it and on where the camera points - so the controller measures it instead of predicting it. It is AIMD,
  // the shape TCP congestion control uses: give up a step the moment a frame misses, take one step back only
  // after the frame has held its target for a stretch. That converges on the longest distance the current scene
  // can carry with no scene-specific constant anywhere: open country climbs to the ceiling and stays there, a
  // market square settles wherever it has to.
  //
  // The law is the frame time and nothing else, and the count of draws is a gate rather than a term - see the
  // note where it is used. Auto distance in the test menu is simply off or on.
  //
  // The Draw distance row is the ceiling and the Auto floor row is the floor: with the ceiling at 60 m and the
  // floor at 8 m the controller has the whole 8-60 m range to work in, which is the point - open country keeps
  // the full 60 and the worst street drops to single digits, and combat in a street is rare enough that the
  // player accepted the trade.
  void AdaptShowDistance() {
#ifndef CVHD_DK_GL
    const int mode = int(REXCVAR_GET(dao_deko_auto_distance));
    // The addresses still come from the sweep (L+R+A): with no adopted show distance there is nothing to vary,
    // and the row is inert exactly as the fixed setting is.
    if (mode <= 0) return;
    if (REXCVAR_GET(dao_deko_distance_ab)) return;  // r135: the A/B owns the candidate words while it runs
    if (!show_addr_[0] || draw_distance_m_ <= 0) {
      // Once, not once a frame: an inert Auto distance used to leave no trace in the log at all, which is how the
      // r131 runs looked exactly like a controller that was simply not moving.
      if (!auto_warned_) {
        auto_warned_ = true;
        Log("auto distance: mode %d is on but there is nothing to drive - show distance %s, ceiling %d m. Set Draw "
            "distance to a value and hold L+R+A in the world to adopt a candidate, or turn this row off",
            mode, show_addr_[0] ? "adopted" : "not adopted", draw_distance_m_);
      }
      return;
    }
    auto_warned_ = false;

    // The interval between presented frames - the frame's own report of how it is doing. Under the 60 Hz grid
    // this is quantised to 16.667 ms multiples, which is a feature rather than a nuisance: 33.3 ms is the 30 fps
    // rung the player wants and 50 ms is the rung below it, so the gap between them is where the thresholds go.
    const double now = NowMs();
    if (auto_prev_swap_ms_ > 0.0) {
      const double dt = now - auto_prev_swap_ms_;
      if (dt > 0.0 && dt < 500.0)  // a load or a pause is not a slow frame
        auto_frame_ms_ = auto_frame_ms_ > 0.0 ? auto_frame_ms_ * 0.7 + dt * 0.3 : dt;
    }
    auto_prev_swap_ms_ = now;

    const double ceiling = double(draw_distance_m_);

    // The target is 30 fps, as asked: 33.3 ms exactly. A frame sitting on the 30 fps rung reads 33.4 through the
    // smoothing, so the line has to clear that with room or the controller would hunt around its own target -
    // 36 ms is 27.8 fps, clearly worse than 30 and still nowhere near the 20 fps rung at 50. 34.5 ms (29 fps) is
    // where a frame counts as comfortably there, so the gap between the two is what a steady frame sits in.
    constexpr double kMissMs = 36.0, kTargetMs = 34.5;
    const bool on_target = auto_frame_ms_ > 0.0 && auto_frame_ms_ <= kTargetMs;
    const bool missed = auto_frame_ms_ > kMissMs;

    // r134: nothing is decided until the frame looks like the world. The r133 run dropped the whole way to the
    // floor during the logo, which is exactly why it never appeared to go down: the boot frames carry 50-100
    // draws, the world carries 1,500-2,300, and by the time the world arrived the distance had been at 10 m for a
    // minute, so the player never had a before and an after to compare. A load screen is not a scene and a menu
    // is not a scene, so the draw count is used as a gate - not as a signal, which is what it was and why the
    // reference it learned on the boot frames made every world frame look like a 46x overshoot.
    constexpr uint32_t kWorldDraws = 250;
    const bool in_world = frame_draws_ >= kWorldDraws;

    const bool want_drop = in_world && missed;
    const bool want_raise = in_world && on_target;

    // How far over the frame is decides how many steps go at once. A mild miss is one step; a frame half again past
    // the miss threshold is two, and twice it is three. Without this the descent is one step per settle window, so
    // a square that needs the 10 m floor takes about three seconds of 50 ms frames to get there. The interval is
    // rung-quantised, so these are rungs too: 36 ms is 27.8 fps, 41 the 24 fps one, 54 the 18.
    uint32_t steps_down = 1;
    if (auto_frame_ms_ > kMissMs * 1.15) steps_down = 2;
    if (auto_frame_ms_ > kMissMs * 1.5) steps_down = 3;

    // r137: the two channels. Channel 0 is the creature show distance - the base word - and channel 1 the object's,
    // the word beside it. Both read the same frame, because there is only one frame and both distances cost into
    // it, so they move together until one of them reaches its own floor; the two floors are the whole of the
    // separation that was asked for, and that is deliberate. Splitting a step between them would need a policy for
    // how much of a miss each one caused, and nothing measures that - so when the frame is over, both give
    // something up, and the one whose floor is further out simply stops first.
    // r159: which channels this mode drives ("mode" is a mask: bit 0 objects, bit 1 creatures). A channel that is
    // not driven has to forget the value it was pulled to as well - HoldShowDistance puts a channel it never drove
    // back to the row's value, and a stale now_m would leave the word where the last run left it.
    auto_ch_[0].addr = (mode & 2) ? show_addr_[0] : 0;
    auto_ch_[1].addr = (mode & 1) ? (show_addr_[1] ? show_addr_[1] : show_addr_[2]) : 0;
    if (!auto_ch_[0].addr) auto_ch_[0].now_m = 0.0;
    if (!auto_ch_[1].addr) auto_ch_[1].now_m = 0.0;
    auto_ch_[0].floor_m = int32_t(REXCVAR_GET(dao_deko_auto_floor_char));
    auto_ch_[1].floor_m = int32_t(REXCVAR_GET(dao_deko_auto_floor_obj));

    if (auto_settle_frames_ > 0) {
      --auto_settle_frames_;  // the interval is smoothed, so let it catch up before judging the change
    } else {
      bool changed = false;
      for (uint32_t ch = 0; ch < 2; ++ch) {
        AutoChannel& c = auto_ch_[ch];
        if (!c.addr) continue;  // no second word adopted: the object channel has nothing to drive
        const char* const chname = (ch == 0) ? "creature" : "object";
        // A floor above the ceiling is clamped to it, and 0 means a quarter of the ceiling.
        const double floor_m = c.floor_m > 0 ? std::min(double(c.floor_m), ceiling) : ceiling * 0.25;
        const double step = std::max(2.5, (ceiling - floor_m) / 8.0);
        if (c.now_m <= 0.0) {
          c.now_m = ceiling;  // start at the row's value and let the frame argue it down
          c.probe_hold = kAutoBaseHold;
        }
        if (want_drop && c.now_m > floor_m) {
          c.now_m = std::max(floor_m, c.now_m - step * double(steps_down));
          c.hold_frames = 0;
          // Every drop makes the next probe wait longer, so a scene that cannot afford the next step is not
          // walked up into it and back out of it every few seconds. A single success resets it.
          c.probe_hold = std::min(kAutoBaseHold * 8, c.probe_hold * 2);
          changed = true;
          Log("auto distance: %s down %u step(s) to %.1f m (ceiling %.0f, floor %.0f; frame %.1f ms, %u draws)",
              chname, steps_down, c.now_m, ceiling, floor_m, auto_frame_ms_, frame_draws_);
        } else if (c.now_m < ceiling && want_raise) {
          if (++c.hold_frames >= c.probe_hold) {
            c.now_m = std::min(ceiling, c.now_m + step);
            c.hold_frames = 0;
            c.probe_hold = kAutoBaseHold;
            changed = true;
            Log("auto distance: %s up to %.1f m of a ceiling of %.0f (frame %.1f ms, %u draws)",
                chname, c.now_m, ceiling, auto_frame_ms_, frame_draws_);
          }
        } else {
          c.hold_frames = 0;
        }
      }
      if (changed) auto_settle_frames_ = kAutoSettleFrames;
    }

    // One status line per channel every ten seconds, so a settled controller is still visible without waiting for
    // it to move.
    if (swaps_ >= auto_next_log_swap_) {
      auto_next_log_swap_ = swaps_ + 300;
      for (uint32_t ch = 0; ch < 2; ++ch) {
        const AutoChannel& c = auto_ch_[ch];
        if (!c.addr) continue;
        const double floor_m = c.floor_m > 0 ? std::min(double(c.floor_m), ceiling) : ceiling * 0.25;
        const bool now_at_ceiling = c.now_m >= ceiling - 1e-9;
        const char* state = now_at_ceiling ? "at the ceiling"
                                           : (c.now_m <= floor_m + 1e-9 ? "at the floor" : "between");
        Log("auto distance: %s holding %.1f m of %.0f m (%s) at swap %u; frame %.1f ms smoothed, %u draws this "
            "frame%s, next probe in %u frame(s)",
            (ch == 0) ? "creature" : "object", c.now_m, ceiling, state, swaps_, auto_frame_ms_, frame_draws_,
            in_world ? "" : " - below the world draw floor, so nothing is being decided",
            c.probe_hold > c.hold_frames ? c.probe_hold - c.hold_frames : 0);
      }
    }
#endif
  }

  // ----- r135: which candidate word is really the show distance ------------------------------------
  // The sweep answers this by eye: hold a candidate at 8 m and watch for creatures to pop in. That has now been
  // tried twice and produced no visible change at all - including at 10 m and 20 fps - and the frame's own draw
  // count in the same runs says why: 8316BB74 held at 10 m drew 1,302-2,329 times a frame, and held at 60 m drew
  // 1,460-2,333. The write reaches that word and changes nothing about what is drawn, so it is not the show
  // distance. Rather than sweep 18 words and squint at each, this measures the thing the show distance is
  // supposed to move.
  //
  // For each word that already holds a detail value it alternates the word between what it held (A) and 8 m (B)
  // in 45-frame blocks, A B A B, and adds up the frame's draw count and interval for each half. The real show
  // distance is the word whose B halves draw materially fewer times; a word nothing reads shows no difference at
  // all. A B A B rather than A B so that a scene drifting during the test cancels out instead of being read as an
  // effect, and the first frames of each block are skipped because the write lands at the swap, one frame ahead of
  // the draws it is meant to affect.
  static constexpr uint32_t kAbFramesPerPhase = 45;
  static constexpr uint32_t kAbSkipFrames = 8;

  void ReportDistanceAb() {
    float was;
    uint32_t b = sweep_orig_[ab_cand_];
    std::memcpy(&was, &b, 4);
    const double da = ab_n_[0] ? ab_sum_draws_[0] / ab_n_[0] : 0.0;
    const double db = ab_n_[1] ? ab_sum_draws_[1] / ab_n_[1] : 0.0;
    const double ma = ab_n_[0] ? ab_sum_ms_[0] / ab_n_[0] : 0.0;
    const double mb = ab_n_[1] ? ab_sum_ms_[1] / ab_n_[1] : 0.0;
    const double pct = da > 0.0 ? (db - da) * 100.0 / da : 0.0;
    Log("distance A/B: %08X (held %.4g as A) vs 8 m as B: draws %.0f -> %.0f (%+.1f%%), frame %.1f -> %.1f ms%s",
        sweep_addrs_[ab_cand_], was, da, db, pct, ma, mb,
        pct < -10.0 ? "   <-- this word changes what is drawn" : "");
  }

  void SetupDistanceAb() {
    distance_ab_setup_done_ = true;
#ifndef CVHD_DK_GL
    if (!REXCVAR_GET(dao_deko_distance_ab)) return;
    if (sweep_addrs_.empty()) SetupDistanceSweep();  // the same 18 words, so nothing new is exposed to a write
    if (sweep_addrs_.empty()) {
      Log("distance A/B: there is no candidate word to test");
      return;
    }
    sweep_stopped_ = true;  // the manual sweep must not fight the test for the same words
    distance_ab_active_ = true;
    Log("distance A/B: %zu candidate word(s), %u frames per half, A B A B each. A is what the word held. Stand in "
        "a busy place and let it run: about %u seconds total",
        sweep_addrs_.size(), kAbFramesPerPhase, uint32_t(sweep_addrs_.size() * 4 * (kAbFramesPerPhase + kAbSkipFrames) / 25));
#endif
  }

  void RunDistanceAb() {
#ifndef CVHD_DK_GL
    if (!distance_ab_active_) return;
    // Set the word for the phase that is running. Written before the block is counted, so the frame counted next
    // swap is the first one drawn with it.
    const uint32_t parity = ab_phase_ & 1u;  // even = A, the value it held; odd = B, 8 m
    uint32_t host = sweep_orig_[ab_cand_];
    if (parity) {
      const float eight = 8.0f;
      std::memcpy(&host, &eight, 4);
    }
    volatile uint32_t* cell = reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(sweep_addrs_[ab_cand_]));
    const uint32_t be = __builtin_bswap32(host);
    if (*cell != be) *cell = be;

    const double now = NowMs();
    const double dt = ab_last_swap_ms_ > 0.0 ? now - ab_last_swap_ms_ : 0.0;
    ab_last_swap_ms_ = now;
    if (dt < 500.0 && ab_frames_ >= kAbSkipFrames && ab_n_[parity] < 100000) {
      ab_sum_draws_[parity] += double(frame_draws_);
      if (dt > 0.0) ab_sum_ms_[parity] += dt;
      ++ab_n_[parity];
    }

    if (++ab_frames_ >= kAbFramesPerPhase) {
      ab_frames_ = 0;
      if (++ab_phase_ >= 4) {
        ReportDistanceAb();
        *cell = __builtin_bswap32(sweep_orig_[ab_cand_]);  // put it back before moving on
        ab_phase_ = 0;
        for (uint32_t k = 0; k < 2; ++k) {
          ab_sum_draws_[k] = ab_sum_ms_[k] = 0.0;
          ab_n_[k] = 0;
        }
        if (++ab_cand_ >= sweep_addrs_.size()) {
          Log("distance A/B: all %zu candidate words tested - the table above is the answer. Any line without the "
              "marker is a word the engine does not read as a show distance",
              sweep_addrs_.size());
          distance_ab_active_ = false;
        }
      }
    }
#endif
  }

  // One write per frame, and only when the game has put its own back.
  void HoldShowDistance() {
#ifndef CVHD_DK_GL
    if (REXCVAR_GET(dao_deko_distance_ab)) return;  // r135: the A/B owns the candidate words while it runs
    if (!show_addr_[0] || draw_distance_m_ <= 0) return;
    // r137: the base word is the creature's and the word beside it is the object's, which is the order the
    // disassembly gives (0x83170650 / 0x83170654) and the order the reference documents. A third adopted
    // neighbour, when there is one, follows the object so that whatever the sweep adopted is still held.
    const bool auto_on = int(REXCVAR_GET(dao_deko_auto_distance)) > 0;
    for (uint32_t k = 0; k < 3; ++k) {
      const uint32_t a = show_addr_[k];
      if (!a) continue;  // r121: address 0 is the base of guest memory, not a show distance
      const AutoChannel& c = auto_ch_[k == 0 ? 0 : 1];
      const double metres = (auto_on && c.now_m > 0.0) ? c.now_m : double(draw_distance_m_);
      float f = float(metres);
      uint32_t bits;
      std::memcpy(&bits, &f, 4);
      const uint32_t be = __builtin_bswap32(bits);
      volatile uint32_t* cell = reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(a));
      if (*cell != be) *cell = be;
    }
#endif
  }

  // ----- where the LOD gap table's address is kept ------------------------------------------------
  // The r107 scan located the 0.5/0.1/0.2 run but the address never appears in the recompiled code, so the
  // throttle reads it through something else. Find that something: every 32-bit word in the image that could be
  // a pointer into the run, logged with its own address so the generated code can be grepped for *that*
  // address - which is where the reader lives. A test-menu entry, not a setting: nothing is written.
  void HuntLodPointer() {
    pointer_hunt_done_ = true;
#ifndef CVHD_DK_GL
    if (!REXCVAR_GET(dao_deko_lod_pointer_hunt)) return;
    if (!lod_run_addr_) {
      Log("LOD pointer hunt: the gap table was not found, so there is nothing to point at");
      return;
    }
    constexpr uint32_t kImageBase = 0x82000000u, kImageBytes = 0x12E0000u;
    const uint32_t lo = lod_run_addr_ - 16, hi = lod_run_end_ + 16;
    const uint8_t* image = memory_->TranslateVirtual(kImageBase);
    if (!image) return;
    const uint32_t* raw = reinterpret_cast<const uint32_t*>(image);
    const uint32_t words = kImageBytes / 4;
    // Read the neighbourhood through a bounds-checked accessor: the last words of the image have no +4.
    const auto at = [&](uint32_t idx) { return idx < words ? __builtin_bswap32(raw[idx]) : 0u; };
    uint32_t hits = 0;
    for (uint32_t i = 0; i < words; ++i) {
      const uint32_t v = at(i);
      if (v < lo || v >= hi) continue;
      // The words around a pointer usually name the object it is part of; log enough of them to recognise it.
      Log("LOD pointer hunt: %08X holds %08X (table run %08X..%08X); next words %08X %08X %08X %08X, before "
          "%08X %08X",
          kImageBase + i * 4, v, lod_run_addr_, lod_run_end_,
          at(i + 1), at(i + 2), at(i + 3), at(i + 4),
          i > 0 ? at(i - 1) : 0u, i > 1 ? at(i - 2) : 0u);
      ++hits;
    }
    Log("LOD pointer hunt: %u pointer(s) into %08X..%08X in the image", hits, lod_run_addr_, lod_run_end_);
#endif
  }

  // ----- find the show distance by watching what moves ---------------------------------------------
  // A creature farther from the camera than the show distance is faded out and taken out of the scene, and its
  // animations stop with it (World.h:401-408), so it is the one draw-distance lever that removes work rather
  // than deferring it. It could not be found by value: r110 held a [30][60] pair that matched the description
  // exactly and nothing changed. It is a writable float the game rewrites whenever it applies the graphics
  // detail, so it is found by changing that option and seeing which word moves.
  void SetupDistanceWatch() {
    distance_watch_done_ = true;
#ifndef CVHD_DK_GL
    if (!REXCVAR_GET(dao_deko_distance_watch)) return;
    constexpr uint32_t kDataBase = 0x82600000u, kDataEnd = 0x832E0000u;
    constexpr uint32_t kLevels[4] = {0x41F00000u, 0x420C0000u, 0x42480000u, 0x42700000u};  // 30, 35, 50, 60
    const uint8_t* p = memory_->TranslateVirtual(kDataBase);
    if (!p) {
      Log("distance watch: the image is not mapped at %08X", kDataBase);
      return;
    }
    const uint32_t words = (kDataEnd - kDataBase) / 4;
    watch_addrs_.clear();
    watch_prev_.clear();
    for (uint32_t i = 0; i < words && watch_addrs_.size() < 8192; ++i) {
      const uint32_t v = __builtin_bswap32(reinterpret_cast<const uint32_t*>(p)[i]);
      for (uint32_t lv : kLevels) {
        if (v == lv) {
          watch_addrs_.push_back(kDataBase + i * 4);
          watch_prev_.push_back(v);
          break;
        }
      }
    }
    distance_watch_active_ = !watch_addrs_.empty();
    Log("distance watch: %zu float(s) in %08X..%08X hold 30/35/50/60; every change is logged. Change the game's "
        "Graphics detail once or twice during this run: the creature show distance is the value that moves",
        watch_addrs_.size(), kDataBase, kDataEnd);
#endif
  }

  void PollDistanceWatch() {
#ifndef CVHD_DK_GL
    if (!distance_watch_active_) return;
    if ((swaps_ % 60) != 0) return;  // about once a second; the addresses are a few thousand words
    uint32_t shown = 0;
    for (size_t i = 0; i < watch_addrs_.size(); ++i) {
      const uint32_t now = __builtin_bswap32(
          *reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(watch_addrs_[i])));
      if (now == watch_prev_[i]) continue;
      if (shown < 24) {
        float was, is;
        uint32_t a = watch_prev_[i], b = now;
        std::memcpy(&was, &a, 4);
        std::memcpy(&is, &b, 4);
        Log("distance watch: %08X %.9g -> %.9g (swap %u)", watch_addrs_[i], was, is, swaps_);
        ++shown;
      }
      watch_prev_[i] = now;
    }
    if (shown == 24) Log("distance watch: more changes than the 24 logged this second");
#endif
  }

  // ----- find the show distance by perturbing it ---------------------------------------------------
  // Reading a menu is not available: the PC options screen has the detail sliders on its Video tab, but the 360
  // front-end is a different movie and may not expose the setting at all. So the value is found from the outside
  // instead - hold each candidate at 8 m in turn and let the world say which one it is. A creature past the show
  // distance is faded out and taken out of the scene (World.h:401-408), so a correct hit is unmistakable.
  void WriteGuestFloat(uint32_t addr, float value) {
    uint32_t bits;
    std::memcpy(&bits, &value, 4);
    volatile uint32_t* cell = reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(addr));
    *cell = __builtin_bswap32(bits);
  }

  void SetupDistanceProbe() {
    probe_setup_done_ = true;
#ifndef CVHD_DK_GL
    if (!REXCVAR_GET(dao_deko_distance_probe) && !probe_forced_) return;
    constexpr uint32_t kDataBase = 0x82600000u, kDataEnd = 0x832E0000u;
    const uint32_t kLevels[4] = {kDetailLevels[0], kDetailLevels[1], kDetailLevels[2], kDetailLevels[3]};
    const uint8_t* p = memory_->TranslateVirtual(kDataBase);
    if (!p) return;
    const uint32_t words = (kDataEnd - kDataBase) / 4;
    const auto at = [&](uint32_t i) {
      return i < words ? __builtin_bswap32(reinterpret_cast<const uint32_t*>(p)[i]) : 0xDEADBEEFu;
    };
    const auto is_level = [&](uint32_t v) {
      for (uint32_t lv : kLevels) if (v == lv) return true;
      return false;
    };
    for (uint32_t i = 3; i + 6 <= words && probe_addrs_.size() < 12; ++i) {
      // Both words in the set, either order: the pair is the creature and object distances, and the 360 layout
      // need not put the creature one first.
      if (!is_level(at(i)) || !is_level(at(i + 1))) continue;
      if (is_level(at(i - 1)) || is_level(at(i - 2)) || is_level(at(i - 3))) continue;
      if (is_level(at(i + 2)) || is_level(at(i + 3)) || is_level(at(i + 4))) continue;
      probe_addrs_.push_back(kDataBase + i * 4);
      probe_orig_.push_back(at(i));
    }
    Log("distance probe: %zu isolated candidate(s) in %08X..%08X; each is held at 8 m for four seconds in turn, "
        "restoring the one before. Watch the world and note when creatures pop in close",
        probe_addrs_.size(), kDataBase, kDataEnd);
    for (size_t k = 0; k < probe_addrs_.size(); ++k) {
      float v;
      uint32_t bits = probe_orig_[k];
      std::memcpy(&v, &bits, 4);
      Log("distance probe: candidate %zu at %08X currently %.9g", k, probe_addrs_[k], v);
    }
#endif
  }

  void ProbeDistance() {
#ifndef CVHD_DK_GL
    if (probe_addrs_.empty() || probe_done_) return;
    const uint32_t step = swaps_ / 120;  // four seconds at 25-30 fps
    if (step == probe_step_) return;
    if (probe_step_ < probe_addrs_.size()) WriteGuestFloat(probe_addrs_[probe_step_], [&] {
      float v;
      uint32_t bits = probe_orig_[probe_step_];
      std::memcpy(&v, &bits, 4);
      return v;
    }());
    probe_step_ = step;
    if (probe_step_ >= probe_addrs_.size()) {
      probe_done_ = true;
      Log("distance probe: done at swap %u, every candidate was tried and put back", swaps_);
      return;
    }
    float was;
    uint32_t bits = probe_orig_[probe_step_];
    std::memcpy(&was, &bits, 4);
    WriteGuestFloat(probe_addrs_[probe_step_], 8.0f);
    Log("distance probe: %zu of %zu - %08X held at 8 m for the next four seconds (was %.9g)",
        size_t(probe_step_) + 1, probe_addrs_.size(), probe_addrs_[probe_step_], was);
#endif
  }

  // r114: the scan runs on the first frame the guest presents, which is the logo or a loading screen, not the
  // world - and the show distance is rewritten by the game when it applies the graphics detail, which may not have
  // happened yet. The address list does not depend on the value, so the same table is re-read once a second and
  // the log shows the set at boot and again once the world is up, with the swap it changed at.
  void PollShowDistanceCandidates() {
#ifndef CVHD_DK_GL
    if (!show_scan_done_) return;
    if ((swaps_ % 60) != 0) return;
    std::vector<uint32_t> addrs, vals;
    for (uint32_t addr : kReadByCodeAddresses) {
      const uint32_t bits = __builtin_bswap32(*reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(addr)));
      bool is_level = false;
      for (uint32_t v : kDetailLevels) is_level |= (bits == v);
      if (is_level) {
        addrs.push_back(addr);
        vals.push_back(bits);
      }
    }
    if (addrs == show_cand_addrs_ && vals == show_cand_vals_) return;
    show_cand_addrs_ = addrs;
    show_cand_vals_ = vals;
    Log("draw distance: at swap %u, %zu code-read address(es) hold 30/35/50/60", swaps_, addrs.size());
    for (size_t c = 0; c < addrs.size() && c < 16; ++c) {
      const auto rd = [&](uint32_t x) {
        return __builtin_bswap32(*reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(x)));
      };
      float v, nxt;
      uint32_t b1 = vals[c], b2 = rd(addrs[c] + 4);
      std::memcpy(&v, &b1, 4);
      std::memcpy(&nxt, &b2, 4);
      Log("draw distance: #%zu at %08X = %.9g, next word %.9g", c, addrs[c], v, nxt);
    }
#endif
  }

  // r115: the chord triggers. Every scan below otherwise runs at the first presented frame, which is the logo or
  // a loading screen - the distance probe's sweep finished during loading for exactly that reason - so they can
  // be asked for again once the player is actually in the world. L+R+Plus and L+R+Y, handled in the input driver.
  // r121: take the candidate the sweep is sitting on and hand it to the Draw distance setting, which holds it
  // every frame from then on. The pattern scan could never be trusted to pick the right word on its own; the
  // player can see which one made the draw distance move, so their choice is the one that is used.
  void AdoptShowDistance() {
    // r133: the sweep builds its list at the first presented frame; the mode (L+R+Plus) is only what puts a
    // candidate *into* the image. The chord used to require that walk first, so pressing L+R+A without arming got
    // "the sweep is not sitting on a candidate" and nothing else - which is exactly what the r131 runs hit. The
    // list is enough: the current index is the candidate, whether or not it is currently applied.
    if (sweep_addrs_.empty()) {
      Log("adopt: there is no candidate list yet, so nothing to adopt - it is built at the first presented frame");
      return;
    }
    sweep_index_ = std::max(0, std::min(sweep_index_, int(sweep_addrs_.size()) - 1));
    const uint32_t addr = sweep_addrs_[sweep_index_];
    const auto rd = [&](uint32_t x) {
      return __builtin_bswap32(*reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(x)));
    };
    const auto is_level = [&](uint32_t bits) {
      for (uint32_t v : kDetailLevels) {
        if (bits == v) return true;
      }
      return false;
    };
    // r123: the candidate first, then either side of it. The reference puts the creature and object show
    // distances 4 bytes apart (PC 0x00bfd440 / 0x00bfd444) and the player reports the object one sits one
    // candidate from the creature one, so both neighbours are taken and the order never has to be guessed. A
    // neighbour is only written when it holds a detail distance itself, so an unrelated word 4 bytes away is left
    // alone - the r118 crash was a value leaking into a pointer, and the guard is what prevents a repeat.
    show_addr_[0] = addr;
    show_addr_[1] = 0;
    show_addr_[2] = 0;
    if (is_level(rd(addr - 4))) show_addr_[1] = addr - 4;
    if (is_level(rd(addr + 4))) show_addr_[2] = addr + 4;
    show_addr_adopted_ = true;
    int want = int(REXCVAR_GET(dao_deko_draw_distance));
    if (want <= 0) {
      // r133: with Auto distance on, a stock row means "the engine's own 60 m as the ceiling", which is what the
      // scan takes it to mean too. With Auto distance off it keeps the old 20 m default.
      const bool auto_on = int(REXCVAR_GET(dao_deko_auto_distance)) > 0;
      want = auto_on ? 60 : 20;
      Log("adopt: the Draw distance setting is stock, so it is taken as %d m%s", want,
          auto_on ? " - Auto distance is on, so the row is only the ceiling and 60 m is the engine's own value"
                  : " - change that row to move the value");
    }
    draw_distance_m_ = want;
    Log("adopt: %08X is held at %d m from now on, every frame; Draw distance in the test menu controls it",
        show_addr_[0], want);
    for (uint32_t k = 0; k < 3; ++k) {
      const uint32_t held = show_addr_[k];
      if (!held) continue;
      float v;
      uint32_t bits = rd(held);
      std::memcpy(&v, &bits, 4);
      Log("adopt:   %08X (was %.9g)%s", held, v,
          held == addr ? "  <- the candidate the sweep was on"
                       : "  <- the word beside it, also a detail distance, so held too");
    }
    if (!show_addr_[1] && !show_addr_[2]) {
      Log("adopt: neither word beside it is a detail distance, so only this one is covered");
    } else {
      Log("adopt: both sides are covered, so whatever the object show distance is it is included - props and "
          "placeables beyond %d m stop being drawn. Trees are separate: they are SpeedTrees, not area objects, and "
          "the Tree LOD row is what reaches them",
          want);
    }
    StopDistanceSweep();
  }

  void PollTestTriggers() {
#ifndef CVHD_DK_GL
    const int32_t adopt = REXCVAR_GET(dao_test_adopt_token);
    if (adopt != adopt_token_seen_) {
      adopt_token_seen_ = adopt;
      if (adopt != 0) AdoptShowDistance();
    }
    const int32_t scan = REXCVAR_GET(dao_test_scan_token);
    if (scan != test_scan_token_seen_) {
      test_scan_token_seen_ = scan;
      if (scan != 0) {
        Log("test trigger: L+R+Plus - re-running the image scans at swap %u (in the world, or wherever the player "
            "is standing)",
            swaps_);
        lod_run_addr_ = lod_run_end_ = 0;
        lod_scan_done_ = false;
        show_scan_done_ = false;
        pointer_hunt_done_ = false;
        distance_watch_done_ = false;
      }
    }
    const int32_t probe = REXCVAR_GET(dao_test_probe_token);
    if (probe != test_probe_token_seen_) {
      test_probe_token_seen_ = probe;
      if (probe != 0) {
        Log("test trigger: L+R+Y - restarting the show-distance probe sweep at swap %u", swaps_);
        probe_forced_ = true;
        probe_setup_done_ = false;
        probe_done_ = false;
        probe_addrs_.clear();
        probe_orig_.clear();
        probe_step_ = ~0u;
      }
    }
#endif
  }

  // r116: hold L+R to sweep, release to stop, tap Up/Down to step. One candidate at a time is held at 8 m and
  // the one before it is put back, so the world is never more than one word away from how it was found.
  void SetupDistanceSweep() {
    sweep_setup_done_ = true;
#ifndef CVHD_DK_GL
    // r119: the list is every word in the writable half holding exactly 30/35/50/60 - the values the graphics
    // detail writes into the show distances. The r118 run swept the 1,040 code-read addresses instead and the log
    // says why that was wrong twice over: "0 of 1040 code-read address(es) hold 30/35/50/60", so the table the
    // resolver produced does not contain a single detail distance, and the sweep crashed the game (rex_crash.log:
    // a register holding 0x41000000, which is 8.0f, used as an address). Words whose neighbour is also one of the
    // four come first, because the creature and object distances sit next to each other.
    constexpr uint32_t kDataBase = 0x82600000u, kDataEnd = 0x832E0000u;
    const uint8_t* p = memory_->TranslateVirtual(kDataBase);
    if (!p) return;
    const uint32_t words = (kDataEnd - kDataBase) / 4;
    const auto at = [&](uint32_t i) {
      return i < words ? __builtin_bswap32(reinterpret_cast<const uint32_t*>(p)[i]) : 0xDEADBEEFu;
    };
    const auto level = [&](uint32_t v) {
      for (uint32_t lv : kDetailLevels) {
        if (v == lv) return true;
      }
      return false;
    };
    std::vector<uint32_t> paired, alone;
    for (uint32_t i = 0; i < words; ++i) {
      const uint32_t v = at(i);
      if (!level(v)) continue;
      const uint32_t addr = kDataBase + i * 4;
      if (level(at(i + 1)) || (i > 0 && level(at(i - 1)))) {
        paired.push_back(addr);
      } else {
        alone.push_back(addr);
      }
    }
    sweep_addrs_ = paired;
    sweep_addrs_.insert(sweep_addrs_.end(), alone.begin(), alone.end());
    sweep_orig_.resize(sweep_addrs_.size());
    for (size_t i = 0; i < sweep_addrs_.size(); ++i) {
      sweep_orig_[i] =
          __builtin_bswap32(*reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(sweep_addrs_[i])));
    }
    sweep_index_ = 0;
    sweep_applied_index_ = -1;
    sweep_stopped_ = false;
    Log("distance sweep: %zu candidate(s) - every word in %08X..%08X holding 30/35/50/60, none of them more than "
        "one word from a detail distance (the %zu with a detail distance beside them first). Left/Right (or L/R) "
        "hold to walk either way, Up/Down step one, L+R+Plus toggles the mode off and puts the current one back",
        sweep_addrs_.size(), kDataBase, kDataEnd, paired.size());
#endif
  }

  // r118: the rate is a setting in the test menu. The eye is not the limit - noticing that something moved is
  // around 150 ms - and the confirmation does not happen during the sweep anyway: releasing leaves the current
  // candidate held at 8 m for as long as you like, and Up/Down walk back to any of them at your own pace. So the
  // rate only decides how fast ground is covered, and one frame a candidate is a legitimate answer: the whole
  // 1,040 then takes about forty seconds at 25 fps.
  void SweepDistance() {
#ifndef CVHD_DK_GL
    if (sweep_addrs_.empty() || sweep_stopped_) return;
    const size_t n = sweep_addrs_.size();
    uint32_t frames = uint32_t(REXCVAR_GET(dao_deko_sweep_frames));
    if (frames < 1) frames = 1;
    const int32_t dir = int32_t(REXCVAR_GET(dao_test_sweep_dir));
    const int32_t step = int32_t(REXCVAR_GET(dao_test_sweep_step));
    bool move = false;
    if (step != sweep_step_seen_) {
      // Up and Down step exactly one candidate each, however far the token has moved.
      sweep_index_ += step - sweep_step_seen_;
      sweep_step_seen_ = step;
      move = true;
    } else if (dir != 0) {
      // Held Left or Right: walk that way, one candidate every `frames` presented frames. Letting go stops it
      // where it is and leaves that candidate held at 8 m, which is when the change gets looked at properly.
      if (sweep_hold_seen_ != dir) sweep_next_frame_ = swaps_ + frames;  // the hold starts, or turns around
      if (swaps_ >= sweep_next_frame_) {
        sweep_index_ += dir;
        sweep_next_frame_ = swaps_ + frames;
        move = true;
      }
    } else {
      sweep_next_frame_ = swaps_ + frames;
    }
    sweep_hold_seen_ = dir;
    if (!move) return;
    if (sweep_index_ < 0) sweep_index_ = 0;
    if (size_t(sweep_index_) >= n) sweep_index_ = int32_t(n) - 1;
    if (sweep_applied_index_ == sweep_index_) return;
    if (sweep_applied_index_ >= 0) {
      volatile uint32_t* back =
          reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(sweep_addrs_[sweep_applied_index_]));
      *back = __builtin_bswap32(sweep_orig_[sweep_applied_index_]);
    }
    if (sweep_applied_neighbour_) {
      volatile uint32_t* back =
          reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(sweep_applied_neighbour_));
      *back = __builtin_bswap32(sweep_neighbour_orig_);
      sweep_applied_neighbour_ = 0;
    }
    WriteGuestFloat(sweep_addrs_[sweep_index_], 8.0f);
    // r120: the word after a show distance is the object show distance - the two are consecutive entries in the
    // address library, DAO_DATA(kCreatureShowDistance, 96798) and DAO_DATA(kObjectShowDistance, 96799) - and the
    // object's is the one nothing in the game ever writes (Addresses.h:497-500), so it does not have to be held.
    // When the neighbour is itself a detail distance, hold it too; otherwise leave it alone.
    const uint32_t neighbour = sweep_addrs_[sweep_index_] + 4;
    const uint32_t neighbour_now = __builtin_bswap32(
        *reinterpret_cast<const uint32_t*>(memory_->TranslateVirtual(neighbour)));
    bool also = false;
    for (uint32_t lv : kDetailLevels) {
      if (neighbour_now == lv) also = true;
    }
    if (also) {
      sweep_neighbour_orig_ = neighbour_now;
      sweep_applied_neighbour_ = neighbour;
      WriteGuestFloat(neighbour, 8.0f);
    }
    float was, was_next;
    uint32_t was_bits = sweep_orig_[sweep_index_];  // r119: read BEFORE the write, not after (r118 logged 8)
    uint32_t next_bits = also ? sweep_neighbour_orig_ : 0;
    std::memcpy(&was, &was_bits, 4);
    std::memcpy(&was_next, &next_bits, 4);
    sweep_applied_index_ = sweep_index_;
    Log("distance sweep: %d of %zu - %08X held at 8 m (was %.9g)%s", sweep_index_ + 1, n,
        sweep_addrs_[sweep_index_], was,
        also ? " and its neighbour, the object show distance" : "");
    if (also) {
      Log("distance sweep:   %08X also at 8 m (was %.9g) - if props and trees vanish, that is the object distance",
          neighbour, was_next);
    }
#endif
  }

  void StopDistanceSweep() {
#ifndef CVHD_DK_GL
    if (sweep_applied_index_ < 0) return;
    volatile uint32_t* back =
        reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(sweep_addrs_[sweep_applied_index_]));
    *back = __builtin_bswap32(sweep_orig_[sweep_applied_index_]);
    if (sweep_applied_neighbour_) {
      volatile uint32_t* nb =
          reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(sweep_applied_neighbour_));
      *nb = __builtin_bswap32(sweep_neighbour_orig_);
      sweep_applied_neighbour_ = 0;
    }
    Log("distance sweep: %08X put back to %.9g and the sweep stopped",
        sweep_addrs_[sweep_applied_index_], [&] {
          float v;
          uint32_t b = sweep_orig_[sweep_applied_index_];
          std::memcpy(&v, &b, 4);
          return v;
        }());
    sweep_applied_index_ = -1;
    sweep_stopped_ = true;
#endif
  }

  // r122: the trees' level of detail. dev/TREES.md:231-259: a tree is a SpeedTree instance placed by a room, and
  // by distance it degrades rather than disappearing - SpeedTree::UpdateGroupLods (0x00536010) takes the camera's
  // squared distance to the instance and at L <= 0 puts the branch and frond LODs to -1 and draws the billboard.
  // The near and far ends are SpeedTree::s_lodNearDistanceSq (400 = 20 m squared) and SpeedTree::s_lodFarDistanceSq
  // (3600 = 60 m squared), a pair of adjacent floats. They are why the object show distance never touched the
  // trees: the show/hide pass that global belongs to only sees CCArea objects, not speed trees.
  // r124: the trees' level of detail, done the way the address library says it works.
  //
  // A tree is a SpeedTree instance placed by a room (dev/TREES.md:1-7), not a CCArea object, so the show-distance
  // globals do not reach it: by distance a tree degrades to a billboard rather than being culled. The distances it
  // degrades over are per instance, computed once at SetLodDistances: a base lerp(15, 20, t) over the instance's
  // size is multiplied by GraphicsStructures::SpeedTreeInstance::SetLodDistances::s_nearDistanceScaleByDrawDistance
  // and ...s_farDistanceScaleByDrawDistance (Addresses.h 63804/63805) and squared into the instance's +0x118/+0x11C.
  //
  // Those two tables are file-scope .rdata, four floats each, and they sit next to each other - which is what makes
  // them findable: 1.0, 1.5, 2.0, 0.001 then 1.0, 1.5, 2.0, 0.004, an eight-float run. Scaling their first three
  // entries scales every tree's LOD range, so the trees fall back to billboards nearer the camera.
  //
  // r122 scaled SpeedTree::s_lodNearDistanceSq / s_lodFarDistanceSq (400 / 3600) instead and it did nothing, which
  // fits: those are the group blend's ends, not the per-instance distances this path uses. Both are still logged.
  void ScanTreeLodDistances() {
    tree_scan_done_ = true;
#ifndef CVHD_DK_GL
    constexpr uint32_t kImageBase = 0x82000000u, kImageBytes = 0x12E0000u;
    const int mode = int(REXCVAR_GET(dao_deko_tree_lod));
    const uint8_t* image = memory_->TranslateVirtual(kImageBase);
    if (!image) return;
    const uint32_t* raw = reinterpret_cast<const uint32_t*>(image);
    const uint32_t words = kImageBytes / 4;
    const auto at = [&](uint32_t i) {
      return i < words ? __builtin_bswap32(raw[i]) : 0u;
    };
    const auto bits = [](float f) {
      uint32_t u;
      std::memcpy(&u, &f, 4);
      return u;
    };

    // The eight-float run: the near table then the far table, {1.0, 1.5, 2.0, 0.001} and {1.0, 1.5, 2.0, 0.004}.
    const uint32_t kRun[8] = {bits(1.0f), bits(1.5f), bits(2.0f), bits(0.001f),
                              bits(1.0f), bits(1.5f), bits(2.0f), bits(0.004f)};
    uint32_t run_addr = 0, run_count = 0;
    for (uint32_t i = 0; i + 8 <= words; ++i) {
      bool match = true;
      for (uint32_t k = 0; k < 8 && match; ++k) match = (at(i + k) == kRun[k]);
      if (!match) continue;
      ++run_count;
      if (!run_addr) run_addr = kImageBase + i * 4;
    }
    // The pair r122 went after, kept as a log line so its absence or presence is on the record.
    uint32_t pair_count = 0, pair_addr = 0;
    for (uint32_t i = 0; i + 1 < words; ++i) {
      if (at(i) != bits(400.0f) || at(i + 1) != bits(3600.0f)) continue;
      ++pair_count;
      if (!pair_addr) pair_addr = kImageBase + i * 4;
    }
    Log("tree lod: mode %d; the LOD scale tables (1.0, 1.5, 2.0, 0.001 / 1.0, 1.5, 2.0, 0.004) appear %u time(s)%s; "
        "the [400.0f][3600.0f] pair appears %u time(s)",
        mode, run_count, run_addr ? "" : " (none found)", pair_count);
    if (run_addr) Log("tree lod: the scale tables are at %08X (near) and %08X (far)", run_addr, run_addr + 16);
    if (pair_addr) Log("tree lod: the [400.0f][3600.0f] pair is at %08X", pair_addr);
    if (mode <= 0) return;
    if (run_count != 1) {
      Log("tree lod: %u table run(s) found, so nothing is written - a wrong pick would scale an unrelated table",
          run_count);
      return;
    }
    static constexpr float kScale[4] = {1.0f, 0.75f, 0.5f, 0.25f};
    const float s = kScale[mode];
    // The first three entries of each table are the scales for the trees whose authored draw distance is 0, 1 and
    // 2. The fourth (0.001 / 0.004) already means "no detail left", so it is not touched.
    volatile uint32_t* near_tbl = reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(run_addr));
    volatile uint32_t* far_tbl = reinterpret_cast<volatile uint32_t*>(memory_->TranslateVirtual(run_addr + 16));
    for (uint32_t k = 0; k < 3; ++k) {
      float nv, fv;
      uint32_t nb = at((run_addr - kImageBase) / 4 + k), fb = at((run_addr - kImageBase) / 4 + 4 + k);
      std::memcpy(&nv, &nb, 4);
      std::memcpy(&fv, &fb, 4);
      float sn = nv * s, sf = fv * s;
      uint32_t sb_n, sb_f;
      std::memcpy(&sb_n, &sn, 4);
      std::memcpy(&sb_f, &sf, 4);
      near_tbl[k] = __builtin_bswap32(sb_n);
      far_tbl[k] = __builtin_bswap32(sb_f);
      Log("tree lod: entry %u scaled by %.2f: near %.3f -> %.3f, far %.3f -> %.3f", k, s, nv, sn, fv, sf);
    }
    Log("tree lod: every tree whose authored draw distance is 0-2 now falls back to its billboard that much nearer "
        "the camera. This is a quality change, not a cull - the engine never stops drawing a tree, it degrades it");
#endif
  }

  // r125: the census summary. Two numbers matter. The first is consecutive-run merging, which needs no sorting
  // and no extra pass: how many draws could collapse into an instanced draw if only neighbouring draws are
  // merged. The second is grouping the whole frame by the same key, which is the ceiling if the draws were sorted
  // by it first - and that sorting costs CPU of its own, so it is an upper bound, not a plan.
  void FlushDrawCensus() {
    const size_t n = census_keys_.size();
    if (!n) return;
    size_t run_count = 0, run_draws = 0, longest = 0, cur = 1;
    for (size_t i = 1; i <= n; ++i) {
      if (i < n && census_keys_[i] == census_keys_[i - 1]) {
        ++cur;
        continue;
      }
      run_draws += cur;
      ++run_count;
      if (cur > longest) longest = cur;
      cur = 1;
    }
    std::vector<uint64_t> sorted = census_keys_;
    std::sort(sorted.begin(), sorted.end());
    size_t groups = 0, groups_multi = 0, multi_draws = 0, group_draws = 0, group_max = 0;
    for (size_t i = 0; i < sorted.size();) {
      size_t j = i;
      while (j < sorted.size() && sorted[j] == sorted[i]) ++j;
      const size_t c = j - i;
      ++groups;
      group_draws += c;
      if (c > 1) {
        ++groups_multi;
        multi_draws += c;
      }
      if (c > group_max) group_max = c;
      i = j;
    }
    Log("draw census: %zu draws over the armed frames; %zu distinct keys (identical shader, primitive, geometry "
        "and textures)",
        n, groups);
    Log("draw census: adjacent in submission order - %zu draws in %zu runs, mean run %.2f, longest %zu; merging "
        "only those gives %zu draws (%.1f%% of %zu)",
        run_draws, run_count, double(run_draws) / double(run_count), longest, run_count,
        100.0 * double(run_count) / double(run_draws), run_draws);
    Log("draw census: grouped over the whole frame - %zu group(s) hold more than one draw, %zu draws in them, "
        "largest %zu; merging them gives %zu draws (%.1f%%), but only after sorting the frame by the key",
        groups_multi, multi_draws, group_max, groups, 100.0 * double(groups) / double(group_draws));
    census_keys_.clear();
  }

  void IssueSwap(uint32_t frontbuffer_ptr, uint32_t frontbuffer_width, uint32_t frontbuffer_height) override {
    PollTestTriggers();
    if (!tree_scan_done_) ScanTreeLodDistances();
    if (!lod_scan_done_) ScanLodThrottleTable();
    if (!show_scan_done_) ScanShowDistance();
    if (!pointer_hunt_done_) HuntLodPointer();
    if (!distance_watch_done_) SetupDistanceWatch();
    PollDistanceWatch();
    if (!probe_setup_done_) SetupDistanceProbe();
    ProbeDistance();
    // r119: the sweep is a mode toggled from inside the game, so the candidate list is built when it is turned
    // on and the current candidate is put back when it is turned off - not at the first presented frame, which is
    // the logo or a loading screen.
    const bool sweep_on = int32_t(REXCVAR_GET(dao_test_sweep_armed)) != 0;
    if (sweep_on != sweep_armed_seen_) {
      sweep_armed_seen_ = sweep_on;
      if (sweep_on) {
        sweep_setup_done_ = false;
      } else {
        StopDistanceSweep();
      }
    }
    if (!sweep_setup_done_) SetupDistanceSweep();
    SweepDistance();
    if (!distance_ab_setup_done_) SetupDistanceAb();
    RunDistanceAb();
    PollShowDistanceCandidates();
    AdaptShowDistance();
    if (draw_distance_m_ > 0) HoldShowDistance();
#ifdef __SWITCH__
    if (!swaps_) {
      // DAO_DEKO3D_BUILD_TAG comes from deko3d-game.cmake (-DDAO_DEKO3D_BUILD_TAG=...), so this line and the
      // NRO name always name the same build. It replaces a hardcoded "r93-wait" that every build kept printing.
      Log("dao-deko3d build %s (%s %s): \"Wait profile (480p, no vsync)\" switches on the SDK's per-call-site "
          "wait measurement, whose [wait-profile] block lands in rex_profile.log once per report interval. The r92 "
          "\"Reprojection warp (480p, no vsync)\" mode is unchanged: it shows the frame as if the camera had turned "
          "further than it had when the frame was drawn, estimated from the right stick, and while L + R + Minus are "
          "held Left/Right trim its gain by 10%% (logged; negative flips the direction). Everything else is as r91.",
          DAO_DEKO3D_BUILD_TAG, __DATE__, __TIME__);
      const uint32_t layout = uint32_t(REXCVAR_GET(dao_cpu_test_core_mask));
      if (layout) {
        // r87: the r47 experiment pinned this thread to the layout's highest core, which is also where the render
        // thread wants to be, at a higher priority than it. The rebalance takes the lowest core instead.
        const bool balance = REXCVAR_GET(dao_cpu_balance) != 0;
        const int core = balance ? __builtin_ctz(layout) : 31 - __builtin_clz(layout);
        const Result rc = svcSetThreadCoreMask(CUR_THREAD_HANDLE, core, u64(1) << core);
        s32 preferred = -1;
        u64 actual = 0;
        const Result query = svcGetThreadCoreMask(&preferred, &actual, CUR_THREAD_HANDLE);
        Log("DAO CPU test graphics submission: requested core %d result %08X actual mask %llX preferred %d query %08X",
            core, uint32_t(rc), (unsigned long long)actual, preferred, uint32_t(query));
      }
    }
#endif
    FlushResolveBarrier();
#ifdef CVHD_DK_GL
    // LEGO Batman port (testing): LB_SLOW_SWAP_MS=<n> makes the GPU thread n ms slower per frame, as on the console.
    static const int slow_ms = std::getenv("LB_SLOW_SWAP_MS") ? std::atoi(std::getenv("LB_SLOW_SWAP_MS")) : 0;
    if (slow_ms > 0) std::this_thread::sleep_for(std::chrono::milliseconds(slow_ms));
#endif
    GpuMark(frames_[frame_], kTagPresent);
    PsMark(frames_[frame_], 4);
    StateCacheReset();  // the present binds its own shaders and states
    if (Skipping()) {
      swaps_++;  // nothing was recorded: the frame is just counted
      if (swaps_ % 60 == 0) {
        std::printf("[nx] gpu: swap #%u%s\n", swaps_, " (skipped)");  // the Eden gate's counter
        ReadFpsMode();
      }
      return;
    }
    Frame& f = frames_[frame_];
    DkCmdBuf cmd = f.cmdbuf;
    HostImage* front = nullptr;
    if (guest_images_.count(frontbuffer_ptr) && frontbuffer_width && frontbuffer_height) {
      // The resolve created it with the aligned height: the first swap trims it to the front buffer's size.
      front = GuestImage(f, frontbuffer_ptr, frontbuffer_width, frontbuffer_height, DkImageFormat_RGBA8_Unorm, false);
      if (FrameLogOn()) Log("frm #%u swap front %08X img %05X", swaps_ + 1, frontbuffer_ptr, ImgId(front));
    }
    if (present_target_) {
      // Debug (the file sdmc:/switch/cvhd/dk_present_rt): show the widest colour render target itself,
      // bypassing the resolve copies and the front buffer image.
      HostImage* widest = nullptr;
      for (auto& it : targets_) if (!it.second->is_depth && (!widest || it.second->width > widest->width)) widest = it.second;
      if (widest) front = widest;
    }
    if (draw_range_mode_) {
      // Draw-range isolation: present the game's own front buffer. Resolves are kCopy draws handled before the range
      // filter, so they always run, and ClearIsolationTargets clears every target each frame, so the front buffer
      // carries exactly what the in-range draws produced. Presenting the last colour target the range wrote instead
      // made the image depend on which draw happened to be last in range: two images live at EDRAM base 1024 - pitch
      // 1280 (the 854x683 front buffer) and pitch 640 (a 427x726 intermediate) - and as Y moved the presented image
      // flipped between them, which is the "scene goes completely black under a certain Y" report of 2026-12-01.
      if (!front) front = isolate_color_;  // no front buffer image yet: fall back to the range's own target
      if (draw_range_trace_frame_)
        Log("draw-range: presenting %s %ux%u (isolate)",
            !front ? "nothing" : (front == isolate_color_ ? "range target" : "front buffer"),
            front ? front->width : 0, front ? front->height : 0);
    }
#ifdef __SWITCH__
    padUpdate(&capture_pad_);
    const uint64_t held = padGetButtons(&capture_pad_);
    constexpr uint64_t shoulders = HidNpadButton_L | HidNpadButton_R;
    const bool shoulders_held = (held & shoulders) == shoulders;
    // LEGO Batman port (DAO, 2026-12-01): live draw-range bisection. The buttons are read here (the present path) and
    // the filter reads the range on the next frame. The capture chord is L+R+Minus+X, so the range never uses X or
    // Minus and the Y handler is the only one that has to avoid the shoulder chord.
    if (draw_range_mode_) {
      const uint64_t down = padGetButtonsDown(&capture_pad_);
      // Once a second, pick the next frame to describe and report what it contained. frame_draws_ is this frame's
      // total (the draws run before the swap) and frame_skip_why_ its skip reasons, so a flashing artifact shows up
      // here as a draw that is present in some frames and skipped in others.
      const double range_now = NowMs();
      // r77: stride_report is the flag as the draws of this frame saw it, so the frame that filled the audit is the
      // frame that prints it. Recording under the trace flag itself never printed anything: the flag is recomputed
      // false at the next present, the report was skipped, and the swap clear below wiped the entries.
      const bool stride_report = draw_range_trace_frame_;
      draw_range_trace_frame_ = range_now - draw_range_log_ms_ >= 1000.0;
      if (draw_range_trace_frame_) {
        draw_range_log_ms_ = range_now;
        Log("draw-range frame %u: %u draws, %u skipped (no shader %u, no target %u, ring %u, oob %u, range %u); "
            "submitting draws %d..%d, view %s, geometry flags %u, primitives: %u triangle, %u quad, %u rectangle",
            swaps_ + 1, frame_draws_, frame_skipped_, frame_skip_why_[0], frame_skip_why_[4], frame_skip_why_[6],
            frame_skip_why_[8], frame_skip_why_[9], draw_filter_first_, draw_filter_last_,
            isolate_palette_ ? (isolate_wireframe_ ? "palette+wireframe" : "palette")
            : isolate_unlit_ ? (isolate_wireframe_ ? "unlit+wireframe" : "unlit")
                             : (isolate_wireframe_ ? "wireframe" : "shaded"),
            geometry_fixes_, frame_range_tris_, frame_range_quads_, frame_range_rects_);
      }
      if (stride_report && !stride_audit_.empty()) {
        uint32_t mismatch = 0;
        for (const auto& e : stride_audit_)
          if (e.implied != e.stride) ++mismatch;
        Log("stride audit frame %u: %zu vertex format(s) submitted, %u where the fetch size implies another stride",
            swaps_ + 1, stride_audit_.size(), mismatch);
        for (const auto& e : stride_audit_)
          Log("  VS %016llX fetch %u stride %u implied %u avail %u vertices %u%s", (unsigned long long)e.vs, e.fetch,
              e.stride, e.implied, e.avail, e.vertices, e.implied != e.stride ? "  <-- mismatch" : "");
        stride_audit_.clear();
      }
      // Left/Down move X, Right/Up move Y, as asked. The shoulder buttons only scale the step, so a single press stays
      // predictable: ZR = 64, ZL = 16, otherwise 1.
      const int range_step = (held & HidNpadButton_ZR) ? 64 : (held & HidNpadButton_ZL) ? 16 : 1;
      // In palette view the D-pad picks a band instead of moving the ends: pressing X cuts the range into 16 equal
      // bands, and walking into the band the artifact is painted in with two or three Up presses lands on one draw.
      // Stepping X and Y by hand would be ~30 presses a round; this is none.
      if (isolate_palette_) {
        if (down & HidNpadButton_Left)
          { palette_sel_ = palette_sel_ ? palette_sel_ - 1 : kPaletteBands - 1; LogPaletteSelection(); }
        if (down & HidNpadButton_Right)
          { palette_sel_ = (palette_sel_ + 1) % kPaletteBands; LogPaletteSelection(); }
        if (down & HidNpadButton_Up) ZoomPaletteBand();
        if (down & HidNpadButton_Down) ResetDrawRange();
      } else {
        if (down & HidNpadButton_Left) StepDrawRange(true, range_step);    // X += 1
        if (down & HidNpadButton_Down) StepDrawRange(true, -range_step);   // X -= 1
        if (down & HidNpadButton_Right) StepDrawRange(false, range_step);  // Y += 1
        if (down & HidNpadButton_Up) StepDrawRange(false, -range_step);    // Y -= 1
      }
      if (!shoulders_held && !(held & (HidNpadButton_ZR | HidNpadButton_ZL)) && (down & HidNpadButton_Y)) ResetDrawRange();
      // ZL + A/B/X: flip a geometry fix live while the artifact is isolated. The boot menu selects one mode at a
      // time, so a mode that changes rendering could never be compared against the one view that shows the artifact
      // alone - the tester hit exactly that limit with "Apply Xenos vertex indices". These chords remove it: the fix
      // and its isolated draw are judged in the same session, on the same frame, without a relaunch.
      const bool zl_held = (held & HidNpadButton_ZL) != 0;
      if (zl_held && (down & HidNpadButton_A)) {
        geometry_fixes_ ^= uint32_t(kEffectiveIndices);
        Log("draw-range: force Xenos vertex indices %s (geometry flags %u)",
            (geometry_fixes_ & kEffectiveIndices) ? "on" : "off", geometry_fixes_);
      }
      if (zl_held && (down & HidNpadButton_B)) {
        geometry_fixes_ ^= uint32_t(kFreshGeometry);
        Log("draw-range: always upload fresh geometry %s (geometry flags %u)",
            (geometry_fixes_ & kFreshGeometry) ? "on" : "off", geometry_fixes_);
      }
      if (zl_held && (down & HidNpadButton_X)) {
        geometry_fixes_ ^= uint32_t(kReferenceFetch);
        Log("draw-range: reference vertex fetch %s (geometry flags %u)",
            (geometry_fixes_ & kReferenceFetch) ? "on" : "off", geometry_fixes_);
      }
      // A = unlit (flat colour), B = wireframe. Both force the colour target and its write mask on, so the
      // depth-only draws the range submits are visible too. Independent, so A+B gives a flat wireframe.
      if (!zl_held && (down & HidNpadButton_A)) {
        isolate_unlit_ = !isolate_unlit_;
        if (isolate_unlit_) isolate_palette_ = false;  // one flat view at a time: the palette is the more specific one
        Log("draw-range: unlit view %s", isolate_unlit_ ? "on" : "off");
      }
      if (!zl_held && (down & HidNpadButton_B)) {
        isolate_wireframe_ = !isolate_wireframe_;
        Log("draw-range: wireframe view %s", isolate_wireframe_ ? "on" : "off");
      }
      // X = palette: every band of the range in its own flat colour. The capture chord needs L+R+Minus held, so a bare
      // X tap is free, and A keeps its own meaning.
      if (!zl_held && (down & HidNpadButton_X)) {
        isolate_palette_ = !isolate_palette_;
        if (isolate_palette_) isolate_unlit_ = false;  // the palette replaces the one-colour unlit view, it does not stack
        Log("draw-range: palette view %s", isolate_palette_ ? "on" : "off");
        LogPaletteBands();
      }
    }
    // LEGO Batman port (DAO, 2026-12-01): the single-draw skip. The scene stays complete, so the tester can always
    // judge the artifact. Hold R to sweep the skipped draw through the frame - one draw every 8 frames, about an eighth
    // of a second each, which is long enough to see and covers a 4000-draw frame in under a minute. A records the draw
    // that was being skipped at the moment the artifact was gone; the log already holds its full identity.
    if (skip_single_draw_mode_) {
      const uint64_t down = padGetButtonsDown(&capture_pad_);
      if (down & HidNpadButton_Right) StepSkipDraw(1);
      if (down & HidNpadButton_Left) StepSkipDraw(-1);
      if (down & HidNpadButton_Up) StepSkipDraw(64);
      if (down & HidNpadButton_Down) StepSkipDraw(-64);
      if (!shoulders_held && (down & HidNpadButton_Y)) {
        skip_draw_index_ = 0;
        skip_draw_logged_ = -1;
        Log("skip-draw: nothing skipped (normal frame)");
      }
      if (down & HidNpadButton_A)
        Log("skip-draw: ARTIFACT GONE WHILE SKIPPING DRAW %d", skip_draw_index_);
      if ((held & HidNpadButton_R) && !(held & HidNpadButton_L)) {
        if (++skip_sweep_ticks_ >= 8) { skip_sweep_ticks_ = 0; StepSkipDraw(1); }
      } else {
        skip_sweep_ticks_ = 0;
      }
    }
    // ZL + Y works in every mode: fill the vertex-shader constants the shader analysis did not mark with NaN, so a
    // shader reading a constant the copy path skipped shows it as a change on screen. The bone palette of a skinned
    // draw is the usual victim of a missed constant.
    // ZR + Y works in every mode and A/Bs the r82 shader probe, so the cost of noticing an in-place vfetch rewrite can
    // be measured against the artifact on the same frame: on = the pre-r82 probe (eight spread dwords, stale layouts).
    if ((held & HidNpadButton_ZR) && (padGetButtonsDown(&capture_pad_) & HidNpadButton_Y)) {
      stale_layout_ = !stale_layout_;
      Log("shader: stale-layout compatibility %s (probe compares %s)", stale_layout_ ? "on" : "off",
          stale_layout_ ? "8 spread dwords only" : "the first 32 dwords + 8 spread");
    }
    if ((held & HidNpadButton_ZL) && (padGetButtonsDown(&capture_pad_) & HidNpadButton_Y)) {
      g_poison_consts = !g_poison_consts;
      vs_consts_dirty_ = ps_consts_dirty_ = true;
      Log("constants: poison uncopied vertex-shader constants %s", g_poison_consts ? "on" : "off");
    }
    if (raw_scene_menu_ && shoulders_held && (padGetButtonsDown(&capture_pad_) & HidNpadButton_Y)) {
      raw_scene_ = !raw_scene_;
      Log("post-processing bypass %s", raw_scene_ ? "enabled" : "disabled");
    }
#endif
    HostImage* game_front = front;
    const bool have_scene_snapshot = scene_snapshot_ && scene_snapshot_swap_ == swaps_ + 1;
    if (raw_scene_ && have_scene_snapshot) {
      front = scene_snapshot_;
      LogOnce("dao-raw-scene", "post-processing bypass: presenting the first completed scene resolve");
    }
    // Debug readback at two swaps: what the images hold (uniform colour = a broken stage).
    std::vector<std::pair<std::string, uint32_t>> dumps;
    uint32_t dumps_saved = 0;  // images actually queued for the writer (a uniform one is skipped)
    // Character creation can present the previous image on a swap with no submitted draws.
    const bool manual_capture = trace_capture_armed_ && frame_draws_ != 0;
    if (manual_capture) {
      trace_capture_armed_ = false;
      LogDrawHistory();
      if (trace_mesh_lod_) LogMeshHistory();
    }
#ifdef __SWITCH__
    // The chord is L + R + Minus + X, and it is sampled once per present - about 20 Hz, a 50 ms window - so arming on
    // X's down edge alone meant a quick tap could fall entirely between two samples and vanish with no log line at all.
    // Arm while the whole chord is *held* instead; the latch needs X released before it can fire again, so one press
    // still arms exactly once.
    if (shoulders_held && (held & HidNpadButton_Minus) && (held & HidNpadButton_X)) {
      if (!capture_chord_latch_ && !trace_capture_armed_ && !manual_capture) {
        capture_chord_latch_ = true;
        skinning_samples_ = 0;
        skinning_sample_keys_.clear();
        trace_capture_armed_ = true;
        Log("geometry capture armed for the next swap with submitted draws (L+R+Minus+X held)");
      }
    } else {
      capture_chord_latch_ = false;
    }
    // Say what the present loop actually observes, so a chord that never reaches it is visible instead of silent.
    if (shoulders_held) {
      const double chord_now = NowMs();
      if (chord_now - chord_watch_ms_ >= 1000.0) {
        chord_watch_ms_ = chord_now;
        Log("chord watch: held %010llX down %010llX (L %u R %u Minus %u X %u)",
            (unsigned long long)held, (unsigned long long)padGetButtonsDown(&capture_pad_),
            unsigned((held & HidNpadButton_L) != 0), unsigned((held & HidNpadButton_R) != 0),
            unsigned((held & HidNpadButton_Minus) != 0), unsigned((held & HidNpadButton_X) != 0));
      }
    }
#endif
    const bool timed_trace_frame = trace_enabled_ && !traced_ &&
        (trace_on_mip_ ? frame_mip_only_ : trace_min_swap_ == 0 ? (ring_full_swap_ && swaps_ + 1 >= ring_full_swap_ + trace_after_full_ && frame_big_tex_ && frame_draws_ > 250)
                              : (NowMs() - trace_start_ms_ >= trace_min_swap_ * 1000.0 && (trace_any_ || frame_draws_ > trace_min_draws_)));
    const bool trace_frame = manual_capture || timed_trace_frame;
    if (trace_frame) {
      if (timed_trace_frame) {
        traced_ = true;
        if (trace_second_) { traced_after_ = true; trace_min_swap_ = trace_second_; trace_second_ = 0; traced_ = false; }
      }
      Log("trace of swap #%u: %zu draws", swaps_ + 1, trace_lines_.size());
      for (const std::string& l : trace_lines_) Log("  %s", l.c_str());
    }
    trace_lines_.clear();
    // LEGO Batman port (flicker hunt): fingerprints of the front buffer, the colour targets and the big resolve images at
    // every swap of a 40-swap window: does the front buffer equal the target it was resolved from in the same frame?
    const bool fp_window = false;  // was swaps 600-639 (image fingerprints with GPU waits: a stutter in the intro)
    if (trace_frame || fp_window || (dump_images_ && (swaps_ + 1) % 300 == 0)) {
      auto queue_dump = [&](const char* what, HostImage* img) {
        if (!img) return;
        if ((trace_any_ || manual_capture) && img->format != DkImageFormat_RGBA8_Unorm &&
            img->format != DkImageFormat_RGBA8_Unorm_sRGB) return;
        const bool is16 = img->format == DkImageFormat_BGR5A1_Unorm || img->format == DkImageFormat_R16_Unorm || img->format == DkImageFormat_BGR565_Unorm;
        uint32_t bytes = img->width * img->height * (is16 ? 2 : 4);
        uint32_t off = f.staging.Alloc(bytes, 0x1000);
        if (off == UINT32_MAX) return;
        DkImageView v;
        dkImageViewDefaults(&v, &img->image);
        DkImageRect r{0, 0, 0, img->width, img->height, 1};
        DkCopyBuf cb{f.staging.gpu + off, 0, 0};
        dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
        dkCmdBufCopyImageToBuffer(cmd, &v, &r, &cb, 0);
        char name[96];
        const char* tag = img->format == DkImageFormat_BGR5A1_Unorm ? " [1555]" : img->format == DkImageFormat_R16_Unorm ? " [r16]" : img->format == DkImageFormat_BGR565_Unorm ? " [565]" : "";
        std::snprintf(name, sizeof(name), "%s%s %ux%u", what, tag, img->width, img->height);
        dumps.emplace_back(name, off);
      };
      queue_dump("front", trace_frame ? game_front : front);
      if (trace_frame && have_scene_snapshot && scene_snapshot_ != game_front)
        queue_dump("first completed scene resolve", scene_snapshot_);
      if (trace_frame)
        dumps.insert(dumps.end(), capture_resolves_.begin(), capture_resolves_.end());
      for (auto& it : targets_) if (!it.second->is_depth) { char n[48]; std::snprintf(n, sizeof(n), "target base %u pitch %u", it.second->edram_base, it.second->edram_pitch); queue_dump(n, it.second); }
      for (auto& it : guest_images_) if ((trace_frame || it.second->width >= 600) && it.second != front && (!(fp_window || trace_any_ || manual_capture) || it.second->from_resolve)) { char n[48]; std::snprintf(n, sizeof(n), "guest %08X%s", it.first, it.second->from_resolve ? " (resolve)" : " (upload)"); queue_dump(n, it.second); }
      dkCmdBufBarrier(cmd, DkBarrier_Full, 0);
    }
    capture_resolves_.clear();
    capture_minimap_ = false;
    capture_color_composite_ = false;
    capture_last_color_ps_.clear();
    if (swaps_ < 5) Log("swap #%u: acquiring a swapchain image", swaps_ + 1);
    const double acq0 = NowMs();
    const uint32_t presenting_frame = swaps_ + 1;
    TrackPresent(PresentPhase::acquire, presenting_frame);
    int slot = dkQueueAcquireImage(queue_, swapchain_);
    TrackPresent(PresentPhase::idle, presenting_frame);
    const double acquire_ms = NowMs() - acq0;
    t_acquire_.Add(acquire_ms);
    rex_nx_waited_add(uint64_t((NowMs() - acq0) * 19200.0));
    if (swaps_ < 5) Log("swap #%u: slot %d", swaps_ + 1, slot);
    // r92: the reprojection test. L + R + Minus steals Left/Right to trim the warp gain, so the amount and the
    // direction can be found while watching the screen rather than one reboot per value.
    bool warp = false;
#ifdef __SWITCH__
    {
      const uint64_t warp_held = padGetButtons(&capture_pad_);
      const bool chord = (warp_held & (HidNpadButton_L | HidNpadButton_R | HidNpadButton_Minus)) ==
                         (HidNpadButton_L | HidNpadButton_R | HidNpadButton_Minus);
      if (chord) {
        const uint64_t trim = padGetButtonsDown(&capture_pad_);
        const int step = (trim & HidNpadButton_Right) ? 10 : (trim & HidNpadButton_Left) ? -10 : 0;
        if (step && warp_gain_ + step >= -200 && warp_gain_ + step <= 200) {
          warp_gain_ += step;
          Log("reprojection warp gain %d%%: %.1f px at full deflection", warp_gain_,
              double(warp_gain_) / 100.0 * double(kWarpMaxPixels));
        }
      }
    }
    // r99: the zero-instance A/B switch on demand. The automatic one fires wherever the 60th heavy second falls, which
    // need not be the scene the run is about; this puts it exactly there. Once the pad has taken over, the timer is
    // disabled for the rest of the run so the two cannot fight.
    {
      const uint64_t ab_held = padGetButtons(&capture_pad_);
      const bool ab_chord = (ab_held & (HidNpadButton_L | HidNpadButton_R)) == (HidNpadButton_L | HidNpadButton_R) &&
                            (padGetButtonsDown(&capture_pad_) & HidNpadButton_Plus);
      if (ab_chord && (REXCVAR_GET(dao_deko_gpu_stats) & 16)) {
        zero_instances_ = !zero_instances_;
        ab_auto_fired_ = true;
        Log("zero-instance A/B %s by pad: every draw from now executes with %s instances - state, clears, resolves and "
            "the command stream are unchanged", zero_instances_ ? "armed" : "disarmed",
            zero_instances_ ? "0" : "its usual");
      }
    }
    // The offset decays to zero rather than freezing when the gain reaches zero, which is why the condition also
    // tests the offset: a gain of zero makes the smoothed target zero, and this loop is what walks the frame back.
    if (front && (warp_gain_ != 0 || warp_px_x_ != 0.0f || warp_px_y_ != 0.0f)) {
      // The offset is smoothed because the stick is a proxy for the camera's velocity, not the velocity itself: the
      // game's camera keeps turning for a few frames after the stick returns to centre, while the stick drops to
      // zero at once, and warping on the raw value would snap the whole frame - HUD included - by the full offset
      // the moment the player lets go. A real reprojection would read the camera and would not need this.
      const auto stick = padGetStickPos(&capture_pad_, 1);
      const float k = float(warp_gain_) / 100.0f * kWarpMaxPixels / 32767.0f;
      warp_px_x_ += (float(stick.x) * k - warp_px_x_) * 0.5f;
      warp_px_y_ += (float(stick.y) * k - warp_px_y_) * 0.5f;
      if (warp_px_x_ > -0.05f && warp_px_x_ < 0.05f) warp_px_x_ = 0.0f;
      if (warp_px_y_ > -0.05f && warp_px_y_ < 0.05f) warp_px_y_ = 0.0f;
    }
    warp = warp_px_x_ != 0.0f || warp_px_y_ != 0.0f;
#endif
    // r91: anti-aliasing, and the r92 warp, between the game's last resolve and the present. present_src is what
    // the present samples: the front buffer, unless the pass produced something to show in its place.
    HostImage* present_src = front;
    aa_written_ = nullptr;
    // r183: the aniso row is applied by rebuilding the sampler table, so a change here - the OSD's Left/Right on
    // that row - has to rebuild it. BeginFrame invalidates the descriptor caches every frame, so the new levels are
    // in force on the next one, and a frame already in flight can only see valid samplers with the old level.
    const int aniso_row = REXCVAR_GET(dao_deko_aniso);
    if (aniso_row != g_aniso_setting.load(std::memory_order_relaxed)) {
      g_aniso_setting.store(aniso_row, std::memory_order_relaxed);
      BuildSamplers(aniso_row);
      if (aniso_row >= 1 && aniso_row <= 4)
        Log("anisotropic filtering forced to %s on every texture",
            aniso_row == 1 ? "2x" : aniso_row == 2 ? "4x" : aniso_row == 3 ? "8x" : "16x");
      else
        Log("anisotropic filtering off (deko3d's 1.0; the game's own request is tallied in the aniso/s line)");
    }
    const int aa_mode = aa_fs_ ? REXCVAR_GET(dao_deko_aa) : 0;
    if (front && (aa_mode > 0 || warp)) {
      EnsureAaImages(front);
      if (aa_a_ && aa_b_) {
        const int strength = REXCVAR_GET(dao_deko_aa_strength);
        if (aa_mode == 3) {
          if (!aa_history_) {
            // The first temporal frame has nothing to reproject against: seed the history with an FXAA frame.
            RunAaPass(f, cmd, front, aa_a_, nullptr, 1, strength);
            aa_history_ = aa_a_;
          } else {
            HostImage* dst = (aa_history_ == aa_a_) ? aa_b_ : aa_a_;
            RunAaPass(f, cmd, front, dst, aa_history_, 3, strength);
            aa_history_ = dst;
          }
          // r138: the pass left an image the next frame can blend against, which is the only thing that makes the
          // sub-pixel jitter harmless. aa_written_ is what the present would sample, so it doubles as "the pass
          // really ran".
          aa_can_accumulate_ = aa_written_ != nullptr;
        } else {
          RunAaPass(f, cmd, front, aa_a_, nullptr, aa_mode, strength);
        }
        if (aa_written_) present_src = aa_written_;
      }
    }
    // r179: a swap can arrive with no front-buffer image (the first frames, a surface change, a resolve that fell
    // over - the OSD's own screenshot path already waits for "a frame with a front buffer"). The present draw was then
    // skipped and the screen kept nothing but the black clear below: the second way this port goes black for a frame.
    if (!front && last_front_ptr_ && last_front_w_ && last_front_h_) {
      front = GuestImage(f, last_front_ptr_, last_front_w_, last_front_h_, DkImageFormat_RGBA8_Unorm, false);
      if (!present_src) present_src = front;
    }
    if (!front) ++swap_no_front_;  // nothing has ever been shown: the black clear is all there is
    HostImage* target = swap_images_[slot];
    dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
    DkImageView tv;
    dkImageViewDefaults(&tv, &target->image);
    DkImageView const* targets[1] = {&tv};
    dkCmdBufBindRenderTargets(cmd, targets, 1, nullptr);
    DkViewport vp{0, 0, float(kPresentWidth), float(kPresentHeight), 0.0f, 1.0f};
    dkCmdBufSetViewports(cmd, 0, &vp, 1);
    DkScissor sc{0, 0, kPresentWidth, kPresentHeight};
    dkCmdBufSetScissors(cmd, 0, &sc, 1);
    // Black (it was a debug navy: the user saw a blue flash at start, before the first front buffer exists).
    const float black[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    dkCmdBufClearColor(cmd, 0, DkColorMask_RGBA, black);
    // r170: the OSD's own frame - its pad, its live settings and its screenshot sequence - before the
    // overlay below is uploaded, so a change made this frame is drawn this frame.
    if (RexDaoOsdFrame) RexDaoOsdFrame();
    if (present_src && !(present_vs_ && present_fs_)) ++swap_no_draw_;
    if (present_src && present_vs_ && present_fs_) {
      DkRasterizerState rs;
      dkRasterizerStateDefaults(&rs);
      rs.cullMode = DkFace_None;
      dkCmdBufBindRasterizerState(cmd, &rs);
      DkColorState cs;
      dkColorStateDefaults(&cs);
      dkCmdBufBindColorState(cmd, &cs);
      DkColorWriteState cw;
      dkColorWriteStateDefaults(&cw);
      dkCmdBufBindColorWriteState(cmd, &cw);
      DkDepthStencilState ds;
      dkDepthStencilStateDefaults(&ds);
      ds.depthTestEnable = 0;
      ds.depthWriteEnable = 0;
      dkCmdBufBindDepthStencilState(cmd, &ds);
      DkShader const* shaders[2] = {&present_vs_shader_, &present_fs_shader_};
      dkCmdBufBindShaders(cmd, DkStageFlag_GraphicsMask, shaders, 2);
      dkCmdBufBindVtxAttribState(cmd, nullptr, 0);
      dkCmdBufBindVtxBufferState(cmd, nullptr, 0);
      // The overlay (present.frag "Hud"): the fps counter or the settings menu as a text grid from
      // nx_menu.cpp (size, grid, style, 16 row colours, two floats per cell). A full ring skips the
      // bind: one frame with a stale overlay is harmless.
      static NxOverlay ov;  // 6 KB: not on this thread's stack
      // A capture's readback is announced on screen for about two seconds. It is the tester's only confirmation
      // that the frame was taken, and it draws over whatever the isolate view is presenting.
      const char* overlay_text = capture_banner_until_ > swaps_
                                     ? capture_banner_
                                     : (rex_nx_setting_fps_counter() ? hud_text_ : "");
      const int draw = rex_nx_menu_overlay(&ov, overlay_text, int(kPresentWidth), int(kPresentHeight));
      // r177: the sharpening amount rides at the end of the same block, present.frag's "post". The offsets are in
      // floats: three vec4s, then the sixteen row colours and the cells.
      const int sharpen = REXCVAR_GET(dao_deko_sharpen);
      static int sharpen_logged = -1;
      if (sharpen != sharpen_logged) {
        sharpen_logged = sharpen;
        Log("present: CAS sharpening %d%% (%s)", sharpen,
            sharpen ? "5 taps of the front buffer at the output size, contrast adaptive, clamped" : "off");
      }
      // r178: src carries the front buffer's own size and the upscale mode - present.frag's EASU works in
      // source texel space, so it needs the size the sample point is measured in.
      const int upscale = REXCVAR_GET(dao_deko_upscale);
      static int upscale_logged = -1;
      if (upscale != upscale_logged) {
        upscale_logged = upscale;
        Log("present: upscale %s", upscale ? "FSR 1 EASU (12 taps, edge directed)" : "area average (4 taps)");
      }
      constexpr uint32_t kHudPost = 3 * 4 + 16 * 4 + sizeof(ov.cells) / 4;  // the vec4 after the cells
      constexpr uint32_t kHudSrc = kHudPost + 4;                            // then the source size and mode
      constexpr uint32_t kHudBytes = (kHudSrc + 4) * 4;
      uint32_t hud_off = f.data.Alloc(kHudBytes, DK_UNIFORM_BUF_ALIGNMENT);
      if (hud_off != UINT32_MAX) {
        float* u = reinterpret_cast<float*>(f.data.cpu + hud_off);
        u[0] = float(kPresentWidth); u[1] = float(kPresentHeight); u[2] = draw ? float(ov.cols) : 0.0f; u[3] = float(ov.rows);
        u[4] = float(ov.x); u[5] = float(ov.y); u[6] = float(6 * ov.scale); u[7] = float(8 * ov.scale);
        u[8] = float(ov.scale ? ov.scale : 1); u[9] = 0.85f; u[10] = ov.box ? 1.0f : 0.0f; u[11] = 1.0f;  // area average
        std::memcpy(u + 12, ov.row_rgb, sizeof(ov.row_rgb));
        std::memcpy(u + 12 + 64, ov.cells, sizeof(ov.cells));
        u[kHudPost + 0] = float(sharpen) / 100.0f;
        u[kHudPost + 1] = 0.0f; u[kHudPost + 2] = 0.0f; u[kHudPost + 3] = 0.0f;
        u[kHudSrc + 0] = present_src ? float(present_src->width) : float(kPresentWidth);
        u[kHudSrc + 1] = present_src ? float(present_src->height) : float(kPresentHeight);
        u[kHudSrc + 2] = float(upscale);
        u[kHudSrc + 3] = 0.0f;
        DkBufExtents hud_buf{f.data.gpu + hud_off, kHudBytes};
        dkCmdBufBindUniformBuffers(cmd, DkStage_Fragment, 0, &hud_buf, 1);
      } else {
        ++swap_hud_missing_;  // the overlay's block did not fit the data ring: it draws with whatever was bound
      }
      // r179: the present is a pass after the draws, so it may take the reserved tail of the descriptor set.
      uint32_t dslot = DescriptorFor(f, present_src, 0, false, true);
      if (dslot != UINT32_MAX) {
        last_front_ptr_ = frontbuffer_ptr;
        last_front_w_ = frontbuffer_width;
        last_front_h_ = frontbuffer_height;
        // The front buffer is 1920x1080 and the swapchain 1280x720 (x1.5). The sampler was index 4 = POINT (bit 4 is
        // the white border, not linear): every third row and column was dropped, so thin text strokes vanished and
        // fine detail shimmered on motion (0.141-0.265). Now linear with clamp-to-edge; present.frag averages four
        // linear taps over the output pixel's footprint (style.w). The DBG PRESENT toggle (AREA / LINEAR / POINT)
        // was removed for the release (0.280); git history before it has the A/B.
        const uint32_t clamp = (uint32_t(xenos::ClampMode::kClampToEdge) << 3) | (uint32_t(xenos::ClampMode::kClampToEdge) << 6);
        DkResHandle handle = dkMakeTextureHandle(dslot, clamp | 3u);
        dkCmdBufBindTextures(cmd, DkStage_Fragment, 0, &handle, 1);
        dkCmdBufDraw(cmd, DkPrimitive_Triangles, 3, 1, 0, 0);
      } else {
        ++swap_no_draw_;  // no descriptor for the present: the swapchain keeps the black clear
      }
    }
    GpuMark(f, kTagDraw + 100);  // the end of the last segment (a tag no segment uses)
    PsMark(f, 0);                // the end of the last draw's segment
    if (f.ts_off != UINT32_MAX) dkCmdBufReportCounter(cmd, DkCounter_Timestamp, f.staging.gpu + f.ts_off + 16);
#ifndef CVHD_DK_GL
#ifndef CVHD_DK_GL
#ifndef LEGOBATMAN_RELEASE  // the L3+R3 recorder polls the pad every frame: development builds only
    {
      // LEGO Batman port: RECORD 5 SEC by clicking both sticks (L3+R3), on the swap after the press. cvhd starts it
      // from its port menu, which this port does not have. A PadState of our own (the game's input driver reads
      // its own; libnx pads read the shared HID memory independently).
      static PadState rec_pad;
      static bool rec_pad_init = false;
      static bool rec_was_down = false;
      if (!rec_pad_init) { padInitializeDefault(&rec_pad); rec_pad_init = true; }
      padUpdate(&rec_pad);
      const u64 held = padGetButtons(&rec_pad);
      const bool down = (held & (HidNpadButton_StickL | HidNpadButton_StickR)) == (HidNpadButton_StickL | HidNpadButton_StickR);
      if (down && !rec_was_down && !rex_nx_debug_record()) {
        Log("RECORD 5 SEC: L3+R3 at swap #%u", swaps_ + 1);
        rex_nx_debug_record_set(1);
      }
      rec_was_down = down;
    }
#endif
#endif
    RecordFrame(f, cmd, front);
    uint32_t shot_off = UINT32_MAX, shot_w = 0, shot_h = 0;
    bool shot_osd = false;
    {
      std::lock_guard<std::mutex> lk(lbshot::lock);
      if (lbshot::want_draws == 2) { lbshot::want_draws = 0; lbshot::draws_ready = true; lbshot::cv.notify_all(); }
      else if (lbshot::want_draws == 1) { lbshot::want_draws = 2; }
      // r170: an OSD screenshot reads what the present itself samples - the front buffer, or the
      // anti-aliasing result when that is what is shown - and not the overlay's target: the OSD text is
      // drawn into the swap image, never into the image copied here, so the file has no panel on it.
      const bool osd_shot = RexDaoOsdShotWanted && RexDaoOsdShotWanted() != 0;
      HostImage* src = osd_shot ? present_src : front;
      if ((lbshot::requested || osd_shot) && src && src->format == DkImageFormat_RGBA8_Unorm) {
        shot_w = src->width;
        shot_h = src->height;
        shot_osd = osd_shot;
        shot_off = f.staging.Alloc(size_t(shot_w) * shot_h * 4, 0x1000);
        // r176: the OSD screenshot had no trace in the log when it silently did not happen, which is exactly
        // what "the screenshots folder is empty" looks like from the outside. Say what happened either way.
        if (osd_shot && shot_off == UINT32_MAX)
          Log("osd screenshot: no readback - the staging ring is full (%u KB used of %u KB, %u KB wanted)",
              f.staging.used >> 10, kStagingBytes >> 10, uint32_t(size_t(shot_w) * shot_h * 4 >> 10));
        if (shot_off != UINT32_MAX) {
          DkImageView v;
          dkImageViewDefaults(&v, &src->image);
          DkImageRect r{0, 0, 0, shot_w, shot_h, 1};
          DkCopyBuf cb{f.staging.gpu + shot_off, 0, 0};
          dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
          dkCmdBufCopyImageToBuffer(cmd, &v, &r, &cb, 0);
          if (!osd_shot) lbshot::requested = false;
          else Log("osd screenshot: %ux%u readback queued", shot_w, shot_h);
        }
      } else if (osd_shot) {
        Log("osd screenshot: no readback - source %s, format %u (RGBA8 is %u)", src ? "present" : "null",
            src ? uint32_t(src->format) : 0u, uint32_t(DkImageFormat_RGBA8_Unorm));
      }
    }
#endif
    dkCmdBufBarrier(cmd, DkBarrier_Full, 0);
    DkCmdList list = dkCmdBufFinishList(cmd);
#ifdef __SWITCH__
    const bool slow_trace = RexSwitchDaoSlowTraceEnabled();
    const uint64_t submit_begin = slow_trace ? armGetSystemTick() : 0;
#endif
    TrackPresent(PresentPhase::submit, presenting_frame);
    dkQueueSubmitCommands(queue_, list);
    last_submitted_frame.store(presenting_frame, std::memory_order_relaxed);
    dkQueueSignalFence(queue_, &f.fence, false);
#ifdef __SWITCH__
    const uint64_t submit_end = slow_trace ? armGetSystemTick() : 0;
#endif
    f.fenced = true;
    const double present_start = NowMs();
    TrackPresent(PresentPhase::present, presenting_frame);
    dkQueuePresentImage(queue_, swapchain_, slot);
    last_presented_frame.store(presenting_frame, std::memory_order_relaxed);
    TrackPresent(PresentPhase::idle, presenting_frame);
    const double present_ms = NowMs() - present_start;
    t_present_.Add(present_ms);
    if (presenting_frame <= 5 || presenting_frame % 120 == 0 || acquire_ms >= 20.0 || present_ms >= 20.0)
      Log("presentation frame %u slot %d acquire %.2f ms present %.2f ms last submitted %u last presented %u",
          presenting_frame, slot, acquire_ms, present_ms, last_submitted_frame.load(), last_presented_frame.load());
#ifdef __SWITCH__
    if (slow_trace) {
      const uint64_t shown = armGetSystemTick();
      const uint64_t previous = dao_last_present_tick_;
      dao_last_present_tick_ = shown;
      const uint64_t uploaded = upload_bytes_ - dao_last_upload_bytes_;
      dao_last_upload_bytes_ = upload_bytes_;
      if (previous && shown - previous > armNsToTicks(40000000)) {
        f.dao_slow_swap = swaps_ + 1;
        RexSwitchPerfHitch(previous, shown);
        const auto right_stick = padGetStickPos(&capture_pad_, 1);
        Log("slow frame #%u ticks %llu..%llu frame %.2f ms submit ticks %llu..%llu submit %.2f ms "
            "acquire %.2f ms present %.2f ms draws %u resolves %u texture upload %llu KiB render %ux%u right stick %d,%d",
            swaps_ + 1, (unsigned long long)previous, (unsigned long long)shown,
            double(armTicksToNs(shown - previous)) / 1e6, (unsigned long long)submit_begin,
            (unsigned long long)submit_end, double(armTicksToNs(submit_end - submit_begin)) / 1e6,
            acquire_ms, present_ms, frame_draws_, frame_resolves_, (unsigned long long)(uploaded >> 10),
            1280 * hs_ / kScaleDen, 720 * hs_ / kScaleDen, right_stick.x, right_stick.y);
        Log("slow frame #%u geometry draws %u estimated triangles %llu vertex uploads %u bytes %llu "
            "index uploads %u bytes %llu",
            swaps_ + 1, frame_draws_, (unsigned long long)frame_triangles_,
            frame_vertex_uploads_, (unsigned long long)frame_vertex_bytes_,
            frame_index_uploads_, (unsigned long long)frame_index_bytes_);
      }
    }
#endif
#ifndef CVHD_DK_GL
    // LEGO Batman port: the console overlays (Status Monitor Overlay through SaltyNX, SDK switch_saltynx.cpp) need a
    // heartbeat on every present and read FPS and RES from it; only the SDK's Vulkan renderer sent it, so the
    // overlay said "Game is not running" and the profiler counted 0 game fps. RES is the 3D render resolution.
    RexSwitchPerfResolution(1280 * hs_ / kScaleDen, 720 * hs_ / kScaleDen);
    RexSwitchPerfCount(0);
#endif
#ifndef CVHD_DK_GL
    // LEGO Batman port (flicker test, 2026-11-10): finish each frame on the GPU before the CPU records the next, as the
    // GL host does. If the console's alternating-frame flicker disappears, it is a hazard between overlapping frames.
    // Remove once the hazard is found (it costs the CPU/GPU overlap).
    if (shot_off != UINT32_MAX) {
      dkQueueWaitIdle(queue_);  // one stall per screenshot
      if (shot_osd) {
        // r170: the OSD copies these and writes the PNG on a thread of its own, so this frame pays the
        // readback stall and not the encode.
        if (RexDaoOsdShotTaken) {
          Log("osd screenshot: handing %ux%u to the OSD writer", shot_w, shot_h);
          RexDaoOsdShotTaken(f.staging.cpu + shot_off, shot_w, shot_h);
        } else {
          Log("osd screenshot: the OSD is not linked in this build");
        }
      } else {
        std::lock_guard<std::mutex> lk(lbshot::lock);
        lbshot::px.assign(f.staging.cpu + shot_off, f.staging.cpu + shot_off + size_t(shot_w) * shot_h * 4);
        lbshot::w = shot_w;
        lbshot::h = shot_h;
        lbshot::ready = true;
        lbshot::cv.notify_all();
      }
    }
#endif
    // Shown-frame intervals: what the screen gets (the [nx] fps line counts guest swaps).
    const double shown_now = NowMs();
    if (shown_last_ms_) shown_ms_.push_back(shown_now - shown_last_ms_);
    shown_last_ms_ = shown_now;
#ifdef CVHD_DK_GL
    FlushTextureDumps();
#endif
#ifdef __SWITCH__
    if (!capture_coverage_.empty()) {
      dkQueueWaitIdle(queue_);
      for (const auto& draw : capture_coverage_) {
        uint32_t samples;
        std::memcpy(&samples, f.staging.cpu + draw.offset, sizeof(samples));
        Log("coverage frame %u: VS %016llX PS %016llX vertex %08X count %u depth %u img %05X samples passed %u",
            swaps_ + 1, (unsigned long long)draw.vs, (unsigned long long)draw.ps, draw.vertex,
            draw.count, draw.depth_base, draw.depth_image, samples);
      }
      capture_coverage_.clear();
    }
#endif
    if (!dumps.empty()) {
      dkQueueWaitIdle(queue_);
      std::vector<uint64_t> seen_dumps;
      for (auto& d : dumps) {
        // The image's dims are in the name; recover them from the staging layout: sample a 16x16 grid.
        uint32_t w = 0, h = 0;
        std::sscanf(d.first.c_str() + d.first.rfind(' ') + 1, "%ux%u", &w, &h);
        const uint32_t* px = reinterpret_cast<const uint32_t*>(f.staging.cpu + d.second);
        std::unordered_set<uint32_t> distinct;
        for (uint32_t y = 0; y < 16 && h; y++)
          for (uint32_t x = 0; x < 16 && w; x++) distinct.insert(px[(y * h / 16) * w + x * w / 16]);
        if (fp_window && !trace_frame) {
          // Fingerprint of the top 720 rows (the visible area) of the image.
          uint64_t fh = 1469598103934665603ull;
          const uint32_t rows = std::min<uint32_t>(h, 720), stride = 7;
          for (uint32_t y = 0; y < rows; y += 3)
            for (uint32_t x = 0; x < w; x += stride) fh = (fh ^ px[size_t(y) * w + x]) * 1099511628211ull;
          Log("fp swap #%u %s: %016llX centre %08X", swaps_ + 1, d.first.c_str(), (unsigned long long)fh,
              w && h ? px[(std::min<uint32_t>(h, 720) / 2) * w + w / 2] : 0);
          continue;
        }
        Log("dump at swap #%u: %s: %zu distinct colours in a 16x16 grid; pixels %08X %08X %08X %08X %08X", swaps_ + 1,
            d.first.c_str(), distinct.size(), w && h ? px[0] : 0, w && h ? px[(h / 4) * w + w / 4] : 0,
            w && h ? px[(h / 2) * w + w / 2] : 0, w && h ? px[(3 * h / 4) * w + 3 * w / 4] : 0, w && h ? px[(h - 1) * w + w - 1] : 0);
        if (trace_frame && distinct.size() <= 1) {
          // A perfectly uniform image carries nothing the line above does not already have: its sample pixels and
          // its distinct count are in the log. Frame 2785 queued 17 images and 8 of them were uniform grey or black,
          // so this roughly halves the writer's work without losing any evidence.
          Log("  image skipped (uniform): %s", d.first.c_str());
          continue;
        }
        if (trace_frame && w && h) {
          // Frame 1992 wrote 9 images of which 4 were distinct: the front buffer, its resolves and its checkpoints
          // are the same bytes in one frame, and each copy cost the writer a megabyte over 4 KB/s of stdio buffer.
          const DumpFormat dfmt = d.first.find("[1555]") != std::string::npos ? DumpFormat::kA1R5G5B5
                                : d.first.find("[565]") != std::string::npos ? DumpFormat::kB5G6R5
                                : d.first.find("[r16]") != std::string::npos ? DumpFormat::kR16
                                                                            : DumpFormat::kRgba8;
          const size_t dbytes = size_t(w) * h * (dfmt == DumpFormat::kRgba8 ? 4 : 2);
          uint64_t fh = 1469598103934665603ull ^ (uint64_t(dfmt) << 56) ^ (uint64_t(dbytes) * 0x9E3779B97F4A7C15ull);
          const uint8_t* db = reinterpret_cast<const uint8_t*>(px);
          for (size_t i = 0; i + 8 <= dbytes; i += 8) {
            uint64_t word;
            std::memcpy(&word, db + i, 8);
            fh = (fh ^ word) * 1099511628211ull;
          }
          bool duplicate = false;
          for (uint64_t seen : seen_dumps)
            if (seen == fh) { duplicate = true; break; }
          if (duplicate) {
            Log("  image duplicate (identical bytes to one already queued): %s", d.first.c_str());
            continue;
          }
          seen_dumps.push_back(fh);
          // The traced frame's images as PPM files next to the shader directory: dump/<n>.ppm (names in the log).
          static uint32_t dump_index = 0, dump_index_frame = 0;
          if (manual_capture && dump_index_frame != swaps_ + 1) {  // each capture starts at its own 00.ppm
            dump_index_frame = swaps_ + 1;
            dump_index = 0;
          }
          const std::string dir = debug_dir_ + (manual_capture ? "dump-frame-" + std::to_string(swaps_ + 1) :
                                               trace_disable_single_pass_ ? "dump-no-single-pass" : "dump");
          if (manual_capture) mkdir(debug_dir_.c_str(), 0777);
          mkdir(dir.c_str(), 0777);
          char path[160];
          std::snprintf(path, sizeof(path), "%s/%02u.ppm", dir.c_str(), dump_index);
          Log("  image file %s = %s", path, d.first.c_str());
          dump_index++;
          // Hand the image to the writer thread: copying it out of the staging ring here, on the present thread, is
          // what keeps the writer from reading memory a later frame is about to reuse. The swap no longer waits for
          // the encode or the disk.
          DumpJob job;
          job.path = path;
          job.name = d.first;
          job.width = w;
          job.height = h;
          job.format = d.first.find("[1555]") != std::string::npos ? DumpFormat::kA1R5G5B5
                       : d.first.find("[565]") != std::string::npos ? DumpFormat::kB5G6R5
                       : d.first.find("[r16]") != std::string::npos ? DumpFormat::kR16
                                                                    : DumpFormat::kRgba8;
          const size_t job_bytes = size_t(w) * h * (job.format == DumpFormat::kRgba8 ? 4 : 2);
          job.pixels.assign(reinterpret_cast<const uint8_t*>(px), reinterpret_cast<const uint8_t*>(px) + job_bytes);
          EnqueueDump(std::move(job));
          dumps_saved++;
        }
      }
      if (dumps_saved) {
        std::lock_guard<std::mutex> lock(dump_mutex_);
        dump_batches_.push_back(DumpBatch{swaps_ + 1, dumps_saved, dump_queued_, dump_failed_});
        Log("capture: frame %u queued %u image(s) for the writer", swaps_ + 1, dumps_saved);
      }
      if (manual_capture) {
        std::snprintf(capture_banner_, sizeof(capture_banner_), "CAPTURE FRAME %u", swaps_ + 1);
        capture_banner_until_ = swaps_ + 40;  // about two seconds at 20 fps
      }
    }
    PollDumpProgress();
    swaps_++;
    rex_nx_swaps = swaps_;
#ifndef CVHD_DK_GL
    if (int n = lbshot::flags[11].exchange(0); n > 0) frame_log_until_ = swaps_ + 1 + uint32_t(n);
#endif
    if (swaps_ % 60 == 0) {
      ReadFpsMode();
      const auto& fence = rex::graphics::dao_progress::statistics;
      const uint64_t waits = fence.waits.load(std::memory_order_relaxed);
      if (waits) {
        Log("fence progress swap #%u cumulative: waits %llu wakes %llu timeouts %llu parked us %llu "
            "matched writes shader/scratch/memory/conditional %llu/%llu/%llu/%llu address %08X",
            swaps_, (unsigned long long)waits, (unsigned long long)fence.wakes.load(std::memory_order_relaxed),
            (unsigned long long)fence.timeouts.load(std::memory_order_relaxed),
            (unsigned long long)fence.wait_us.load(std::memory_order_relaxed),
            (unsigned long long)fence.matched_shader.load(std::memory_order_relaxed),
            (unsigned long long)fence.matched_scratch.load(std::memory_order_relaxed),
            (unsigned long long)fence.matched_memory.load(std::memory_order_relaxed),
            (unsigned long long)fence.matched_conditional.load(std::memory_order_relaxed),
            fence.watched_physical.load(std::memory_order_relaxed));
      }
    }
    // The fps counter: swaps per second over a one-second window, drawn by the next present passes.
    const auto now = std::chrono::steady_clock::now();
    if (hud_window_start_ == std::chrono::steady_clock::time_point{}) hud_window_start_ = now;
    hud_window_swaps_++;
    const double elapsed = std::chrono::duration<double>(now - hud_window_start_).count();
    if (elapsed >= 1.0) {
      REXLOG_INFO("[dao-deko3d] {:.2f} FPS over {} swaps", hud_window_swaps_ / elapsed,
                  hud_window_swaps_);
      // fps, then the main thread's busy ms per frame (switch_nx.cpp's busy line): "36 9.8".
      std::snprintf(hud_text_, sizeof(hud_text_), "%.0f %.1f", hud_window_swaps_ / elapsed, rex_nx_main_busy_ms);
      std::sort(shown_ms_.begin(), shown_ms_.end());
      const size_t sn = shown_ms_.size();
      const size_t le34 = std::upper_bound(shown_ms_.begin(), shown_ms_.end(), 34.0) - shown_ms_.begin();
      Log("timing over %u swaps (%.0f ms): CPU draw/copy submission %.2f ms total / %.2f ms peak (%u calls); "
          "GPU execution %.2f ms total / %.2f ms peak (%u completed frames); "
          "fence wait %.2f ms total / %.2f ms peak (%u calls); "
          "present image acquire %.2f ms total / %.2f ms peak (%u calls); "
          "present queue call %.2f ms total / %.2f ms peak (%u calls)",
          hud_window_swaps_, elapsed * 1000.0, t_draw_.total, t_draw_.peak, t_draw_.count,
          t_gpu_.total, t_gpu_.peak, t_gpu_.count, t_fence_.total, t_fence_.peak, t_fence_.count,
          t_acquire_.total, t_acquire_.peak, t_acquire_.count, t_present_.total, t_present_.peak, t_present_.count);
      Log("draw phases ms: sync %.0f setup %.0f tex %.0f state %.0f vtx %.0f uni %.0f draw %.0f; uniform uploads vs %u ps %u sys %u; texture bind hits %u; late writes %u; shown %u: interval p50 %.1f p95 %.1f ms, %u%% <= 34 ms",
                  t_phase_ms_[0], t_phase_ms_[1],
                  t_phase_ms_[2], t_phase_ms_[3], t_phase_ms_[4], t_phase_ms_[5], t_phase_ms_[6], uni_uploads_[0], uni_uploads_[1],
                  uni_uploads_[2], texbind_hits_, late_writes_, sn, sn ? shown_ms_[sn / 2] : 0.0, sn ? shown_ms_[sn * 95 / 100] : 0.0, sn ? le34 * 100 / sn : 0);
      shown_ms_.clear();
      texbind_hits_ = late_writes_ = 0;
      // r172: anisotropic filtering, per second. "asked" is the game's own AnisoFilter across every texture
      // fetch of the interval; "applied" is what the sampler descriptors were built with.
      {
        const char* const kNames[5] = {"1x", "2x", "4x", "8x", "16x"};
        char asked[160] = {}, applied[160] = {}, item[24];
        for (int i = 0; i < 5; ++i) {
          const uint32_t a = g_aniso_asked[i].exchange(0, std::memory_order_relaxed);
          const uint32_t b = g_aniso_applied[i].exchange(0, std::memory_order_relaxed);
          std::snprintf(item, sizeof(item), " %s %u", kNames[i], a);
          std::strncat(asked, item, sizeof(asked) - std::strlen(asked) - 1);
          std::snprintf(item, sizeof(item), " %s %u", kNames[i], b);
          std::strncat(applied, item, sizeof(applied) - std::strlen(applied) - 1);
        }
        Log("aniso/s (setting %d): asked%s; applied%s", g_aniso_setting.load(std::memory_order_relaxed), asked, applied);
      }
      // r96: the dump arms itself here, once a second, so the tables come from whatever is on screen - the
      // menu, a load, gameplay - rather than from the first frames after boot.
      if (pass_dump_interval_s_ && (swaps_ % pass_dump_interval_s_) < 2) pass_dump_frames_ = 3;
    // r127: ONE frame per census, not three. Keying several frames together would pool them, and the same object
    // appearing in consecutive frames has the same key - so grouping would count it as mergeable with itself and
    // report a saving that cannot exist. A census is per frame; the interval is in seconds at roughly 30 fps.
    if (census_interval_s_ && swaps_ >= census_next_swap_) {
      census_arm_next_ = true;
      census_next_swap_ = swaps_ + census_interval_s_ * 30;
    }
      if (pass_draws_[kPassShadowAtlas] || !depth_pass_draws_.empty()) {
        Log("pass draws/s: colour %u (%.1f ms), scene depth %u (%.1f ms), shadow atlas %u (%.1f ms), other %u (%.1f ms)",
            pass_draws_[kPassColour], t_pass_ms_[kPassColour], pass_draws_[kPassSceneDepth], t_pass_ms_[kPassSceneDepth],
            pass_draws_[kPassShadowAtlas], t_pass_ms_[kPassShadowAtlas], pass_draws_[kPassOther], t_pass_ms_[kPassOther]);
        std::string dpass;
        for (const auto& it : depth_pass_draws_) {
          char pbuf[64];
          std::snprintf(pbuf, sizeof(pbuf), " base%u/pitch%u %u;", uint32_t(it.first >> 32), uint32_t(it.first & 0xFFFFFFFFu), it.second);
          dpass += pbuf;
        }
        Log("depth-only passes/s:%s", dpass.c_str());
        std::string hist;
        for (uint32_t i = 0; i < kShadowHistBuckets; i++) {
          if (!shadow_hist_[i]) continue;
          char hbuf[48];
          std::snprintf(hbuf, sizeof(hbuf), " %u..%u:%u", i ? (32u << (i - 1)) : 0u, (32u << i) - 1u, shadow_hist_[i]);
          hist += hbuf;
        }
        Log("shadow atlas casters/s by index count:%s; skipped %u (%u unchanged, %u below the index floor), scale 1/%u, %s",
            hist.c_str(), shadow_skipped_, shadow_static_kept_, shadow_size_kept_, shadow_scale_,
            ShadowSkipMode() ? "skipping" : "full refresh");
      }
      Log("persist/s: %u hits, %u copies, %u became dynamic, %u copy races, %u dropped torn; pool %u/%u MB, %u resets%s",
                  persist_hits_, persist_copies_, persist_dynamic_, persist_raced_, persist_escaped_, persist_.used >> 20,
                  persist_.size >> 20, persist_resets_, PersistOn() ? "" : " (off)");
      persist_hits_ = persist_copies_ = persist_dynamic_ = persist_raced_ = persist_escaped_ = 0;
      if (frame_torn_ || frame_torn_escaped_)
        Log("ring copy races/s: %u source(s) moved under the copy, %u still torn after the recopies%s", frame_torn_,
            frame_torn_escaped_, frame_torn_escaped_ ? " - that is a visible wedge this frame" : "");
      frame_torn_ = frame_torn_escaped_ = 0;
      if (vertex_range_short_ || vertex_range_refused_)  // r191: the fetch size was less than the draw reads
        Log("vertex range/s: %u draw(s) read past their fetch constant's declared size, %llu bytes copied instead "
            "of the declaration (the console's vfetch does not bound a read by that field); %u refused as too far "
            "past it to be a size field",
            vertex_range_short_, (unsigned long long)vertex_range_bytes_, vertex_range_refused_);
      vertex_range_short_ = vertex_range_refused_ = 0;
      vertex_range_bytes_ = 0;
      if (index_overrun_)  // r192: the index slot is sized for the draw, so this is only information
        Log("index size/s: %u draw(s) asked for more indices than VGT_DMA_SIZE declares (%llu bytes of overrun); "
            "before r192 that overrun was written into the next ring slot",
            index_overrun_, (unsigned long long)index_overrun_bytes_);
      index_overrun_ = 0;
      index_overrun_bytes_ = 0;
      if (desc_exhausted_)
        Log("image descriptors exhausted/s: %u draw(s) lost their texture (%u slots a frame, %u kept for the present)",
            desc_exhausted_, kMaxImageDescriptors, kReservedImageDescriptors);
      desc_exhausted_ = 0;
      if (swap_no_front_ || swap_no_draw_ || swap_hud_missing_)
        Log("present/s: %u swap(s) with nothing to show (black clear), %u present draw(s) not recorded, %u overlay "
            "uniform(s) missing", swap_no_front_, swap_no_draw_, swap_hud_missing_);
      swap_no_front_ = swap_no_draw_ = swap_hud_missing_ = 0;
      if (const_raced_ || const_escaped_)
        Log("constant loads/s: %u source(s) moved under the copy (re-read), %u never settled - the last one is a "
            "mixed bone palette and shows as a mesh thrown apart for a frame", const_raced_, const_escaped_);
      const_raced_ = const_escaped_ = 0;
      if (REXCVAR_GET(dao_deko_gpu_stats) & 4)
        Log("frame: %u draws, %llu triangles, %u clears, %u resolves, %u target binds, %u shader binds, %u skipped "
            "(%u no shader), %u re-uploads; vertex %u uploads %llu B, index %u uploads %llu B; render %ux%u",
            frame_draws_, (unsigned long long)frame_triangles_, frame_clears_, frame_resolves_, frame_target_binds_,
            frame_shader_binds_, frame_skipped_, frame_missing_, frame_reuploads_, frame_vertex_uploads_,
            (unsigned long long)frame_vertex_bytes_, frame_index_uploads_, (unsigned long long)frame_index_bytes_,
            1280 * hs_ / kScaleDen, 720 * hs_ / kScaleDen);
      // r354 (perf, C2): what the guest-geometry verification cost. The frame's numbers are the ones the frame
      // just submitted; the totals are since the backend started. The clock reads the instrument took are
      // reported next to the times, so what it cost the frame is visible next to what it measured.
      if (REXCVAR_GET(dao_deko_hash_stats))
        ReportHashStats(hashcost::g_frame, hashcost::g_total);
      // r86: the zero-instance A/B. Once this scene has been on screen for a minute, every draw from here on executes
      // with 0 instances: the same frame is then measured with and without its rasterisation, and the difference is
      // what the vertices and the pixels cost. The resolution is pinned (bit 8) so the scaler cannot move the baseline.
      // r99: the minute is consecutive heavy seconds now. It used to be a running total that no scene change reset, so
      // a run that crossed a heavy area could fire the switch before it reached the scene it meant to measure.
      if ((REXCVAR_GET(dao_deko_gpu_stats) & 16) && !ab_auto_fired_ && !zero_instances_) {
        if (frame_triangles_ > 200000) {
          if (++ab_scene_seconds_ >= 60) {
            ab_auto_fired_ = true;
            zero_instances_ = true;
            Log("zero-instance A/B: 60 s of this scene recorded; from now on every draw executes with 0 instances - "
                "state, clears, resolves and the command stream stay, the rasterisation goes, and the screen stops "
                "updating (L+R+Plus toggles it)");
          }
        } else {
          ab_scene_seconds_ = 0;
        }
      }
      std::printf("[nx] dk render scale %u/12 (%ux%u), GPU %.1f ms/frame smoothed; pools: scaled %u/%u MB, textures %u/%u MB\n", hs_,
                  1280 * hs_ / kScaleDen, 720 * hs_ / kScaleDen, gpu_ema_, scaled_images_.used >> 20, scaled_images_.size >> 20, images_.used >> 20,
                  images_.size >> 20);
      std::printf("[nx] dk resolves/s: %u repeated copies skipped; constants clamped/s: %u at write, %u still extreme at upload (e.g. c%u of a block)\n",
                  resolves_skipped_, const_clamped_, const_late_, const_late_reg_);
      const_clamped_ = const_late_ = 0;
      const_late_reg_ = ~0u;
      if (ps_cost_frames_) {
        std::vector<std::pair<uint64_t, PsCost>> v(ps_cost_.begin(), ps_cost_.end());
        std::sort(v.begin(), v.end(), [](const auto& a, const auto& b) { return a.second.ms > b.second.ms; });
        double total = 0;
        for (auto& e : v) total += e.second.ms;
        // r86: these went to stdout, which this build does not capture (no debug server, no nx_menu on Switch), so
        // the numbers were computed every second and thrown away. Log() writes the session log.
        char buf[256];
        int n = std::snprintf(buf, sizeof(buf), "gpu ps cost over %u frames: total %.2f ms/frame;", ps_cost_frames_,
                              total / ps_cost_frames_);
        std::string line(buf, size_t(n > 0 ? n : 0));
        for (size_t i = 0; i < v.size() && i < 16; i++) {
          n = std::snprintf(buf, sizeof(buf), " %016llX %.2f ms/%4.0f draws;", (unsigned long long)v[i].first,
                            v[i].second.ms / ps_cost_frames_, double(v[i].second.draws) / ps_cost_frames_);
          if (n > 0) line.append(buf, size_t(n));
        }
        Log("%s", line.c_str());
        ps_cost_.clear();
        ps_cost_frames_ = 0;
      }
      resolves_skipped_ = 0;
      if (t_cat_marks_) {
        // flag 6: GPU time per work category (see GpuMark). r86: ms/frame, not ms/s, so it lines up with the
        // "GPU execution ms total / peak" figure in the timing line above; also written to the log, not stdout.
        {
          const double frames = hud_window_swaps_ ? double(hud_window_swaps_) : 1.0;
          double sum = 0;
          for (double v : t_cat_ms_) sum += v;
          Log("gpu by category ms/frame: draws %.2f clears %.2f resolves %.2f uploads %.2f target-switch %.2f present %.2f "
              "(sum %.2f over %.0f frames, %u marks)",
              t_cat_ms_[kTagDraw] / frames, t_cat_ms_[kTagClear] / frames, t_cat_ms_[kTagResolve] / frames,
              t_cat_ms_[kTagUpload] / frames, t_cat_ms_[kTagTarget] / frames, t_cat_ms_[kTagPresent] / frames, sum / frames,
              frames, t_cat_marks_);
        }
        for (double& v : t_cat_ms_) v = 0;
        t_cat_marks_ = 0;
      }
      t_draw_ = t_acquire_ = t_fence_ = t_gpu_ = t_present_ = {};
      for (double& t : t_phase_ms_) t = 0;
      for (uint32_t& u : uni_uploads_) u = 0;
      for (uint32_t& v : pass_draws_) v = 0;
      for (double& v : t_pass_ms_) v = 0;
      for (uint32_t& v : shadow_hist_) v = 0;
      shadow_skipped_ = shadow_static_kept_ = shadow_size_kept_ = shadow_draws_ = 0;
      depth_pass_draws_.clear();
      hud_window_start_ = now;
      hud_window_swaps_ = 0;
    }
    // Textures uploaded in this frame whose guest memory was written again before the swap: the game rewrote a sprite
    // slot after our snapshot while the draw that samples it is still queued (the blink hypothesis REUPLOAD = ALL
    // cannot exclude). The marks of those late writes are consumed here; the next frame re-uploads them anyway.
    SyncDirtyPages();
    for (const Uploaded& u : frame_uploaded_) if (WrittenSince(u.base, u.bytes, u.serial)) late_writes_++;
    frame_uploaded_.clear();
    if (swaps_ <= 3 || swaps_ % 60 == 0) {
      std::printf("[nx] gpu: swap #%u\n", swaps_);  // the Eden gate's frame counter
      Log("swap #%u: front %08X %ux%u %s; frame: %u draws, %u clears, %u resolves, %u skipped, %u no-shader, %u re-uploads, %llu dirty pages; data %u KB staging %u KB; images %u (%u MB)",
          swaps_, frontbuffer_ptr, frontbuffer_width, frontbuffer_height, front ? "shown" : "MISSING", frame_draws_,
          frame_clears_, frame_resolves_, frame_skipped_, frame_missing_, frame_reuploads_, (unsigned long long)(dirty_pages_ - dirty_pages_at_swap_),
          f.data.used >> 10, f.staging.used >> 10, image_count_, images_.used >> 20);
      if (frame_skipped_)
        Log("swap #%u: skipped by reason: no shader object %u, writes nothing %u, primitive %u, texture %u, no target %u, indices %u, "
            "data ring %u, uniforms %u, vertex fetch out of bounds %u, draw range %u", swaps_, frame_skip_why_[0], frame_skip_why_[1], frame_skip_why_[2],
            frame_skip_why_[3], frame_skip_why_[4], frame_skip_why_[5], frame_skip_why_[6], frame_skip_why_[7], frame_skip_why_[8], frame_skip_why_[9]);
    }
    if (swaps_ % 60 == 0 && (frame_biased_ || frame_stenciled_))
      Log("swap #%u: %u draws with depth bias, %u with stencil", swaps_, frame_biased_, frame_stenciled_);
    if (swaps_ % 60 == 0 && frame_tile_dups_)
      Log("swap #%u: single-pass tiles: %u bottom-tile draws skipped as duplicates, %u kept per tile (tile-resolve readers)", swaps_,
          frame_tile_dups_, frame_tile_dependent_);
    frame_tile_dups_ = 0;
    if (frame_diagnostic_draws_ && swaps_ % 60 == 0)
      Log("swap #%u: diagnostic changed %u draws", swaps_, frame_diagnostic_draws_);
    frame_diagnostic_draws_ = 0;
    if (trace_skip_alpha_ && swaps_ % 60 == 0)
      Log("swap #%u: %u alpha-tested color draws suppressed", swaps_, frame_alpha_suppressed_);
    frame_alpha_suppressed_ = 0;
    frame_tile_dependent_ = 0;
    cur_tile_off_ = 0;
    tile_post_ = false;
    tile_keys_.clear();
    if (frame_tile_h_) tile_h_ = frame_tile_h_;
    frame_tile_h_ = 0;
    prev_frame_tiled_ = frame_offset_draws_;
    frame_offset_draws_ = false;
    frame_biased_ = frame_stenciled_ = 0;
    for (uint32_t& c : frame_skip_why_) c = 0;
    dirty_pages_at_swap_ = dirty_pages_;
    frame_draws_ = frame_clears_ = frame_resolves_ = frame_skipped_ = frame_missing_ = frame_reuploads_ = 0;
    frame_target_binds_ = frame_shader_binds_ = 0;
    frame_range_tris_ = frame_range_quads_ = frame_range_rects_ = 0;
    // r94: the shadow atlas bookkeeping at the frame boundary. shadow_keys_ holds this frame's DrawKey per
    // atlas slot; the next frame compares against it, and every shadow_refresh_frames_ frames everything is
    // cleared and redrawn so a caster that moved away cannot leave a stale shadow for longer than that.
    shadow_keys_.resize(shadow_slot_);
    shadow_prev_keys_.swap(shadow_keys_);
    shadow_keys_.clear();
    shadow_slot_ = 0;
    if (shadow_static_skip_) {
      shadow_full_refresh_ = (shadow_pass_frame_ % shadow_refresh_frames_) == 0;
      ++shadow_pass_frame_;
    } else {
      shadow_full_refresh_ = true;
    }
    // r96: the pass table of an armed frame, heaviest pass first. This is the instrument that names the
    // frame's passes from the frame itself - the r95 arms guessed the shadow pass and guessed wrong.
    if (census_collecting_) {
      FlushDrawCensus();
      census_collecting_ = false;
    }
    if (pass_dump_frames_) {
      --pass_dump_frames_;
      std::vector<std::pair<uint64_t, std::pair<uint32_t, double>>> rows(pass_dump_.begin(), pass_dump_.end());
      std::sort(rows.begin(), rows.end(),
                [](const auto& a, const auto& b) { return a.second.second > b.second.second; });
      Log("pass dump frame %u: %zu distinct passes", swaps_ + 1, rows.size());
      for (const auto& r : rows)
        Log("  %s: %u draws, %.2f ms", pass_dump_names_[r.first].c_str(), r.second.first, r.second.second);
      pass_dump_.clear();
      pass_dump_names_.clear();
    }
  // r77: the audit is printed and cleared in the present path (stride_report); clearing it here destroyed the
  // entries before the next trace present could report them.
    frame_triangles_ = frame_vertex_bytes_ = frame_index_bytes_ = 0;
    frame_vertex_uploads_ = frame_index_uploads_ = 0;
    // r354 (perf, C2): the frame's verification numbers start again with the frame.
    // The row is read once a frame, so it can be turned on and off while the game runs (the launch row sets it
    // before the first frame; the debug server can change it later).
    hashcost::g_on = REXCVAR_GET(dao_deko_hash_stats);
    hashcost::EndFrame();
    frame_sprite_draws_ = 0;
    frame_big_tex_ = false;
    frame_mip_only_ = false;
    frame_ = (frame_ + 1) % frame_slots_;
    BeginFrame();
  }

 private:
  // The frame-rate mode, file sdmc:/switch/cvhd/fps (next to the shader dir), read at start and every 60 swaps, so it
  // switches during a run (the user's A/B needs no build): no file or "60" = every frame drawn, presented at the next
  // vblank; "30" = every frame drawn, presented every second vblank (the swapchain acquire paces the guest at 30 Hz);
  // The game is time-based (Eden 0.237: 96-99% of real time at 30 and 60), so "30" is the even mode. The "30skip" mode
  // (every second frame not drawn) was removed on 2026-11-05: on the console it showed ~20 fps (user's report).
  void ReadFpsMode() {
    if (!debug_dir_.empty() && unlink((debug_dir_ + "record_now").c_str()) == 0) rex_nx_debug_record_set(1);
    // The settings menu (nx_menu.cpp, settings.txt; the old marker file sdmc:/switch/cvhd/fps is imported
    // once when there is no settings file yet).
    const int mode = rex_nx_setting_fps_mode();
    const uint32_t interval = mode == 1 ? 2 : 1;
    // Mode 30 also halves the guest's vblank interrupt rate (the SDK's vsync worker, sdk-edits rule 31): the game
    // starts its frames at a vblank and times them by mftb, so with 60 Hz vblanks under a 30 Hz present its frames
    // alternated 17 / 50 ms (console 0.249: 5-8 frames of 50 ms per second with the presents even) = uneven
    // motion. The file sdmc:/switch/cvhd/vblank60 keeps the 60 Hz vblanks (the 0.249 behaviour) for an A/B.
    const bool vblank60 = access((debug_dir_ + "vblank60").c_str(), F_OK) == 0;
    const int divider = interval == 2 && !vblank60 ? 2 : 1;
    if (interval == swap_interval_ && divider == rex_nx_vblank_divider && swaps_) return;
    swap_interval_ = interval;
    rex_nx_vblank_divider = divider;
#ifndef CVHD_DK_GL
    dkSwapchainSetSwapInterval(swapchain_, interval);
#endif
    std::printf("[nx] gpu: fps mode %s: swap interval %u, vblank interrupts at %u Hz from swap #%u\n",
                interval == 2 ? "30" : "60", interval, 60u / divider, swaps_);
    std::fflush(stdout);
  }

  // Linux test host: CVHD_DK_START_SWAP=N turns the backend into a null backend until swap N (the guest runs
  // at full speed to a late scene; textures and targets are created lazily when drawing starts).
  // The file <CVHD_DK_DUMP_DIR>/skip_on does the same while it exists (checked every 8 swaps): fast forward
  // through loading screens, then delete it.
  bool Skipping() const {
#ifdef CVHD_DK_GL
    static const uint32_t start = std::getenv("CVHD_DK_START_SWAP") ? uint32_t(std::atoi(std::getenv("CVHD_DK_START_SWAP"))) : 0;
    static const char* dir = std::getenv("CVHD_DK_DUMP_DIR");
    static bool file_skip = false;
    if (dir && (swaps_ & 7) == 0 && !skip_checked_[0]) {
      file_skip = access((std::string(dir) + "/skip_on").c_str(), F_OK) == 0;
      skip_checked_[0] = true;
    } else if ((swaps_ & 7) != 0) {
      skip_checked_[0] = false;
    }
    return file_skip || swaps_ + 1 < start;
#else
    return false;
#endif
  }
  mutable bool skip_checked_[1] = {false};

  // ----- frames ---------------------------------------------------------------------------------
  void BeginFrame() {
    Frame& f = frames_[frame_];
    // r91: one sub-pixel offset per frame for the temporal filter, from a Halton(2,3) sequence over eight frames.
    // The anti-aliasing mode can change at any time, so it is decided every frame; every other mode leaves it zero.
    // r138: and it is only ever consumed by the temporal resolve. It used to be applied whenever the cvar said TAA,
    // whether or not that resolve could run - and with aa.frag.dksh missing, or its images not made, or the history
    // just dropped because the render scale stepped, nothing averaged the offsets out and the whole picture shook
    // by up to half a pixel on an eight-frame cycle. A jitter with no resolve behind it is not anti-aliasing, it is
    // a screen tremor, so it is now gated on there actually being a history to blend against.
    aa_jitter_x_ = aa_jitter_y_ = 0.0f;
    if (REXCVAR_GET(dao_deko_aa) == 3) {
      if (aa_can_accumulate_) {
        const int k = int(swaps_ % 8) + 1;
        aa_jitter_x_ = Halton(k, 2) - 0.5f;
        aa_jitter_y_ = Halton(k, 3) - 0.5f;
      } else if (!(aa_fs_ && aa_a_ && aa_b_) && swaps_ > 8 && !aa_jitter_warned_) {
        aa_jitter_warned_ = true;
        Log("anti-aliasing: TAA is selected but the temporal resolve cannot run (aa.frag %s, images %s), so the "
            "sub-pixel jitter is held at zero - with nothing to average the offsets out it shook the whole picture "
            "instead of smoothing it",
            aa_fs_ ? "loaded" : "MISSING", (aa_a_ && aa_b_) ? "ready" : "not made");
      }
    }
    double slot_fence_ms = 0.0;
    if (f.fenced) {
      if (swaps_ < 6) Log("frame %u: waiting for its fence", frame_);
      const double fw0 = NowMs();
      DkResult r = dkFenceWait(&f.fence, 2000000000ll);  // 2 s: a hang is logged, not silent
      slot_fence_ms = NowMs() - fw0;
      t_fence_.Add(slot_fence_ms);
      rex_nx_waited_add(uint64_t((NowMs() - fw0) * 19200.0));
      if (r != DkResult_Success) Log("frame %u: fence wait result %d (GPU hang?)", frame_, int(r));
      if (swaps_ < 6) Log("frame %u: fence done", frame_);
      f.fenced = false;
    }
#ifndef CVHD_DK_GL
    if (f.rec_pending) {
      const uint32_t bytes = kRecW * kRecH * 4;
      dkMemBlockFlushCpuCache(rec_.block, frame_ * bytes, bytes);
      rex_rec_push(rec_.cpu + frame_ * bytes, f.rec_swap, f.rec_us);
      f.rec_pending = false;
    }
#endif
    double measured_gpu_ms = -1.0;
    if (f.ts_off != UINT32_MAX) {
      const uint64_t* r = reinterpret_cast<const uint64_t*>(f.staging.cpu + f.ts_off);
      const uint64_t t0 = r[1] ? r[1] : r[0], t1 = r[3] ? r[3] : r[2];
      if (swaps_ < 6) Log("gpu timestamps: top %llu/%llu bottom %llu/%llu", (unsigned long long)r[0], (unsigned long long)r[1],
                               (unsigned long long)r[2], (unsigned long long)r[3]);
      if (t1 > t0) {
        const double ms = double(dkTimestampToNs(t1 - t0)) / 1e6;
        measured_gpu_ms = ms;
        t_gpu_.Add(ms);
        gpu_ema_ = gpu_ema_ > 0 ? gpu_ema_ * 0.9 + ms * 0.1 : ms;  // the render scale's input
      }
      f.ts_off = UINT32_MAX;
    }
    if (f.dao_slow_swap) {
      Log("slow frame #%u GPU execution %.2f ms (-1 unavailable), later reuse fence wait %.2f ms",
          f.dao_slow_swap, measured_gpu_ms, slot_fence_ms);
      f.dao_slow_swap = 0;
    }
    if (f.mk_off != UINT32_MAX) {
      const uint64_t* r = reinterpret_cast<const uint64_t*>(f.staging.cpu + f.mk_off);
      for (uint32_t i = 0; i + 1 < f.mk_n; i++) {
        const uint64_t a = r[2 * i + 1] ? r[2 * i + 1] : r[2 * i], b = r[2 * i + 3] ? r[2 * i + 3] : r[2 * i + 2];
        if (b > a && f.mk_tag[i] < kTagCount) t_cat_ms_[f.mk_tag[i]] += double(dkTimestampToNs(b - a)) / 1e6;
      }
      t_cat_marks_ += f.mk_n;
      f.mk_off = UINT32_MAX;
      f.mk_n = 0;
    }
    if (f.pm_off != UINT32_MAX) {
      const uint64_t* r = reinterpret_cast<const uint64_t*>(f.staging.cpu + f.pm_off);
      for (uint32_t i = 0; i + 1 < f.pm_n; i++) {
        const uint64_t a = r[2 * i + 1] ? r[2 * i + 1] : r[2 * i], b = r[2 * i + 3] ? r[2 * i + 3] : r[2 * i + 2];
        if (b <= a || f.pm_hash[i] == 0) continue;
        PsCost& c = ps_cost_[f.pm_hash[i]];
        c.ms += double(dkTimestampToNs(b - a)) / 1e6;
        c.draws++;
      }
      ps_cost_frames_++;
      f.pm_off = UINT32_MAX;
      f.pm_n = 0;
    }
    RestampRecentPages();
    f.data.Reset();
    f.staging.Reset();
    PersistFrameStart();
    StateCacheReset();
    ApplyRenderScale();
    ReclaimUnusedTextures();
    f.next_descriptor = 0;
    f.descriptors.clear();
    f.texbinds.clear();
    f.copied.clear();
    dkCmdBufClear(f.cmdbuf);
    dkCmdBufAddMemory(f.cmdbuf, cmdmem_.block, f.cmd_offset, kFrameCmdBytes);
    f.ts_off = f.staging.Alloc(32, 16);
#ifndef CVHD_DK_GL
    if (lbshot::flags[6] || (REXCVAR_GET(dao_deko_gpu_stats) & 1)) {
      f.mk_off = f.staging.Alloc(Frame::kMaxMarks * 16, 16);
      f.mk_n = 0;
      if (f.mk_off != UINT32_MAX) std::memset(f.staging.cpu + f.mk_off, 0, Frame::kMaxMarks * 16);
      GpuMark(f, kTagDraw);
    }
    if (lbshot::flags[14] || (REXCVAR_GET(dao_deko_gpu_stats) & 2)) {
      f.pm_off = f.staging.Alloc(Frame::kMaxPsMarks * 16, 16);
      f.pm_n = 0;
      if (f.pm_off != UINT32_MAX) std::memset(f.staging.cpu + f.pm_off, 0, Frame::kMaxPsMarks * 16);
      PsMark(f, 3);
    }
#endif
    if (f.ts_off != UINT32_MAX) {
      std::memset(f.staging.cpu + f.ts_off, 0, 32);
      dkCmdBufReportCounter(f.cmdbuf, DkCounter_TimestampPipelineTop, f.staging.gpu + f.ts_off);
    }
    // LEGO Batman port: this frame's ring (uniforms, vertices, indices), staging and descriptors reuse the addresses of
    // the frame two swaps ago, rewritten by the CPU during recording. GpuUncached memory keeps them out of L2, but the
    // GPU's shader data/uniform cache (and the descriptor cache) can still hold the old lines: one parity of frames
    // drew with constants from two frames back (console only: the WB logo scene alternated purple/green in the frame
    // recorder, 2026-11-10; the GL host executes synchronously). The whole frame is submitted once at the swap, so one
    // invalidation at the start of its command buffer covers every CPU write of the frame.
    dkCmdBufBarrier(f.cmdbuf, DkBarrier_None,
                    DkInvalidateFlags_Shader | DkInvalidateFlags_Descriptors | DkInvalidateFlags_L2Cache);
    dkCmdBufBindImageDescriptorSet(f.cmdbuf, descriptors_.gpu + f.desc_offset, kMaxImageDescriptors);
    dkCmdBufBindSamplerDescriptorSet(f.cmdbuf, descriptors_.gpu + sampler_desc_offset_, kSamplerCount);
    bound_color_ = bound_color1_ = nullptr;
    bound_depth_ = nullptr;
    f.vs_uni = f.ps_uni = f.sys_uni = UINT32_MAX;
    f.vs_uni_shader = f.ps_uni_shader = nullptr;
    f.vfetch_shader = nullptr;
    ClearIsolationTargets();
  }

  // Every register write of the command stream (SET_CONSTANT, LOAD_ALU_CONSTANT, REG_RMW ...) comes through here:
  // the float constant ranges mark their uniform block stale.
  void WriteRegister(uint32_t index, uint32_t value) override {
    CommandProcessor::WriteRegister(index, value);
    if (index < XE_GPU_REG_SHADER_CONSTANT_000_X) return;
    if (index <= XE_GPU_REG_SHADER_CONSTANT_511_W && SanitizeOn())
      const_clamped_ += SanitizeFloats(&register_file_->values[index], 1);  // finite, |x| <= 2^60 (SanitizeFloats)
    if (index < XE_GPU_REG_SHADER_CONSTANT_256_X) vs_consts_dirty_ = true;
    else if (index <= XE_GPU_REG_SHADER_CONSTANT_511_W) ps_consts_dirty_ = true;
  }
  // SET_CONSTANT / LOAD_ALU_CONSTANT write the shader constants (float 0x4000-0x47FF, fetch 0x4800-0x48FF, bool and
  // loop 0x4900-0x4927) a dword at a time through the virtual WriteRegister (a bounds check, a register-info lookup,
  // the scratch/COHER/LUT switch each): the game writes constants before nearly every draw, ~80,000 dwords a frame
  // (Eden 0.218: the command thread's non-draw work was ~6 ms per frame). None of those registers is special, so a
  // range inside them is copied straight into the register file (byte-swapped) with one dirty mark.
  void WriteRegistersFromMem(uint32_t start_index, uint32_t* base, uint32_t num_registers) override {
    const uint32_t end = start_index + num_registers;
    if (start_index >= XE_GPU_REG_SHADER_CONSTANT_000_X && end <= XE_GPU_REG_SHADER_CONSTANT_LOOP_31 + 1 && num_registers) {
      uint32_t* dst = &register_file_->values[start_index];
      // r182: these constants come from the guest's own memory, and the game rewrites the same staging block for the
      // next draw - or the next animation frame - while this copy is reading it. A torn copy holds half of one set of
      // bone matrices and half of the next, and one wrong skinning transform throws a whole mesh apart for exactly
      // one frame: faces first, because their bones move every frame (idle breathing, lip sync). The vertex and index
      // ring paths have been read-and-re-read since r157/r179 for the same reason; this is the third place the guest
      // writes data the renderer copies, and the one a skinned mesh actually depends on.
      // The guest's stores and the data can be seen out of order without a fence (the texture path's note, r182):
      // the same acquire before reading guest bytes the geometry copy takes.
      __atomic_thread_fence(__ATOMIC_ACQUIRE);
      const auto pass = [&](uint32_t* out) {
        uint64_t h = 0xCBF29CE484222325ull ^ uint64_t(num_registers);
        for (uint32_t i = 0; i < num_registers; ++i) {
          const uint32_t v = rex::memory::load_and_swap<uint32_t>(base + i);
          if (out) out[i] = v;
          h = (h ^ v) * 1099511628211ull;
        }
        return h;
      };
      uint64_t copied = pass(dst);
      for (uint32_t retry = 0; retry < 2 && pass(nullptr) != copied; ++retry) {
        ++const_raced_;
        if (const_raced_ <= 8)
          Log("constant load raced the guest: register %u +%u dwords (retry %u), reading it again", start_index,
              num_registers, retry);
        copied = pass(dst);
      }
      if (pass(nullptr) != copied) ++const_escaped_;  // never settled: this draw sees a mixed set of constants
      // The float constants made finite and at most 2^60 once, as written (SanitizeFloats): each upload re-checking
      // them cost ~10 ms of CPU per frame.
      if (start_index <= XE_GPU_REG_SHADER_CONSTANT_511_W && SanitizeOn()) {
        const uint32_t fend = std::min(end, uint32_t(XE_GPU_REG_SHADER_CONSTANT_511_W + 1));
        const_clamped_ += SanitizeFloats(dst, fend - start_index);
      }
      if (start_index < XE_GPU_REG_SHADER_CONSTANT_256_X) vs_consts_dirty_ = true;
      if (end > XE_GPU_REG_SHADER_CONSTANT_256_X && start_index <= XE_GPU_REG_SHADER_CONSTANT_511_W) ps_consts_dirty_ = true;
      return;
    }
    CommandProcessor::WriteRegistersFromMem(start_index, base, num_registers);
  }

  // ----- dirty pages ----------------------------------------------------------------------------
  // Consumes the dirty-page bytes before every draw and stamps each written page with the draw
  // serial; a texture whose pages were written after the upload or resolve that filled its image
  // is uploaded again at its next bind (TextureImage). The coarse map makes a clean frame cost 512
  // byte reads. ponytail: the guest marks a page after the store without a barrier, so a texture
  // written in the same microsecond as its bind can be uploaded stale once (the next write fixes it).
  void SyncDirtyPages() {
    serial_++;
#ifdef LEGOBATMAN_HASH_TEXTURES
    return;  // LEGO Batman port: no dirty pages in hash mode (the scan cost ~60 ms/s)
#endif
    // The guest threads mark a page after its store; on the Tegra (ARM) the dirty byte and the data can be seen out of
    // order without a fence: the data read after this point is at least as new as the marks read here.
    __atomic_thread_fence(__ATOMIC_ACQUIRE);
    const uint64_t* words = reinterpret_cast<const uint64_t*>(const_cast<const uint8_t*>(rex_nx_dirty));
    for (uint32_t c = 0; c < 0x200; c++) {
      // A region seen dirty in this or the previous frame is scanned again even when its coarse byte is 0: on ARM the
      // writer's coarse byte can become visible before its fine byte, and clearing the coarse byte then lost the fine
      // one (a texture that updated seconds late or never: the grey portrait, the green flashes; 0.266).
      if (!rex_nx_dirty_coarse[c] && !recent_coarse_[c]) continue;
      if (rex_nx_dirty_coarse[c]) recent_coarse_[c] = 2;
      rex_nx_dirty_coarse[c] = 0;
      for (uint32_t w = c * 32; w < c * 32 + 32; w++) {
        if (!words[w]) continue;
        for (uint32_t i = w * 8; i < w * 8 + 8; i++) {
          if (!rex_nx_dirty[i]) continue;
          rex_nx_dirty[i] = 0;
          page_serial_[i] = serial_;
          page_written_[i] = 1;  // r80: sticky, unlike page_seen_ - "has the guest ever written this page"
          if (!page_seen_[i]) { page_seen_[i] = 1; frame_pages_.push_back(i); }
          dirty_pages_++;
        }
      }
    }
  }
  // At a frame start: the pages written in the previous frame are stamped again. A vector store (stvx, dcbz, stwcx)
  // marks its page BEFORE the store (REX_RAW_STORE_ADDR), so an upload between the mark and the store read the old
  // bytes and the image looked current from then on. Re-stamping makes the next bind compare again with landed data.
  void RestampRecentPages() {
    serial_++;
    for (uint32_t p : last_frame_pages_) page_serial_[p] = serial_;
    for (uint32_t p : frame_pages_) page_seen_[p] = 0;
    last_frame_pages_.swap(frame_pages_);
    frame_pages_.clear();
    for (uint32_t c = 0; c < 0x200; c++) if (recent_coarse_[c]) recent_coarse_[c]--;
    frame_start_serial_ = serial_;
  }
  bool WrittenSince(uint32_t physical, uint32_t bytes, uint32_t serial) const {
    uint32_t first = (physical & 0x1FFFFFFFu) >> 12;
    uint32_t last = ((physical & 0x1FFFFFFFu) + (bytes ? bytes - 1 : 0)) >> 12;
    for (uint32_t p = first; p <= last && p < page_serial_.size(); p++) {
      if (page_serial_[p] > serial) return true;
    }
    return false;
  }

  // Whether the guest memory behind an image changed since its contents were set. Switch: the dirty-page
  // serials. Linux: a hash of the range against the hash taken when the contents were set.
  uint64_t HashMemory(uint32_t physical, uint32_t bytes, bool full = false) const {
#if defined(CVHD_DK_GL) || defined(LEGOBATMAN_HASH_TEXTURES)
    const uint8_t* p = memory_->TranslatePhysical(physical);
    uint64_t h = 1469598103934665603ull;
    auto mix = [&h](uint64_t v) { h ^= v; h *= 1099511628211ull; h ^= h >> 29; };
    const uint64_t* w = reinterpret_cast<const uint64_t*>(p);
    if (full || bytes <= 8192) {  // small images and dynamic ones: every word
      for (uint32_t i = 0; i < bytes / 8; i++) mix(w[i]);
      return h;
    }
    // Large images: four words per 4 KB page at offsets that differ per page (a texture load or a video frame
    // rewrites the whole image; a partial write that misses every sample is the accepted risk).
    for (uint32_t page = 0; page + 4096 <= bytes; page += 4096) {
      const uint32_t base = page / 8, k = (page >> 12) & 15;
      mix(w[base + k]); mix(w[base + 128 + k]); mix(w[base + 256 + k]); mix(w[base + 384 + 2 * k]);
    }
    mix(w[bytes / 8 - 1]);
    return h;
#else
    (void)physical; (void)bytes;
    return 0;
#endif
  }
  bool MemoryChanged(const HostImage& img, uint32_t physical, uint32_t bytes) const {
#if defined(CVHD_DK_GL) || defined(LEGOBATMAN_HASH_TEXTURES)
    (void)bytes;
    // LEGO Batman port: a resolve destination is never refreshed from guest memory. The backend does not write
    // resolves back, so the memory holds stale bytes; re-uploading them replaced the rendered scene with garbage
    // for a frame (the console flicker). The game writing a resolve target from the CPU is not handled.
    if (img.from_resolve) return false;
#ifndef CVHD_DK_GL
    if (lbshot::flags[0] && img.full_hash) return true;  // debug server "flag 0 1": always re-upload dynamic textures
#endif
    return HashMemory(physical, img.mem_bytes, img.full_hash) != img.mem_hash;
#else
    return WrittenSince(physical, bytes, img.content_serial);
#endif
  }

  // ----- images ---------------------------------------------------------------------------------
  // gh: images replaced by a resize (or a format change) wait here for a request of the same shape: the
  // pool is a bump allocator and a per-frame resize ping-pong filled 448 MB in minutes (finding 0.22).
  std::vector<HostImage*> free_images_;
  // r149: ReclaimUnusedTextures hands storage back through the pool's own free list (MemBlock::Free) and CreateImage
  // carves it up again, and a scale change does the same for the scaled pool. The image pool is a bump allocator
  // that never returns memory, so before this a long session filled it for good: on 2026-12-03 the pool reached 207
  // of 208 MB four minutes in, every texture from then on failed to be created ("image pool full (207 MB used):
  // 512x512 not created", once a frame for fifteen seconds) and the run ended in a GPU hang.
  bool reclaim_unused_textures_ = true, texture_pool_pressure_ = false;
  uint32_t last_reclaim_frame_ = 0;
  // An upload idle this long cannot be referenced by any submitted command: the frames still in flight are three
  // swaps back (kFrames), and their fences have been waited on many times in between. That is what makes the
  // queue-idle wait unnecessary - releasing is bookkeeping, not a GPU stall.
  static constexpr uint32_t kReclaimIdleFrames = 120;
  static constexpr uint32_t kReclaimPeriodFrames = 30;         // at most one pass a second at 30 fps
  static constexpr uint32_t kReclaimReserveBytes = 24u << 20;  // reusable room to keep in hand
  static constexpr uint32_t kReclaimPassBytes = 16u << 20;     // most to release in one pass

  // The uploads this may release: the guest's textures. Render targets, resolve destinations and the decoded mip
  // chains are either rebuilt on demand or held by another map, so they are left alone.
  bool IdleUpload(const HostImage* img) const {
    return !img->scaled_pool && !img->is_depth && !img->from_resolve && img->mem_bytes &&
           swaps_ - img->last_use_frame >= kReclaimIdleFrames;
  }
  bool PoolNearlyFull() const {
    return images_.FreeBytes() < kReclaimReserveBytes && images_.used + kReclaimReserveBytes > kImagePoolBytes;
  }

  // Runs once per frame, before the frame's own uploads. A pass releases at most kReclaimPassBytes so the cost of
  // the re-uploads that follow is spread over several seconds, and it keeps a reserve in hand rather than waiting
  // for an allocation to fail: the pool is no longer allowed to become unusable in the first place.
  void ReclaimUnusedTextures() {
    if (!reclaim_unused_textures_) return;
    if (!texture_pool_pressure_ && !PoolNearlyFull()) return;
    // A failed allocation asks for a pass at once (the reserve did not fit the request); otherwise one pass a
    // second keeps the reserve topped up.
    if (!texture_pool_pressure_ && swaps_ - last_reclaim_frame_ < kReclaimPeriodFrames) return;
    last_reclaim_frame_ = swaps_;
    const bool forced = texture_pool_pressure_;
    texture_pool_pressure_ = false;
    uint32_t bytes = 0, count = 0;
    for (auto it = guest_images_.begin(); it != guest_images_.end() && bytes < kReclaimPassBytes;) {
      HostImage* img = it->second;
      if (!IdleUpload(img)) { ++it; continue; }
      images_.Free(img->allocation_offset, img->allocation_bytes);
      bytes += img->allocation_bytes;
      ++count;
      --image_count_;
      capture_last_color_ps_.erase(img);
      delete img;
      it = guest_images_.erase(it);
    }
    // Images parked for an exact-shape reuse hold storage too, and a shape that never comes back holds it for the
    // rest of the run (the game changes a sprite address's size 20-30 times in a stage: GuestImage recycles each
    // old image on every one of those changes).
    for (size_t i = 0; i < free_images_.size() && bytes < kReclaimPassBytes;) {
      HostImage* img = free_images_[i];
      if (swaps_ - img->parked_frame < kReclaimIdleFrames) { ++i; continue; }
      images_.Free(img->allocation_offset, img->allocation_bytes);
      bytes += img->allocation_bytes;
      ++count;
      --image_count_;
      capture_last_color_ps_.erase(img);
      delete img;
      free_images_.erase(free_images_.begin() + i);
    }
    if (count) {
      Log("texture reclaim%s: released %u image(s) %u KiB; %u MB reusable of the %u MB pool, %u images",
          forced ? " (after a failed allocation)" : "", count, bytes >> 10, images_.FreeBytes() >> 20,
          kImagePoolBytes >> 20, image_count_);
    } else if (forced) {
      Log("texture reclaim (after a failed allocation): nothing idle enough; %u MB reusable of the %u MB pool, "
          "%u images", images_.FreeBytes() >> 20, kImagePoolBytes >> 20, image_count_);
    }
  }
  void RecycleImage(HostImage* img) {
    if (!img) return;
    if (img->scaled_pool) { retired_scaled_.push_back(img); return; }  // freed with the pool at the next reset
    if (!img->is_depth) { img->parked_frame = swaps_; free_images_.push_back(img); }
  }

  HostImage* CreateImage(uint32_t width, uint32_t height, DkImageFormat format, uint32_t flags, bool is_depth,
                         bool scaled_pool = false, uint32_t volume_depth = 0, uint32_t mip_levels = 1) {
    for (size_t i = 0; !scaled_pool && !volume_depth && mip_levels == 1 && i < free_images_.size(); i++) {
      HostImage* r = free_images_[i];
      if (r->width == width && r->height == height && r->format == format && r->flags == flags && r->is_depth == is_depth) {
        free_images_.erase(free_images_.begin() + i);
        r->from_resolve = false;
        r->depth_resolve_pitch = r->depth_resolve_end_row = r->depth_resolve_frame = 0;
        r->content_serial = 0;
        r->checked_serial = 0;
        r->checked_frame = ~0u;
        r->full_hash = false;
        r->mem_bytes = 0;
        r->last_use_frame = swaps_;
        r->guest_base = 0;
        r->edram_base = r->edram_pitch = 0;
        r->gw = width;
        r->gh = height;
        r->hs = kScaleDen;
        return r;
      }
    }
    auto* img = new HostImage();
    img->flags = flags;
    DkImageLayoutMaker lm;
    dkImageLayoutMakerDefaults(&lm, device_);
    lm.flags = flags;
    lm.format = format;
    lm.dimensions[0] = width;
    lm.dimensions[1] = height;
    lm.dimensions[2] = 1;
    lm.mipLevels = mip_levels;
#ifdef __SWITCH__
    if (volume_depth) {
      lm.type = DkImageType_3D;
      lm.dimensions[2] = volume_depth;
    }
#endif
    dkImageLayoutInitialize(&img->layout, &lm);
    uint64_t size = dkImageLayoutGetSize(&img->layout);
    uint32_t align = dkImageLayoutGetAlignment(&img->layout);
    MemBlock& pool = scaled_pool ? scaled_images_ : images_;
    // r149: a range the pool has already handed back is carved up first - it is storage this pool owns, whether it
    // came from the reclaim pass or from the last scale change - and the bump pointer is the fallback.
    uint32_t off = pool.TakeBest(uint32_t(size), align);
    MemBlock::Span allocation{off, uint32_t(size)};
    if (off == UINT32_MAX) {
      off = pool.Alloc(uint32_t(size), align);
      allocation.offset = off;
    }
    if (off == UINT32_MAX) {
      // Rate-limited: one line per pool full a second (a line per draw to the SD card stalled the game).
      if (swaps_ != pool_full_logged_) {
        pool_full_logged_ = swaps_;
        Log("%s image pool full (%u MB used): %ux%u not created", scaled_pool ? "scaled" : "texture", pool.used >> 20, width, height);
      }
      if (scaled_pool) scaled_full_ = true;  // reset at the next frame start
      else texture_pool_pressure_ = true;    // r149: the next frame start releases idle uploads and retries
      delete img;
      return nullptr;
    }
    dkImageInitialize(&img->image, &img->layout, pool.block, off);
    img->allocation_offset = allocation.offset;
    img->allocation_bytes = allocation.bytes;
    img->last_use_frame = swaps_;
    img->scaled_pool = scaled_pool;
    img->format = format;
    img->width = width;
    img->height = height;
    img->gw = width;
    img->gh = height;
    img->hs = kScaleDen;
    img->is_depth = is_depth;
    image_count_++;
    return img;
  }

  // ----- LEGO Batman port: render scale -----------------------------------------------------------------------
  // The 3D frame can be drawn below 720p: render targets and resolve destinations are made at hs_/12 (kScaleDen) of their guest
  // size, and every guest pixel coordinate (viewport, scissor, clear and copy rectangles) is scaled at the point it
  // reaches a host image. Nothing reads its screen position in the game's shaders (no gl_FragCoord), textures are
  // sampled with normalized coordinates, and the present filters the front buffer to the screen. Debug server
  // "flag 17 N": scale N/12 (0 = automatic). A change takes effect at the next frame start (all scaled images are
  // dropped and remade).
  uint32_t hs_ = kScaleDen;
  MemBlock scaled_images_;
  std::vector<HostImage*> retired_scaled_;
  bool scaled_full_ = false;
  uint32_t pool_full_logged_ = ~0u;
  static uint32_t ScaleLo(uint32_t v, uint32_t hs) { return uint32_t((uint64_t(v) * hs) / kScaleDen); }
  static uint32_t ScaleHi(uint32_t v, uint32_t hs) { return uint32_t((uint64_t(v) * hs + kScaleDen - 1) / kScaleDen); }
  HostImage* CreateScaled(uint32_t gw, uint32_t gh, DkImageFormat format, uint32_t flags, bool is_depth, uint32_t hs) {
    HostImage* img = CreateImage(std::max(1u, ScaleHi(gw, hs)), std::max(1u, ScaleHi(gh, hs)), format, flags, is_depth, true);
    if (!img) return nullptr;
    img->gw = gw;
    img->gh = gh;
    img->hs = hs;
    return img;
  }
  // A guest rectangle on an image of scale hs: host pixels, clamped to the image.
  static DkScissor ScaleRect(uint32_t x, uint32_t y, uint32_t w, uint32_t h, const HostImage* img) {
    const uint32_t hs = img->hs;
    uint32_t x0 = ScaleLo(x, hs), y0 = ScaleLo(y, hs), x1 = ScaleHi(x + w, hs), y1 = ScaleHi(y + h, hs);
    x0 = std::min(x0, img->width); y0 = std::min(y0, img->height);
    x1 = std::min(x1, img->width); y1 = std::min(y1, img->height);
    return DkScissor{x0, y0, x1 > x0 ? x1 - x0 : 0, y1 > y0 ? y1 - y0 : 0};
  }
  // At a frame start: choose the scale and apply a change by dropping every scaled image; they are remade on use.
  // Automatic by default (debug server "flag 17 0"): down one twelfth while the GPU's frame time (smoothed) is above
  // 31 ms of the 33.3 ms a 30 fps frame has, never below the floor row (dao_deko_scale_min, 480p by default); up
  // 28 ms (time x pixel ratio, an overestimate: not all GPU work scales with pixels). After a change, 60 frames
  // without another (each change remakes the targets: one hitch). "flag 17 6..12" fixes the scale.
  double gpu_ema_ = 0;
  uint32_t scale_hold_ = 0;
  // History: the floor was 6/8 (960x540) because 5/8 gained little where it was needed (the busiest views stay ~41 ms: per-draw and vertex work)
  // and looked noticeably softer; it also never stepped back up in gameplay (console, 2026-11-10).
  // 8/12 = 480p (the user's choice, 2026-11-10; the busiest views are geometry-bound and gain little below 540p,
  // the medium-busy ones do).
  // r176: the 480p floor that used to live here is dao_deko_scale_min, offered as the "Scale floor" row.
  // Which scaled images survive a scale change: the resolve destinations the game is still reading, and small ones
  // only. kKeepUseFrames covers a HUD that is drawn every frame; the side bound leaves out the full-screen surfaces,
  // which the game resolves again every frame and which would otherwise leave a few MB behind at every step.
  static constexpr uint32_t kKeepMaxSide = 512;
  static constexpr uint32_t kKeepMaxBytes = 8u << 20;
  static constexpr uint32_t kKeepUseFrames = 8;
  bool KeepAcrossScale(const HostImage& img, uint32_t kept_bytes) const {
    if (!img.from_resolve || !img.sampled_frame || swaps_ - img.sampled_frame > kKeepUseFrames) return false;
    if (img.width > kKeepMaxSide || img.height > kKeepMaxSide) return false;
    return kept_bytes + img.allocation_bytes <= kKeepMaxBytes;
  }

  void ApplyRenderScale() {
    if (diagnostic_ == DaoDekoDiagnostic::texture_inputs && !scaled_full_) return;
#ifndef CVHD_DK_GL
    const int fixed = lbshot::flags[17];
    // r176: the floor and ceiling the player set, in twelfths. The floor is clamped to the ceiling so the two
    // cannot cross; the ceiling is clamped to the pinned-scale maximum, so 18 (1080p) is the highest it can name.
    const uint32_t scale_floor = uint32_t(std::clamp<int32_t>(REXCVAR_GET(dao_deko_scale_min), 6, int(kScaleDen)));
    const uint32_t scale_ceil = uint32_t(std::clamp<int32_t>(REXCVAR_GET(dao_deko_scale_max), int(scale_floor),
                                                            int(kMaxPinScale)));
    // r183: a scale the screenshot sequence is putting back wins for this frame and holds the automatic scaler off
    // for a second (30 frames), so it cannot walk away from the scale the player was actually at. The row's mode is
    // untouched: an Auto row is still Auto, it just starts again from where it left off.
    const int restore = g_scale_restore.exchange(0, std::memory_order_relaxed);
    uint32_t want = hs_;
    if (restore >= 6 && restore <= int(kMaxPinScale)) {
      want = uint32_t(restore);
      scale_hold_ = 30;
    } else if (fixed >= 6 && fixed <= int(kMaxPinScale)) {
      want = uint32_t(fixed);
    } else if (scale_hold_) {
      scale_hold_--;
    } else if (gpu_ema_ > double(REXCVAR_GET(dao_deko_scale_down_ms)) && hs_ > scale_floor) {
      want = hs_ - 1;
    } else if (hs_ < scale_ceil && gpu_ema_ > 0) {
      const double next = gpu_ema_ * double((hs_ + 1) * (hs_ + 1)) / double(hs_ * hs_);
      if (next < double(REXCVAR_GET(dao_deko_scale_up_ms))) want = hs_ + 1;
    }
    g_scale_now.store(int(hs_), std::memory_order_relaxed);  // what the screenshot sequence restores to
    if (want == hs_ && !scaled_full_) return;
    dkQueueWaitIdle(queue_);
    for (auto& t : targets_) RecycleImage(t.second);
    targets_.clear();
    // A scaled guest image whose pixels a resolve made, and that the game then keeps reading, has no second source.
    // The party's portraits are the ones this is for: resolved once when the HUD appears, sampled every frame after
    // that, never resolved again. What a resolve writes is the host image and not the guest memory at that address
    // (MemoryChanged says as much for from_resolve), so an image dropped here leaves the next fetch to make a new one
    // and upload stale bytes over it: the icons came out as noise one scale step after the HUD appeared (2026-12-03).
    // Such an image is kept, with the storage it already holds, and the rest of the pool is retired and its storage
    // handed back - which is what the wholesale reset used to do, except that the pool is reused instead of thrown
    // away. Only a pool with nothing left in it still resets, and then everything in it goes, as before.
    const bool reset_all = scaled_full_;
    uint32_t kept = 0, kept_bytes = 0;
    for (auto it = guest_images_.begin(); it != guest_images_.end();) {
      HostImage* img = it->second;
      if (!img->scaled_pool) {
        ++it;
        continue;
      }
      if (!reset_all && KeepAcrossScale(*img, kept_bytes)) {
        kept_bytes += img->allocation_bytes;
        ++kept;
        ++it;
        continue;
      }
      RecycleImage(img);
      it = guest_images_.erase(it);
    }
    // Every image retired here, or by a resize in the frames since the last change, gives its storage back now: the
    // queue is idle, so no submitted command can still name one. The reset below is only for a pool with nothing
    // left, where a free list would overlap the images still in it.
    for (HostImage* r : retired_scaled_) {
      scaled_images_.Free(r->allocation_offset, r->allocation_bytes);
      delete r;
    }
    retired_scaled_.clear();
    if (reset_all) scaled_images_.Reset();
    scaled_full_ = false;
    bound_color_ = bound_color1_ = bound_depth_ = nullptr;
    isolate_color_ = nullptr;  // its image was just recycled by the loop above
    if (want == hs_) { Log("scaled image pool was full: reset at %u/12", hs_); return; }
    Log("render scale %u/12 -> %u/12 (GPU %.1f ms/frame); kept %u resolve image(s) %u KiB", hs_, want, gpu_ema_, kept,
        kept_bytes >> 10);
    hs_ = want;
    scale_hold_ = 60;
    gpu_ema_ = 0;  // measured again at the new scale
#endif
  }

  // Fresh pool memory holds whatever an earlier owner left (noise on screen where the game's clears do
  // not reach). Render targets and resolve destinations start cleared to zero instead; textures are
  // fully uploaded, and block-compressed images cannot be cleared.
  // GPU time per work category (flag 6): a timestamp where the category changes; the time to the next mark is
  // counted for the category. The reports wait for earlier work, so the totals include some serialisation.
  // LEGO Batman port (perf): per-draw state is sent only when it differs from the last draw's (the GPU decodes every
  // method; ~1400 draws re-sent the same rasterizer/blend/depth/shader state). Reset at a frame start and around the
  // present, which binds its own state. Debug server "flag 10 1" sends everything again (A/B).
  // Deferred barrier after a resolve copy (see Resolve).
  bool resolve_barrier_pending_ = false;
  uint64_t last_resolve_sig_[5] = {};
  uint64_t last_resolve_work_ = ~0ull;
  uint64_t resolve_clears_ = 0;
  uint32_t resolves_skipped_ = 0;
  void FlushResolveBarrier(DkCmdBuf cmd) {
    if (!resolve_barrier_pending_) return;
    resolve_barrier_pending_ = false;
    dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
  }
  void FlushResolveBarrier() { if (frames_[frame_].cmdbuf) FlushResolveBarrier(frames_[frame_].cmdbuf); }

  enum StateSlot { kSRast, kSColor, kSColorWrite, kSBlend, kSDepth, kSStencil, kSShaders, kSVtxAttr, kSVtxBuf, kSDepthBias, kSlotCount };
  std::string state_cache_[kSlotCount];
  bool StateChanged(int slot, const void* p, size_t n) {
#ifndef CVHD_DK_GL
    if (lbshot::flags[10]) return true;
#endif
    std::string& c = state_cache_[slot];
    if (c.size() == n && std::memcmp(c.data(), p, n) == 0) return false;
    c.assign(static_cast<const char*>(p), n);
    return true;
  }
  void StateCacheReset() {
    for (auto& c : state_cache_) c.clear();
  }
  // Debug server "flag 9 1" and the r86 zero-instance A/B (bit 16): every draw carries no instances, so the frame's
  // state, clears, resolves and command stream stay exactly as they were and only its rasterisation disappears.
  uint32_t DrawInstances() {
#ifndef CVHD_DK_GL
    if (lbshot::flags[9] || zero_instances_) return 0;
#endif
    return 1;
  }

  enum GpuTag : uint8_t { kTagDraw, kTagClear, kTagResolve, kTagUpload, kTagTarget, kTagPresent, kTagCount };
  // Per-shader GPU time (flag 14). Special hashes: 1 resolve, 2 clear, 3 frame start, 4 present.
  void PsMark(Frame& f, uint64_t hash) {
    if (f.pm_off == UINT32_MAX || f.pm_n >= Frame::kMaxPsMarks) return;
    dkCmdBufReportCounter(f.cmdbuf, DkCounter_Timestamp, f.staging.gpu + f.pm_off + 16 * f.pm_n);
    f.pm_hash[f.pm_n++] = hash;
  }
  struct PsCost { double ms = 0; uint32_t draws = 0; };
  std::unordered_map<uint64_t, PsCost> ps_cost_;
  uint32_t ps_cost_frames_ = 0;

  void GpuMark(Frame& f, uint8_t tag) {
    if (f.mk_off == UINT32_MAX || f.mk_n >= Frame::kMaxMarks) return;
    if (f.mk_n && f.mk_tag[f.mk_n - 1] == tag) return;
    dkCmdBufReportCounter(f.cmdbuf, DkCounter_Timestamp, f.staging.gpu + f.mk_off + 16 * f.mk_n);
    f.mk_tag[f.mk_n++] = tag;
  }
  struct GpuScope {
    Deko3dCommandProcessor* b; Frame& f;
    GpuScope(Deko3dCommandProcessor* b_, Frame& f_, uint8_t tag) : b(b_), f(f_) { b->GpuMark(f, tag); }
    ~GpuScope() { b->GpuMark(f, kTagDraw); }
  };
  double t_cat_ms_[kTagCount] = {};
  uint32_t t_cat_marks_ = 0;

  void ClearNewImage(HostImage* img) {
    if (!img || !frames_[frame_].cmdbuf) return;
    FlushResolveBarrier();
    GpuScope gs(this, frames_[frame_], kTagClear);
    StateCacheReset();  // deko3d clears/copies may change bound state
    switch (img->format) {
      case DkImageFormat_RGBA_BC1: case DkImageFormat_RGBA_BC2: case DkImageFormat_RGBA_BC3: case DkImageFormat_RG_BC5_Unorm:
      case DkImageFormat_R_BC4_Unorm: return;
      default: break;
    }
    DkCmdBuf cmd = frames_[frame_].cmdbuf;
    DkScissor sc{0, 0, img->width, img->height};
    if (img->is_depth) {
      BindTargets(cmd, nullptr, img);
      dkCmdBufSetScissors(cmd, 0, &sc, 1);
      dkCmdBufClearDepthStencil(cmd, true, 1.0f, 0xFF, 0);
    } else {
      const float zero[4] = {0, 0, 0, 0};
      BindTargets(cmd, img, nullptr);
      dkCmdBufSetScissors(cmd, 0, &sc, 1);
      dkCmdBufClearColor(cmd, 0, DkColorMask_RGBA, zero);
    }
  }

  static uint32_t EffectivePitch(reg::RB_SURFACE_INFO surf) {
    // The XDK clears through a 4x MSAA alias at half the pitch (2x2 samples per pixel: the same
    // EDRAM bytes as the 1x surface, both axes halved).
    return surf.msaa_samples == xenos::MsaaSamples::k4X ? surf.surface_pitch * 2 : surf.surface_pitch;
  }

  HostImage* TargetImage(uint32_t edram_base, uint32_t pitch, DkImageFormat format, bool is_depth) {
    if (!pitch) return nullptr;
    uint64_t key = (uint64_t(edram_base) << 32) | (uint64_t(pitch) << 1) | (is_depth ? 1 : 0);
    auto it = targets_.find(key);
    if (it != targets_.end()) return it->second;
    uint32_t tiles = edram_base < kEdramTiles ? kEdramTiles - edram_base : 0;
    uint32_t rows = tiles ? uint32_t((uint64_t(tiles) * 80 * 16) / pitch) : 0;
    // DAO's shadow atlas uses the full remaining EDRAM at this base and pitch.
    const bool dao_shadow_atlas = is_depth && edram_base == 1024 && pitch == 800;
    if (!dao_shadow_atlas) rows = std::min(rows, kMaxTargetHeight);
    // LEGO Batman port (perf): at least a full 720p screen, so a single pass over three 256-row tiles fits targets
    // whose EDRAM base leaves fewer rows (the depth at 1536: 512 rows, the cutscenes' black lower area). Tiled
    // drawing never reaches those rows.
    if (rows < 736) rows = 736;
    // LEGO Batman port (perf, 2026-11-10): render targets with hardware compression (colour and depth compression, fast
    // clears): per-shader GPU timing showed 15 clears at ~200 us each and bandwidth-bound draws. The file
    // sdmc:/switch/legobatman/nocompress turns it off (read at start).
    bool compress = target_compression_;
#ifdef __SWITCH__
    // The scene reload copies both aspects through the transfer engine.
    if (is_depth && edram_base == kSceneDepthEdramBase && pitch == 1280) compress = false;
#endif
    // r94: the shadow atlas at 1/shadow_scale_ of the frame's render scale. Every draw's viewport and scissor
    // are already scaled by the target's own hs (ScaleRect, and the clear above), so the image is the only
    // thing that has to change.
    uint32_t image_hs = hs_;
    if (dao_shadow_atlas) image_hs = std::max(1u, hs_ / std::min(4u, std::max(1u, shadow_scale_)));
    HostImage* img = CreateScaled(pitch, rows, format, DkImageFlags_UsageRender | (compress ? DkImageFlags_HwCompression : 0u),
                                  is_depth, image_hs);
    if (!img) return nullptr;
    img->edram_base = edram_base;
    img->edram_pitch = pitch;
    targets_.emplace(key, img);
    ClearNewImage(img);
    Log("%s target: EDRAM base %u pitch %u -> %ux%u image, host format %u (%u MB in images)", is_depth ? "depth" : "color", edram_base, pitch,
        img->width, img->height, uint32_t(format), images_.used >> 20);
    return img;
  }

  void BindTargets(DkCmdBuf cmd, HostImage* color, HostImage* depth, HostImage* color1 = nullptr) {
    if (color == bound_color_ && color1 == bound_color1_ && depth == bound_depth_) return;
    GpuScope gs(this, frames_[frame_], kTagTarget);
    dkCmdBufBarrier(cmd, DkBarrier_Fragments, 0);
    DkImageView cv, cv1, dv;
    DkImageView const* colors[2] = {&cv, &cv1};
    if (color) dkImageViewDefaults(&cv, &color->image);
    if (color1) dkImageViewDefaults(&cv1, &color1->image);
    if (depth) dkImageViewDefaults(&dv, &depth->image);
    dkCmdBufBindRenderTargets(cmd, color ? colors : nullptr, color1 ? 2 : color ? 1 : 0, depth ? &dv : nullptr);
    ++frame_target_binds_;
    bound_color_ = color;
    bound_color1_ = color1;
    bound_depth_ = depth;
  }

  // The image at a guest address (resolve destinations, textures). A fetch or a swap asks for the
  // exact size (a resolve created it with the aligned height: resized once, contents copied); a
  // resolve asks for a minimum size (`at_least`) and creates with the aligned size (`create_w/h`).
  // width/height and create_w/h are guest pixels; hs: the scale a new image gets (8 = 1:1; resolves pass hs_).
  HostImage* GuestImage(Frame& f, uint32_t base, uint32_t width, uint32_t height, DkImageFormat format, bool at_least,
                        uint32_t create_w = 0, uint32_t create_h = 0, uint32_t hs = 0) {
    auto it = guest_images_.find(base);
    if (it != guest_images_.end()) {
      HostImage* img = it->second;
      img->last_use_frame = swaps_;
      // A resolve into an image of another scale (an uploaded texture's memory, or one made before a scale change):
      // remade at the resolve's scale, as for a format change (the copy cannot rescale).
      if (img->format != format || (hs != 0 && (img->hs != hs || !img->scaled_pool))) {
        // The memory was reused with another format (a texture over an old resolve destination or the
        // reverse): a new image. The old one is parked for a same-shape reuse, and ReclaimUnusedTextures hands
        // its storage back once it has been parked for kReclaimIdleFrames.
        HostImage* fresh = hs ? CreateScaled(std::max(width, create_w), std::max(height, create_h), format, DkImageFlags_UsageRender, false, hs)
                              : CreateImage(std::max(width, create_w), std::max(height, create_h), format, DkImageFlags_UsageRender, false);
        if (!fresh) return nullptr;
        fresh->guest_base = base;
        if (create_w || create_h) ClearNewImage(fresh);
        Log("image at %08X recreated: format %u -> %u, %ux%u -> %ux%u", base, uint32_t(img->format), uint32_t(format), img->width,
            img->height, fresh->width, fresh->height);
        it->second = fresh;
        RecycleImage(img);
        return fresh;
      }
      if (img->gw == width && img->gh == height) return img;
      if (at_least && width <= img->gw && height <= img->gh) return img;
      if (at_least) {
        width = std::max(width, img->gw);
        height = std::max(height, img->gh);
      }
      HostImage* resized = img->scaled_pool ? CreateScaled(width, height, img->format, DkImageFlags_UsageRender, false, img->hs)
                                            : CreateImage(width, height, img->format, DkImageFlags_UsageRender, false);
      if (!resized) return img;
      if (!img->from_resolve) {
        // An uploaded texture whose memory now holds a texture of another size (the game reuses sprite memory:
        // 20-30 size changes per address in a stage): the tiled layout differs, so the old texels are noise.
        // Upload from guest memory again (content_serial 0) instead of copying. A resolve into it (at_least) writes a
        // sub-rectangle: clear the rest (a recycled image holds old texels).
        if (at_least) ClearNewImage(resized);
        resized->guest_base = base;
        it->second = resized;
        RecycleImage(img);
        return resized;
      }
      ClearNewImage(resized);
      uint32_t cw = std::min(resized->width, img->width), ch = std::min(resized->height, img->height);  // host pixels, same scale
      DkImageView sv, dv;
      dkImageViewDefaults(&sv, &img->image);
      dkImageViewDefaults(&dv, &resized->image);
      DkImageRect sr{0, 0, 0, cw, ch, 1}, dr{0, 0, 0, cw, ch, 1};
      dkCmdBufBarrier(f.cmdbuf, DkBarrier_Full, DkInvalidateFlags_Image);
      dkCmdBufCopyImage(f.cmdbuf, &sv, &sr, &dv, &dr, 0);
      dkCmdBufBarrier(f.cmdbuf, DkBarrier_Full, DkInvalidateFlags_Image);
      resized->from_resolve = img->from_resolve;
      resized->content_serial = img->content_serial;
      resized->checked_serial = img->checked_serial;
      resized->guest_base = base;
      Log("image at %08X resized %ux%u -> %ux%u", base, img->width, img->height, width, height);
      it->second = resized;
      RecycleImage(img);  // gh: its pool memory is reused by the next request of its size
      return resized;
    }
    HostImage* img = hs ? CreateScaled(std::max(width, create_w), std::max(height, create_h), format, DkImageFlags_UsageRender, false, hs)
                        : CreateImage(std::max(width, create_w), std::max(height, create_h), format, DkImageFlags_UsageRender, false);
    if (!img) return nullptr;
    img->guest_base = base;
    guest_images_.emplace(base, img);
    if (create_w || create_h) ClearNewImage(img);
    return img;
  }

  // LEGO Batman port: why draws were skipped this frame (printed with the swap line).
  uint32_t frame_skip_why_[11] = {};
  uint32_t frame_biased_ = 0, frame_stenciled_ = 0;
  // ----- LEGO Batman port: single-pass rendering of the game's EDRAM tiles ---------------------------------------
  // The 360's 10 MB EDRAM forces the game (D3D9 predicated tiling) to draw a 1280x720 frame twice: the top tile
  // (rows 0-511) and the bottom tile (window offset y = -512, rows 512-719), each draw that touches both tiles twice.
  // The host target has no such limit, so: top-tile draws get the full window scissor (no screen scissor, which only
  // tiling uses), bottom-tile draws identical to a top-tile draw of the frame are skipped, the others are drawn
  // without the window offset (at their final rows), and the bottom tile's resolve reads those rows. Console
  // 2026-11-10: skipping the bottom tile took the GPU from 37 to 21 ms and the backend from 19 to 12 ms per frame.
  bool tiling_seen_ = false;               // a draw with a window offset happened (this or an earlier frame)
  std::unordered_set<uint64_t> tile_keys_;  // keys of this frame's top-tile draws
  uint32_t frame_tile_dups_ = 0;            // bottom-tile draws skipped as duplicates this frame
  uint32_t frame_tile_dependent_ = 0;       // draws kept per tile: a tile's post pass or a tile-resolve reader
  int cur_tile_off_ = 0;                    // window y offset of the tile being drawn
  bool tile_post_ = false;                  // that tile has resolved: its remaining draws are its post pass
  bool prev_frame_tiled_ = false;           // the last frame drew lower tiles (this one will too, until they appear)
  uint32_t tile_h_ = 0, frame_tile_h_ = 0;  // the top tile's height: the smallest window y offset (256 or 512 here)
  bool frame_offset_draws_ = false;  // this frame drew lower tiles through a window offset (some scenes resolve in
                                     // tile-sized pieces from one full-height drawing instead)
  bool SinglePass() const {
    if (trace_disable_single_pass_ || diagnostic_ == DaoDekoDiagnostic::tiles) return false;
#ifndef CVHD_DK_GL
    if (lbshot::flags[2]) return false;  // debug server "flag 2 1": off, for A/B
#endif
#ifdef CVHD_DK_GL
    static const bool off = std::getenv("LB_NO_SINGLEPASS") != nullptr;  // GL host A/B
    if (off) return false;
#endif
    // Only the two-tile layout (top tile 512 rows: gameplay). With 256-row tiles (cutscenes: three tiles, MRTs at EDRAM
    // bases 0/512/1024, depth at 1536) the EDRAM-sized targets are too short for a full-height pass.
    // Debug server "flag 12 1": also the three-tile layout (256-row tiles; targets are now at least 736 rows).
#ifndef CVHD_DK_GL
    if (lbshot::flags[12]) return kSinglePassTiles && tiling_seen_ && tile_h_ >= 256;
#endif
    return kSinglePassTiles && tiling_seen_ && tile_h_ >= 512;
  }
  uint64_t DrawKey(const RegisterFile& regs, DkShaderObj* vs, DkShaderObj* ps, xenos::PrimitiveType prim, uint32_t count,
                   IndexBufferInfo* ib) const {
    uint64_t h = 1469598103934665603ull;
    auto mix = [&h](uint64_t v) { h = (h ^ v) * 1099511628211ull; };
    mix(vs->ucode_data_hash()); mix(ps->ucode_data_hash()); mix(uint32_t(prim)); mix(count);
    if (ib) { mix(ib->guest_base); mix(ib->count); mix(uint32_t(ib->format)); }
    for (uint32_t r = XE_GPU_REG_SHADER_CONSTANT_FETCH_00_0; r < XE_GPU_REG_SHADER_CONSTANT_FETCH_00_0 + 192; r++) mix(regs.values[r]);
    for (int stage = 0; stage < 2; stage++) {
      const DkShaderObj* sh = stage ? ps : vs;
      const uint32_t base = stage ? XE_GPU_REG_SHADER_CONSTANT_256_X : XE_GPU_REG_SHADER_CONSTANT_000_X;
      const auto& map = sh->constant_register_map();
      for (int i = 0; i < 256; i++)
        if ((map.float_bitmap[i >> 6] >> (i & 63)) & 1)
          for (int c = 0; c < 4; c++) mix(regs.values[base + i * 4 + c]);
    }
    for (uint32_t r = XE_GPU_REG_SHADER_CONSTANT_BOOL_000_031; r < XE_GPU_REG_SHADER_CONSTANT_BOOL_000_031 + 8; r++) mix(regs.values[r]);
    for (uint32_t r = XE_GPU_REG_SHADER_CONSTANT_LOOP_00; r < XE_GPU_REG_SHADER_CONSTANT_LOOP_00 + 32; r++) mix(regs.values[r]);
    for (uint32_t r : {uint32_t(XE_GPU_REG_RB_COLORCONTROL), uint32_t(XE_GPU_REG_RB_DEPTHCONTROL), uint32_t(XE_GPU_REG_RB_BLENDCONTROL0),
                       uint32_t(XE_GPU_REG_RB_COLOR_MASK), uint32_t(XE_GPU_REG_PA_SU_SC_MODE_CNTL), uint32_t(XE_GPU_REG_RB_COLOR_INFO),
                       uint32_t(XE_GPU_REG_RB_DEPTH_INFO), uint32_t(XE_GPU_REG_RB_STENCILREFMASK), uint32_t(XE_GPU_REG_RB_SURFACE_INFO),
                       uint32_t(XE_GPU_REG_PA_CL_VTE_CNTL), uint32_t(XE_GPU_REG_PA_CL_VPORT_XSCALE), uint32_t(XE_GPU_REG_PA_CL_VPORT_YSCALE),
                       uint32_t(XE_GPU_REG_PA_CL_VPORT_XOFFSET), uint32_t(XE_GPU_REG_PA_CL_VPORT_YOFFSET)})
      mix(regs.values[r]);
    return h;
  }
  uint32_t vid_log_ = 0;  // movie plane log lines written
  bool trace_disable_single_pass_ = false;
  bool trace_skip_alpha_ = false;
  uint32_t frame_alpha_suppressed_ = 0;
  // r94: shadow atlas switches and their state. The atlas image is persistent across frames (targets_ is keyed
  // by base and pitch), so a caster whose DrawKey - which hashes the vertex shader constant bytes, and so the
  // world and light matrices - is unchanged produces exactly the depth that is already in the image. The clear
  // is suppressed on the frames that skip, or a skipped caster would be erased rather than reused, and every
  // shadow_refresh_frames_ frames everything is cleared and redrawn so a caster that moved away cannot leave a
  // stale shadow behind for longer than that.
  static constexpr uint32_t kShadowHistBuckets = 12;
  bool shadow_static_skip_ = false;
  uint32_t shadow_refresh_frames_ = 4;
  uint32_t shadow_scale_ = 1;
  uint32_t shadow_min_indices_ = 0;
  uint32_t shadow_pass_frame_ = 0;
  bool shadow_full_refresh_ = true;
  uint32_t shadow_slot_ = 0;
  uint32_t shadow_draws_ = 0, shadow_skipped_ = 0, shadow_static_kept_ = 0, shadow_size_kept_ = 0;
  uint32_t shadow_hist_[kShadowHistBuckets] = {};
  std::vector<uint64_t> shadow_keys_, shadow_prev_keys_;
  bool ShadowSkipMode() const { return shadow_static_skip_ && !shadow_full_refresh_; }
  static uint32_t ShadowSizeBucket(uint32_t indices) {
    uint32_t b = 0;
    for (uint32_t v = 32; v < indices && b + 1 < kShadowHistBuckets; v <<= 1) ++b;
    return b;
  }
  // r94: pass accounting. Which shape of pass a draw is only shows in the target it renders into, so the
  // counts and the milliseconds are attributed by cur_pass_, set in IssueDrawImpl once the target is known.
  static constexpr uint32_t kPassOther = 0, kPassColour = 1, kPassSceneDepth = 2, kPassShadowAtlas = 3, kPassCount = 4;
  // r96: the pass structure dump. Every draw of an armed frame is keyed by its target and what it writes, so
  // the frame's passes are named by the frame itself rather than guessed from the code.
  std::vector<uint64_t> census_keys_;  // r125: one key per draw of an armed census frame
  uint32_t census_interval_s_ = 0;     // cvar: seconds between censuses, 0 = off
  // r128: the arming happens at frame END (that is where the frame-end block is), which is after the draws have
  // been walked - so it cannot take effect in the same frame. It sets an arm flag instead, the next frame's first
  // draw turns it into a live census and clears the key list, and the frame end flushes it. That keeps one whole
  // frame per sample with the window aligned to the frame.
  bool census_collecting_ = false;
  bool census_arm_next_ = false;
  uint32_t census_next_swap_ = 0;
  uint32_t pass_dump_interval_s_ = 0;  // cvar: seconds between dumps, 0 = off
  uint32_t pass_dump_frames_ = 0;      // countdown: frames still to dump
  // (r125 census members are declared above, next to census_keys_.)
  uint64_t cur_pass_key_ = 0;
  std::map<uint64_t, std::string> pass_dump_names_;
  std::map<uint64_t, std::pair<uint32_t, double>> pass_dump_;
  uint32_t cur_pass_ = kPassOther;
  uint32_t pass_draws_[kPassCount] = {};
  double t_pass_ms_[kPassCount] = {};
  std::map<uint64_t, uint32_t> depth_pass_draws_;
  bool TraceGeometryNow() const {
    return trace_capture_armed_ ||
           (trace_enabled_ && !traced_ && trace_any_ && trace_min_swap_ &&
            NowMs() - trace_start_ms_ >= trace_min_swap_ * 1000.0);
  }
  // LEGO Batman port (console flicker hunt): the frame structure of two windows of swaps, to compare console and PC.
  bool FrameLogOn() const {
    const uint32_t n = swaps_ + 1;
#ifdef CVHD_DK_GL
    static const uint32_t at = std::getenv("LB_FRAME_LOG") ? uint32_t(std::atoi(std::getenv("LB_FRAME_LOG"))) : 0;
    if (at) return n >= at && n < at + 2;
#endif
    // Only on request (debug server "flag 11 N": the next N frames). The fixed windows at swaps 480-519 and
    // 1380-1419 made the intro crawl for ~2 s (a log line per draw to the SD card).
    return n < frame_log_until_ || TraceGeometryNow();
  }
  uint32_t frame_log_until_ = 0;
  static unsigned ImgId(const void* p) { return unsigned((reinterpret_cast<uintptr_t>(p) >> 4) & 0xFFFFF); }  // draws with depth bias / stencil this frame
  uint32_t trace_min_draws_ = 440;
  void SkipDraw(int why) { skipped_++; frame_skipped_++; frame_skip_why_[why]++; }

  HostImage* placeholders_[2] = {};  // [0] black (cube maps), [1] white (unsupported formats: depth 1.0)
  HostImage* PlaceholderTexture(bool white = true) {
    HostImage*& ph = placeholders_[white ? 1 : 0];
    if (ph) return ph;
    if (!frames_[frame_].cmdbuf) return nullptr;
    ph = CreateImage(8, 8, DkImageFormat_RGBA8_Unorm, DkImageFlags_UsageRender, false);
    if (!ph) return nullptr;
    ph->from_resolve = true;  // host-native: no fetch swizzle
    ph->content_serial = serial_;
    DkCmdBuf cmd = frames_[frame_].cmdbuf;
    BindTargets(cmd, ph, nullptr);
    DkScissor sc{0, 0, 8, 8};
    dkCmdBufSetScissors(cmd, 0, &sc, 1);
    const float v = white ? 1.0f : 0.0f;
    const float c[4] = {v, v, v, 1};
    dkCmdBufClearColor(cmd, 0, DkColorMask_RGBA, c);
    return ph;
  }

  HostImage* TextureImage(Frame& f, const TextureInfo& info, const xenos::xe_gpu_texture_fetch_t& fetch) {
    if (diagnostic_ == DaoDekoDiagnostic::sampled_depth &&
        (info.format == xenos::TextureFormat::k_24_8 || info.format == xenos::TextureFormat::k_24_8_FLOAT)) {
      LogOnce("dao far depth diagnostic", "diagnostic is sampling far depth instead of the resolved depth image");
      return PlaceholderTexture();
    }
    if (info.format == xenos::TextureFormat::k_24_8) {
      auto resolved = depth_resolve_images_.find(info.memory.base_address);
      if (resolved != depth_resolve_images_.end() && resolved->second->from_resolve) {
        LogOnce(("depth texture " + std::to_string(info.memory.base_address)).c_str(),
                "sampled depth resolve %08X: fetch %ux%u, image %ux%u",
                info.memory.base_address, info.width + 1, info.height + 1,
                resolved->second->width, resolved->second->height);
        return resolved->second;
      }
      LogOnce(("depth texture fallback " + std::to_string(info.memory.base_address)).c_str(),
              "sampled depth fallback %08X: no matching resolve for %ux%u k_24_8",
              info.memory.base_address, info.width + 1, info.height + 1);
    }
    DkImageFormat format;
    if (!TextureFormatOf(info.format, format)) {
      // LEGO Batman port: bind a white placeholder instead of failing the fetch. Skipping the draw lost the
      // game's final composite every frame (it copies the scene colour and restores depth from a k_24_8 depth
      // resolve through a second fetch): the screen stayed black. White = depth 1.0 (far) for depth formats.
      LogOnce((std::string("tfmt ") + info.format_info()->name).c_str(), "unsupported texture format %s: white placeholder bound",
              info.format_info()->name);
      return PlaceholderTexture();
    }
    // TextureInfo keeps the fetch constant's fields: the size minus one.
    if (info.width + 1 >= 4000) frame_big_tex_ = true;
    const TexSource src = SourceOf(info);
    if (DecodeOnCpu(format, src)) format = DkImageFormat_RGBA8_Unorm;
    if (src.level) frame_mip_only_ = true;
    const uint32_t base = src.address;
    HostImage* img = GuestImage(f, base, src.width, src.height, format, false);
    if (!img) return nullptr;
    img->sampled_frame = swaps_;  // see KeepAcrossScale: a resolve destination read as a texture may not be dropped
    if (img->checked_serial == serial_) return img;
    img->checked_serial = serial_;
#ifdef LEGOBATMAN_HASH_TEXTURES
    // LEGO Batman port: hash at most once per image per frame (the serial advances per draw).
    if (img->content_serial && img->checked_frame == swaps_) return img;
    img->checked_frame = swaps_;
#endif
    // Never filled, or written by the guest (or a file read) after the upload / resolve that filled it.
    if (img->content_serial && !MemoryChanged(*img, base, src.bytes)
#ifndef CVHD_DK_GL
        && !lbshot::flags[20]  // debug: re-upload every texture every frame
#endif
    ) return img;
    // LEGO Batman port: CPU-written (linear) images and ones that changed before (the intro movie's YUV planes: the
    // decoder rewrites only some macroblocks, which the sampled hash missed) are hashed in full. The hash is taken
    // BEFORE the copy: a decoder still writing during the copy then leaves memory that differs from the hash, so the
    // next frame copies again (hashing after the copy matched the finished frame and kept the torn copy).
    const bool full = !info.is_tiled || img->content_serial || img->full_hash;
    const uint64_t hash_before = HashMemory(base, src.bytes, full);
    // A scaled image (a resolve destination at the render scale) holds GPU-made texels at another size: never
    // filled from guest memory.
    if (img->hs != kScaleDen) return img;
    // A failed re-upload (staging ring full) keeps the previous contents rather than unbinding the slot.
    if (!UploadTexture(f, *img, info, src, fetch.endianness)) return img->content_serial ? img : nullptr;
    img->full_hash = full;
    if (img->content_serial) {
      reuploads_++;
      frame_reuploads_++;
      if (reuploads_ <= 8) Log("texture at %08X re-uploaded (%s, %ux%u): its memory changed", base,
                               img->from_resolve ? "was a resolve destination" : "was uploaded before", img->width, img->height);
    }
    img->from_resolve = false;
    img->content_serial = serial_;
    img->mem_bytes = src.bytes;
    img->mem_hash = hash_before;
    WatchRange(base, img->mem_bytes);  // LEGO Batman port: re-armed after every upload
    frame_uploaded_.push_back({img->guest_base, img->mem_bytes, img->content_serial});
#ifdef CVHD_DK_GL
    QueueTextureDump(img, info);
#endif
    return img;
  }

#ifdef __SWITCH__
  // Volume material textures use a native 3D descriptor. Upload the base level;
  // higher mip levels and compressed volumes still need a separate path.
  std::map<std::array<uint32_t, 6>, HostImage*> volume_images_;
  HostImage* VolumeTexture(Frame& f, const TextureInfo& info,
                           const xenos::xe_gpu_texture_fetch_t& fetch, uint64_t shader_hash, uint32_t slot) {
    DkImageFormat format;
    const FormatInfo& fi = *info.format_info();
    const uint32_t bpb = fi.bytes_per_block();
    const uint32_t width = info.width + 1, height = info.height + 1, depth = info.depth + 1;
    const uint32_t base = info.memory.base_address;
    const uint64_t bytes = uint64_t(width) * height * depth * bpb;
    auto failed = [&](const char* reason, HostImage* cached = nullptr, uint64_t detail = 0) -> HostImage* {
      LogOnce(("volume " + std::to_string(shader_hash) + "/" + std::to_string(slot) + "/" + reason).c_str(),
              "volume texture %s: shader %016llX fetch %u: %s; base %08X mip %08X levels %u-%u "
              "%ux%ux%u format %u (%s) pitch %u tiled %u packed %u endian %u type %u detail %llu; "
              "fetch %08X %08X %08X %08X %08X %08X",
              cached ? "using previous upload" : "rejected", (unsigned long long)shader_hash, slot,
              reason, base, info.memory.mip_address, info.mip_min_level, info.mip_max_level,
              width, height, depth, uint32_t(info.format), fi.name, info.pitch,
              unsigned(info.is_tiled), unsigned(info.has_packed_mips), uint32_t(fetch.endianness),
              uint32_t(fetch.type), (unsigned long long)detail, fetch.dword_0, fetch.dword_1,
              fetch.dword_2, fetch.dword_3, fetch.dword_4, fetch.dword_5);
      return cached;
    };
    if (!base) return failed("no base-level address");
    if (info.mip_min_level) return failed("base level excluded by minimum mip");
    if (fi.block_width != 1 || fi.block_height != 1) return failed("compressed volume format");
    if (!std::has_single_bit(bpb)) return failed("unsupported bytes per block", nullptr, bpb);
    if (bytes > (16u << 20)) return failed("upload exceeds 16 MiB", nullptr, bytes);
    if (!TextureFormatOf(info.format, format)) return failed("no native image format");

    const auto layout = texture_util::GetGuestTextureLayout(
        xenos::DataDimension::k3D, info.pitch >> 5, width, height, depth,
        info.is_tiled, info.format, info.has_packed_mips, /*has_base=*/true, /*max_level=*/0);
    const auto& level = layout.base;
    const uint32_t source_bytes = level.level_data_extent_bytes;
    if (!source_bytes) return failed("empty calculated guest layout");
    if (source_bytes > (32u << 20)) return failed("guest layout exceeds 32 MiB", nullptr, source_bytes);
    if (uint64_t(base) + source_bytes > 0x20000000u)
      return failed("guest layout outside shader memory range", nullptr, uint64_t(base) + source_bytes);
    const std::array key{fetch.dword_0, fetch.dword_1, fetch.dword_2,
                         fetch.dword_3, fetch.dword_4, fetch.dword_5};
    auto& img = volume_images_[key];
    if (img && img->content_serial) {
      if (img->checked_frame == swaps_) return img;
      if (!MemoryChanged(*img, base, source_bytes)) {
        img->checked_frame = swaps_;
        return img;
      }
    }

    uint32_t ox = 0, oy = 0, oz = 0;
    if (layout.packed_level == 0)
      texture_util::GetPackedMipOffset(width, height, depth, info.format, 0, ox, oy, oz);
    const uint32_t offset = f.staging.Alloc(static_cast<uint32_t>(bytes), 0x100);
    HostImage* previous = img && img->content_serial ? img : nullptr;
    if (offset == UINT32_MAX) return failed("staging allocation failed", previous, bytes);
    const uint64_t mem_hash = HashMemory(base, source_bytes, true);
    const uint8_t* src = memory_->TranslatePhysical(base);
    uint8_t* dst = f.staging.cpu + offset;
    constexpr uint32_t endian_masks[] = {0, 1, 3, 2};
    const uint32_t endian_mask = endian_masks[uint32_t(fetch.endianness)];
    for (uint32_t z = 0; z < depth; ++z) {
      for (uint32_t y = 0; y < height; ++y) {
        for (uint32_t x = 0; x < width; ++x) {
          const uint64_t address = info.is_tiled
              ? uint32_t(texture_util::GetTiledOffset3D(x + ox, y + oy, z + oz,
                    level.row_pitch_bytes / bpb, level.z_slice_stride_block_rows, std::countr_zero(bpb)))
              : (uint64_t(z + oz) * level.z_slice_stride_block_rows + y + oy) *
                    level.row_pitch_bytes + uint64_t(x + ox) * bpb;
          if (((address + bpb - 1) | endian_mask) >= source_bytes)
            return failed("texel offset outside guest layout", previous, address);
          for (uint32_t byte = 0; byte < bpb; ++byte)
            *dst++ = src[(address + byte) ^ endian_mask];
        }
      }
    }
    if (!img) {
      img = CreateImage(width, height, format, 0, false, false, depth);
      if (!img) return failed("native 3D image allocation failed", nullptr, bytes);
      img->guest_base = base;
      Log("volume texture at %08X: %s %ux%ux%u %s", base, fi.name, width, height, depth,
          info.is_tiled ? "tiled" : "linear");
    }
    FlushResolveBarrier(f.cmdbuf);
    GpuScope scope(this, f, kTagUpload);
    DkCopyBuf copy{f.staging.gpu + offset, 0, 0};
    DkImageView view;
    dkImageViewDefaults(&view, &img->image);
    DkImageRect rect{0, 0, 0, width, height, depth};
    dkCmdBufBarrier(f.cmdbuf, DkBarrier_Full, 0);
    dkCmdBufCopyBufferToImage(f.cmdbuf, &copy, &view, &rect, 0);
    dkCmdBufBarrier(f.cmdbuf, DkBarrier_Full, DkInvalidateFlags_Image);
    ++uploads_;
    upload_bytes_ += bytes;
    img->checked_frame = swaps_;
    img->checked_serial = serial_;
    img->content_serial = serial_;
    img->full_hash = true;
    img->mem_bytes = source_bytes;
    img->mem_hash = mem_hash;
    return img;
  }
#endif

#ifdef CVHD_DK_GL
  // Linux test host: every uploaded texture (first 400, and re-uploads of the first 60 images) is written
  // as a PPM after the frame's commands ran, named by guest address, size, format and upload count.
  void QueueTextureDump(HostImage* img, const TextureInfo& info) {
    static const char* dir = std::getenv("CVHD_DK_DUMP_DIR");
    if (!dir || dump_count_ >= 400) return;
    uint32_t n = ++upload_counts_[img->guest_base];
    if (n > 3) return;
    char name[256];
    std::snprintf(name, sizeof(name), "%s/tex-%08X-%ux%u-%s-%s%u.ppm", dir, img->guest_base, img->width, img->height, info.format_info()->name,
                  info.is_tiled ? "t" : "l", n);
    pending_dumps_.emplace_back(img, name);
    dump_count_++;
  }
  void FlushTextureDumps() {
    for (auto& d : pending_dumps_) dkglDumpImage(&d.first->image, d.second.c_str());
    pending_dumps_.clear();
    // CVHD_DK_DUMP_AT=2900,3000: at those swaps every render target and resolve/texture image is written
    // (after the swap's commands ran).
    // Or on demand: creating the file <dump dir>/dump_now dumps the next swap (the file is removed).
    static const char* at = std::getenv("CVHD_DK_DUMP_AT");
    static const char* dir = std::getenv("CVHD_DK_DUMP_DIR");
    if (!dir) return;
    std::string trigger = std::string(dir) + "/dump_now";
    bool now = (swaps_ & 7) == 0 && access(trigger.c_str(), F_OK) == 0;
    if (now) unlink(trigger.c_str());
    if (!now) {
      if (!at) return;
      std::string list = std::string(",") + at + ",";
      if (list.find("," + std::to_string(swaps_ + 1) + ",") == std::string::npos) return;
    }
    char name[256];
    for (auto& it : targets_) {
      if (it.second->is_depth) continue;
      std::snprintf(name, sizeof(name), "%s/at%u-target-base%u-pitch%u.ppm", dir, swaps_ + 1, it.second->edram_base, it.second->edram_pitch);
      dkglDumpImage(&it.second->image, name);
    }
    for (auto& it : guest_images_) {
      if (it.second->width < 64) continue;
      std::snprintf(name, sizeof(name), "%s/at%u-guest-%08X-%ux%u%s.ppm", dir, swaps_ + 1, it.first, it.second->width, it.second->height,
                    it.second->from_resolve ? "-resolve" : "");
      dkglDumpImage(&it.second->image, name);
    }
  }
  std::vector<std::pair<HostImage*, std::string>> pending_dumps_;
  std::unordered_map<uint32_t, uint32_t> upload_counts_;
  uint32_t dump_count_ = 0;
#endif

  // Where the largest stored level of a texture lives. A fetch without a base level (base address 0, or a minimum
  // mip level above 0: the game streamed it out) keeps its data under the mip address: the full-screen map and the
  // stage overview draw the 4320x2432 castle layers so, and an upload from address 0 drew nothing (console 0.177).
  // The host image is then that mip at its own size; the shader's normalized coordinates sample it the same.
  struct TexSource {
    uint32_t address, bytes, width, height, pitch_blocks, ox, oy, level;
  };
  static TexSource SourceOf(const TextureInfo& info) {
    const uint32_t w0 = info.width + 1, h0 = info.height + 1;  // TextureInfo keeps size minus one
    // Row pitch in blocks, tile-aligned (TextureInfo::pitch is in texels: 4x too wide for DXT).
    TexSource s{info.memory.base_address, info.memory.base_size, w0, h0, info.extent.block_pitch_h, 0, 0, 0};
    uint32_t oz = 0;
    if (info.memory.base_address || !info.memory.mip_address) {
      // A texture whose shorter side is 16 texels or less keeps its base level in the packed mip tail: at an offset
      // inside its 32x32 tile (x 16 for a 16x24 sprite). Read from 0,0, the HUD digits and 16-wide ledge strips were noise.
      if (info.has_packed_mips) texture_util::GetPackedMipOffset(w0, h0, 1, info.format, 0, s.ox, s.oy, oz);
      return s;
    }
    s.level = std::max(1u, info.mip_min_level);
    const auto layout = texture_util::GetGuestTextureLayout(xenos::DataDimension::k2DOrStacked, info.pitch >> 5, w0, h0, 1,
                                                            info.is_tiled, info.format, info.has_packed_mips, false,
                                                            std::max(s.level, info.mip_max_level));
    const uint32_t stored = std::min(s.level, layout.packed_level);  // levels from the packed one on share its tail
    s.address = info.memory.mip_address + layout.mip_offsets_bytes[stored];
    s.bytes = layout.mips[stored].level_data_extent_bytes;
    s.width = std::max(1u, w0 >> s.level);
    s.height = std::max(1u, h0 >> s.level);
    s.pitch_blocks = layout.mips[stored].row_pitch_bytes / info.format_info()->bytes_per_block();
    if (s.level >= layout.packed_level) texture_util::GetPackedMipOffset(w0, h0, 1, info.format, s.level, s.ox, s.oy, oz);
    return s;
  }

  // LEGO Batman port: see kDecodeDxtMax.
  static bool DecodeOnCpu(DkImageFormat format, const TexSource& s) {
#ifndef CVHD_DK_GL
    if (lbshot::flags[21]) return false;  // debug: upload small DXT textures compressed, as before
#endif
    return (format == DkImageFormat_RGBA_BC1 || format == DkImageFormat_RGBA_BC2 || format == DkImageFormat_RGBA_BC3) &&
           s.width <= kDecodeDxtMax && s.height <= kDecodeDxtMax;
  }

#ifdef __SWITCH__
  std::unordered_map<uint64_t, HostImage*> hair_mip_images_;

  HostImage* HairMipImage(Frame& f, const TextureInfo& info, xenos::Endian endian, uint64_t key) {
    const TexSource base = SourceOf(info);
    auto& image = hair_mip_images_[key];
    if (image && image->content_serial && !WrittenSince(base.address, base.bytes, image->content_serial) &&
        !WrittenSince(info.memory.mip_address, info.memory.mip_size, image->content_serial))
      return image;
    const auto layout = texture_util::GetGuestTextureLayout(info.dimension, info.pitch >> 5, base.width,
        base.height, 1, true, info.format, info.has_packed_mips, true, info.mip_max_level);
    if (layout.max_level != info.mip_max_level) return nullptr;
    if (!image) {
      image = CreateImage(base.width, base.height, DkImageFormat_RGBA4_Unorm, 0, false, false, 0,
                          1 + info.mip_max_level);
      if (!image) return nullptr;
      image->guest_base = base.address;
      image->mip_chain = true;
    }
    image->content_serial = 0;
    if (!UploadTexture(f, *image, info, base, endian)) return nullptr;
    for (uint32_t level = 1; level <= info.mip_max_level; ++level) {
      const uint32_t stored = std::min(level, layout.packed_level);
      const auto& slice = layout.mips[stored];
      TexSource source{info.memory.mip_address + layout.mip_offsets_bytes[stored],
                       slice.level_data_extent_bytes, std::max(1u, base.width >> level),
                       std::max(1u, base.height >> level), slice.row_pitch_bytes / 2, 0, 0, level};
      uint32_t oz = 0;
      if (level >= layout.packed_level)
        texture_util::GetPackedMipOffset(base.width, base.height, 1, info.format, level, source.ox, source.oy, oz);
      if (!UploadTexture(f, *image, info, source, endian, level)) return nullptr;
    }
    image->content_serial = serial_;
    return image;
  }
#endif

  bool UploadTexture(Frame& f, HostImage& img, const TextureInfo& info, const TexSource& s, xenos::Endian endian,
                     uint32_t destination_level = 0) {
    FlushResolveBarrier(f.cmdbuf);
    GpuScope gs(this, f, kTagUpload);
    const FormatInfo* fi = info.format_info();
    const uint32_t width = s.width, height = s.height;
    uint32_t bw = (width + fi->block_width - 1) / fi->block_width;
    uint32_t bh = (height + fi->block_height - 1) / fi->block_height;
    uint32_t bpb = fi->bytes_per_block();
    uint32_t bytes = bw * bh * bpb;
    const bool decode = img.format == DkImageFormat_RGBA8_Unorm && fi->block_width == 4 && (bpb == 8 || bpb == 16);
    if (decode) bytes = std::max(bytes, width * height * 4);  // the blocks first, then RGBA8 over them
    uint32_t off = f.staging.Alloc(bytes, 0x100);
    if (off == UINT32_MAX) {
      static uint32_t full_logged = 0;
      if (!ring_full_swap_) ring_full_swap_ = swaps_ + 1;
      if (full_logged++ < 60) Log("staging ring full at swap #%u (%u KB used of %u KB): %u KB texture %08X not uploaded", swaps_ + 1, f.staging.used >> 10, kStagingBytes >> 10, bytes >> 10, s.address);
      return false;
    }
    uint8_t* dst = f.staging.cpu + off;
    const uint8_t* src = memory_->TranslatePhysical(s.address);
    if (info.is_tiled) {
      if (!::cvhd::UntileFast(dst, src, bw, bh, s.pitch_blocks, bpb, static_cast<::cvhd::SwapMode>(uint32_t(endian)), s.ox, s.oy)) {
        LogOnce("untile", "no untile for %u-byte blocks (%s)", bpb, fi->name);
        return false;
      }
    } else {
      uint32_t row = bw * bpb;
      uint32_t src_row = s.pitch_blocks * bpb;
      src += s.oy * src_row + s.ox * bpb;
      for (uint32_t y = 0; y < bh; y++) texture_conversion::CopySwapBlock(endian, dst + y * row, src + y * src_row, row);
    }
    if (decode) {
      std::vector<uint8_t> blocks(dst, dst + size_t(bw) * bh * bpb);
      DecodeDxt(blocks.data(), bw, bh, bpb, info.format == xenos::TextureFormat::k_DXT2_3, dst, width, height);
    }
    DkCopyBuf cb{f.staging.gpu + off, 0, 0};
    DkImageView view;
    dkImageViewDefaults(&view, &img.image);
    view.mipLevelOffset = destination_level;
    DkImageRect rect{0, 0, 0, width, height, 1};
    // A re-upload (the game reuses sprite memory between draws) or a recycled image: earlier draws of this frame
    // may still be sampling it.
    dkCmdBufBarrier(f.cmdbuf, DkBarrier_Full, 0);
    dkCmdBufCopyBufferToImage(f.cmdbuf, &cb, &view, &rect, 0);
    dkCmdBufBarrier(f.cmdbuf, DkBarrier_Full, DkInvalidateFlags_Image);
    uploads_++;
    upload_bytes_ += bytes;
    if (uploads_ <= 8) Log("texture %s %ux%u %s endian %u at %08X: %u KB uploaded", fi->name, width, height,
                           info.is_tiled ? "tiled" : "linear", uint32_t(endian), s.address, bytes >> 10);
    return true;
  }

  // 'last' marks a pass that runs after the draws (the AA pass and the present): those may take the reserved slots,
  // a draw may not. A draw that finds the set full loses its texture and is counted; the frame still reaches the
  // screen. Before r179 the last user of the set was the present, so a full frame lost the present instead.
  uint32_t DescriptorFor(Frame& f, HostImage* img, uint32_t swizzle, bool stencil = false, bool last = false) {
    uint64_t key = uint64_t(reinterpret_cast<uintptr_t>(img)) ^ (uint64_t(swizzle) << 48) ^
                   (uint64_t(stencil) << 63);
    auto it = f.descriptors.find(key);
    if (it != f.descriptors.end()) return it->second;
    const uint32_t limit = last ? kMaxImageDescriptors : kMaxImageDescriptors - kReservedImageDescriptors;
    if (f.next_descriptor >= limit) {
      if (++desc_exhausted_ <= 8)
        Log("image descriptors exhausted: frame %u draw %u, slot %u of %u (present tail %u)%s", swaps_ + 1, frame_draws_,
            f.next_descriptor, kMaxImageDescriptors, kReservedImageDescriptors,
            last ? " - a pass after the draws lost its image" : " - the draw loses its texture");
      return UINT32_MAX;
    }
    DkImageView view;
    dkImageViewDefaults(&view, &img->image);
    if (stencil) view.dsSource = DkDsSource_Stencil;
    if (swizzle) {
      view.swizzle[0] = SwizzleOf(swizzle);
      view.swizzle[1] = SwizzleOf(swizzle >> 3);
      view.swizzle[2] = SwizzleOf(swizzle >> 6);
      view.swizzle[3] = SwizzleOf(swizzle >> 9);
    }
    DkImageDescriptor desc;
    dkImageDescriptorInitialize(&desc, &view, false, false);
    uint32_t slot = f.next_descriptor++;
    std::memcpy(descriptors_.cpu + f.desc_offset + slot * sizeof(DkImageDescriptor), &desc, sizeof(desc));
    // The GPU caches texture headers: a slot rewritten by the CPU must be invalidated before the draw.
    // LEGO Batman port (perf): not needed per slot: the frame is submitted once, at the swap, so every slot is written
    // before the GPU starts the frame, and BeginFrame's barrier invalidates the descriptor caches. Debug server
    // "flag 8 1" restores the per-slot invalidation (A/B).
#ifndef CVHD_DK_GL
    if (lbshot::flags[8])
#endif
      dkCmdBufBarrier(f.cmdbuf, DkBarrier_None, DkInvalidateFlags_Descriptors);
    f.descriptors.emplace(key, slot);
    return slot;
  }

  // ----- draws ----------------------------------------------------------------------------------
  static uint64_t SampleCheck(const uint8_t* p, uint32_t bytes) {
    // r354 (perf, C2): the measurement wraps the check; the check itself is unchanged (same bytes, same
    // order, same result). The bytes read are what the branch below actually touches.
    if (!hashcost::g_on) return SampleCheckImpl(p, bytes);
    const bool top = hashcost::Enter();
    const uint64_t t0 = hashcost::Now();
    const uint64_t h = SampleCheckImpl(p, bytes);
    const uint64_t t1 = hashcost::Now();
    hashcost::Leave();
    // Below 64 KB every word is read; above it 64 spread words are, which is 512 bytes of the buffer.
    const uint64_t read = bytes <= 65536 ? bytes : 64 * 8;
    hashcost::Record(hashcost::kFnSample, bytes, read, t1 - t0, top);
    return h;
  }
  static uint64_t SampleCheckImpl(const uint8_t* p, uint32_t bytes) {
    uint64_t h = bytes;
    const uint32_t n = bytes / 8;
    const uint64_t* w = reinterpret_cast<const uint64_t*>(p);
    if (bytes <= 65536) {
      // LEGO Batman port: small buffers (particles, HUD, text: the dynamic ones) are checked word by word; an
      // 8-word sample could match a rewritten buffer and draw stale vertices for a frame.
      for (uint32_t i = 0; i < n; i++) h = (h ^ w[i]) * 1099511628211ull;
      for (uint32_t i = n * 8; i < bytes; i++) h = (h ^ p[i]) * 1099511628211ull;
      return h;
    }
    for (uint32_t k = 0; k < 64; k++) h = (h ^ w[(uint64_t(n - 1) * k) / 63]) * 1099511628211ull;
    return h;
  }
  // ----- LEGO Batman port (perf, 2026-11-10): vertex and index data kept across frames ----------------------------
  // Every frame byte-swapped all vertex data into the ring again (~10 ms/frame of the GPU command thread at ~1200
  // draws) and copied + scanned the indices of every draw. Data whose bytes are the same as in the last frame now
  // stays in persist_ (GPU-cached; BeginFrame's L2 invalidation covers reuse of addresses after a reset):
  //  - checked once per frame by a full hash (cheaper than the swap-copy), then reused by every draw of the frame;
  //  - a changed buffer gets new space, never rewritten in place (an earlier frame may still read the old bytes);
  //  - one whose bytes changed twice is "dynamic" and goes through the per-frame ring as before;
  //  - the pool is emptied at a frame start when 3/4 full (after the GPU is idle).
  // Debug server "flag 7 1" turns it off (A/B).
  static constexpr uint32_t kPersistBytes = 128u << 20;  // r84: 64 -> 128 MB, paid for by the texture pool (see kImagePoolBytes)
  struct PEntry {
    uint32_t off = 0, bytes = 0;  // bytes held (vertices: the largest range asked for)
    uint64_t hash = 0;
    uint64_t sample = 0;          // SampleCheck at the last check: later uses in the same frame compare it
    uint32_t checked = 0;         // swaps_ + 1 of the last check
    uint32_t max_index = 0;       // index buffers
    uint8_t changes = 0;
  };
  MemBlock persist_;
  bool persist_ok_ = false;
  bool target_compression_ = true;
  std::unordered_map<uint64_t, PEntry> persist_vtx_, persist_idx_;
  uint32_t persist_hits_ = 0, persist_copies_ = 0, persist_dynamic_ = 0, persist_resets_ = 0;
  uint32_t desc_exhausted_ = 0;      // r179: draws (and passes) that found the frame's descriptor set full
  uint32_t swap_no_front_ = 0;       // r179: swaps with no front-buffer image: only the black clear is on screen
  uint32_t swap_no_draw_ = 0;        // r179: ... where the present draw could not be recorded
  uint32_t swap_hud_missing_ = 0;    // r179: ... where the overlay's uniform block did not fit in the data ring
  uint32_t const_raced_ = 0;         // r182: constant loads whose source moved under them (a torn bone palette)
  uint32_t const_escaped_ = 0;       // r182: ... of those, never settled: that draw's skinning is mixed
  uint32_t persist_raced_ = 0;  // r157: copies whose source changed under them (torn snapshot), recopied
  uint32_t persist_escaped_ = 0;  // r179: copies that never settled, so the pool kept nothing and the ring took them
  // r191: draws whose fetch constant declared less than the draw reads, so the copy was extended to the range
  // the shader can address (the side of the short copy that was clipping CPU-written meshes).
  uint32_t vertex_range_short_ = 0;
  uint32_t vertex_range_refused_ = 0;  // ... of those, too far past the declaration to be a short size field
  // r192: index buffers whose draw asks for more indices than VGT_DMA_SIZE declares the buffer holds.
  uint32_t index_overrun_ = 0;
  uint64_t index_overrun_bytes_ = 0;
  uint64_t vertex_range_bytes_ = 0;
  uint32_t frame_torn_ = 0;       // r179: ring copies whose source moved under them
  uint32_t frame_torn_escaped_ = 0;  // r179: ... of those, still torn after the recopies

  static uint64_t FullHash(const uint8_t* p, uint32_t bytes) {
    // r354 (perf, C2): the measurement wraps the hash; the hash itself is unchanged. A full hash reads
    // every word of the buffer.
    if (!hashcost::g_on) return FullHashImpl(p, bytes);
    const bool top = hashcost::Enter();
    const uint64_t t0 = hashcost::Now();
    const uint64_t h = FullHashImpl(p, bytes);
    const uint64_t t1 = hashcost::Now();
    hashcost::Leave();
    hashcost::Record(hashcost::kFnFull, bytes, bytes, t1 - t0, top);
    return h;
  }
  static uint64_t FullHashImpl(const uint8_t* p, uint32_t bytes) {
    const uint64_t* w = reinterpret_cast<const uint64_t*>(p);
    const uint32_t n = bytes / 8;
    uint64_t a = 0x9E3779B97F4A7C15ull ^ bytes, b = 0xC2B2AE3D27D4EB4Full, c = 0x165667B19E3779F9ull, d = 0x27D4EB2F165667C5ull;
    uint32_t i = 0;
    for (; i + 4 <= n; i += 4) {  // four independent lanes: the multiplies overlap
      a = (a ^ w[i]) * 0x100000001B3ull;
      b = (b ^ w[i + 1]) * 0x100000001B3ull;
      c = (c ^ w[i + 2]) * 0x100000001B3ull;
      d = (d ^ w[i + 3]) * 0x100000001B3ull;
    }
    for (; i < n; i++) a = (a ^ w[i]) * 0x100000001B3ull;
    for (uint32_t k = n * 8; k < bytes; k++) b = (b ^ p[k]) * 0x100000001B3ull;
    return a ^ (b * 31) ^ (c * 131) ^ (d * 1031);
  }

  // Re-check of a buffer used again in the same frame. Up to 64 KB every word, exactly like SampleCheck: a sampled
  // check passes on a buffer the game partially rewrote between two draws of one frame, and that draw then reads the
  // previous batch's bytes - the one-frame flash of stretched triangles SampleCheck's own 64 KB rule was added for.
  // r157: this path sampled above 4 KB, which left the 4 KB..64 KB range (props, weapons, characters) unwatched.
  // Above 64 KB, 1024 spread words instead of 64.
  static uint64_t QuickCheck(const uint8_t* p, uint32_t bytes) {
    // r354 (perf, C2): the measurement wraps the check; the check itself is unchanged. Below 64 KB this
    // delegates to SampleCheck (which reads every word and is charged for them); above it 1024 spread
    // words are read, which is 8 KB of the buffer.
    if (!hashcost::g_on) return QuickCheckImpl(p, bytes);
    const bool top = hashcost::Enter();
    const uint64_t t0 = hashcost::Now();
    const uint64_t h = QuickCheckImpl(p, bytes);
    const uint64_t t1 = hashcost::Now();
    hashcost::Leave();
    const uint64_t read = bytes <= 65536 ? 0 : 1024 * 8;
    hashcost::Record(hashcost::kFnQuick, bytes, read, t1 - t0, top);
    return h;
  }
  static uint64_t QuickCheckImpl(const uint8_t* p, uint32_t bytes) {
    if (bytes <= 65536) return SampleCheck(p, bytes);
    uint64_t h = bytes;
    const uint32_t n = bytes / 8;
    const uint64_t* w = reinterpret_cast<const uint64_t*>(p);
    for (uint32_t k = 0; k < 1024; k++) h = (h ^ w[(uint64_t(n - 1) * k) / 1023]) * 1099511628211ull;
    return h;
  }

  bool PersistOn() const {
#ifndef CVHD_DK_GL
    if (lbshot::flags[7]) return false;
#endif
    return persist_ok_ && !disable_persistent_geometry_;
  }

  // GPU address of `bytes` of guest data in the persistent pool, or 0 = use the ring. `fill(dst, src, bytes, &max)`
  // writes the converted bytes; `max_index` receives the cached maximum index of an index buffer.
  template <typename Fill>
  DkGpuAddr PersistLookup(std::unordered_map<uint64_t, PEntry>& map, uint64_t key, const uint8_t* src, uint32_t bytes, Fill fill,
                          uint32_t* max_index = nullptr) {
    if (!PersistOn() || bytes == 0 || bytes > (8u << 20)) return 0;
    // r179: the texture path takes an acquire fence before it reads guest bytes (SyncDirtyPages, "the dirty byte and
    // the data can be seen out of order without a fence"); the geometry copy and its hashes had none, so a word could
    // be read older than the word the hash saw and the two readings would disagree for no reason the caller can see.
    __atomic_thread_fence(__ATOMIC_ACQUIRE);
    auto [it, inserted] = map.try_emplace(key);
    PEntry& e = it->second;
    if (e.changes >= 2) return 0;  // dynamic
    const uint32_t now = swaps_ + 1;
    if (!inserted && e.bytes >= bytes && e.checked == now) {
      // Used again in the same frame: rewritten since the check (a buffer reused for several batches)? Then dynamic.
      // tw2de (2026-12-10, r320): a block that has already changed once is being rewritten in place, and the
      // sampled hash cannot be trusted to notice - it reads 32 bytes of every 4 KB page, so a rewrite inside a
      // page's unsampled part compares equal and the draw reuses pre-rewrite vertices for that frame. Verify such
      // a block in full, bounded to the 256 KB the ring path verifies.
      const bool verify_full = e.changes >= 1 && e.bytes <= (256u << 10) && REXCVAR_GET(dao_deko_verify_changed);
      // r354 (perf, C2): this verification is filed under the class its outcome gives it - the pool keeps the
      // entry (pooled) or gives it up and the ring takes it (dynamic).
      hashcost::OpScope op;
      const uint64_t h_full = verify_full ? FullHash(src, e.bytes) : 0;
      const bool moved = verify_full ? (h_full != e.hash) : (QuickCheck(src, e.bytes) != e.sample);
      if (moved) {
        e.changes = 2;
        persist_dynamic_++;
        hashcost::g_frame.pool_dynamic++;
        op.Set(hashcost::kClsDynamic);
        return 0;
      }
      if (verify_full) { e.hash = h_full; e.sample = QuickCheck(src, e.bytes); }
      // the pooled entry did not change: the check below was spent proving that
      op.Set(hashcost::kClsStatic);
      persist_hits_++;
      hashcost::g_frame.pool_hit++;
      if (max_index) *max_index = e.max_index;
      return persist_.gpu + e.off;
    }
    const uint32_t want = std::max(bytes, inserted ? 0u : e.bytes);
    // r354 (perf, C2): the pool lookup's hashing is filed under the class the lookup ends in - the entry did
    // not change (static), it changed and was recopied (pooled), or the pool refused it and the ring takes
    // it (dynamic).
    hashcost::OpScope op;
    const uint64_t h = FullHash(src, want);
    if (!inserted && e.bytes == want && e.hash == h) {
      e.checked = now;
      e.sample = QuickCheck(src, want);
      op.Set(hashcost::kClsStatic);
      persist_hits_++;
      hashcost::g_frame.pool_hit++;
      if (max_index) *max_index = e.max_index;
      return persist_.gpu + e.off;
    }
    if (!inserted && e.bytes == want && ++e.changes >= 2) {
      // rewritten again
      persist_dynamic_++;
      hashcost::g_frame.pool_dynamic++;
      op.Set(hashcost::kClsDynamic);
      return 0;
    }
    const uint32_t off = persist_.Alloc(want, 256);
    if (off == UINT32_MAX) {
      if (inserted) map.erase(it);
      op.Set(hashcost::kClsDynamic);   // the pool is full: the draw takes the ring
      return 0;
    }
    uint32_t mi = 0;
    fill(persist_.cpu + off, src, want, &mi);
    // r157: the guest can write this range while it is being copied - the game rewrites a dynamic buffer for its next
    // batch a moment after the command thread starts reading it. A torn copy holds half of each version and renders as
    // a one-frame wedge. Hashing the source a second time catches it; the recopy then takes the settled bytes.
    //
    // r179: the loop used to end without a last look and the entry was stored either way, with e.hash taken from the
    // source *after* the last copy. A copy that was still torn was therefore indistinguishable from a clean one: the
    // record described a state the pool never held, so every later frame whose bytes hashed to that state reused the
    // torn bytes - the same one-frame wedge, only rare enough to read as "sometimes". Now the copy is only kept when
    // it is the settled one. When it is not, nothing points at this allocation: the draw takes the ring path, which
    // copies again a moment later from a source that has had more time to settle, and a key that races twice stops
    // being pooled at all.
    uint64_t settled = FullHash(src, want);
    for (uint32_t retry = 0; retry < 2 && settled != h; ++retry) {
      ++persist_raced_;
      if (persist_raced_ <= 8)
        Log("persist copy raced the guest: key %016llX %u bytes (retry %u), recopying", (unsigned long long)key, want, retry);
      fill(persist_.cpu + off, src, want, &mi);
      settled = FullHash(src, want);
    }
    if (settled != h) {
      ++persist_escaped_;
      if (persist_escaped_ <= 8)
        Log("persist copy never settled: key %016llX %u bytes, this draw takes the ring (pool copy dropped)",
            (unsigned long long)key, want);
      e.bytes = 0;  // the pool holds nothing this key may use (and e.off is not reachable through e.bytes == 0)
      e.checked = 0;
      if (++e.changes >= 2) {
        persist_dynamic_++;
        hashcost::g_frame.pool_dynamic++;
      }
      op.Set(hashcost::kClsDynamic);
      return 0;
    }
    e.off = off;
    e.bytes = want;
    e.hash = settled;
    e.sample = QuickCheck(src, want);
    e.checked = now;
    e.max_index = mi;
    op.Set(hashcost::kClsPooled);
    persist_copies_++;
    hashcost::g_frame.pool_copy++;
    if (max_index) *max_index = mi;
    return persist_.gpu + off;
  }

  // At a frame start: empty the pool when 3/4 full (every frame that used it must be finished first).
  void PersistFrameStart() {
    if (!persist_ok_ || persist_.used < persist_.size / 4 * 3) return;
    dkQueueWaitIdle(queue_);
    persist_.Reset();
    persist_vtx_.clear();
    persist_idx_.clear();
    persist_resets_++;
  }

  // r354 (perf, C2): report what the guest-geometry verification cost. `frame` is the frame just submitted,
  // `total` is since the backend started. The clock reads the instrument took are reported next to the
  // times, so what the measurement itself cost the frame is visible next to what it measured.
  static void ReportHashStats(const hashcost::Counters& frame, const hashcost::Counters& total) {
    const double read_ns = hashcost::Ns(hashcost::g_read_cost);
    // The second's own numbers: the total minus what the last report already counted. This is what a
    // frame's share of the hashing is, averaged over the second.
    const hashcost::Counters& prev = hashcost::g_reported;
    const uint64_t sec_calls = total.calls[hashcost::kFnFull] + total.calls[hashcost::kFnQuick] +
                               total.calls[hashcost::kFnSample] - prev.calls[hashcost::kFnFull] -
                               prev.calls[hashcost::kFnQuick] - prev.calls[hashcost::kFnSample];
    const uint64_t sec_bytes = total.bytes[hashcost::kFnFull] + total.bytes[hashcost::kFnQuick] +
                               total.bytes[hashcost::kFnSample] - prev.bytes[hashcost::kFnFull] -
                               prev.bytes[hashcost::kFnQuick] - prev.bytes[hashcost::kFnSample];
    const uint64_t sec_ticks = total.ticks[hashcost::kFnFull] + total.ticks[hashcost::kFnQuick] +
                               total.ticks[hashcost::kFnSample] - prev.ticks[hashcost::kFnFull] -
                               prev.ticks[hashcost::kFnQuick] - prev.ticks[hashcost::kFnSample];
    hashcost::g_reported = total;
    Log("hash/total: %llu calls (%llu full, %llu quick, %llu sample), %llu B read, %.3f ms cpu "
        "(full %.3f, quick %.3f, sample %.3f); sizes <=1K %llu <=4K %llu <=16K %llu <=64K %llu <=256K %llu >256K %llu; "
        "pool %llu hits %llu copies %llu dynamic %llu ring copies; classes %llu static %llu pooled %llu dynamic "
        "(bytes %llu/%llu/%llu B)",
        (unsigned long long)total.calls[hashcost::kFnFull] + total.calls[hashcost::kFnQuick] + total.calls[hashcost::kFnSample],
        (unsigned long long)total.calls[hashcost::kFnFull], (unsigned long long)total.calls[hashcost::kFnQuick],
        (unsigned long long)total.calls[hashcost::kFnSample],
        (unsigned long long)(total.bytes[hashcost::kFnFull] + total.bytes[hashcost::kFnQuick] + total.bytes[hashcost::kFnSample]),
        hashcost::Ns(total.ticks[hashcost::kFnFull] + total.ticks[hashcost::kFnQuick] + total.ticks[hashcost::kFnSample]) / 1e6,
        hashcost::Ns(total.ticks[hashcost::kFnFull]) / 1e6, hashcost::Ns(total.ticks[hashcost::kFnQuick]) / 1e6,
        hashcost::Ns(total.ticks[hashcost::kFnSample]) / 1e6,
        (unsigned long long)total.hist[0], (unsigned long long)total.hist[1], (unsigned long long)total.hist[2],
        (unsigned long long)total.hist[3], (unsigned long long)total.hist[4], (unsigned long long)total.hist[5],
        (unsigned long long)total.pool_hit, (unsigned long long)total.pool_copy, (unsigned long long)total.pool_dynamic,
        (unsigned long long)total.ring_copy,
        (unsigned long long)total.cls_ops[hashcost::kClsStatic], (unsigned long long)total.cls_ops[hashcost::kClsPooled],
        (unsigned long long)total.cls_ops[hashcost::kClsDynamic],
        (unsigned long long)total.cls_bytes[hashcost::kClsStatic], (unsigned long long)total.cls_bytes[hashcost::kClsPooled],
        (unsigned long long)total.cls_bytes[hashcost::kClsDynamic]);
    Log("hash/s: %llu calls, %llu B read, %.3f ms cpu; hash/frame: %llu calls, %llu B read, %.3f ms cpu; "
        "instrument: %llu clock reads, %.0f ns each (subtracted from the times)",
        (unsigned long long)sec_calls, (unsigned long long)sec_bytes, hashcost::Ns(sec_ticks) / 1e6,
        (unsigned long long)(frame.calls[hashcost::kFnFull] + frame.calls[hashcost::kFnQuick] + frame.calls[hashcost::kFnSample]),
        (unsigned long long)(frame.bytes[hashcost::kFnFull] + frame.bytes[hashcost::kFnQuick] + frame.bytes[hashcost::kFnSample]),
        hashcost::Ns(frame.ticks[hashcost::kFnFull] + frame.ticks[hashcost::kFnQuick] + frame.ticks[hashcost::kFnSample]) / 1e6,
        (unsigned long long)frame.clock_reads, read_ns);
  }

  static uint32_t VertexAttribBytes(DkVtxAttribSize size) {
    switch (size) {
      case DkVtxAttribSize_4x16:
      case DkVtxAttribSize_2x32: return 8;
      case DkVtxAttribSize_3x32: return 12;
      case DkVtxAttribSize_4x32: return 16;
      default: return 4;
    }
  }

  void TryVertexExperiment(Frame& f, const ParsedVertexFetchInstruction::Attributes& attr, const uint8_t* input,
                           uint32_t stride, uint32_t count, DkVtxAttribState& state,
                           DkVtxBufferState* buffers, uint32_t& buffer_count) {
    using VF = xenos::VertexFormat;
    if (buffer_count >= DK_MAX_VERTEX_BUFFERS) return;
    const auto fmt = attr.data_format;
    // tw2de (2026-12-08, r303): **a 16-bit component attribute needs its bytes swapped within each 16-BIT unit,
    // not within each 32-bit word.** The vertex copy converts the whole range with the fetch constant's endian,
    // which for this data is `k8in32` - swap bytes within each 32-bit word - and for two halves in one word that
    // reverses them as well as their bytes, so a position arrives as (y, x, w, z). That is what the residual stray
    // triangles are, and it is why the anomaly scan (which decodes the converted copy) kept reporting half-float
    // streams that the layout check - decoding the guest's own byte order - called clean. Both readings were
    // right; they were reading different bytes.
    //
    // This is the r293 switch done where it belongs: **per attribute, and only for 16-bit formats**. r293 applied
    // `k8in16` to the whole vertex range, which corrupted every 32-bit attribute in the game and broke the world.
    // `k_8_8_8_8` is included for the reason it always was - the copy's 32-bit swap reversed its four bytes, so it
    // needs the dword swap undone - and `k_16_16_16_16_FLOAT` is the four-half case that was missing entirely.
    // tw2de (2026-12-08, r305): **narrowed to the four-half format, which is the only one that needs it.**
    // r303 applied this to `k_8_8_8_8`, `k_16_16`, `k_16_16_FLOAT` and `k_16_16_16_16_FLOAT` - every 8- and 16-bit
    // attribute in the game - and the player's next three runs came back *"megafucked"* and *"still fucked, in the
    // same exact way"*, with zero anomalies reported because the scan, which decodes the converted copy, was seeing
    // the mangled data as clean. **That is r293's mistake in miniature**: a correct idea applied to everything.
    // UVs and colours live in `k_16_16`/`k_16_16_FLOAT` and do not want this; the four-half position does, and the
    // layout fix already identified it as mis-formatted. So this now converts **only** `k_16_16_16_16_FLOAT`, and
    // the other formats keep exactly the behaviour they had before r303.
    const bool half_components = REXCVAR_GET(dao_deko_half_components) && fmt == VF::k_16_16_16_16_FLOAT;
    const bool packed = (vertex_test_ == VertexTest::packed || (geometry_fixes_ & kReferenceFetch)) && !attr.is_integer &&
        (fmt == VF::k_2_10_10_10 || fmt == VF::k_10_11_11 || fmt == VF::k_11_11_10);
    const bool components = (vertex_test_ == VertexTest::components &&
        (fmt == VF::k_8_8_8_8 || fmt == VF::k_16_16 || fmt == VF::k_16_16_FLOAT)) || half_components;
    if (!packed && !components) return;
    const bool four_halves = fmt == VF::k_16_16_16_16_FLOAT;
    const uint32_t output_stride = packed ? 16 : (four_halves ? 8 : 4);
    const uint32_t off = f.data.Alloc(count * output_stride, 64);
    if (off == UINT32_MAX) return;
    const uint8_t* src = input + state.offset;
    uint8_t* dst = f.data.cpu + off;
    if (half_components && half_component_logs_ < 8) {
      ++half_component_logs_;
      Log("vertex endian: fmt %u at byte %u converted 8-in-16 per attribute (r303), stride %u, %u vertices",
          uint32_t(fmt), state.offset, stride, count);
    }
    for (uint32_t i = 0; i < count; ++i, src += stride, dst += output_stride) {
      uint32_t word;
      std::memcpy(&word, src, 4);
      if (components) {
        if (four_halves) {
          // Four halves: two words, each with its 16-bit units swapped and kept in place.
          uint32_t word2;
          std::memcpy(&word2, src + 4, 4);
          word = (word << 16) | (word >> 16);
          word2 = (word2 << 16) | (word2 >> 16);
          std::memcpy(dst, &word, 4);
          std::memcpy(dst + 4, &word2, 4);
          continue;
        }
        word = fmt == VF::k_8_8_8_8 ? __builtin_bswap32(word) : (word << 16 | word >> 16);
        std::memcpy(dst, &word, 4);
        continue;
      }
      const uint32_t widths[4] = {fmt == VF::k_10_11_11 ? 11u : 10u,
          fmt == VF::k_2_10_10_10 ? 10u : 11u, fmt == VF::k_11_11_10 ? 11u : 10u,
          fmt == VF::k_2_10_10_10 ? 2u : 0u};
      float values[4] = {0, 0, 0, 1};
      for (uint32_t c = 0, shift = 0; c < 4 && widths[c]; shift += widths[c++]) {
        const uint32_t width = widths[c], mask = (1u << width) - 1;
        const uint32_t value = (word >> shift) & mask;
        if (attr.is_signed) {
          const uint32_t sign = 1u << (width - 1);
          const float signed_value = float(int(value ^ sign) - int(sign));
          values[c] = attr.signed_rf_mode == xenos::SignedRepeatingFractionMode::kNoZero
              ? (signed_value + 0.5f) * 2.0f / float(mask)
              : std::max(-1.0f, signed_value / float(sign - 1));
        } else {
          values[c] = float(value) / float(mask);
        }
      }
      std::memcpy(dst, values, sizeof(values));
    }
    LogOnce(packed ? "vertex_test_packed" : "vertex_test_components",
            "vertex experiment applied to vertex format %u", uint32_t(fmt));
    dkCmdBufBindVtxBuffer(f.cmdbuf, buffer_count, f.data.gpu + off, count * output_stride);
    buffers[buffer_count] = DkVtxBufferState{output_stride, 0};
    state.bufferId = buffer_count++;
    state.offset = 0;
    if (packed) {
      state.size = DkVtxAttribSize_4x32;
      state.type = DkVtxAttribType_Float;
    }
  }

  template <typename T>
  static uint32_t SwapIndices(T* d, const T* s, uint32_t count, xenos::Endian endian) {
    uint32_t max_index = 0;
    for (uint32_t i = 0; i < count; i++) {
      T v = xenos::GpuSwap(s[i], endian);
      d[i] = v;
      if (v > max_index) max_index = v;
    }
    return max_index;
  }

  // Returns the ring offset of `bytes` of guest data at `src` (byte-swapped by `endian`), copying only once per frame.
  uint32_t CopyBlockOnce(Frame& f, uint32_t guest, const uint8_t* src, uint32_t bytes, uint32_t endian, bool* fresh) {
    const uint64_t key = (uint64_t(guest) << 2) | (endian & 3);
    auto it = f.copied.find(key);
    // r157: QuickCheck, not SampleCheck - above 64 KB SampleCheck samples 64 words, and a buffer the game partially
    // rewrote between two draws of one frame can pass that and be drawn from its previous bytes (a one-frame wedge).
    if (it != f.copied.end() && it->second.bytes >= bytes && it->second.check == QuickCheck(src, it->second.bytes)) {
      if (fresh) *fresh = false;
      return it->second.off;
    }
    const uint32_t off = f.data.Alloc(bytes ? bytes : 16, 64);
    if (off == UINT32_MAX) return off;
    f.copied[key] = Frame::CopiedBlock{off, bytes, QuickCheck(src, bytes)};
    if (fresh) *fresh = true;
    return off;
  }

  bool CopyEffectiveIndices(Frame& f, const RegisterFile& regs, const IndexBufferInfo* ib,
                            uint32_t count, bool restart, uint32_t restart_index,
                            DkGpuAddr& address, uint32_t& vertices) {
    const uint32_t offset = regs.Get<reg::VGT_INDX_OFFSET>().indx_offset;
    const uint32_t minimum = regs.Get<reg::VGT_MIN_VTX_INDX>().min_indx;
    const uint32_t maximum = regs.Get<reg::VGT_MAX_VTX_INDX>().max_indx;
    // The register file zero-initializes: an unwritten VGT_MAX_VTX_INDX reads 0, whose power-on value is 0xFFFFFF.
    // Clamping to 0 would collapse every index to vertex 0, so 0 is treated as "no upper clamp".
    const uint32_t clamp_max = maximum ? maximum : 0xFFFFFFu;
    const uint32_t bytes = count * sizeof(uint32_t);
    const uint32_t out = f.data.Alloc(bytes, 64);
    if (out == UINT32_MAX) return false;
    auto* dst = reinterpret_cast<uint32_t*>(f.data.cpu + out);
    const uint8_t* src = ib ? memory_->TranslatePhysical(ib->guest_base) : nullptr;
    const bool index32 = ib && ib->format == xenos::IndexFormat::kInt32;
    const uint32_t available = ib ? uint32_t(ib->length / (index32 ? 4 : 2)) : 0;
    uint32_t lowest = UINT32_MAX;
    vertices = 0;
    for (uint32_t i = 0; i < count; ++i) {
      uint32_t index = ib ? 0 : i;
      if (src && i < available) {
        if (index32) {
          std::memcpy(&index, src + i * 4, 4);
          index = xenos::GpuSwap(index, ib->endianness) & 0xFFFFFFu;
        } else {
          uint16_t word;
          std::memcpy(&word, src + i * 2, 2);
          index = xenos::GpuSwap(word, ib->endianness);
        }
      }
      if (restart && index == restart_index) {
        dst[i] = UINT32_MAX;
        continue;
      }
      index = std::min(clamp_max, std::max(minimum, (index + offset) & 0xFFFFFFu));
      dst[i] = index;
      lowest = std::min(lowest, index);
      vertices = std::max(vertices, index + 1);
    }
    ++frame_index_uploads_;
    frame_index_bytes_ += bytes;
    address = f.data.gpu + out;
    if (TraceGeometryNow())
      Log("effective indices frame %u draw %u guest %08X elements %u offset %u clamp %u..%u restart %u/%06X effective %u..%u",
          swaps_ + 1, frame_draws_, ib ? ib->guest_base : 0, count, offset, minimum, maximum, restart,
          restart_index, vertices ? lowest : 0, vertices ? vertices - 1 : 0);
    return true;
  }

  void LogSkinningInputs(const RegisterFile& regs, uint64_t vs, uint32_t index_address, uint32_t vertex_address,
                         const uint8_t* raw, const uint8_t* converted, uint32_t stride,
                         uint32_t bytes, uint32_t offset) {
    const uint64_t key = vs ^ (uint64_t(vertex_address) << 32 | index_address);
    if (!skinning_sample_keys_.insert(key).second) return;
    ++skinning_samples_;
    for (uint32_t vertex = 0; vertex < 4 && uint64_t(vertex) * stride + offset + 4 <= bytes; ++vertex) {
      uint32_t guest, host;
      std::memcpy(&guest, raw + vertex * stride + offset, 4);
      std::memcpy(&host, converted + vertex * stride + offset, 4);
      Log("skinning input frame %u draw %u VS %016llX index %08X vertex %08X sample %u raw %08X converted %08X",
          swaps_ + 1, frame_draws_, (unsigned long long)vs, index_address, vertex_address, vertex, guest, host);
    }
    if (skinning_samples_ > 8) return;
    for (uint32_t reg = 0; reg < 256; reg += 2) {
      const auto* c = &regs.values[XE_GPU_REG_SHADER_CONSTANT_000_X + reg * 4];
      Log("skinning constants frame %u draw %u c%u..%u %08X %08X %08X %08X %08X %08X %08X %08X",
          swaps_ + 1, frame_draws_, reg, reg + 1, c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7]);
    }
  }

  bool CopyIndices(Frame& f, const IndexBufferInfo& ib, DkGpuAddr& addr_out, uint32_t& vertex_count_out,
                   bool restart, uint32_t restart_index) {
    const bool i32_format = ib.format == xenos::IndexFormat::kInt32;
    const uint32_t element_bytes = i32_format ? 4 : 2;
    // r192: `length` is VGT_DMA_SIZE's num_words (the number of indices the buffer holds) times the element
    // size, while the draw asks for num_indices, and the two disagree on exactly the draws Xenia warns about
    // ("vertices attempted to be drawn with an index buffer only containing N"). Every ring slot below was
    // allocated with `length` and then written with num_indices elements, so the overrun went straight into
    // the allocation after it - the vertex data the same draw is about to be given. A mesh with its own
    // vertices overwritten by index values draws as a fan of shards from one point, every frame, on that mesh
    // alone, and no other counter can see it. Size the slot for what is written; the declared count is what
    // the guest said the buffer holds, not a limit on what the draw reads.
    const uint32_t declared_bytes = uint32_t(ib.length);
    const uint32_t write_bytes = ib.count * element_bytes;
    const uint32_t bytes = std::max(declared_bytes, write_bytes);
    if (write_bytes > declared_bytes) {
      if (index_overrun_ < 8)
        Log("index buffer frame %u draw %u guest %08X: the draw asks for %u indices (%u bytes) and the buffer "
            "declares %u words (%u bytes); the slot is sized for the draw",
            swaps_ + 1, frame_draws_, ib.guest_base, ib.count, write_bytes, declared_bytes / element_bytes,
            declared_bytes);
      ++index_overrun_;
      index_overrun_bytes_ += write_bytes - declared_bytes;
    }
    const bool force_swap16 = vertex_test_ == VertexTest::index && ib.format == xenos::IndexFormat::kInt16;
    if (restart || force_swap16) {
      const bool i32 = ib.format == xenos::IndexFormat::kInt32;
      const uint32_t off = f.data.Alloc(bytes, 64);
      if (off == UINT32_MAX) return false;
      const uint8_t* src = memory_->TranslatePhysical(ib.guest_base);
      uint8_t* dst = f.data.cpu + off;
      vertex_count_out = 0;
      for (uint32_t i = 0; i < ib.count; ++i) {
        uint32_t index;
        if (i32) {
          std::memcpy(&index, src + i * 4, 4);
          index = xenos::GpuSwap(index, ib.endianness) & 0xFFFFFFu;
          std::memcpy(dst + i * 4, &index, 4);
        } else {
          uint16_t input;
          std::memcpy(&input, src + i * 2, 2);
          index = xenos::GpuSwap(input, force_swap16 ? xenos::Endian::k8in16 : ib.endianness);
          const uint16_t output = uint16_t(index);
          std::memcpy(dst + i * 2, &output, 2);
        }
        if (!restart || index != restart_index) vertex_count_out = std::max(vertex_count_out, index + 1);
      }
      ++frame_index_uploads_;
      frame_index_bytes_ += uint64_t(ib.count) * element_bytes;
      addr_out = f.data.gpu + off;
      return true;
    }
    {
      const bool i32 = ib.format == xenos::IndexFormat::kInt32;
      const uint32_t used = ib.count * (i32 ? 4 : 2);
      const uint8_t* src = memory_->TranslatePhysical(ib.guest_base);
      const uint64_t key = (uint64_t(ib.guest_base) << 32) ^ (uint64_t(ib.count) << 3) ^ (i32 ? 4 : 0) ^ uint32_t(ib.endianness);
      const auto endian = ib.endianness;
      const uint32_t count = ib.count;
      uint32_t max_index = 0;
      DkGpuAddr a = PersistLookup(persist_idx_, key, src, used,
                                  [this, i32, endian, count](uint8_t* d, const uint8_t* sp, uint32_t copied, uint32_t* mi) {
                                    ++frame_index_uploads_;
                                    frame_index_bytes_ += copied;
                                    *mi = i32 ? SwapIndices(reinterpret_cast<uint32_t*>(d), reinterpret_cast<const uint32_t*>(sp), count, endian)
                                              : SwapIndices(reinterpret_cast<uint16_t*>(d), reinterpret_cast<const uint16_t*>(sp), count, endian);
                                  },
                                  &max_index);
      if (a) {
        addr_out = a;
        vertex_count_out = max_index + 1;
        return true;
      }
    }
    uint32_t off = f.data.Alloc(bytes, 64);
    if (off == UINT32_MAX) { LogOnce("ring", "frame data ring full (indices)"); return false; }
    const uint8_t* src = memory_->TranslatePhysical(ib.guest_base);
    uint32_t max_index = 0;
    if (ib.format == xenos::IndexFormat::kInt32) {
      const uint32_t* s = reinterpret_cast<const uint32_t*>(src);
      uint32_t* d = reinterpret_cast<uint32_t*>(f.data.cpu + off);
      for (uint32_t i = 0; i < ib.count; i++) {
        uint32_t v = xenos::GpuSwap(s[i], ib.endianness);
        d[i] = v;
        if (v > max_index) max_index = v;
      }
    } else {
      const uint16_t* s = reinterpret_cast<const uint16_t*>(src);
      uint16_t* d = reinterpret_cast<uint16_t*>(f.data.cpu + off);
      for (uint32_t i = 0; i < ib.count; i++) {
        uint16_t v = xenos::GpuSwap(s[i], ib.endianness);
        d[i] = v;
        if (v > max_index) max_index = v;
      }
    }
    ++frame_index_uploads_;
    frame_index_bytes_ += uint64_t(ib.count) * (ib.format == xenos::IndexFormat::kInt32 ? 4u : 2u);
    addr_out = f.data.gpu + off;
    vertex_count_out = max_index + 1;
    return true;
  }

  // LEGO Batman port (perf, 2026-11-10): float constants are made finite and at most 2^60 in magnitude (NaN -> 0,
  // +-Inf and larger values -> +-2^60), the same bound the translator's FINITE_SPECIAL gives rcp/rsq/log/exp. Then
  // shaders may use plain multiplies wherever its taint analysis finds no Inf source: 0 * 2^60 is 0, as Xenos gives
  // for 0 * Inf. Without this, the fast shader set flickered on the console (a constant like FLT_MAX overflowing to
  // Inf in a plain multiply). Debug server "flag 15 1" turns it off (A/B).
  static inline uint32_t SanitizeFloats(uint32_t* w, uint32_t n) {
    uint32_t clamped = 0;
    for (uint32_t i = 0; i < n; i++) {
      const uint32_t v = w[i], e = (v >> 23) & 0xFF;
      if (e >= 188) {  // |v| >= 2^61, Inf or NaN
        w[i] = (e == 255 && (v & 0x7FFFFF)) ? 0u : ((v & 0x80000000u) | (187u << 23));
        clamped++;
      }
    }
    return clamped;
  }
  static inline uint32_t const_clamped_ = 0;
  static inline uint32_t const_late_ = 0;          // still extreme at upload (missed by the register-write clamp)
  static inline uint32_t const_late_reg_ = ~0u;    // the register of one such value (diagnostic)
  // The same clamp at upload, four floats at a time (NEON, no branches): the register-write clamp alone still let the
  // fast shader set flicker (a write path it does not see), the scalar version here cost ~10 ms of CPU per frame.
  static inline void SanitizeUpload(uint32_t* w, uint32_t n, uint32_t first_reg) {
#if defined(__aarch64__)
    const uint32x4_t k_ff = vdupq_n_u32(0xFF), k_188 = vdupq_n_u32(188), k_255 = vdupq_n_u32(255);
    const uint32x4_t k_man = vdupq_n_u32(0x7FFFFF), k_sign = vdupq_n_u32(0x80000000u), k_big = vdupq_n_u32(187u << 23);
    uint32x4_t late = vdupq_n_u32(0);
    uint32_t i = 0;
    for (; i + 4 <= n; i += 4) {
      uint32x4_t v = vld1q_u32(w + i);
      const uint32x4_t e = vandq_u32(vshrq_n_u32(v, 23), k_ff);
      const uint32x4_t big = vcgeq_u32(e, k_188);
      if (vmaxvq_u32(big) == 0) continue;
      const uint32x4_t nan = vandq_u32(vceqq_u32(e, k_255), vtstq_u32(v, k_man));
      const uint32x4_t repl = vbicq_u32(vorrq_u32(vandq_u32(v, k_sign), k_big), nan);
      vst1q_u32(w + i, vbslq_u32(big, repl, v));
      late = vsubq_u32(late, big);  // big lanes are all-ones: subtracting counts them
      const_late_reg_ = first_reg + i / 4;
    }
    const_late_ += vaddvq_u32(late);
    if (i < n) const_late_ += SanitizeFloats(w + i, n - i);
#else
    const uint32_t c = SanitizeFloats(w, n);
    if (c) const_late_reg_ = first_reg;
    const_late_ += c;
#endif
  }
  // Opt-in (debug server "flag 15 1"): only the fast shader set (alternative set 1) needs it; the exact default does not.
  static bool SanitizeOn() {
#ifndef CVHD_DK_GL
    return lbshot::flags[15] != 0;
#else
    return false;
#endif
  }

  static void CopyConstantSpan(uint8_t* dst, const uint32_t* src, const DkShaderObj* shader) {
    CopyConstantSpanRaw(dst, src, shader);
  }
  static void CopyConstantSpanRaw(uint8_t* dst, const uint32_t* src, const DkShaderObj* shader) {
    // LEGO Batman port (flicker hunt, 2026-11-10): the whole 4 KB block. With only the runs the SDK's analysis marks,
    // the rest of the block held the ring's bytes from two frames ago, which differ between the two frame slots: a
    // shader reading a constant the analysis missed got different values on even and odd frames. The console's
    // fingerprints showed the scene itself alternating while the copy chain matched.
#ifdef CVHD_DK_GL
    // Test on the GL host: LB_POISON_CONSTS=1 copies the marked runs only and fills the rest with NaN, to show whether
    // a shader reads a constant the analysis missed.
    static const bool poison = std::getenv("LB_POISON_CONSTS") != nullptr;
    if (poison && shader) std::memset(dst, 0xFF, 4096);
    if (!poison)
#endif
#ifndef CVHD_DK_GL
    // r81: the same experiment on the console, as a live toggle (isolate mode, ZL + Y): fill the block with NaN before
    // the marked runs are copied, so anything the analysis missed stays NaN and the screen shows it.
    if (g_poison_consts && shader) std::memset(dst, 0xFF, 4096);
#endif
    // The upload-time check found nothing the register-write clamp missed in a whole intro + gameplay run (0 values)
    // and cost ~10 ms of CPU per frame: debug server "flag 16 1" only (diagnostic).
#ifndef CVHD_DK_GL
    const bool clean = SanitizeOn() && lbshot::flags[16];
#else
    const bool clean = false;
#endif
    if (!shader) {
      std::memcpy(dst, src, 4096);
      if (clean) SanitizeUpload(reinterpret_cast<uint32_t*>(dst), 1024, 0);
      return;
    }
    // Each run of consecutive registers the shader reads (the sprite pixel shader reads c3-c4 and c254-c255: one
    // span from the lowest to the highest was still 4 KB).
    const auto& map = shader->constant_register_map();
    int run = -1;
    for (int i = 0; i <= 256; i++) {
      const bool used = i < 256 && (map.float_bitmap[i >> 6] >> (i & 63)) & 1;
      if (used && run < 0) run = i;
      if (!used && run >= 0) {
        std::memcpy(dst + run * 16, src + run * 4, size_t(i - run) * 16);
        if (clean) SanitizeUpload(reinterpret_cast<uint32_t*>(dst + run * 16), uint32_t(i - run) * 4, uint32_t(run));
        run = -1;
      }
    }
  }

  bool BindUniforms(Frame& f, DkShaderObj* vs, DkShaderObj* ps, const draw_util::ViewportInfo& vi,
                    const RegisterFile& regs, bool bypass_alpha, uint32_t render_scale, bool trace_hair) {
    DkCmdBuf cmd = f.cmdbuf;
    // r81: how much of the 4 KB vertex-shader constant block this shader actually receives. CopyConstantSpanRaw fills
    // only the runs the shader analysis marks as used and relies on "dynamic indexing sets every bit". Every shader
    // that indexes a bone palette as c[32 + bone] depends on that; if its map is not marked dynamic, the palette
    // keeps the ring's stale bytes and the skinning transform throws vertices anywhere.
    if (vs && const_map_logged_.size() < 512 && const_map_logged_.insert(vs->ucode_data_hash()).second) {
      const auto& map = vs->constant_register_map();
      uint32_t marked = 0, runs = 0, copied = 0;
      int run = -1;
      for (int i = 0; i <= 256; ++i) {
        const bool used = i < 256 && (map.float_bitmap[i >> 6] >> (i & 63)) & 1;
        if (used) { ++marked; if (run < 0) run = i; }
        if (!used && run >= 0) { ++runs; copied += uint32_t(i - run); run = -1; }
      }
      Log("vs constants frame %u VS %016llX: dynamic %u, marked %u of 256, %u run(s), %u copied, float_count %u",
          swaps_ + 1, (unsigned long long)vs->ucode_data_hash(), map.float_dynamic_addressing ? 1u : 0u, marked, runs,
          copied, map.float_count);
    }
    // A block is copied again only when its registers were written since (WriteRegister) or another shader reads
    // another span of them; only the runs of float constants the shader reads are copied (dynamic indexing sets
    // every bit). The deko3d binding is sticky within the frame's command buffer: rebind on a new block only.
    bool bind_vs = false, bind_ps = false;
    if (vs_consts_dirty_ || f.vs_uni == UINT32_MAX || f.vs_uni_shader != vs) {
      const uint32_t off = f.data.Alloc(4096, DK_UNIFORM_BUF_ALIGNMENT);
      if (off == UINT32_MAX) { LogOnce("ring", "frame data ring full (uniforms)"); return false; }
      if (vertex_test_ == VertexTest::palette) {
        std::array<uint32_t, 1024> swapped;
        for (size_t i = 0; i < swapped.size(); ++i)
          swapped[i] = __builtin_bswap32(regs.values[XE_GPU_REG_SHADER_CONSTANT_000_X + i]);
        CopyConstantSpan(f.data.cpu + off, swapped.data(), vs);
      } else {
        CopyConstantSpan(f.data.cpu + off, &regs.values[XE_GPU_REG_SHADER_CONSTANT_000_X], vs);
      }
      f.vs_uni = off;
      f.vs_uni_shader = vs;
      vs_consts_dirty_ = false;
      bind_vs = true;
      uni_uploads_[0]++;
    }
    if (ps_consts_dirty_ || f.ps_uni == UINT32_MAX || f.ps_uni_shader != ps) {
      const uint32_t off = f.data.Alloc(4096, DK_UNIFORM_BUF_ALIGNMENT);
      if (off == UINT32_MAX) { LogOnce("ring", "frame data ring full (uniforms)"); return false; }
      CopyConstantSpan(f.data.cpu + off, &regs.values[XE_GPU_REG_SHADER_CONSTANT_256_X], ps);
      if (!fog_registers_.empty()) {
        auto fog = fog_registers_.find(ps->ucode_data_hash());
        if (fog != fog_registers_.end()) {
          constexpr float full_visibility = 1.0f;
          std::memcpy(f.data.cpu + off + fog->second * 16, &full_visibility, sizeof(full_visibility));
          LogOnce(("fog " + std::to_string(ps->ucode_data_hash())).c_str(),
                  "material fog disabled for PS %016llX using c%u.x",
                  (unsigned long long)ps->ucode_data_hash(), fog->second);
        }
      }
      f.ps_uni = off;
      f.ps_uni_shader = ps;
      ps_consts_dirty_ = false;
      bind_ps = true;
      uni_uploads_[1]++;
    }
    SysConstants sys{};
    // r91: the temporal filter's sub-pixel offset, in clip space (the translated vertex shader adds it before the
    // divide, so one guest pixel of the render target is 2/extent). It is zero in every other mode, and then this
    // block is byte-identical to what the frame cached and the upload is skipped exactly as before.
    float jx = 0.0f, jy = 0.0f;
    if (aa_jitter_x_ != 0.0f || aa_jitter_y_ != 0.0f) {
      const float w = float(kPresentWidth * hs_) / float(kScaleDen);
      const float h = float(kPresentHeight * hs_) / float(kScaleDen);
      jx = aa_jitter_x_ * 2.0f / w;
      jy = aa_jitter_y_ * 2.0f / h;
    }
    for (int i = 0; i < 3; i++) {
      sys.ndc_scale[i] = vi.ndc_scale[i];
      sys.ndc_offset[i] = vi.ndc_offset[i] + (i == 0 ? jx : (i == 1 ? jy : 0.0f));
    }
    sys.ndc_scale[3] = float(render_scale) / kScaleDen;  // Scene reload fragment coordinates use guest pixels.
    auto cc = regs.Get<reg::RB_COLORCONTROL>();
    sys.alpha[0] = cc.alpha_test_enable && !bypass_alpha ? 1.0f : 0.0f;
    sys.alpha[1] = float(uint32_t(cc.alpha_func));
    sys.alpha[2] = regs.Get<float>(XE_GPU_REG_RB_ALPHA_REF);
    sys.alpha[3] = trace_hair ? 1.0f : 0.0f;
    std::memcpy(sys.bools, &regs.values[XE_GPU_REG_SHADER_CONSTANT_BOOL_000_031], sizeof(sys.bools));
    std::memcpy(sys.loops, &regs.values[XE_GPU_REG_SHADER_CONSTANT_LOOP_00], sizeof(sys.loops));
    if (f.sys_uni == UINT32_MAX || std::memcmp(&sys, &f.last_sys, sizeof(sys)) != 0) {
      const uint32_t off = f.data.Alloc(sizeof(SysConstants), DK_UNIFORM_BUF_ALIGNMENT);
      if (off == UINT32_MAX) { LogOnce("ring", "frame data ring full (uniforms)"); return false; }
      std::memcpy(f.data.cpu + off, &sys, sizeof(sys));
      f.sys_uni = off;
      f.last_sys = sys;
      bind_vs = bind_ps = true;
      uni_uploads_[2]++;
    }
    if (vs->generic && f.vfetch_shader != vs) {
      const uint32_t off = f.data.Alloc(sizeof(vs->gen_swz), DK_UNIFORM_BUF_ALIGNMENT);
      if (off == UINT32_MAX) { LogOnce("ring", "frame data ring full (uniforms)"); return false; }
      std::memcpy(f.data.cpu + off, vs->gen_swz, sizeof(vs->gen_swz));
      dkCmdBufBindUniformBuffer(cmd, DkStage_Vertex, 2, f.data.gpu + off, sizeof(vs->gen_swz));
      f.vfetch_shader = vs;
    }
    if (bind_vs) {
      DkBufExtents vs_bufs[2] = {{f.data.gpu + f.vs_uni, 4096}, {f.data.gpu + f.sys_uni, sizeof(SysConstants)}};
      dkCmdBufBindUniformBuffers(cmd, DkStage_Vertex, 0, vs_bufs, 2);
    }
    if (bind_ps) {
      DkBufExtents ps_bufs[2] = {{f.data.gpu + f.ps_uni, 4096}, {f.data.gpu + f.sys_uni, sizeof(SysConstants)}};
      dkCmdBufBindUniformBuffers(cmd, DkStage_Fragment, 0, ps_bufs, 2);
    }
    return true;
  }

  // The XDK's Clear: rectangles (position xyz + color rgba, stride 7 words) with the depth
  // function "always"; half of them through the 2x MSAA half-pitch alias of the surface.
  bool IsClearDraw(DkShaderObj* vs, DkShaderObj* ps, xenos::PrimitiveType prim) {
    if (prim != xenos::PrimitiveType::kRectangleList || !ps->texture_bindings().empty()) return false;
    const auto& vbs = vs->vertex_bindings();
    if (vbs.size() != 1 || vbs[0].stride_words != 7 || vbs[0].attributes.size() != 2) return false;
    const auto& a0 = vbs[0].attributes[0].fetch_instr.attributes;
    const auto& a1 = vbs[0].attributes[1].fetch_instr.attributes;
    return a0.data_format == xenos::VertexFormat::k_32_32_32_FLOAT && a0.offset == 0 &&
           a1.data_format == xenos::VertexFormat::k_32_32_32_32_FLOAT && a1.offset == 3;
  }

  bool ClearDraw(uint32_t vertex_count, xenos::EdramMode mode) {
    const RegisterFile& regs = *register_file_;
    Frame& f = frames_[frame_];
    DkCmdBuf cmd = f.cmdbuf;
    FlushResolveBarrier(cmd);
    GpuScope gs(this, f, kTagClear);
    StateCacheReset();  // deko3d clears/copies may change bound state
    PsMark(f, 2);
    auto fetch = regs.GetVertexFetch(0);
    const uint32_t* words = reinterpret_cast<const uint32_t*>(memory_->TranslatePhysical(fetch.address << 2));
    auto surf = regs.Get<reg::RB_SURFACE_INFO>();
    auto color_info = regs.Get<reg::RB_COLOR_INFO>();
    auto depth_info = regs.Get<reg::RB_DEPTH_INFO>();
    uint32_t scale = surf.msaa_samples == xenos::MsaaSamples::k4X ? 2 : 1;
    uint32_t pitch = EffectivePitch(surf);
    auto word = [&](uint32_t i) {
      uint32_t w = words[i];
      if (fetch.endian == xenos::Endian::k8in32) w = __builtin_bswap32(w);
      float v;
      std::memcpy(&v, &w, 4);
      return v;
    };
    for (uint32_t r = 0; r + 3 <= vertex_count && r * 7 + 21 <= fetch.size; r += 3) {
      float x0 = 1e9f, y0 = 1e9f, x1 = -1e9f, y1 = -1e9f;
      for (uint32_t v = 0; v < 3; v++) {
        float x = word((r + v) * 7), y = word((r + v) * 7 + 1);
        x0 = std::min(x0, x); x1 = std::max(x1, x); y0 = std::min(y0, y); y1 = std::max(y1, y);
      }
      float z = word(r * 7 + 2);
      float color[4] = {word(r * 7 + 3), word(r * 7 + 4), word(r * 7 + 5), word(r * 7 + 6)};
      DkScissor sc;
      sc.x = uint32_t(std::max(0.0f, std::floor(x0 + 0.5f))) * scale;
      sc.y = uint32_t(std::max(0.0f, std::floor(y0 + 0.5f))) * scale;
      sc.width = uint32_t(std::max(0.0f, std::floor(x1 + 0.5f) - std::floor(x0 + 0.5f))) * scale;
      sc.height = uint32_t(std::max(0.0f, std::floor(y1 + 0.5f) - std::floor(y0 + 0.5f))) * scale;
      HostImage* color_img = nullptr;
      HostImage* depth_img = nullptr;
      if (mode == xenos::EdramMode::kColorDepth) {
        color_img = TargetImage(color_info.color_base, pitch, ColorTargetFormatOf(color_info.color_format), false);
        depth_img = TargetImage(depth_info.depth_base, pitch, DkImageFormat_Z24S8, true);
      } else if (mode == xenos::EdramMode::kDepthOnly) {
        // Depth-only through the alias: the XDK fills a color surface's EDRAM this way too.
        auto it = targets_.find((uint64_t(depth_info.depth_base) << 32) | (uint64_t(pitch) << 1));
        if (it != targets_.end()) color_img = it->second;
        else depth_img = TargetImage(depth_info.depth_base, pitch, DkImageFormat_Z24S8, true);
      }
      if (!color_img && !depth_img) continue;
      BindTargets(cmd, color_img, depth_img);
      const HostImage* cimg = color_img ? color_img : depth_img;
      uint32_t w = cimg->gw, h = cimg->gh;  // guest pixels
      if (sc.x >= w || sc.y >= h) continue;
      if (sc.x + sc.width > w) sc.width = w - sc.x;
      if (sc.y + sc.height > h) sc.height = h - sc.y;
      const DkScissor key_sc = sc;
      if (cimg->hs != kScaleDen) sc = ScaleRect(sc.x, sc.y, sc.width, sc.height, cimg);
      dkCmdBufSetScissors(cmd, 0, &sc, 1);
      if (color_img) dkCmdBufClearColor(cmd, 0, DkColorMask_RGBA, color);
      if (FrameLogOn())
        Log("frm #%u clear EDRAM color %u depth %u rect %u,%u %ux%u rgba %.3f %.3f %.3f %.3f",
            swaps_ + 1, color_info.color_base, depth_info.depth_base, sc.x, sc.y, sc.width, sc.height,
            color[0], color[1], color[2], color[3]);
      // r94: a skip frame must not clear the shadow atlas first, or the casters it means to reuse would be
      // erased instead - their depth is the thing being kept. The scheduled full refresh does clear.
      const bool atlas_clear = depth_img && depth_img->edram_base == 1024 && depth_img->edram_pitch == 800;
      if (depth_img && !(atlas_clear && ShadowSkipMode())) dkCmdBufClearDepthStencil(cmd, true, z, 0xFF, 0);
#ifdef __SWITCH__
      // DAO clears the HUD stencil through the 4x EDRAM alias at base zero.
      // An existing color alias must not hide the live depth/stencil contents.
      if (color_img && mode == xenos::EdramMode::kDepthOnly &&
          depth_info.depth_base == kSceneDepthEdramBase && pitch == kPresentWidth && scale == 2) {
        const auto dc = draw_util::GetNormalizedDepthControl(regs);
        const auto stencil = regs.Get<reg::RB_STENCILREFMASK>();
        if (dc.stencil_enable && !dc.z_enable && !dc.backface_enable && stencil.stencilwritemask) {
          const auto pass = dc.stencilzpass;
          const auto fail = dc.stencilfail;
          const bool uniform = dc.stencilfunc == xenos::CompareFunction::kAlways ||
                               dc.stencilfunc == xenos::CompareFunction::kNever || pass == fail;
          const auto op = dc.stencilfunc == xenos::CompareFunction::kNever ? fail : pass;
          if (uniform && (op == xenos::StencilOp::kZero || op == xenos::StencilOp::kReplace)) {
            HostImage* hud_depth = TargetImage(depth_info.depth_base, pitch, DkImageFormat_Z24S8, true);
            if (hud_depth && hud_depth->hs == color_img->hs &&
                sc.x + sc.width <= hud_depth->width && sc.y + sc.height <= hud_depth->height) {
              const uint8_t value = op == xenos::StencilOp::kZero ? 0 : stencil.stencilref;
              BindTargets(cmd, nullptr, hud_depth);
              dkCmdBufSetScissors(cmd, 0, &sc, 1);
              dkCmdBufClearDepthStencil(cmd, false, 0.0f, stencil.stencilwritemask, value);
              LogOnce("HUD native stencil clear", "HUD stencil alias clear applied to native depth attachment");
              if (FrameLogOn())
                Log("HUD stencil clear frame %u: image %05X mask %02X value %02X rect %u,%u %ux%u",
                    swaps_ + 1, ImgId(hud_depth), stencil.stencilwritemask, value,
                    sc.x, sc.y, sc.width, sc.height);
            }
          } else if (FrameLogOn()) {
            Log("HUD stencil clear frame %u: alias clear compare %u pass %u fail %u mask %02X reference %02X",
                swaps_ + 1, uint32_t(dc.stencilfunc), uint32_t(pass), uint32_t(fail),
                stencil.stencilwritemask, stencil.stencilref);
          }
        }
      }
#endif
      {
        char key[96];
        std::snprintf(key, sizeof(key), "clear %u %u %u %u %u %u %u %u", uint32_t(mode), color_info.color_base, depth_info.depth_base, pitch,
                      key_sc.x, key_sc.y, key_sc.width, key_sc.height);
        LogOnce(key, "clear %s%s at EDRAM %u/%u pitch %u: rect %u,%u %ux%u color %g %g %g %g z %g (alias x%u)", color_img ? "color" : "",
                depth_img ? " depth" : "", color_info.color_base, depth_info.depth_base, pitch, sc.x, sc.y, sc.width, sc.height, color[0],
                color[1], color[2], color[3], z, scale);
      }
      clears_++;
      frame_clears_++;
    }
    return true;
  }

  void ClearResolvedDepth(DkCmdBuf cmd, const draw_util::ResolveInfo& info) {
    if (!info.IsClearingDepth()) return;
    const auto& edram = info.depth_edram_info;
    const uint32_t pitch_tiles = edram.pitch_tiles;
    if (!pitch_tiles || !info.coordinate_info.width_div_8 || !info.height_div_8) return;
    const uint32_t tile_offset =
        (edram.base_tiles + kEdramTiles - info.depth_original_base) & (kEdramTiles - 1);
    const auto surface = register_file_->Get<reg::RB_SURFACE_INFO>();
    const uint32_t pitch = EffectivePitch(surface);
    if (!pitch || pitch_tiles * xenos::kEdramTileWidthSamples != pitch) {
      LogOnce("dao-depth-clear-pitch", "depth clear skipped: surface pitch %u, resolve pitch %u",
              pitch, pitch_tiles * xenos::kEdramTileWidthSamples);
      return;
    }

    // This backend represents a guest 4x alias as a single-sample image at
    // twice the width and height, as in ClearDraw.
    const uint32_t scale = edram.msaa_samples == xenos::MsaaSamples::k4X ? 2 : 1;
    const uint32_t tile_height = xenos::kEdramTileHeightSamples >>
                                 uint32_t(edram.msaa_samples == xenos::MsaaSamples::k2X);
    const uint32_t x = (tile_offset % pitch_tiles) * xenos::kEdramTileWidthSamples +
                       info.coordinate_info.edram_offset_x_div_8 * 8 * scale;
    const uint32_t y = (tile_offset / pitch_tiles) * tile_height +
                       info.coordinate_info.edram_offset_y_div_8 * 8 * scale;
    auto* depth = TargetImage(info.depth_original_base, pitch, DkImageFormat_Z24S8, true);
    if (!depth || x >= depth->gw || y >= depth->gh) return;
    const uint32_t width = std::min(info.coordinate_info.width_div_8 * 8 * scale, depth->gw - x);
    const uint32_t height = std::min(info.height_div_8 * 8 * scale, depth->gh - y);
    if (!width || !height) return;

    FlushResolveBarrier(cmd);
    BindTargets(cmd, nullptr, depth);
    const DkScissor scissor = ScaleRect(x, y, width, height, depth);
    dkCmdBufSetScissors(cmd, 0, &scissor, 1);
    const uint32_t z = info.rb_depth_clear >> 8;
    const float depth_value = edram.format == uint32_t(xenos::DepthRenderTargetFormat::kD24FS8)
        ? xenos::Float20e4To32(z) * 0.5f : xenos::UNorm24To32(z);
    dkCmdBufClearDepthStencil(cmd, true, depth_value, 0xFF, uint8_t(info.rb_depth_clear));
    ++resolve_clears_;
    LogOnce("dao-depth-resolve-clear", "resolve depth/stencil clear applied: base %u, rect %u,%u %ux%u, value %08X",
            info.depth_original_base, x, y, width, height, info.rb_depth_clear);
  }

#ifdef __SWITCH__
  bool depth_resolve_fs_ = false;
  DkShader depth_resolve_shader_{};
  static constexpr uint32_t kScenePackedDepthBase = 0x12ABD000;
  static constexpr uint32_t kSceneDepthEdramBase = 0;
  bool packed_depth_resolve_fs_ = false;
  DkShader packed_depth_resolve_shader_{};
  HostImage* packed_scene_depth_ = nullptr;
  uint32_t packed_scene_depth_frame_ = 0;
  uint32_t packed_scene_depth_rows_ = 0;
  HostImage* native_scene_depth_ = nullptr;
  uint32_t native_scene_depth_rows_ = 0;

  void RestoreSceneDepth(DkCmdBuf cmd, uint32_t pitch) {
    if (pitch != 1280) return;
    HostImage* depth = TargetImage(kSceneDepthEdramBase, pitch, DkImageFormat_Z24S8, true);
    if (!depth || depth->width != native_scene_depth_->width || depth->height < native_scene_depth_->height)
      return;
    BindTargets(cmd, nullptr, nullptr);
    DkImageView src_view, dst_view;
    dkImageViewDefaults(&src_view, &native_scene_depth_->image);
    dkImageViewDefaults(&dst_view, &depth->image);
    const DkImageRect rect{0, 0, 0, native_scene_depth_->width, native_scene_depth_->height, 1};
    dkCmdBufBarrier(cmd, DkBarrier_Full, 0);
    dkCmdBufCopyImage(cmd, &src_view, &rect, &dst_view, &rect, 0);
    dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image | DkInvalidateFlags_Zcull);
    StateCacheReset();
    LogOnce("scene depth attachment restore", "scene reload restored native Z24S8 at EDRAM %u pitch %u",
            kSceneDepthEdramBase, pitch);
    if (TraceGeometryNow())
      Log("depth attachment frame %u: scene reload restored EDRAM %u img %05X %ux%u",
          swaps_ + 1, kSceneDepthEdramBase, ImgId(depth), rect.width, rect.height);
  }

  bool CopyDepthResolve(Frame& f, const RegisterFile& regs, const draw_util::ResolveInfo& info) {
    const auto& edram = info.depth_edram_info;
    if (!present_vs_ || !depth_resolve_fs_ || !info.copy_dest_extent_length ||
        edram.format != uint32_t(xenos::DepthRenderTargetFormat::kD24S8) ||
        info.copy_dest_info.copy_dest_array || !edram.pitch_tiles) return false;
    const auto surface = regs.Get<reg::RB_SURFACE_INFO>();
    const uint32_t pitch = EffectivePitch(surface);
    if (pitch != edram.pitch_tiles * xenos::kEdramTileWidthSamples) return false;
    // The backend renders one host depth value at each guest pixel, even for
    // multisampled EDRAM aliases. The tile offsets are still in guest samples.
    const uint32_t tile = (edram.base_tiles - info.depth_original_base) & (kEdramTiles - 1);
    const uint32_t sample_x = edram.msaa_samples == xenos::MsaaSamples::k4X ? 2 : 1;
    const uint32_t sample_y = edram.msaa_samples == xenos::MsaaSamples::k1X ? 1 : 2;
    const uint32_t x = tile % edram.pitch_tiles * (xenos::kEdramTileWidthSamples / sample_x) +
                       info.coordinate_info.edram_offset_x_div_8 * 8;
    uint32_t y = tile / edram.pitch_tiles * (xenos::kEdramTileHeightSamples / sample_y) +
                       info.coordinate_info.edram_offset_y_div_8 * 8;
    uint32_t base = regs[XE_GPU_REG_RB_COPY_DEST_BASE];
    const auto dimensions = regs.Get<reg::RB_COPY_DEST_PITCH>();
    const uint32_t width = dimensions.copy_dest_pitch, height = dimensions.copy_dest_height;
    if (!base || x >= width || y >= height) return false;
    const uint32_t x_mask = (1u << xenos::GetTextureTiledXBaseGranularityLog2(false, 2)) - 1;
    const uint32_t y_mask = (1u << xenos::GetTextureTiledYBaseGranularityLog2(false, 2)) - 1;
    if (base + texture_util::GetTiledOffset2D(x & ~x_mask, y & ~y_mask, width, 2) != info.copy_dest_base)
      return false;

    const uint64_t src_key = (uint64_t(info.depth_original_base) << 32) | (uint64_t(pitch) << 1) | 1;
    auto source = targets_.find(src_key);
    if (source == targets_.end()) return false;
    HostImage* src = source->second;
    uint32_t destination_y = y;
    // The second tile may target a 32-row-aligned address inside an earlier
    // resolve. Only join a contiguous tile written this frame at the same pitch.
    if (x == 0 && y == 0) {
      const uint32_t row_bytes = ((width + 31) & ~31u) * 4;
      for (const auto& [address, image] : depth_resolve_images_) {
        if (address >= base || !image->from_resolve || image->format != DkImageFormat_R32_Float ||
            image->depth_resolve_pitch != width || image->height != height ||
            image->depth_resolve_frame != swaps_ + 1) continue;
        const uint32_t delta = base - address;
        const uint32_t row = delta / row_bytes;
        if (delta % (row_bytes * 32) || row != image->depth_resolve_end_row ||
            row >= height || row + info.height_div_8 * 8u > height) continue;
        LogOnce(("depth tile " + std::to_string(base)).c_str(),
                "depth resolve tile %08X merged into %08X at row %u", base, address, row);
        base = address;
        destination_y = row;
        if (SinglePass() && frame_offset_draws_) y += row;
        break;
      }
    }
    if (x >= src->gw || y >= src->gh) return false;
    const uint32_t w = std::min({info.coordinate_info.width_div_8 * 8u, width - x, src->gw - x});
    const uint32_t h = std::min({info.height_div_8 * 8u, height - destination_y, src->gh - y});
    if (!w || !h) return false;

    // Pitch includes guest row padding. Use the actual resolved pixel width
    // so normalized texture coordinates do not sample that padding.
    uint32_t image_width = x + w;
    auto previous = depth_resolve_images_.find(base);
    HostImage* dst = previous == depth_resolve_images_.end() ? nullptr : previous->second;
    if (dst && dst->depth_resolve_pitch == width && dst->height == height)
      image_width = std::max(image_width, dst->width);
    const uint32_t slot = DescriptorFor(f, src, 0);
    if (slot == UINT32_MAX) return false;
    const float uniforms[8] = {float(x), float(y), float(x), float(destination_y),
                              float(src->hs) / kScaleDen, float(src->hs) / kScaleDen, 0, 0};
    const uint32_t off = f.data.Alloc(sizeof(uniforms), DK_UNIFORM_BUF_ALIGNMENT);
    if (off == UINT32_MAX) return false;
    if (!dst || dst->width != image_width || dst->height != height || dst->depth_resolve_pitch != width) {
      HostImage* replacement = CreateImage(image_width, height, DkImageFormat_R32_Float,
                                            DkImageFlags_UsageRender, false);
      if (!replacement) return false;
      if (dst) RecycleImage(dst);
      dst = replacement;
      dst->guest_base = base;
      depth_resolve_images_.insert_or_assign(base, dst);
    }
    std::memcpy(f.data.cpu + off, uniforms, sizeof(uniforms));
    DkCmdBuf cmd = f.cmdbuf;
    FlushResolveBarrier(cmd);
    dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
    HostImage* packed = nullptr;
    uint32_t stencil_slot = UINT32_MAX;
    if (packed_depth_resolve_fs_ && base == kScenePackedDepthBase &&
        image_width == 1280 && height == 720 && x == 0 && w == image_width) {
      if (packed_scene_depth_frame_ != swaps_ + 1 || destination_y == 0) {
        packed_scene_depth_frame_ = swaps_ + 1;
        packed_scene_depth_rows_ = 0;
        native_scene_depth_rows_ = 0;
      }
      if (destination_y == packed_scene_depth_rows_) {
        if (!packed_scene_depth_) {
          packed_scene_depth_ = CreateImage(image_width, height, DkImageFormat_RGBA8_Unorm,
                                            DkImageFlags_UsageRender, false);
          if (packed_scene_depth_) {
            packed_scene_depth_->guest_base = base;
            packed_scene_depth_->from_resolve = true;
          }
        }
        if (packed_scene_depth_) {
          stencil_slot = DescriptorFor(f, src, 0, true);
          if (stencil_slot != UINT32_MAX) packed = packed_scene_depth_;
        }
      }
    }
    // Save the native words before the resolve clear or later EDRAM reuse.
    // In single-pass mode both tiles occupy their final rows in the same source.
    if (packed && info.depth_original_base == kSceneDepthEdramBase && pitch == 1280 &&
        y == destination_y && destination_y == native_scene_depth_rows_) {
      const uint32_t native_height = ScaleHi(720, src->hs);
      if (!native_scene_depth_ || native_scene_depth_->width != src->width ||
          native_scene_depth_->height != native_height) {
        HostImage* replacement = CreateImage(src->width, native_height, DkImageFormat_Z24S8,
                                             DkImageFlags_UsageRender, true);
        if (replacement) {
          if (native_scene_depth_) RecycleImage(native_scene_depth_);
          native_scene_depth_ = replacement;
        }
      }
      if (native_scene_depth_ && native_scene_depth_->width == src->width &&
          native_scene_depth_->height == native_height && native_height <= src->height) {
        const uint32_t top = ScaleHi(destination_y, src->hs);
        const uint32_t bottom = ScaleHi(destination_y + h, src->hs);
        const DkImageRect rect{0, top, 0, src->width, bottom - top, 1};
        DkImageView src_view, dst_view;
        dkImageViewDefaults(&src_view, &src->image);
        dkImageViewDefaults(&dst_view, &native_scene_depth_->image);
        dkCmdBufCopyImage(cmd, &src_view, &rect, &dst_view, &rect, 0);
        native_scene_depth_rows_ += h;
      }
    }
    BindTargets(cmd, dst, nullptr, packed);
    if (!dst->from_resolve) {
      f.texbinds.clear();  // A prior draw may have cached the white fallback.
      const DkScissor full{0, 0, image_width, height};
      const float far_depth[4] = {1, 1, 1, 1};
      dkCmdBufSetScissors(cmd, 0, &full, 1);
      dkCmdBufClearColor(cmd, 0, DkColorMask_RGBA, far_depth);
    }
    const DkScissor scissor{x, destination_y, w, h};
    const DkViewport viewport{float(x), float(destination_y), float(w), float(h), 0, 1};
    dkCmdBufSetScissors(cmd, 0, &scissor, 1);
    dkCmdBufSetViewports(cmd, 0, &viewport, 1);
    DkRasterizerState raster;
    dkRasterizerStateDefaults(&raster);
    raster.cullMode = DkFace_None;
    dkCmdBufBindRasterizerState(cmd, &raster);
    DkColorState color;
    dkColorStateDefaults(&color);
    dkCmdBufBindColorState(cmd, &color);
    DkColorWriteState write;
    dkColorWriteStateDefaults(&write);
    dkCmdBufBindColorWriteState(cmd, &write);
    DkDepthStencilState depth;
    dkDepthStencilStateDefaults(&depth);
    depth.depthTestEnable = 0;
    depth.depthWriteEnable = 0;
    depth.stencilTestEnable = 0;
    dkCmdBufBindDepthStencilState(cmd, &depth);
    const DkShader* shaders[] = {&present_vs_shader_, packed ? &packed_depth_resolve_shader_ : &depth_resolve_shader_};
    dkCmdBufBindShaders(cmd, DkStageFlag_GraphicsMask, shaders, 2);
    dkCmdBufBindVtxAttribState(cmd, nullptr, 0);
    dkCmdBufBindVtxBufferState(cmd, nullptr, 0);
    dkCmdBufBindUniformBuffer(cmd, DkStage_Fragment, 3, f.data.gpu + off, sizeof(uniforms));
    const DkResHandle handles[] = {dkMakeTextureHandle(slot, 0),
                                   packed ? dkMakeTextureHandle(stencil_slot, 0) : DkResHandle{}};
    dkCmdBufBindTextures(cmd, DkStage_Fragment, 0, handles, packed ? 2 : 1);
    dkCmdBufDraw(cmd, DkPrimitive_Triangles, 3, 1, 0, 0);
    if (packed) packed_scene_depth_rows_ += h;
    resolve_barrier_pending_ = true;
    dst->from_resolve = true;
    if (dst->depth_resolve_frame != swaps_ + 1) dst->depth_resolve_end_row = 0;
    dst->depth_resolve_frame = swaps_ + 1;
    dst->depth_resolve_pitch = width;
    dst->depth_resolve_end_row = std::max(dst->depth_resolve_end_row, destination_y + h);
    dst->content_serial = serial_;
    dst->mem_bytes = info.copy_dest_extent_length;
    ++resolves_;
    ++frame_resolves_;
    LogOnce(("depth resolve " + std::to_string(base)).c_str(),
            "depth resolve %08X: EDRAM %u rect %u,%u %ux%u to %ux%u R32F, guest samples %ux%u",
            base, info.depth_original_base, x, y, w, h, image_width, height, sample_x, sample_y);
    return true;
  }
#endif

  void PreserveSceneResolve(DkCmdBuf cmd, const HostImage& scene) {
    if (!scene_snapshot_ || scene_snapshot_->width != scene.width ||
        scene_snapshot_->height != scene.height || scene_snapshot_->format != scene.format) {
      HostImage* replacement = CreateImage(scene.width, scene.height, scene.format,
                                            DkImageFlags_UsageRender, false);
      if (!replacement) {
        LogOnce("scene snapshot allocation", "could not allocate pre-composite scene snapshot");
        return;
      }
      if (scene_snapshot_) RecycleImage(scene_snapshot_);
      scene_snapshot_ = replacement;
    }
    FlushResolveBarrier(cmd);
    DkImageView source, destination;
    dkImageViewDefaults(&source, &scene.image);
    dkImageViewDefaults(&destination, &scene_snapshot_->image);
    const DkImageRect rect{0, 0, 0, scene.width, scene.height, 1};
    dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
    dkCmdBufCopyImage(cmd, &source, &rect, &destination, &rect, 0);
    resolve_barrier_pending_ = true;
    scene_snapshot_swap_ = swaps_ + 1;
    if (TraceGeometryNow())
      Log("frm #%u preserved the first complete scene resolve (%ux%u)", scene_snapshot_swap_,
          scene.width, scene.height);
  }

  void CaptureEffectResolve(Frame& f, HostImage& image, HostImage* source, uint32_t base,
                            const char* side = "destination", bool required_checkpoint = false) {
    const size_t limit = capture_color_composite_ ? 11 : 10;
    if ((!required_checkpoint && capture_resolves_.size() >= limit) ||
        image.format != DkImageFormat_RGBA8_Unorm) return;
    const uint32_t bytes = image.width * image.height * 4;
    const uint32_t offset = f.staging.Alloc(bytes, 0x1000);
    if (offset == UINT32_MAX) return;
    FlushResolveBarrier(f.cmdbuf);
    DkImageView view;
    dkImageViewDefaults(&view, &image.image);
    const DkImageRect rect{0, 0, 0, image.width, image.height, 1};
    const DkCopyBuf copy{f.staging.gpu + offset, 0, 0};
    dkCmdBufCopyImageToBuffer(f.cmdbuf, &view, &rect, &copy, 0);
    resolve_barrier_pending_ = true;
    const auto last_ps = capture_last_color_ps_.find(source);
    char name[144];
    std::snprintf(name, sizeof(name), "checkpoint %zu %s resolve %08X last color PS %016llX %ux%u",
                  capture_resolves_.size() + 1, side, base,
                  (unsigned long long)(last_ps == capture_last_color_ps_.end() ? 0 : last_ps->second),
                  image.width, image.height);
    capture_resolves_.emplace_back(name, offset);
  }

  bool Resolve() {
    const RegisterFile& regs = *register_file_;
    Frame& f = frames_[frame_];
    DkCmdBuf cmd = f.cmdbuf;
    GpuScope gs(this, f, kTagResolve);
    PsMark(f, 1);
    StateCacheReset();  // deko3d clears/copies may change bound state
    draw_util::ResolveInfo info;
    if (!draw_util::GetResolveInfo(regs, *memory_, 1, 1, false, false, info)) { LogOnce("resolve", "GetResolveInfo failed"); return true; }
    if (info.IsCopyingDepth()) {
#ifdef __SWITCH__
      if (!CopyDepthResolve(f, regs, info))
#endif
        LogOnce(("depth resolve fallback " + std::to_string(info.copy_dest_base)).c_str(),
                "depth resolve fallback: %08X, EDRAM %u format %u, rect %ux%u",
                info.copy_dest_base, info.depth_original_base, unsigned(info.depth_edram_info.format),
                info.coordinate_info.width_div_8 * 8u, info.height_div_8 * 8u);
      ClearResolvedDepth(cmd, info);
      return true;
    }
    uint32_t src_pitch = info.color_edram_info.pitch_tiles * 80;
    HostImage* src = TargetImage(info.color_edram_info.base_tiles, src_pitch, DkImageFormat_RGBA8_Unorm, false);
    if (!src) {
      ClearResolvedDepth(cmd, info);
      return true;
    }
    uint32_t x = info.coordinate_info.edram_offset_x_div_8 * 8, y = info.coordinate_info.edram_offset_y_div_8 * 8;
    uint32_t w = info.coordinate_info.width_div_8 * 8, h = info.height_div_8 * 8;
    uint32_t dest_pitch = info.copy_dest_coordinate_info.pitch_aligned_div_32 * 32;
    uint32_t dest_height = info.copy_dest_coordinate_info.height_aligned_div_32 * 32;
    (void)dest_pitch; (void)dest_height;
    uint32_t dx = info.copy_dest_coordinate_info.offset_x_div_8 * 8, dy = info.copy_dest_coordinate_info.offset_y_div_8 * 8;
    // LEGO Batman port: the game renders 1280x720 in two EDRAM passes (1280x512, then 1280x208) and resolves the
    // second one to the address of row 512 of the same tiled surface (base + 512 * pitch * 4: a 32-row-aligned
    // row of a tiled 32 bpp surface starts there). Resolve it into that surface's image at that row, so the
    // full-screen fetch of the surface sees both parts instead of 512 rows plus cleared ones.
    uint32_t dest_base = info.copy_dest_base;
    uint32_t merged_row = 0;
    if (dest_pitch && !guest_images_.count(dest_base)) {
      const uint32_t row_bytes = dest_pitch * 4;
      for (auto& it : guest_images_) {
        HostImage* im = it.second;
        if (!im->from_resolve || im->format != DkImageFormat_RGBA8_Unorm || im->gw != dest_pitch || it.first >= dest_base) continue;
        const uint32_t delta = dest_base - it.first;
        if (delta % (row_bytes * 32)) continue;
        const uint32_t row = delta / row_bytes;
        if (row > im->gh) continue;  // not adjacent to (or inside) that image
        char key[48];
        std::snprintf(key, sizeof(key), "merge %08X %08X", it.first, dest_base);
        LogOnce(key, "resolve to %08X = row %u of the resolve image at %08X: merged", dest_base, row, it.first);
        dest_base = it.first;
        dy += row;
        merged_row = row;
        break;
      }
    }
    // Single-pass tiles: the bottom tile was drawn at its final rows, so its resolve reads them there.
    if (merged_row && SinglePass() && frame_offset_draws_ && y < merged_row) y += merged_row;
    HostImage* dst = GuestImage(f, dest_base, dx + w, dy + h, DkImageFormat_RGBA8_Unorm, true, 0, 0, src->hs);  // gh: exact size (the aligned one made it ping-pong with the texture bind)
    if (!dst) {
      ClearResolvedDepth(cmd, info);
      return true;
    }
    dst->from_resolve = true;
    // Single-pass tiles: a resolve of one tile's rows. A draw that samples this image later in the frame depends on the
    // tile being drawn (the game's per-tile post effect), so it is not drawn once for the whole picture (IssueDrawImpl).
    if (tile_h_ && (frame_offset_draws_ || prev_frame_tiled_) && h <= tile_h_ && h < dst->gh) {
      tile_post_ = true;  // the rest of this tile is its post pass: drawn per tile
      if (dst->tile_resolved != swaps_ + 1) dst->tile_rows = 0;
      dst->tile_resolved = swaps_ + 1;
      dst->tile_rows = std::max(dst->tile_rows, dy + h);
    }
    if (FrameLogOn())
      Log("frm #%u resolve -> %08X (guest %08X) img %05X %ux%u at %u,%u rect %ux%u", swaps_ + 1, dest_base, info.copy_dest_base,
          ImgId(dst), dst->width, dst->height, dx, dy, w, h);
    dst->content_serial = serial_;
    dst->mem_bytes = std::max(dest_pitch * dest_height, dest_pitch * ((dst->gh + 31) & ~31u)) * 4;
#ifdef CVHD_DK_GL
    dst->mem_hash = HashMemory(dest_base, dst->mem_bytes);
#endif
    // LEGO Batman port (perf): the hash is not taken on the console: MemoryChanged never compares it for a resolve
    // destination (from_resolve), and sampling ~3.6 MB per resolve x 18 resolves a frame showed in the GPU thread's
    // profile (~10%).
    // LEGO Batman port: no page watch on resolve destinations. On the Switch a watch unmaps the pages (a mapping
    // change under the global lock); re-arming ~6 multi-MB resolve targets per frame showed up as svcMap/Unmap and
    // lock waits on the GPU thread, and the game hardly ever writes them from the CPU.
    if (x + w > src->gw) w = x < src->gw ? src->gw - x : 0;
    if (y + h > src->gh) h = y < src->gh ? src->gh - y : 0;
    if (dx + w > dst->gw) w = dx < dst->gw ? dst->gw - dx : 0;
    if (dy + h > dst->gh) h = dy < dst->gh ? dst->gh - dy : 0;
    // LEGO Batman port (perf): the same resolve again with nothing drawn, cleared or uploaded since (the game
    // resolves its final picture to the front buffer four times in a row) copies the same bytes: skipped. Debug server
    // "flag 13 1" copies every time (A/B).
    const uint64_t rsig[5] = {uint64_t(reinterpret_cast<uintptr_t>(src)), uint64_t(reinterpret_cast<uintptr_t>(dst)),
                              (uint64_t(x) << 32) | y, (uint64_t(w) << 32) | h, (uint64_t(dx) << 32) | dy};
    const uint64_t rwork = draws_ + clears_ + uploads_ + resolve_clears_;
    bool same_resolve = std::memcmp(rsig, last_resolve_sig_, sizeof(rsig)) == 0 && rwork == last_resolve_work_;
    if (diagnostic_ == DaoDekoDiagnostic::resolves) same_resolve = false;
#ifndef CVHD_DK_GL
    if (lbshot::flags[13]) same_resolve = false;
#endif
    std::memcpy(last_resolve_sig_, rsig, sizeof(rsig));
    last_resolve_work_ = rwork;
    if (same_resolve) {
      resolves_skipped_++;
    } else if (w && h) {
      if (diagnostic_ == DaoDekoDiagnostic::resolves && TraceGeometryNow() &&
          capture_resolves_.size() < 9 && scene_snapshot_swap_ == swaps_ + 1 &&
          dx == 0 && dy == 0 &&
          ((dest_base == 0x13363000 && w == kPresentWidth && h == kPresentHeight) ||
           dest_base == 0x136FB000 || dest_base == 0x14282000)) {
        CaptureEffectResolve(f, *src, src, dest_base, "source before");
      }
      DkImageView sv, dv;
      dkImageViewDefaults(&sv, &src->image);
      dkImageViewDefaults(&dv, &dst->image);
      // Host pixels: both images have the same scale (GuestImage remakes a destination of another one).
      DkScissor hsr = ScaleRect(x, y, w, h, src), hdr = ScaleRect(dx, dy, w, h, dst);
      // The first tile already includes the fractional boundary row. Its clear
      // can leave that row black in the source by the time the second tile resolves.
      if (merged_row && dest_base == 0x13363000 && SinglePass() && frame_offset_draws_ &&
          y == merged_row && dy == merged_row) {
        const uint32_t top = ScaleHi(merged_row, src->hs);
        const uint32_t overlap = top - hsr.y;
        hsr.y = hdr.y = top;
        hsr.height -= std::min(hsr.height, overlap);
        hdr.height -= std::min(hdr.height, overlap);
      }
      const uint32_t cw = std::min(hsr.width, hdr.width), ch = std::min(hsr.height, hdr.height);
      DkImageRect sr{hsr.x, hsr.y, 0, cw, ch, 1}, dr{hdr.x, hdr.y, 0, cw, ch, 1};
      // The barrier before the copy also completes a deferred one of the previous resolve (identical barriers).
      resolve_barrier_pending_ = false;
      dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
      dkCmdBufCopyImage(cmd, &sv, &sr, &dv, &dr, 0);
      // Deferred: back-to-back resolves (the MRTs after each tile) share one barrier; FlushResolveBarrier() emits it
      // before any other GPU work.
      resolve_barrier_pending_ = true;
      if (diagnostic_ == DaoDekoDiagnostic::resolves) FlushResolveBarrier(cmd);
#ifndef CVHD_DK_GL
      if (lbshot::flags[13]) FlushResolveBarrier(cmd);
#endif
    }
    if ((raw_scene_ || TraceGeometryNow()) && dest_base == 0x13363000 && dx == 0 &&
        w == kPresentWidth && dst->gw == kPresentWidth && dst->gh == kPresentHeight &&
        ((dy == 0 && h == kPresentHeight) || (dy == 512 && h == 208)) &&
        scene_snapshot_swap_ != swaps_ + 1) {
      PreserveSceneResolve(cmd, *dst);
    }
    if (!same_resolve && w && h && TraceGeometryNow() && scene_snapshot_swap_ == swaps_ + 1 &&
        dx == 0 && dy == 0 &&
        ((dest_base == 0x13363000 && w == kPresentWidth && h == kPresentHeight) ||
         dest_base == 0x136FB000 || dest_base == 0x14282000)) {
      CaptureEffectResolve(f, *dst, src, dest_base);
    }
    if (info.IsClearingColor()) {
      FlushResolveBarrier(cmd);  // the copy must finish reading the source before it is cleared
      resolve_clears_++;
      BindTargets(cmd, src, nullptr);
      DkScissor sc = ScaleRect(x, y, w, h, src);
      dkCmdBufSetScissors(cmd, 0, &sc, 1);
      uint32_t c = info.rb_color_clear;
      float color[4] = {((c >> 16) & 0xFF) / 255.0f, ((c >> 8) & 0xFF) / 255.0f, (c & 0xFF) / 255.0f, ((c >> 24) & 0xFF) / 255.0f};
      dkCmdBufClearColor(cmd, 0, DkColorMask_RGBA, color);
    }
    {
      // Every distinct resolve (source rect, destination and offset) once: the frame structure.
      char key[96];
      std::snprintf(key, sizeof(key), "resolve %u %u %u %u %u %u %08X %u %u", info.color_edram_info.base_tiles, src_pitch, x, y, w, h,
                    info.copy_dest_base, dx, dy);
      LogOnce(key, "resolve EDRAM %u pitch %u rect %u,%u %ux%u -> %08X (%ux%u image) at %u,%u%s", info.color_edram_info.base_tiles, src_pitch,
              x, y, w, h, info.copy_dest_base, dst->width, dst->height, dx, dy, info.IsClearingColor() ? ", then cleared" : "");
    }
    ClearResolvedDepth(cmd, info);
    resolves_++;
    frame_resolves_++;
    return true;
  }

  // ----- shaders --------------------------------------------------------------------------------
  // The same two files as Shader::DumpUcode (shader_<hash>.ucode.bin.<ext> and the disassembly
  // shader_<hash>.ucode.<ext>, the translator's input), written with stdio: the SDK's version goes
  // through std::filesystem::absolute, which turns sdmc:/x into /sdmc:/x on newlib (finding 0.41).
  void DumpMissing(const DkShaderObj& shader) {
    std::string dir = shader_dir_ + "missing/";
    // The standalone NRO may be launched from any folder, so create the
    // entire SD path before attempting to write a missing shader.
    for (size_t slash = dir.find('/', 6); slash != std::string::npos;
         slash = dir.find('/', slash + 1)) {
      mkdir(dir.substr(0, slash).c_str(), 0777);
    }
    const char* ext = shader.type() == xenos::ShaderType::kVertex ? "vert" : "frag";
    char name[512];
    std::snprintf(name, sizeof(name), "%sshader_%016llX.ucode.bin.%s", dir.c_str(), (unsigned long long)shader.ucode_data_hash(), ext);
    if (FILE* fp = std::fopen(name, "wb")) {
      std::fwrite(shader.ucode_data().data(), 4, shader.ucode_data().size(), fp);
      std::fclose(fp);
    } else {
      Log("cannot write %s", name);
    }
    std::snprintf(name, sizeof(name), "%sshader_%016llX.ucode.%s", dir.c_str(), (unsigned long long)shader.ucode_data_hash(), ext);
    if (FILE* fp = std::fopen(name, "w")) {
      std::fwrite(shader.ucode_disassembly().data(), 1, shader.ucode_disassembly().size(), fp);
      std::fclose(fp);
    }
  }

  bool LoadDksh(const std::string& path, DkShader& out) {
#ifdef CVHD_DK_GL
    // Linux: the translated GLSL next to where the DKSH would be (name.dksh -> name.glsl).
    std::string glsl = path.size() > 5 && path.compare(path.size() - 5, 5, ".dksh") == 0 ? path.substr(0, path.size() - 5) + ".glsl" : path;
    FILE* gp = std::fopen(glsl.c_str(), "rb");
    if (!gp) return false;
    std::string text;
    char buf[4096];
    size_t n;
    while ((n = std::fread(buf, 1, sizeof(buf), gp)) > 0) text.append(buf, n);
    std::fclose(gp);
    DkStage stage = path.find(".vert") != std::string::npos ? DkStage_Vertex : path.find(".geom") != std::string::npos ? DkStage_Geometry : DkStage_Fragment;
    dkShaderInitializeGlsl(&out, stage, text.c_str());
    return true;
#else
    FILE* fp = std::fopen(path.c_str(), "rb");
    if (!fp) return false;
    struct { uint32_t magic, header_sz, control_sz, code_sz, programs_off, num_programs; } hdr;
    if (std::fread(&hdr, sizeof(hdr), 1, fp) != 1 || hdr.control_sz < sizeof(hdr) || hdr.control_sz > (1u << 20) || hdr.code_sz > (4u << 20)) {
      std::fclose(fp);
      return false;
    }
    std::vector<uint8_t> control(hdr.control_sz);
    std::rewind(fp);
    if (std::fread(control.data(), hdr.control_sz, 1, fp) != 1) { std::fclose(fp); return false; }
    uint32_t off = code_.Alloc(hdr.code_sz, DK_SHADER_CODE_ALIGNMENT);
    if (off == UINT32_MAX) { std::fclose(fp); Log("shader code pool full"); return false; }
    if (std::fread(code_.cpu + off, hdr.code_sz, 1, fp) != 1) { std::fclose(fp); return false; }
    std::fclose(fp);
    DkShaderMaker sm;
    dkShaderMakerDefaults(&sm, code_.block, off);
    sm.control = control.data();
    sm.programId = 0;
    dkShaderInitialize(&out, &sm);
    return true;
#endif
  }

  // First sighting of a numeric key (the per-draw diagnostics: no string building on the command thread).
  bool FirstTime(uint64_t key) { return seen_.insert(key).second; }
  void LogOnce(const char* key, const char* fmt, ...) {
    if (!logged_.insert(key).second) return;
    va_list ap;
    va_start(ap, fmt);
    char message[2048];
    std::vsnprintf(message, sizeof(message), fmt, ap);
    va_end(ap);
    REXLOG_INFO("[dk] {}", message);
  }

  DkDevice device_ = nullptr;
  DkQueue queue_ = nullptr;
  DkSwapchain swapchain_ = nullptr;
  MemBlock code_, images_, descriptors_, cmdmem_;
  uint32_t sampler_desc_offset_ = 0;
  static constexpr uint32_t kEffectiveIndices = 1, kFreshGeometry = 2,
                            kReferenceFetch = 4, kTraceSkinning = 8,
                            kDisableIndexSemantics = 16, kMeshTrace = 32;
  // r191: the largest vertex range one draw may make the port copy when the fetch constant's declared size is
  // short (see the extension in the vertex binding). The pool's own limit is 8 MB.
  static constexpr uint64_t kVertexRangeCap = 8u << 20;
  uint32_t geometry_fixes_ = 0, skinning_samples_ = 0;
  uint32_t vbuf_dumps_ = 0;  // tw2de r289: anomalous vertex ranges written out (8 maximum)
  // tw2de r292: the draw-to-buffer pairing log - a bit map for deduplication and a cap on the lines it emits.
  uint8_t vbuf_pair_seen_[8192] = {};
  uint32_t vbuf_pair_logs_ = 0;
  uint32_t layout_fix_logs_ = 0;  // tw2de r296: draws the layout fix corrected
  uint32_t half_component_logs_ = 0;  // tw2de r303: the per-attribute 8-in-16 conversion
  std::unordered_set<uint64_t> skinning_sample_keys_;
  bool mesh_trace_ = false;  // r191: the Debug tools "Mesh trace" row (kMeshTrace)
  std::unordered_set<uint64_t> mesh_trace_keys_;
  VertexTest vertex_test_ = VertexTest::none;
  uint32_t frame_slots_ = kSwapImages;
  Frame frames_[kFrames];
  uint32_t frame_ = 0;
  HostImage* swap_images_[kFrames] = {};
  // r179: the front buffer the screen last showed. The address is kept, not the HostImage pointer: EnsureAaImages
  // recycles the AA pass's images (and a scale change recycles the scaled ones), so a held pointer could outlive what
  // it points at. Looking the guest address up again is the same call the normal present path makes.
  uint32_t last_front_ptr_ = 0, last_front_w_ = 0, last_front_h_ = 0;
  DkImage const* swap_image_ptrs_[kFrames] = {};
  DkShader present_vs_shader_{}, present_fs_shader_{};
  bool present_vs_ = false, present_fs_ = false;
  // r91 anti-aliasing: the fragment shader staged as aa.frag.dksh, and the two images it works between. They are
  // held at the front buffer's size and remade when the render scale moves them.
  DkShader aa_fs_shader_{};
  bool aa_fs_ = false;
  HostImage* aa_a_ = nullptr;
  HostImage* aa_b_ = nullptr;
  HostImage* aa_history_ = nullptr;   // temporal: the filtered frame the next pass uses as history
  // r138: whether that history is real, so the next frame's sub-pixel jitter will be averaged out rather than
  // shown raw. Cleared whenever the anti-aliasing images are remade.
  bool aa_can_accumulate_ = false;
  bool aa_jitter_warned_ = false;
  HostImage* aa_written_ = nullptr;   // what the present samples this frame, set by RunAaPass
  // r92 reprojection: the live gain (from dao_deko_warp, trimmed with the warp chord) and this frame's offset.
  int warp_gain_ = 0;
  float warp_px_x_ = 0.0f, warp_px_y_ = 0.0f;
  static constexpr float kWarpMaxPixels = 24.0f;  // at a fully deflected stick and 100% gain, in render-scale pixels
  bool present_target_ = false;
  bool raw_scene_menu_ = false, raw_scene_ = false;
  DaoDekoDiagnostic diagnostic_ = DaoDekoDiagnostic::none;
  DkShader flat_material_shader_{};
  bool flat_material_loaded_ = false;
  DkShader flat_quad_shader_{}, flat_rect_shader_{};
  bool flat_quad_loaded_ = false, flat_rect_loaded_ = false;
  // Draw-range palette view (2026-12-01): one flat colour per band of the isolated range, so a single capture names
  // the band that painted the artifact. The unlit view cannot: it paints every draw the same magenta.
  static constexpr uint32_t kPaletteBands = 16;
  DkShader palette_shaders_[kPaletteBands]{};
  bool palette_loaded_[kPaletteBands]{};
  uint32_t palette_bands_loaded_ = 0;
  bool isolate_palette_ = false;
  uint32_t palette_sel_ = 0;  // the band the D-pad has selected in palette view
  // Vertex-stride audit and override (2026-12-01). Draw 344 of frame 15176 decodes to stride 28 while its fetch
  // declares 14704 bytes for the 408 vertices it uses - 36.04 bytes each - and the raw words in the log repeat with a
  // 9-dword period, which is what a stride that does not match the data looks like. The audit prints, once per traced
  // second, every distinct (vertex shader, fetch, stride) the range submitted next to the stride its own fetch size
  // implies; the override ("implied stride") re-binds the buffer at that implied stride so one button press decides
  // whether the slab is a mis-decoded stride or the data the game really wrote.
  bool stride_implied_ = false;
  struct StrideAudit {
    uint64_t vs;
    uint32_t fetch, stride, implied, avail, vertices;
  };
  std::vector<StrideAudit> stride_audit_;
  uint32_t frame_diagnostic_draws_ = 0;
  HostImage* scene_snapshot_ = nullptr;
  uint32_t scene_snapshot_swap_ = 0;
  std::vector<std::pair<std::string, uint32_t>> capture_resolves_;
  bool capture_minimap_ = false;
  bool capture_color_composite_ = false;
  std::unordered_map<HostImage*, uint64_t> capture_last_color_ps_;
#ifdef __SWITCH__
  struct CaptureCoverage {
    uint32_t offset, vertex, count, depth_base, depth_image;
    uint64_t vs, ps;
  };
  std::vector<CaptureCoverage> capture_coverage_;
#endif
  bool capture_hair_diagnostic_ = false, trace_capture_armed_ = false;
  bool disable_persistent_geometry_ = false;
  bool skip_oob_vertex_fetch_ = false;
  bool trace_mesh_lod_ = false;
  struct MeshTraceDraw {
    uint64_t vs, ps;
    uint32_t draw, index_address, indices, vertices, fetch, vertex_address;
    uint32_t instruction_stride, bound_stride, available, bound;
    bool out_of_bounds;
  };
  struct MeshTraceFrame {
    uint32_t number = 0, omitted = 0;
    std::vector<MeshTraceDraw> draws;
  };
  std::array<MeshTraceFrame, 16> mesh_history_;

  struct DrawHistoryEntry {
    uint64_t vs, ps, layout;
    uint32_t index_address, vertex_address, elements, vertices, ordinal;
    bool skipped;
  };
  struct DrawHistoryFrame {
    std::vector<DrawHistoryEntry> draws;
    uint32_t number = 0, omitted = 0;
  };
  static constexpr uint32_t kDrawHistoryFrames = 64;
  static constexpr uint32_t kDrawHistoryPerFrame = 3072;
  std::array<DrawHistoryFrame, kDrawHistoryFrames> draw_history_;

  void RememberDraw(const DrawHistoryEntry& draw) {
    auto& frame = draw_history_[swaps_ % kDrawHistoryFrames];
    if (frame.number != swaps_ + 1) {
      frame.number = swaps_ + 1;
      frame.omitted = 0;
      frame.draws.clear();
      if (frame.draws.capacity() == 0) frame.draws.reserve(kDrawHistoryPerFrame);
    }
    if (frame.draws.size() < kDrawHistoryPerFrame) frame.draws.push_back(draw);
    else ++frame.omitted;
  }

  void LogDrawHistory() {
    struct Key {
      uint64_t vs, ps, layout;
      bool operator==(const Key&) const = default;
    };
    struct KeyHash {
      size_t operator()(const Key& k) const {
        return size_t((k.vs ^ (k.ps * 0x9e3779b97f4a7c15ull)) * 0x100000001b3ull ^ k.layout);
      }
    };
    struct Group {
      std::array<uint16_t, kDrawHistoryFrames> counts{};
      std::array<uint64_t, kDrawHistoryFrames> buffer_sets{};
      uint32_t skipped = 0;
      const DrawHistoryEntry* first = nullptr;
      const DrawHistoryEntry* last = nullptr;
    };
    const uint32_t current = swaps_ + 1;
    const uint32_t first = current > kDrawHistoryFrames ? current - kDrawHistoryFrames + 1 : 1;
    std::unordered_map<Key, Group, KeyHash> groups;
    uint32_t missing = 0, omitted = 0;
    for (uint32_t number = first; number <= current; ++number) {
      const auto& frame = draw_history_[(number - 1) % kDrawHistoryFrames];
      if (frame.number != number) { ++missing; continue; }
      omitted += frame.omitted;
      for (const auto& draw : frame.draws) {
        auto& group = groups[{draw.vs, draw.ps, draw.layout}];
        if (draw.skipped) {
          ++group.skipped;
        } else {
          ++group.counts[number - first];
          uint64_t buffers = (uint64_t(draw.index_address) << 32) | draw.vertex_address;
          buffers ^= uint64_t(draw.elements) << 16 | draw.vertices;
          buffers = (buffers ^ (buffers >> 30)) * 0xbf58476d1ce4e5b9ull;
          buffers = (buffers ^ (buffers >> 27)) * 0x94d049bb133111ebull;
          group.buffer_sets[number - first] += buffers ^ (buffers >> 31);
          if (!group.first) group.first = &draw;
          group.last = &draw;
        }
      }
    }
    Log("draw history capture %u frames %u..%u groups %zu empty frames %u omitted draws %u",
        current, first, current, groups.size(), missing, omitted);
    for (const auto& [key, group] : groups) {
      std::string counts, buffer_sets;
      std::unordered_map<uint64_t, uint32_t> set_ids;
      for (uint32_t i = 0; i <= current - first; ++i) {
        if (i) { counts += ','; buffer_sets += ','; }
        counts += std::to_string(group.counts[i]);
        const uint32_t id = group.counts[i]
            ? set_ids.try_emplace(group.buffer_sets[i], uint32_t(set_ids.size() + 1)).first->second : 0;
        buffer_sets += std::to_string(id);
      }
      Log("draw history group VS %016llX PS %016llX layout %016llX bounds skips %u counts %s buffer sets %s",
          (unsigned long long)key.vs, (unsigned long long)key.ps, (unsigned long long)key.layout,
          group.skipped, counts.c_str(), buffer_sets.c_str());
      if (group.last) {
        const auto& a = *group.first;
        const auto& b = *group.last;
        Log("draw history endpoints layout %016llX VS %016llX PS %016llX "
            "first draw %u index %08X vertex %08X elements %u vertices %u "
            "last draw %u index %08X vertex %08X elements %u vertices %u",
            (unsigned long long)key.layout, (unsigned long long)key.vs, (unsigned long long)key.ps,
            a.ordinal, a.index_address, a.vertex_address, a.elements, a.vertices,
            b.ordinal, b.index_address, b.vertex_address, b.elements, b.vertices);
      }
    }
    Log("draw history end capture %u", current);
  }

  void LogMeshHistory() {
    const uint32_t current = swaps_ + 1;
    const uint32_t first = current > mesh_history_.size() ? current - uint32_t(mesh_history_.size()) + 1 : 1;
    Log("mesh LOD trace capture %u: guest GPU draws, frames %u..%u; LOD number unavailable", current, first, current);
    for (uint32_t number = first; number <= current; ++number) {
      const auto& frame = mesh_history_[(number - 1) % mesh_history_.size()];
      if (frame.number != number) continue;
      const auto count_bad = std::count_if(frame.draws.begin(), frame.draws.end(),
                                           [](const MeshTraceDraw& d) { return d.out_of_bounds; });
      Log("mesh LOD frame %u: %zu candidate streams, %u out of bounds, %u omitted before logging",
          number, frame.draws.size(), uint32_t(count_bad), frame.omitted);
      uint32_t logged_good = 0, logged_bad = 0;
      for (const auto& d : frame.draws) {
        uint32_t& logged = d.out_of_bounds ? logged_bad : logged_good;
        if (logged >= 32) continue;
        ++logged;
        Log("mesh LOD frame %u draw %u VS %016llX PS %016llX index %08X elements %u vertex count %u "
            "fetch %u vertex %08X guest instruction stride %u host stride %u available %u bound %u "
            "approx bytes per vertex %u out of bounds %u",
            number, d.draw, (unsigned long long)d.vs, (unsigned long long)d.ps, d.index_address,
            d.indices, d.vertices, d.fetch, d.vertex_address, d.instruction_stride, d.bound_stride,
            d.available, d.bound, d.vertices ? d.available / d.vertices : 0, unsigned(d.out_of_bounds));
      }
    }
  }
#ifdef __SWITCH__
  PadState capture_pad_{};
#endif
  std::unordered_map<uint64_t, unsigned> fog_registers_;
#ifndef CVHD_DK_GL
  // Port menu RECORD 5 SEC (nx_menu.cpp, switch/host/frame_recorder.cpp, from hcu-switch): the 1920x1080 guest front buffer of each
  // drawn frame is copied into rec_ (one slot per frame in flight) and handed to the recorder once the frame's fence has
  // passed (BeginFrame): the command thread never waits for it. The file sdmc:/switch/cvhd/record_now does the same
  // (scripted runs; removed when seen, checked with the fps mode every 60 swaps).
  static constexpr uint32_t kRecW = 1280, kRecH = 720;  // LEGO Batman port: its front buffer (cvhd's is 1920x1080)
  // LEGO Batman port: GpuUncached (was GpuCached): the GPU's copy sat in its L2 when the CPU read the slot, so the
  // recorder sometimes saved the frame from two recordings earlier (an even/odd interleave that the screen never showed).
  MemBlock rec_;
  bool rec_on_ = false;
  uint64_t rec_start_tick_ = 0;
  void RecordFrame(Frame& f, DkCmdBuf cmd, HostImage* shown) {
    FlushResolveBarrier(cmd);
    if (!rec_on_ && rex_nx_debug_record()) {
      if (!rec_.block && !rec_.Create(device_, kRecW * kRecH * 4 * kFrames, DkMemBlockFlags_CpuCached | DkMemBlockFlags_GpuUncached)) {
        Log("RECORD 5 SEC: no memory block");
        rex_nx_debug_record_set(0);
        return;
      }
      if (!rex_rec_start((debug_dir_ + "rec/").c_str(), swaps_ + 1, kRecW, kRecH)) {
        rex_nx_debug_record_set(0);
        return;
      }
      rec_on_ = true;
      rec_start_tick_ = armGetSystemTick();
    }
    if (!rec_on_) return;
    const uint64_t us = armTicksToNs(armGetSystemTick() - rec_start_tick_) / 1000;
    if (us > 5000000) {
      // Done: the frames still in flight are handed over, then the writer finishes the file.
      dkQueueWaitIdle(queue_);
      const uint32_t bytes = kRecW * kRecH * 4;
      for (uint32_t i = 0; i < kFrames; i++) {
        if (!frames_[i].rec_pending) continue;
        dkMemBlockFlushCpuCache(rec_.block, i * bytes, bytes);
        rex_rec_push(rec_.cpu + i * bytes, frames_[i].rec_swap, frames_[i].rec_us);
        frames_[i].rec_pending = false;
      }
      rex_rec_stop();
      rec_on_ = false;
      rex_nx_debug_record_set(0);
      return;
    }
    if (!shown || shown->width != kRecW || shown->height != kRecH || shown->format != DkImageFormat_RGBA8_Unorm) return;
    DkImageView v;
    dkImageViewDefaults(&v, &shown->image);
    DkImageRect r{0, 0, 0, kRecW, kRecH, 1};
    DkCopyBuf cb{rec_.gpu + uint64_t(frame_) * kRecW * kRecH * 4, 0, 0};
    dkCmdBufBarrier(cmd, DkBarrier_Full, DkInvalidateFlags_Image);
    dkCmdBufCopyImageToBuffer(cmd, &v, &r, &cb, 0);
    f.rec_pending = true;
    f.rec_swap = swaps_ + 1;
    f.rec_us = us;
  }
#endif
  uint32_t swap_interval_ = 1;    // ReadFpsMode: vblanks per presented frame
  double shown_last_ms_ = 0;      // the last present (the shown-frame intervals of the dk time/s line)
  std::vector<double> shown_ms_;
#ifdef __SWITCH__
  uint64_t dao_last_present_tick_ = 0;
  uint64_t dao_last_upload_bytes_ = 0;
#endif
  bool dump_images_ = false;
  bool trace_enabled_ = false, traced_ = false, trace_any_ = false;  // file dk_trace: one line per draw of the first frame with 440+ draws
  uint32_t trace_min_swap_ = 0;  // seconds after the backend started
  double trace_start_ms_ = 0;
  uint32_t trace_second_ = 0;
  uint32_t ring_full_swap_ = 0;  // swap of the first staging-ring-full event (the first stage frame)
  uint32_t trace_after_full_ = 60;
  uint32_t frame_sprite_draws_ = 0;  // draws of the paletted sprite pixel shader in this frame
  bool frame_big_tex_ = false;  // a stage-sized (4000+ wide) texture was fetched in this frame
  bool frame_mip_only_ = false, trace_on_mip_ = false;  // a texture without its base level was fetched in this frame
  bool traced_after_ = false;
  std::thread dump_thread_;
  std::mutex dump_mutex_;
  std::condition_variable dump_cv_;
  std::deque<DumpJob> dump_queue_;
  bool dump_stop_ = false;
  uint32_t dump_queued_ = 0, dump_done_ = 0, dump_failed_ = 0, dump_reported_ = 0;
  // One capture's worth of images, so the log can say "capture complete: N image(s) for frame M" instead of a
  // cumulative count that never names a frame. 2026-12-01: a dump folder copied while the writer was still
  // draining held 12 of 17 images and looked like a bad capture.
  struct DumpBatch { uint32_t frame = 0, images = 0, target = 0, failed_at_start = 0; };
  std::deque<DumpBatch> dump_batches_;
  // The on-screen marker the present pass draws for a couple of seconds after a capture's readback.
  char capture_banner_[32] = "";
  uint32_t capture_banner_until_ = 0;
  // Chord observability: while L+R are held, report once a second what the present loop actually observes. The chord
  // is sampled once per present (about 20 Hz, a 50 ms window), so a tap can fall between two samples and vanish
  // silently, leaving a capture that never armed and no log line to explain it (2026-12-01).
  double chord_watch_ms_ = 0.0;
  bool capture_chord_latch_ = false;
  std::string debug_dir_;
  std::vector<std::string> trace_lines_;
  std::string shader_dir_;
  // r82: the probe has to cover the vertex fetch instructions. DAO rewrites a vertex shader's fetches in place when
  // it binds it (that is why LoadGenericVs exists), and those instructions sit in the first few dwords - in VS
  // 598C85654B1BF914 the vfetch block is at dwords 8..12. The original probe sampled dword 0 and seven points spread
  // across the whole microcode, so a rewritten fetch block was invisible: the quick cache returned the shader that was
  // analysed from the previous layout and the draw bound that layout's stride and attribute formats instead of the
  // ones the game had just written. The first 32 dwords are compared now, plus the eight spread samples.
  static constexpr uint32_t kShaderProbeDwords = 40;
  struct ShaderQuick { Shader* shader = nullptr; uint32_t probe[kShaderProbeDwords] = {}; };
  std::unordered_map<uint64_t, ShaderQuick> shader_quick_;
  uint32_t shader_ucode_changes_ = 0;  // r82: in-place vertex shader rewrites the old probe missed
  uint32_t scan_frame_ = 0, scan_used_ = 0;  // r83: per-frame budget for the anomaly scan
  bool stale_layout_ = false;          // r83: ZR + Y - pretend the probe is the pre-r82 one (A/B the fix)
  std::string load_dir_;  // where the DKSH files are read: romfs:/shaders/ when the NRO carries them, else shader_dir_
  std::vector<uint32_t> page_serial_ = std::vector<uint32_t>(0x20000);  // per 4 KB physical page: the draw serial of its last write
  std::vector<uint8_t> page_seen_ = std::vector<uint8_t>(0x20000);  // in frame_pages_ already
  std::vector<uint8_t> page_written_ = std::vector<uint8_t>(0x20000);  // r80: ever written by the guest (sticky)
  std::unordered_map<uint64_t, uint32_t> vertex_scan_frame_;          // r80: last frame each vertex buffer was scanned
  std::unordered_set<uint64_t> const_map_logged_;                    // r81: shaders whose constant map has been reported
  std::vector<uint32_t> frame_pages_, last_frame_pages_;            // pages seen dirty in this / the previous frame
  uint8_t recent_coarse_[0x200] = {};                               // 1 MB regions seen dirty lately (frames left)
  uint32_t frame_start_serial_ = 0;
  uint32_t serial_ = 1;  // the draw serial (SyncDirtyPages)
  uint64_t dirty_pages_ = 0, dirty_pages_at_swap_ = 0;
  std::unordered_map<uint64_t, DkShaderObj*> shaders_;
  std::unordered_map<uint64_t, HostImage*> targets_;       // EDRAM base/pitch -> render target
  std::unordered_map<uint32_t, HostImage*> guest_images_;  // guest address -> texture / resolve destination
  // A color fetch may interpret the same guest address without replacing the
  // shader-readable copy of the depth resolve.
  std::unordered_map<uint32_t, HostImage*> depth_resolve_images_;
  HostImage* bound_color_ = nullptr;
  // Draw-range isolation: the last colour target an in-range draw painted, presented at the swap (see IssueSwap).
  HostImage* isolate_color_ = nullptr;
  HostImage* bound_color1_ = nullptr;
  HostImage* bound_depth_ = nullptr;
  std::unordered_set<std::string> logged_;
  std::unordered_set<uint64_t> seen_;
  uint32_t swaps_ = 0, draws_ = 0, skipped_ = 0, missing_draws_ = 0, missing_shaders_ = 0, clears_ = 0, resolves_ = 0;
  bool prefer_generic_vs_ = false;
  uint32_t generic_shaders_ = 0;  // LEGO Batman port: vertex shaders drawn with their generic (disc) translation
  std::chrono::steady_clock::time_point hud_window_start_{};  // the fps counter's one-second window
  uint32_t hud_window_swaps_ = 0;
  struct Timing {
    double total = 0.0, peak = 0.0;
    uint32_t count = 0;
    void Add(double ms) {
      total += ms;
      peak = std::max(peak, ms);
      ++count;
    }
  };
  Timing t_draw_, t_acquire_, t_fence_, t_present_, t_gpu_;
  double t_phase_ms_[7] = {};  // IssueDrawImpl phases
  uint32_t uni_uploads_[3] = {};  // BindUniforms copies per second: vs, ps, sys
  uint32_t texbind_hits_ = 0;  // texture bindings served by the frame's cache
  bool vs_consts_dirty_ = true, ps_consts_dirty_ = true;  // WriteRegister
  char hud_text_[9] = "";  // what the present pass draws top-left (fps, one decimal)
  uint32_t image_count_ = 0, uploads_ = 0, reuploads_ = 0;
  uint64_t upload_bytes_ = 0;
  uint64_t frame_triangles_ = 0, frame_vertex_bytes_ = 0, frame_index_bytes_ = 0;
  uint32_t frame_vertex_uploads_ = 0, frame_index_uploads_ = 0;
  uint32_t frame_draws_ = 0, frame_clears_ = 0, frame_resolves_ = 0, frame_skipped_ = 0, frame_missing_ = 0, frame_reuploads_ = 0;
  uint32_t frame_target_binds_ = 0, frame_shader_binds_ = 0;  // r85: state changes the GPU really sees, not the guest's
  bool tree_scan_done_ = false;    // r122: the trees' LOD distances are searched for once
  bool lod_scan_done_ = false;     // r107: the LOD update-throttle gap table is searched for once
  bool show_scan_done_ = false;    // r108: the show-by-distance globals are searched for once
  bool pointer_hunt_done_ = false; // r108: the LOD table pointer hunt runs once
  uint32_t lod_run_addr_ = 0;      // r108: first word of the 0.5/0.1/0.2 run, once found
  uint32_t lod_run_end_ = 0;       // ... and one past its last word
  // r123: up to three - the candidate and either side of it. The reference puts the creature and object show
  // distances 4 bytes apart (PC 0x00bfd440 / 0x00bfd444), and the player's report is that the object one sits
  // one candidate from the creature one, so both sides are taken rather than guessing the order.
  uint32_t show_addr_[3] = {};
  bool distance_watch_done_ = false;    // r111: the show-distance watcher is set up once
  bool distance_watch_active_ = false;
  std::vector<uint32_t> watch_addrs_;   // r111: floats holding 30/35/50/60, and what they held
  std::vector<uint32_t> watch_prev_;
  int32_t test_scan_token_seen_ = -1, test_probe_token_seen_ = -1;  // r115: the button-chord triggers
  int32_t adopt_token_seen_ = -1;   // r121: the adopt chord
  bool show_addr_adopted_ = false;  // ... so the pattern scan never overwrites an address the player confirmed
  bool sweep_setup_done_ = false, sweep_stopped_ = false;  // r116: the L+R sweep
  bool sweep_armed_seen_ = false;   // r119: so the list is built when the mode is toggled on, not at boot
  uint32_t sweep_applied_neighbour_ = 0;  // r120: the object show distance, when the word after is one too
  uint32_t sweep_neighbour_orig_ = 0;
  int32_t sweep_index_ = 0, sweep_applied_index_ = -1, sweep_hold_seen_ = -1, sweep_step_seen_ = 0;
  uint32_t sweep_next_frame_ = 0;
  std::vector<uint32_t> sweep_addrs_, sweep_orig_;
  // r135: the A/B over the candidate words, which is how the show distance gets identified without an eye on the
  // screen. a_b_phase_ counts 0..3 (A B A B) within one candidate; the sums and counts are per parity.
  bool distance_ab_setup_done_ = false;
  bool distance_ab_active_ = false;
  uint32_t ab_cand_ = 0, ab_phase_ = 0, ab_frames_ = 0;
  double ab_sum_draws_[2] = {}, ab_sum_ms_[2] = {};
  uint32_t ab_n_[2] = {};
  double ab_last_swap_ms_ = 0.0;
  bool probe_forced_ = false;
  std::vector<uint32_t> show_cand_addrs_, show_cand_vals_;  // r114: the code-read candidates, re-checked
  bool probe_setup_done_ = false, probe_done_ = false;  // r112: the perturb-and-observe probe
  uint32_t probe_step_ = 0;
  std::vector<uint32_t> probe_addrs_, probe_orig_;
  int draw_distance_m_ = 0;        // r108: what to hold them at, 0 = leave the game alone
  // r131: the adaptive show distance. draw_distance_m_ above stays the ceiling so the Draw distance row keeps its
  // meaning and the adopt path is untouched; the value actually written belongs to a channel.
  static constexpr uint32_t kAutoBaseHold = 90;     // frames of held target before one step up (~3 s at 30 fps)
  static constexpr uint32_t kAutoSettleFrames = 8;  // frames allowed for the smoothed interval after a change
  // r137: one show distance and the state of the controller that drives it. Two of these - the creature's and the
  // object's - share one frame signal and differ only in their floor.
  struct AutoChannel {
    uint32_t addr = 0;        // the guest word this channel writes; 0 = the channel has nothing to drive
    int32_t floor_m = 0;      // the Auto floor row in metres; 0 = a quarter of the ceiling
    double now_m = 0.0;       // what is held now; 0 = not started, so start at the ceiling
    uint32_t hold_frames = 0;
    uint32_t probe_hold = kAutoBaseHold;
  };
  AutoChannel auto_ch_[2];
  double auto_frame_ms_ = 0.0;
  // r134: the draw-count reference is gone with the signal that used it. See AdaptShowDistance.
  double auto_prev_swap_ms_ = 0.0;
  bool auto_warned_ = false;  // r133: so an inert Auto distance says so once instead of leaving no trace
  uint32_t auto_settle_frames_ = 0;
  uint32_t auto_next_log_swap_ = 300;
  bool zero_instances_ = false;    // r86: the zero-instance A/B is running
  uint32_t ab_scene_seconds_ = 0;  // r99: consecutive heavy seconds recorded before the switch
  bool ab_auto_fired_ = false;     // r99: the 60 s automatic switch has happened, or the pad has taken over
  // LEGO Batman port (DAO, 2026-12-01): draw-range isolation. "sdmc:/switch/dao-horizon/draw-range" with "first last"
  // (the frame draw numbers the geometry and out-of-bounds logs print) makes the renderer submit only that slice, so a
  // capture can binary-search the draw that produces a stretched-triangle artifact. -1 = submit everything. The mode
  // starts from the built-in span below and the pad moves the range live, so no file has to be staged on the SD card.
  static constexpr int32_t kDrawRangeAll = 0x3FFFFFFF;  // "no upper bound": every draw in the frame
  static constexpr int32_t kDrawRangeBisectHi = 4096;    // the reset Y, above any DAO frame draw count
  bool draw_range_mode_ = false;
  bool draw_range_trace_frame_ = false;  // describe this frame's range boundaries (once a second)
  double draw_range_log_ms_ = 0.0;
  bool skip_single_draw_mode_ = false;   // submit the frame minus one draw
  int32_t skip_draw_index_ = 0;          // the draw to leave out, 1-based; 0 = leave the frame alone
  int32_t skip_draw_logged_ = -1;        // last draw whose identity was printed
  int32_t skip_sweep_ticks_ = 0;         // frames spent on the current sweep step
  int32_t draw_filter_first_ = -1, draw_filter_last_ = -1;  // X and Y: the draws submitted, inclusive
  bool isolate_unlit_ = false;      // A: flat colour for the isolated draws (forced colour target + writes)
  bool isolate_wireframe_ = false;  // B: line rasterisation for the isolated draws
  uint32_t frame_range_tris_ = 0, frame_range_quads_ = 0, frame_range_rects_ = 0;  // in-range draws by primitive
  struct Uploaded { uint32_t base, bytes, serial; };  // by value: a recycled image may change hands within the frame
  std::vector<Uploaded> frame_uploaded_;  // uploads of this frame (cleared at the swap)
  uint32_t late_writes_ = 0;               // per second: uploaded textures written again before their frame's swap
};

class Deko3dGraphicsSystem : public GraphicsSystem {
 public:
  std::string name() const override { return "deko3d"; }
  // The backend owns the default window's swapchain; the SDK keeps no presenter.
  X_STATUS SetupPresentation(::rex::ui::WindowedAppContext*) override { return X_STATUS_SUCCESS; }

 protected:
  void CreateProvider(bool) override {}
  std::unique_ptr<CommandProcessor> CreateCommandProcessor() override {
    return std::make_unique<Deko3dCommandProcessor>(this, kernel_state_);
  }
};

}  // namespace

rex::system::IGraphicsSystem* CreateDeko3dGraphicsSystem() { return new Deko3dGraphicsSystem(); }

}  // namespace rex::graphics::deko
#endif  // __SWITCH__ || CVHD_DK_GL
