#pragma once

#include <cstdio>
#include <optional>

// The startup screen is a touch GUI now, so there is exactly one entry: "Launch". The old list of diagnostic modes
// is deliberately still here - guest_boot.cpp keys a lot of cvar setup off these values and they are one array
// entry away if a scan is ever wanted again - but only Launch is offered on the screen.
enum class DaoTestMode {
    launch = 0,
    // Not reachable from the GUI. Kept so the setup code that reads them still compiles and still means something.
    gpu_breakdown, cpu_baseline, cpu_balanced, scale_target, full_novsync, aa_fxaa, aa_mlaa, aa_taa, reprojection,
    wait_profile, trace_passes, depth_cutout, native_depth_experiment, no_alpha_cutouts, raw_scene, no_fog,
    raw_scene_no_fog, capture_render_frame, no_persistent_geometry, skip_out_of_bounds_vertex_fetch,
    reclaim_unused_textures, trace_mesh_lod, effective_indices, disable_index_semantics, fresh_geometry,
    reference_vertex_fetch, trace_skinning, combined_geometry, isolate_draw_range, skip_single_draw,
    vertex_test_packed, vertex_test_components, vertex_test_stride, vertex_test_ring, vertex_test_index,
    vertex_test_restart, vertex_test_palette, vertex_test_winding, cpu_stock, cpu_three_cores, cpu_four_cores,
    test_effects, test_texture_inputs, test_resolves, test_reload, test_render_state, test_sampled_depth,
    test_geometry, test_tiles, pass_dump, lod_pointer_hunt, distance_watch, distance_probe, distance_sweep,
    draw_census, distance_ab,
};

// Every setting is an *index* into a label table owned by the GUI, and guest_boot.cpp maps the index to the cvar.
// That keeps one place where the meaning of a value lives, and it is what lets the screen be a plain table of rows
// rather than nine special cases.
//
// r181: the defaults are the set the player asked for on 2026-12-04: 30 Hz vsync, no anti-aliasing, no anisotropy,
// a 480p render between a 360p floor and a 600p ceiling, the 30 fps CPU sync, stock draw distance, both adaptive
// distance channels on (30 m creatures / 20 m objects), FSR1 upscaling and 500% sharpening. A row whose default
// moved carries a new settings.txt key (kSettingKeys in test_menu.cpp), so a file written by an earlier build
// cannot pin the old value; these are also the values written the first time the screen is left.
// r161: 30 m is the engine's own lowest creature distance (its detail presets are 30/35/50/60), and that distance
// is also the range a creature stays in the update set over - a lower floor stops allied NPCs fighting back before
// an enemy that its encounter keeps in the scene. The object channel carries no AI, so it stays aggressive.
struct DaoTestOptions {
    int vsync = 2;            // r181: 30 Hz (0 = off, 1 = 60 Hz)
    int aa = 0;               // r181: off (1 = FXAA, 2 = MLAA, 3 = TAA)
    int aa_strength = 15;     // r183: index into 50%..200% in steps of ten, then 250/300/350/400/450/500%; 15 = 200%
    int aniso = 0;            // 0 = off, 1..4 = 2x/4x/8x/16x, 5 = what the texture's fetch asks for
    int scale = 3;            // r181: 480p (0 = auto, else 1 = 360p .. 7 = 720p, 8 = 1080p)
    // r176: the automatic scaler's own limits, as indices into the same height list without its "Auto": 0 = 360p
    // .. 6 = 720p, 7 = 1080p. The floor is the lowest and the ceiling the highest twelfth the scaler may pick; a
    // ceiling above 720p makes it supersample when the GPU has the headroom.
    int scale_floor = 0;      // r181: 360p
    int scale_ceil = 4;       // r181: 600p (the panel is 6 = 720p)
    int cpu_sync = 0;         // 0 = 30 fps (the guest vblank grid), 1 = 60 fps (free-running)
    int draw_distance = 0;    // 0 = stock, 1 = 40 m, 2 = 30 m, 3 = 20 m, 4 = 10 m
    int auto_distance = 3;    // r181: both (0 = off, 1 = objects, 2 = creatures; the cvar is that mask)
    int auto_floor = 7;       // creature floor: index into the kFloor table; 7 = 30 m (the engine's lowest detail)
    int auto_floor_obj = 4;   // r181: object floor; 4 = 20 m
    // r178: how the present upscales the render scale to the panel: 0 = the four-tap area average, 1 = FSR 1's
    // EASU. EASU is twelve taps of the front buffer per output pixel against the average's four.
    int upscale = 1;          // r181: FSR1
    // r177: CAS sharpening in the present pass, as an index into 0/20/40/60/80/100/200/300/400/500%. It is the one
    // setting here that costs work on every presented frame (four more taps of the front buffer); the r181 default
    // set turns it on at 500%.
    int sharpen = 9;          // r181: 500%
    // r179: what the switcher does with a game access that lands on guest memory it cannot commit - a wild pointer,
    // which used to end the game with 2345-0102 (the sibling DS2 port hit it in UI transitions and on its death
    // screen). On = the access reads 0 / the store is dropped and the game goes on, and the first eight are written
    // to rex_crash.log with their pc. Off = the old fatal path, for when the recovery itself is the suspect.
    int fault_recovery = 1;   // r181: recover, one level down behind Debug tools
    // r183: the SDK's save/content diagnostics (tw2de_diag_saves): every XamContentCreate and enumerator the game
    // calls, with its arguments and result, goes to the session log. This is how an autosave that does not appear is
    // told apart from one that never happened.
    int save_log = 0;
    // r191: the vertex-path trace. On, the renderer writes one "mesh trace" line per distinct vertex stream
    // (the fetch constant's declared size next to the range the draw reads and what was copied, where the bytes
    // came from, the index path, and the decoded position attribute), which is what tells a mesh whose far
    // vertices were read out of the ring from one whose copy is the guest's own bytes.
    // r193: off again - it was on by default for the r192 build that confirmed the face artifact (an index
    // ring slot sized by the buffer's declaration instead of by the draw's index count), and with the cause
    // known the trace is only log volume and first-use decode work. The row is there for the next hunt.
    int mesh_trace = 0;
    // r198: what the profile is licensed for. A console answered that from the purchase; the port cannot, so
    // the player says it instead: "package" reports only what each content package grants itself, "own all"
    // grants every bit, which is what a game checking a specific license bit needs to accept the player's own
    // add-ons.
    int dlc_licenses = 0;
    // r202: fill an add-in manifest's empty ExtendedModuleUID (see the SDK's stfs_container_file.cpp).
    // tw2de (2026-12-07, r274): default OFF, which is where it started. r266 turned it on to stop a miss flood;
    // with the missing function entries fixed the flood is gone, and what the shim does is now visible: the two
    // campaign packages are the only add-ins that ship with the field empty, so the shim is the only thing that
    // touches them - and filling it is what kept Awakening and The Darkspawn Chronicles out of the campaign list.
    // With it off the player reports both campaigns appearing. The row is still there for the launch engine.
    int dlc_manifest_module = 0;
    // tw2de (2026-12-07, r280): the out-of-bounds vertex fetch. The renderer reports
    // `vertex fetch bounds: log and submit` and counts **48-50 `vertex fetch out of bound` per 30-swap window** -
    // i.e. it draws vertices read from outside the buffer the draw declares, which is the shape that stretches a
    // triangle across the screen. This is the row that turns that into "log and skip", so the stretched-triangle
    // report can be tested from the menu instead of by an internal test mode nobody can reach. Off is the old
    // behaviour: submit the draw anyway.
    int skip_oob_vertex_fetch = 0;
    // tw2de (2026-12-07, r281): cross-frame vertex/index reuse. The r280 run proved the stretched triangles are
    // **not** out-of-bounds vertex fetches (`vertex fetch bounds: log and skip` was on and they stayed), and the
    // renderer says `persistent vertex/index reuse enabled`. A ring slot that still holds the previous frame's
    // bytes is the other classic way to get a triangle stretched across the screen - it is how the r192 face
    // artifact turned out (an index ring slot sized by the buffer's declaration instead of the draw's index
    // count). On = disable the reuse, one buffer per draw per frame. Again a test, not the fix.
    int no_persistent_geometry = 0;
    // tw2de (2026-12-07, r282): the skinning trace. The player's report is the most specific yet - the stretched
    // triangles are on **the companion characters at the start of the game**. Characters are skinned meshes: the
    // engine rewrites their vertex buffer every frame, and the backend's own note says the persistent copy can
    // read a range the guest is writing at that moment ("the engine rewrites a skinned mesh every frame ... the
    // guest can write the range while this copy reads it"). The renderer already has the trace for exactly this -
    // `kTraceSkinning` (bit 8 of `dao_deko_geometry_fixes`) logs the bone index found in the vertex stream (or
    // says there is none), how many distinct bone indices the first vertices carry, and how many of the 224
    // palette constants hold anything - but it was reachable only as the `trace_skinning` test mode. This is the
    // row that makes it usable.
    int skinning_trace = 0;
    // tw2de (2026-12-07, r284): use the stride the fetch constant's **declared size** implies instead of the one
    // the vertex binding decodes. The anomalous skinned draws declare 1072 bytes for 38 vertices - 28 bytes each -
    // while the binding says 36, and the port then copies and binds 1368 bytes whose last ~8 vertices are past the
    // declaration (the tail the stretched triangles come from). The backend has had the override for this all
    // along, but `stride_implied_` was declared false and **never assigned**, so it never ran once. The override
    // logs `stride override frame N draw D ... decoded 36 -> implied 28`, so one run says which of the two is
    // telling the truth. Off = the binding's stride, as before.
    int vertex_stride_implied = 0;
    // tw2de (2026-12-07, r287): the bone palette byteswap. The player has been told about `VertexTest::palette`
    // twice and each time answered "there is no vertex test: palette" - correctly, because it was only ever an
    // internal test mode. It sets the renderer's experiment 7, which byte-swaps **every** vertex-shader constant
    // before upload; the bone palette lives in those constants, and "r81: the other way a skinned draw throws a
    // vertex away - the bone palette" is the second live candidate for meshes that are wrong only when skinned.
    // Row added so the suggestion exists instead of being repeated.
    int palette_swap = 0;
    // tw2de (2026-12-07, r289): write the anomalous vertex ranges to the card. Thirty-two bytes - all the log
    // prints - cannot settle a vertex layout, and guessing between formats and strides from a log has already cost
    // several builds. On, each anomalous draw writes its range to sdmc:/switch/dao-horizon/vbuf-<guest>.bin (eight
    // files, 256 KB each) in the guest's own byte order, so the fetch instruction's offsets can be read against the
    // real data on the PC.
    int dump_vbuf = 0;
    // tw2de (2026-12-08, r290): a `vfetch_mini` carries a narrow format index where a `vfetch_full` carries a
    // 6-bit `xenos::VertexFormat`, and its other attribute fields are inherited from the preceding full fetch.
    // The port read data_format/offset/is_signed/is_integer from the mini op and produced a layout with the
    // position as FOUR dwords (stride 36) where the data is TWO (stride 28). The dumped buffer settles it: at
    // stride 28 with four half-floats the mesh is clean (0 bad of 295, 0 NaN); at 36 with four floats 115 are bad.
    // On = take those fields from the full fetch, which is how a chain of fetches behaves on the hardware.
    int mini_from_full = 0;
    // tw2de (2026-12-08, r291): log the raw words of every distinct vertex fetch instruction beside the fields the
    // parser makes of them. The dumped buffer proves the position is four half-floats at offset 0 with stride 28
    // (the fourth component is exactly 1.0 for all 295 vertices - a homogeneous position), while the parser says
    // four floatS at offset 0 with stride 36. Only the raw bits say whether the parse or the source is wrong.
    int dump_vfetch = 0;
    // tw2de (2026-12-08, r293): **the fix candidates.** The dumped buffer proves the anomalous draws are given a
    // k_32_32_32_32_FLOAT position at offset 0 with a 36-byte stride while the data is four half-floats at offset
    // 0 with a 28-byte stride (w = 1.0 for all 295 vertices). Two independent switches, so they can be tried
    // apart and together:
    //   * half_position - read that attribute as four halves, move the other attributes down by the eight bytes it
    //     no longer occupies, and take the stride the declared size implies;
    //   * endian_8in16 - convert the copied range by swapping bytes within each 16-bit unit instead of within each
    //     32-bit word, which is what half data needs and what the fetch constant's k8in32 gets wrong.
    int half_position = 0;
    int endian_8in16 = 0;
    // tw2de (2026-12-08, r296): **the self-verifying one.** r295 measured, at the draw and on the same bytes, that
    // the bound layout gives 148 bad vertices of 295 where the half-float reading gives 0 - and that the address is
    // this shader's alone, so it is not reuse or a pairing mix-up. This row makes the renderer decide per draw:
    // decode the positions both ways and use the half-float layout **only when the bound one is provably bad and
    // the alternative provably sane**. That is what half_position and endian_8in16 lack - their gates fire on
    // healthy draws too, which is why one broke the whole picture and the other did nothing. This cannot fire on a
    // healthy draw, because a healthy draw's bound layout decodes cleanly.
    // tw2de (2026-12-08, r304): the settings key was "auto_layout" and a saved uto_layout 0 from an earlier test
    // silently disabled this twice - the player launched with it off, saw "megafucked", and had no way to know why.
    // **Renamed to "layout_fix" so the stale value no longer matches and the default applies** - the same convention
    // the picture rows use ("aa" -> "aa2", "auto_mode" -> "auto_mode3"), and the r300 settings line now prints the
    // state so a log says which side of it a run was taken on.
    int auto_layout = 1;
    // tw2de (2026-12-08, r303): convert every 16-bit-component vertex attribute by swapping bytes within each
    // **16-bit** unit, per attribute, rather than letting the whole-range 32-bit swap reverse the halves. This is
    // the residual stray triangles: a four-half position was arriving as (y, x, w, z). It is also why the anomaly
    // scan (which decodes the converted copy) and the layout check (which decodes the guest's own byte order)
    // disagreed - both readings were right, of different bytes. On by default because it is what the data needs;
    // the row is here so it can be turned off if some 16-bit attribute turns out not to want it.
    int half_components = 0;  // r306: OFF. r303-r305 had it on and it broke every mesh using TryVertexExperiment.
// tw2de (2026-12-10, r316): **which formats the layout fix accepts, and where it may read from.** The r314 log's
// last anomalous stream declares its position as `k_16_16_FLOAT` at offset 8, which the fix did not recognise at
// all, although the layout check called the four-half reading at offset 0 with the implied stride clean. Ordinary
// draws in the same log declare `k_32_32_32_FLOAT` positions, so two four-component formats were never the whole
// story. On (the default): three- and two-component positions count as positions, offset 0 is a candidate for the
// corrected reading, and the winning offset is the one the bind uses. It still only fires when the bound reading is
// provably bad and the alternative provably saner, so a healthy draw is untouched.
int layout_any_pos = 1;
// tw2de (2026-12-10, r320): **the one-frame stale block.** The persistent pool compares a sampled hash (32 bytes of
// every 4 KB page) when a block is used again inside the same frame, so a rewrite that lands in a page's unsampled
// part is missed and the draw renders vertices from before the rewrite - the player's "black vertices for a frame".
// On (the default): a block that has already changed once is verified in full, up to 256 KB, where the hash costs
// less than the copy it avoids. Off: the sampled check only, which is cheaper and is what every earlier build did.
int verify_changed = 0;  // r320 tried it; r321: no visible change, slightly slower, so off
// tw2de (r354, perf C2): measure what the guest-geometry verification (the hashing that guards against a torn
// copy and a stale pooled block) costs: calls, bytes read, CPU time and whether the verified data had changed.
// The renderer prints the numbers next to its frame report while this is on.
int hash_stats = 0;
};
extern DaoTestOptions g_dao_test_options;

// settings.txt. Both screens write the same file, so the keys live in one place (test_menu.cpp) and are handed out
// here instead of being spelled again in the OSD. The hidden rows behind Debug tools are written from the launch
// options, because only the launch screen can change them.
int DaoSettingRowCount();
const char* DaoSettingKey(int row);
int DaoDebugSettingRowCount();
const char* DaoDebugSettingKey(int row);
// Writes every key. The visible values are the OSD's own copy (null = the launch options); the hidden rows always
// come from the launch options.
void DaoWriteSettings(FILE* f, const int* visible, int visible_count);

std::optional<DaoTestMode> SelectDaoTest();
const char* DaoTestLogName(DaoTestMode mode);
