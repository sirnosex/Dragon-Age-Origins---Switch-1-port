#include "dao_init.h"
#include <rex/rex_app.h>

#if DAO_GAME_DEKO3D
#include <atomic>
#include <switch.h>
#include "deko3d-diagnostics.h"
#include "test_menu.h"
#include <rex/cvar.h>
#include <rex/logging.h>
#include <rex/ui/windowed_app_context.h>
REXCVAR_DECLARE(std::string, deko3d_shader_dir);
REXCVAR_DECLARE(bool, dao_deko_skip_alpha_cutouts);
REXCVAR_DECLARE(bool, dao_deko_raw_scene);
REXCVAR_DECLARE(bool, dao_deko_no_fog);
REXCVAR_DECLARE(bool, dao_deko_frame_capture);
REXCVAR_DECLARE(bool, dao_deko_draw_range);
REXCVAR_DECLARE(bool, dao_deko_skip_single_draw);
REXCVAR_DECLARE(bool, dao_deko_no_persistent_geometry);
REXCVAR_DECLARE(bool, dao_deko_vertex_stride_implied);  // tw2de r284
REXCVAR_DECLARE(bool, dao_deko_dump_vbuf);              // tw2de r289
REXCVAR_DECLARE(bool, dao_vfetch_mini_from_full);       // tw2de r290
REXCVAR_DECLARE(bool, dao_dump_vfetch);                 // tw2de r291
REXCVAR_DECLARE(bool, dao_deko_half_position);          // tw2de r293
REXCVAR_DECLARE(bool, dao_deko_endian_8in16);           // tw2de r293
REXCVAR_DECLARE(bool, dao_deko_auto_layout);
REXCVAR_DECLARE(bool, dao_deko_layout_any_pos);  // tw2de r316
REXCVAR_DECLARE(bool, dao_deko_verify_changed);  // tw2de r320            // tw2de r296
REXCVAR_DECLARE(bool, dao_deko_hash_stats);       // tw2de r354 (perf C2): the geometry-verification cost
REXCVAR_DECLARE(bool, dao_deko_half_components);         // tw2de r303
REXCVAR_DECLARE(bool, dao_deko_skip_oob_vertex_fetch);
REXCVAR_DECLARE(bool, dao_deko_reclaim_unused_textures);
REXCVAR_DECLARE(int32_t, dao_deko_pass_dump);
REXCVAR_DECLARE(bool, dao_deko_trace_mesh_lod);
REXCVAR_DECLARE(int32_t, dao_deko_vertex_test);
REXCVAR_DECLARE(int32_t, dao_deko_geometry_fixes);
REXCVAR_DECLARE(int32_t, dao_deko_diagnostic);
REXCVAR_DECLARE(int32_t, dao_deko_gpu_stats);
REXCVAR_DECLARE(int32_t, dao_deko_aa);
REXCVAR_DECLARE(int32_t, dao_deko_aa_strength);
REXCVAR_DECLARE(int32_t, dao_deko_aniso);
REXCVAR_DECLARE(int32_t, dao_deko_sharpen);
REXCVAR_DECLARE(int32_t, dao_deko_upscale);
REXCVAR_DECLARE(int32_t, dao_deko_scale_fixed);
REXCVAR_DECLARE(int32_t, dao_deko_scale_min);
REXCVAR_DECLARE(int32_t, dao_deko_scale_max);
REXCVAR_DECLARE(int32_t, dao_deko_vsync);
REXCVAR_DECLARE(int32_t, dao_deko_warp);
REXCVAR_DECLARE(int32_t, dao_deko_lod_throttle);
REXCVAR_DECLARE(int32_t, dao_deko_draw_distance);
REXCVAR_DECLARE(int32_t, dao_deko_auto_distance);
REXCVAR_DECLARE(int32_t, dao_deko_auto_floor_char);
REXCVAR_DECLARE(int32_t, dao_deko_auto_floor_obj);
REXCVAR_DECLARE(bool, dao_deko_distance_ab);
REXCVAR_DECLARE(bool, dao_deko_lod_pointer_hunt);
REXCVAR_DECLARE(bool, dao_deko_distance_watch);
REXCVAR_DECLARE(bool, dao_deko_distance_probe);
REXCVAR_DECLARE(int32_t, dao_test_sweep_armed);
REXCVAR_DECLARE(int32_t, dao_deko_sweep_frames);
REXCVAR_DECLARE(int32_t, dao_deko_tree_lod);
REXCVAR_DECLARE(int32_t, dao_deko_draw_census);
REXCVAR_DECLARE(int32_t, dao_wait_profile);
REXCVAR_DECLARE(int32_t, dao_cpu_profile_mode);
REXCVAR_DECLARE(int32_t, dao_critsec_profile);
REXCVAR_DECLARE(bool, vsync);
REXCVAR_DECLARE(bool, gpu_wait_spin);
REXCVAR_DECLARE(bool, guest_fault_recovery);  // r179: SDK-side (exception_handler_switch.cpp), set from the launch row
REXCVAR_DECLARE(uint32_t, license_mask);      // r198: SDK-side (xam_content.cpp): what the profile is licensed for
REXCVAR_DECLARE(bool, tw2de_dlc_manifest_module);  // r202: SDK-side (stfs_container_file.cpp)
REXCVAR_DECLARE(bool, tw2de_diag_saves);      // r183: SDK-side (sdk/src/system/xobject.cpp), the Debug tools SAVE LOG row
REXCVAR_DECLARE(int32_t, dao_deko_scale_down_ms);
REXCVAR_DECLARE(int32_t, dao_deko_scale_up_ms);
REXCVAR_DECLARE(int32_t, dao_cpu_test_core_mask);
REXCVAR_DECLARE(bool, dao_cpu_share_core_2);
REXCVAR_DECLARE(int32_t, dao_cpu_balance);
namespace { std::atomic<int> dao_cpu_profile_ready{0}; }
extern "C" int RexDaoCpuProfileMode() { return dao_cpu_profile_ready.load(std::memory_order_acquire); }
namespace rex::graphics::deko {
rex::system::IGraphicsSystem* CreateDeko3dGraphicsSystem();
}
#endif

#if DAO_XENOS_VULKAN
#include "test_menu.h"
#if DAO_HAS_DEKO3D_PROBE
#include "deko3d_probe.h"
#endif
#include <atomic>

#include <rex/cvar.h>
#include <rex/logging.h>
#include <rex/ui/windowed_app_context.h>

REXCVAR_DECLARE(bool, gamma_render_target_as_unorm16);
REXCVAR_DECLARE(bool, dao_skip_additive);
REXCVAR_DECLARE(bool, dao_wait_before_present);
REXCVAR_DECLARE(bool, dao_edram_direct_copy);
REXCVAR_DECLARE(bool, dao_fence_progress_wait);
REXCVAR_DECLARE(bool, dao_scene_no_msaa);
REXCVAR_DECLARE(bool, dao_trace_passes);
REXCVAR_DECLARE(bool, dao_depth_cutout);
REXCVAR_DECLARE(bool, dao_clear_depth_aliases);
REXCVAR_DECLARE(bool, dao_depth_transfer_optimization);

extern "C" const char* RexSwitchLogDir();
extern "C" bool RexSwitchSetLogDir(const char* directory);
namespace { std::atomic<int> dao_cpu_profile_ready{0}; }
// The SDK starts its overlay thread before main/menu. Wait for this launch's
// fresh log directory. 2 = counters plus stack samples.
extern "C" int RexDaoCpuProfileMode() { return dao_cpu_profile_ready.load(std::memory_order_acquire); }
#endif

namespace {
class DaoHorizonApp final : public rex::ReXApp {
public:
    static std::unique_ptr<rex::ui::WindowedApp> Create(rex::ui::WindowedAppContext &context)
    {
        return std::unique_ptr<DaoHorizonApp>(new DaoHorizonApp(context));
    }
    void OnConfigurePaths(rex::PathConfig &paths) override
    {
        if (paths.game_data_root.empty()) {
            paths.game_data_root = "sdmc:/switch/dao-horizon/game";
        }
    }
private:
#if DAO_XENOS_VULKAN
    bool SetupEnvironment() override
    {
        mode_ = SelectDaoTest();
        if (!mode_) return true;

        const auto mode_directory = std::filesystem::path(RexSwitchLogDir()) / "tests" /
                                    DaoTestLogName(*mode_);
        std::error_code error;
        std::filesystem::create_directories(mode_directory, error);
        if (error) {
            REXLOG_ERROR("Cannot create test log directory {}: {}", mode_directory.string(), error.message());
            return false;
        }
        for (unsigned run = 1; ; ++run) {
            log_directory_ = mode_directory / ("run-" + std::to_string(run));
            if (std::filesystem::create_directory(log_directory_, error)) break;
            if (error) {
                REXLOG_ERROR("Cannot create test run directory {}: {}", log_directory_.string(), error.message());
                return false;
            }
        }
        if (!RexSwitchSetLogDir(log_directory_.string().c_str())) {
            REXLOG_ERROR("Cannot open test stderr log in {}", log_directory_.string());
            return false;
        }
        if (!ReXApp::SetupEnvironment()) return false;
        dao_cpu_profile_ready.store(2, std::memory_order_release);
        REXLOG_INFO("[cpu-profile] Enabled thread CPU reports and 100 Hz round-robin stack samples; see rex_profile.log in this run directory");
        REXLOG_INFO("DAO startup test '{}' writing to {}", DaoTestLogName(*mode_), log_directory_.string());
        rex::FlushLogging();
        return true;
    }

    std::filesystem::path SessionLogDirectory() const override { return log_directory_; }

    bool SetupPresentation() override
    {
#if DAO_HAS_DEKO3D_PROBE
        if (mode_ == DaoTestMode::deko3d_probe) {
            REXLOG_INFO("[deko3d] Starting offscreen Z24S8 depth/stencil probe");
            const auto result = RunDeko3dDepthProbe();
            if (result.completed) {
                REXLOG_INFO("[deko3d] {} Z24S8 clears at 4x MSAA, batch wall time {:.3f} ms",
                            result.clears, result.elapsed_ms);
            } else {
                REXLOG_ERROR("[deko3d] Probe failed at {}", result.stage);
            }
            rex::FlushLogging();
            return true;
        }
#endif
        return !mode_ || ReXApp::SetupPresentation();
    }

    void OnPreSetup(rex::RuntimeConfig& config) override
    {
        // Reset the earlier diagnostic overrides for all three startup modes.
        REXCVAR_SET(dao_scene_no_msaa, false);
        REXCVAR_SET(dao_depth_cutout, *mode_ == DaoTestMode::depth_cutout);
        REXCVAR_SET(dao_clear_depth_aliases, *mode_ == DaoTestMode::native_depth_experiment);
        REXCVAR_SET(dao_trace_passes, *mode_ != DaoTestMode::launch);
        REXCVAR_SET(dao_skip_additive, false);
        REXCVAR_SET(dao_wait_before_present, false);
        REXCVAR_SET(dao_edram_direct_copy, true);
        REXCVAR_SET(dao_fence_progress_wait, true);
        REXCVAR_SET(dao_depth_transfer_optimization, true);
        REXLOG_INFO("[renderer-options] gamma16={} omit-additive={} wait-before-present={} direct-edram-copy={} fence-progress-wait={} depth-optimization={} depth-cutout={} clear-depth-aliases={}",
                    REXCVAR_GET(gamma_render_target_as_unorm16),
                    REXCVAR_GET(dao_skip_additive), REXCVAR_GET(dao_wait_before_present),
                    REXCVAR_GET(dao_edram_direct_copy), REXCVAR_GET(dao_fence_progress_wait),
                    REXCVAR_GET(dao_depth_transfer_optimization), REXCVAR_GET(dao_depth_cutout),
                    REXCVAR_GET(dao_clear_depth_aliases));
        config.gpu_plugin = "xenos";
    }

    std::optional<rex::PathConfig> OnFinalizePaths(
        const rex::PathConfig& defaults, std::function<void(rex::PathConfig)>) override
    {
        if (!mode_
#if DAO_HAS_DEKO3D_PROBE
            || mode_ == DaoTestMode::deko3d_probe
#endif
        ) {
            app_context().CallInUIThreadDeferred([this] { app_context().QuitFromUIThread(); });
            return std::nullopt;
        }
        return defaults;
    }

    std::optional<DaoTestMode> mode_;
    std::filesystem::path log_directory_;
#endif

#if DAO_GAME_DEKO3D
    std::optional<DaoTestMode> deko_test_;

    bool SetupEnvironment() override
    {
        deko_test_ = SelectDaoTest();
        return !deko_test_ || ReXApp::SetupEnvironment();
    }

    bool SetupPresentation() override
    {
        return !deko_test_ || ReXApp::SetupPresentation();
    }

    std::optional<rex::PathConfig> OnFinalizePaths(
        const rex::PathConfig& defaults, std::function<void(rex::PathConfig)>) override
    {
        if (!deko_test_) {
            app_context().CallInUIThreadDeferred([this] { app_context().QuitFromUIThread(); });
            return std::nullopt;
        }
        return defaults;
    }

    void OnPreSetup(rex::RuntimeConfig& config) override
    {
        // Everything the port reads at runtime lives beside the NRO. The logs already do - the SDK derives their folder
        // from argv[0] - so the shaders and the settings file join it instead of sitting in a second folder.
        REXCVAR_SET(deko3d_shader_dir, "sdmc:/switch/dao-horizon/shaders/");
        DaoDekoDiagnostic diagnostic = DaoDekoDiagnostic::none;
        switch (deko_test_.value_or(DaoTestMode::launch)) {
            case DaoTestMode::test_effects: diagnostic = DaoDekoDiagnostic::effects; break;
            case DaoTestMode::test_texture_inputs: diagnostic = DaoDekoDiagnostic::texture_inputs; break;
            case DaoTestMode::test_resolves: diagnostic = DaoDekoDiagnostic::resolves; break;
            case DaoTestMode::test_reload: diagnostic = DaoDekoDiagnostic::reload; break;
            case DaoTestMode::test_render_state: diagnostic = DaoDekoDiagnostic::render_state; break;
            case DaoTestMode::test_sampled_depth: diagnostic = DaoDekoDiagnostic::sampled_depth; break;
            case DaoTestMode::test_geometry: diagnostic = DaoDekoDiagnostic::geometry; break;
            case DaoTestMode::test_tiles: diagnostic = DaoDekoDiagnostic::tiles; break;
            default: break;
        }
        REXCVAR_SET(dao_deko_diagnostic, static_cast<int32_t>(diagnostic));
        // r85/r86: 1 = GPU ms per work category, 2 = GPU ms per pixel shader, 4 = the frame's structure, 8 = pin the
        // render scale, 16 = the zero-instance A/B after 60 s of one scene. All of them for the diagnostic mode.
        // r88: the two CPU placement modes pin the render scale (bit 8), so the only difference between them is where
        // the threads run. Without it the automatic scaler picks its own scale for each arm and the comparison is
        // worthless - the r87 run of the rebalance settled one twelfth above the pinned r86 one and ran at 22 fps
        // where the pinned run had 30, from the render scale alone.
        // r89: the scaler's thresholds as a test arm. The down threshold is the one that decides; the up threshold
        // keeps its three millisecond gap so the two do not oscillate around the same value.
        if (deko_test_ == DaoTestMode::scale_target) {
            REXCVAR_SET(dao_deko_scale_down_ms, 26);
            REXCVAR_SET(dao_deko_scale_up_ms, 23);
            REXLOG_INFO("DAO tighter scale target: the automatic render scale steps down above 26 ms of GPU instead "
                        "of 31");
        }
        const bool cpu_test = deko_test_ == DaoTestMode::cpu_balanced || deko_test_ == DaoTestMode::cpu_baseline;
        REXCVAR_SET(dao_deko_gpu_stats, (deko_test_ == DaoTestMode::gpu_breakdown ? 31 : 0) | (cpu_test ? 8 : 0));
        REXCVAR_SET(dao_cpu_balance, deko_test_ == DaoTestMode::cpu_balanced ? 1 : 0);
        if (cpu_test)
            REXLOG_INFO("DAO CPU placement A/B: dao_cpu_balance={}, render scale pinned at 8/12 so both arms carry the "
                        "same GPU load",
                        deko_test_ == DaoTestMode::cpu_balanced ? 1 : 0);
        REXCVAR_SET(dao_deko_skip_alpha_cutouts, deko_test_ == DaoTestMode::no_alpha_cutouts);
        REXCVAR_SET(dao_deko_raw_scene, deko_test_ == DaoTestMode::raw_scene ||
                                      deko_test_ == DaoTestMode::raw_scene_no_fog);
        REXCVAR_SET(dao_deko_no_fog, deko_test_ == DaoTestMode::no_fog ||
                                   deko_test_ == DaoTestMode::raw_scene_no_fog ||
                                   diagnostic == DaoDekoDiagnostic::sampled_depth);
        REXCVAR_SET(dao_deko_no_persistent_geometry,
                    g_dao_test_options.no_persistent_geometry != 0 ||  // r281: the Debug tools row
                        deko_test_ == DaoTestMode::no_persistent_geometry);
        // tw2de (r284): the Debug tools row for the implied stride. The flag it feeds was dead code until now.
        REXCVAR_SET(dao_deko_vertex_stride_implied, g_dao_test_options.vertex_stride_implied != 0);
        // tw2de (r289): write anomalous vertex ranges to the card for offline layout decoding.
        REXCVAR_SET(dao_deko_dump_vbuf, g_dao_test_options.dump_vbuf != 0);
        // tw2de (r290): take a vfetch_mini's attribute fields from the preceding full fetch. This one lives in
        // the SDK's shader translator, not in the deko3d backend - it is the parse of the shader's own ucode.
        REXCVAR_SET(dao_vfetch_mini_from_full, g_dao_test_options.mini_from_full != 0);
        // tw2de (r291): log the raw vertex fetch instruction words beside the parser's fields.
        REXCVAR_SET(dao_dump_vfetch, g_dao_test_options.dump_vfetch != 0);
        // tw2de (r293): the two fix candidates, each independently switchable.
        REXCVAR_SET(dao_deko_half_position, g_dao_test_options.half_position != 0);
        REXCVAR_SET(dao_deko_endian_8in16, g_dao_test_options.endian_8in16 != 0);
        // tw2de (r296): the self-verifying layout fix, on by default.
        REXCVAR_SET(dao_deko_auto_layout, g_dao_test_options.auto_layout != 0);
// tw2de (r316): recognise three- and two-component positions, and let offset 0 be a candidate.
REXCVAR_SET(dao_deko_layout_any_pos, g_dao_test_options.layout_any_pos != 0);
// tw2de (r320): verify a pooled block that has changed once in full rather than by sample.
REXCVAR_SET(dao_deko_verify_changed, g_dao_test_options.verify_changed != 0);
        // tw2de (r354, perf C2): measure the cost of the guest-geometry verification.
        REXCVAR_SET(dao_deko_hash_stats, g_dao_test_options.hash_stats != 0);
        // tw2de (r303): the per-attribute 16-bit endian conversion.
        REXCVAR_SET(dao_deko_half_components, g_dao_test_options.half_components != 0);
        REXCVAR_SET(dao_deko_trace_mesh_lod, deko_test_ == DaoTestMode::trace_mesh_lod);
        REXCVAR_SET(dao_deko_draw_range, deko_test_ == DaoTestMode::isolate_draw_range);
        REXCVAR_SET(dao_deko_skip_single_draw, deko_test_ == DaoTestMode::skip_single_draw);
        // r96: the pass structure dump. Log lines only, no graphics change.
        REXCVAR_SET(dao_deko_pass_dump, deko_test_ == DaoTestMode::pass_dump ? 10 : 0);

        const int vertex_test = int(deko_test_.value_or(DaoTestMode::launch)) - int(DaoTestMode::vertex_test_packed) + 1;
        // tw2de (r287): the Debug tools row wins over the test-mode selection. "Bone palette byteswap" is
        // VertexTest::palette, the 8th enumerator (none, packed, components, stride, ring, index, restart,
        // palette, winding), so it is 7 - the renderer byte-swaps every vertex-shader constant at upload, which is
        // the only way the player can test the bone palette without a build. It was a test mode until now, and the
        // player was told to use it twice and could not find it, because test modes are not in the launch menu.
        REXCVAR_SET(dao_deko_vertex_test,
                    g_dao_test_options.palette_swap
                        ? 7
                        : (vertex_test >= 1 && vertex_test <= 8 ? vertex_test : 0));
        const bool combined = deko_test_ == DaoTestMode::combined_geometry;
        REXCVAR_SET(dao_deko_geometry_fixes,
            (combined || deko_test_ == DaoTestMode::effective_indices ? 1 : 0) |
            (combined || deko_test_ == DaoTestMode::fresh_geometry ? 2 : 0) |
            (combined || deko_test_ == DaoTestMode::reference_vertex_fetch ? 4 : 0) |
            (deko_test_ == DaoTestMode::trace_skinning || g_dao_test_options.skinning_trace ? 8 : 0) |
            (deko_test_ == DaoTestMode::disable_index_semantics ? 16 : 0) |
            // r191: the Debug tools row, not a test mode: one line per distinct vertex stream.
            (g_dao_test_options.mesh_trace ? 32 : 0));
        // r149: texture reclamation is not a test mode any more - it is what stops the 208 MB image pool from
        // filling for good on a long session (see the 2026-12-03 freeze), so it is on for every launch.
        REXCVAR_SET(dao_deko_reclaim_unused_textures, true);
        REXCVAR_SET(dao_deko_skip_oob_vertex_fetch,
                    g_dao_test_options.skip_oob_vertex_fetch != 0 ||  // r280: the Debug tools row
                        deko_test_ == DaoTestMode::reclaim_unused_textures ||
                        deko_test_ == DaoTestMode::skip_out_of_bounds_vertex_fetch);
        REXCVAR_SET(dao_deko_frame_capture, deko_test_ == DaoTestMode::capture_render_frame ||
                                           deko_test_ == DaoTestMode::raw_scene ||
                                           deko_test_ == DaoTestMode::raw_scene_no_fog ||
                                           diagnostic != DaoDekoDiagnostic::none);
        // The launch screen settings reach the renderer. Every one of them is an index into a label table the
        // screen owns, so the meaning of a value lives here and nowhere else and the screen is just labels.
        REXCVAR_SET(dao_deko_aa, g_dao_test_options.aa);  // 0 = off, 1 = FXAA, 2 = MLAA, 3 = TAA
        static constexpr int32_t kStrengthPercent[22] = {50, 60, 70, 80, 90, 100, 110, 120, 130, 140, 150,
                                                         160, 170, 180, 190, 200, 250, 300, 350, 400, 450, 500};
        const auto strength_of = [](int index) {
            return (index >= 0 && index < 22) ? kStrengthPercent[index] : 100;
        };
        REXCVAR_SET(dao_deko_aa_strength, strength_of(g_dao_test_options.aa_strength));
        // r172: 0 off, 1..4 the forced 2x/4x/8x/16x, 5 whatever the fetched texture asks for.
        REXCVAR_SET(dao_deko_aniso, g_dao_test_options.aniso);
        // r178: the present's upscale, and the CAS sharpening on top of it. The sharpen row is an index into the
        // ladder (which r178 extended past 100%) and the cvar is the percent itself, so the table is the mapping.
        static constexpr int32_t kSharpenPercent[10] = {0, 20, 40, 60, 80, 100, 200, 300, 400, 500};
        const auto sharpen_of = [](int index) {
            return (index >= 0 && index < 10) ? kSharpenPercent[index] : 0;
        };
        REXCVAR_SET(dao_deko_sharpen, sharpen_of(g_dao_test_options.sharpen));
        REXCVAR_SET(dao_deko_upscale, g_dao_test_options.upscale);
        // Render scale, named by the height it produces instead of by its fraction of 720: 720p is 12/12 and the
        // steps above 360p are 60 lines each, so 360p/420p/480p/540p/600p/660p/720p is 6/7/8/9/10/11/12.
        // 0 = automatic, which the scaler moves on its own from the GPU time.
        // r175: 1080p is 18/12 - the same twelfths lever above the panel, which the screenshot pins.
        static constexpr int32_t kScaleTwelfths[9] = {0, 6, 7, 8, 9, 10, 11, 12, 18};
        const auto scale_of = [](int index) {
            return (index >= 0 && index < 9) ? kScaleTwelfths[index] : 0;
        };
        REXCVAR_SET(dao_deko_scale_fixed, scale_of(g_dao_test_options.scale));
        // r176: the automatic scaler's floor and ceiling. Same twelfths, without the "Auto" entry, so index 0 is
        // 360p and index 6 is 720p; index 7 (1080p) is only meaningful as a ceiling.
        static constexpr int32_t kScaleLimitTwelfths[8] = {6, 7, 8, 9, 10, 11, 12, 18};
        const auto scale_limit_of = [](int index) {
            return (index >= 0 && index < 8) ? kScaleLimitTwelfths[index] : 8;
        };
        REXCVAR_SET(dao_deko_scale_min, scale_limit_of(g_dao_test_options.scale_floor));
        REXCVAR_SET(dao_deko_scale_max, scale_limit_of(g_dao_test_options.scale_ceil));
        REXCVAR_SET(dao_deko_vsync, g_dao_test_options.vsync);
        // CPU sync. Index 0 is the 30 fps side and it is the guest vblank grid - the game starts every frame on a
        // vblank, so the rate becomes 60/N and the pacer has somewhere to land. Index 1 is free-running, where the
        // frame rate is whatever the work allows.
        const bool grid = g_dao_test_options.cpu_sync == 0;
        REXCVAR_SET(vsync, grid);
        // r179: whether the switcher recovers a stray game access (memory it cannot commit) instead of ending the
        // game. Defined in the SDK (exception_handler_switch.cpp), so it is set here and not declared here. On by
        // default: the row exists for the case where the recovery is itself the suspect.
        REXCVAR_SET(guest_fault_recovery, g_dao_test_options.fault_recovery != 0);
        // r198: the licenses the profile holds. The console read them from the purchase; the port has no purchase
        // records, so the row decides: 0 reports only what each package grants itself, all-ones grants every bit
        // (which is also what XamContentGetLicenseMask answers).
        REXCVAR_SET(license_mask, g_dao_test_options.dlc_licenses ? 0xFFFFFFFFu : 0u);
        REXCVAR_SET(tw2de_dlc_manifest_module, g_dao_test_options.dlc_manifest_module != 0);
        // r183: the Debug tools row for the save/content diagnostics (sdk/src/system/xobject.cpp).
        REXCVAR_SET(tw2de_diag_saves, g_dao_test_options.save_log != 0);
        // The command processor wait strategy is no longer a setting. It stays at the SDK default, sleep: the CPU
        // is the pacer, so a core spent spinning on the ring is a core taken out of the frame, and it costs power
        // for nothing. The same for the reprojection gain, the update throttle and the tree LOD scale - all three
        // were tried, none of them moved the frame, so none of them are offered.
        REXCVAR_SET(gpu_wait_spin, false);
        REXCVAR_SET(dao_deko_warp, 0);
        REXCVAR_SET(dao_deko_lod_throttle, 0);
        REXCVAR_SET(dao_deko_tree_lod, 0);
        // Draw distance. Stock is the engine own 60 m, which is why there is no separate 60 m entry sitting next
        // to it saying the same thing; the rest are the values it can be held at.
        static constexpr int32_t kDrawMetres[5] = {0, 40, 30, 20, 10};
        const auto draw_of = [](int index) {
            return (index >= 0 && index < 5) ? kDrawMetres[index] : 0;
        };
        REXCVAR_SET(dao_deko_draw_distance, draw_of(g_dao_test_options.draw_distance));
        // The adaptive show distance. The value above is its ceiling while this is on. r159: the row is a mask now
        // - 0 off, 1 objects, 2 creatures, 3 both - so the index goes through unchanged.
        REXCVAR_SET(dao_deko_auto_distance, g_dao_test_options.auto_distance);
        // One floor per show distance, in metres. Index 5 means a quarter of the ceiling, which the backend reads
        // as 0, so a floor above the ceiling can never be written. r158: 25/30/40/50 and "hold" (200, clamped to the
        // ceiling, so that channel is never pulled in) are appended after the old six - the indices do not move, so a
        // settings file written before this reads the same distance.
        static constexpr int32_t kAutoFloorMetres[11] = {8, 10, 12, 15, 20, 0, 25, 30, 40, 50, 200};
        const auto auto_floor_m = [](int index) {
            return (index >= 0 && index < 11) ? kAutoFloorMetres[index] : 0;
        };
        REXCVAR_SET(dao_deko_auto_floor_char, auto_floor_m(g_dao_test_options.auto_floor));
        REXCVAR_SET(dao_deko_auto_floor_obj, auto_floor_m(g_dao_test_options.auto_floor_obj));
        // The distance sweep is still reachable with L+R+Plus in the world; it has no rate row any more, so it
        // runs at what used to be the middle of that row.
        REXCVAR_SET(dao_deko_sweep_frames, 4);
        REXCVAR_SET(dao_deko_lod_pointer_hunt, false);
        // The remaining diagnostics are not offered on the screen. They are keyed off the mode enum, which still
        // carries every value, so re-exposing one is a single entry in the screen list.
        REXCVAR_SET(dao_deko_draw_census, deko_test_ == DaoTestMode::draw_census ? 10 : 0);
        REXCVAR_SET(dao_deko_distance_watch, deko_test_ == DaoTestMode::distance_watch);
        REXCVAR_SET(dao_deko_distance_probe, deko_test_ == DaoTestMode::distance_probe);
        REXCVAR_SET(dao_deko_distance_ab, deko_test_ == DaoTestMode::distance_ab);
        REXCVAR_SET(dao_test_sweep_armed, deko_test_ == DaoTestMode::distance_sweep ? 1 : 0);
        const bool diag_mode = deko_test_ == DaoTestMode::wait_profile || deko_test_ == DaoTestMode::gpu_breakdown;
        REXCVAR_SET(dao_cpu_profile_mode, diag_mode ? 3 : 0);
        REXCVAR_SET(dao_wait_profile, deko_test_ == DaoTestMode::wait_profile ? 1 : 0);
        REXCVAR_SET(dao_critsec_profile, deko_test_ == DaoTestMode::wait_profile ? 1 : 0);
        REXLOG_INFO("DAO launch settings: vsync={} aa={} aa_strength={} aniso={} upscale={} sharpen={} "
                    "fault_recovery={} save_log={} mesh_trace={} dlc_licenses={} dlc_manifest_module={} scale_fixed={} scale_min={} scale_max={} "
                    "draw_distance={} auto_distance={} char_floor={} obj_floor={} auto_layout={} "
                  "half_position={} endian_8in16={} dump_vfetch={}",
                    REXCVAR_GET(dao_deko_vsync), REXCVAR_GET(dao_deko_aa), REXCVAR_GET(dao_deko_aa_strength),
                    REXCVAR_GET(dao_deko_aniso), REXCVAR_GET(dao_deko_upscale), REXCVAR_GET(dao_deko_sharpen),
                    REXCVAR_GET(guest_fault_recovery),
                    g_dao_test_options.save_log, g_dao_test_options.mesh_trace, g_dao_test_options.dlc_licenses,
                    // tw2de (2026-12-07): the add-in manifest shim changes what the engine is handed for an
                    // add-in whose ExtendedModuleUID is empty, and the remaining misses are in the add-in
                    // manifest path - so a report has to say which side of that switch it was taken on.
                    REXCVAR_GET(tw2de_dlc_manifest_module),
                    REXCVAR_GET(dao_deko_scale_fixed),
                    REXCVAR_GET(dao_deko_scale_min), REXCVAR_GET(dao_deko_scale_max),
                    REXCVAR_GET(dao_deko_draw_distance),
                    REXCVAR_GET(dao_deko_auto_distance), REXCVAR_GET(dao_deko_auto_floor_char),
                    REXCVAR_GET(dao_deko_auto_floor_obj),
        // tw2de (r300): the debug rows that change how vertex data is read, so a log says which side of each
        // switch it was taken on. `auto_layout` is the layout fix itself and defaults on; a saved settings.txt
        // from an earlier session can silently override that, which is exactly how r267's shim row confused a
        // whole round of analysis.
        g_dao_test_options.auto_layout, g_dao_test_options.half_position, g_dao_test_options.endian_8in16,
        g_dao_test_options.dump_vfetch);
        REXLOG_INFO("DAO frame shape: CPU sync {} ({})", grid ? "30 fps" : "60 fps",
                    grid ? "guest vblank grid, fps = 60/N" : "free-running, fps work-limited");
#if DAO_DEKO3D_FIXED_CPU_CORES
        constexpr bool three = DAO_DEKO3D_FIXED_CPU_CORES == 3;
        constexpr bool four = DAO_DEKO3D_FIXED_CPU_CORES == 4;
#else
        const bool three = deko_test_ == DaoTestMode::cpu_three_cores;
        const bool four = deko_test_ == DaoTestMode::cpu_four_cores;
#endif
        const bool profile_cpu = three || four || deko_test_ == DaoTestMode::cpu_stock;
        if (profile_cpu) {
            u64 allowed = 0;
            const Result query = svcGetInfo(&allowed, InfoType_CoreMask, CUR_PROCESS_HANDLE, 0);
            const uint32_t requested = four ? 0xF : three ? 0x7 : 0;
            uint32_t layout = 0;
            if (R_SUCCEEDED(query) && requested && (allowed & 0x7) == 0x7)
                layout = static_cast<uint32_t>(allowed & requested);
            REXCVAR_SET(dao_cpu_test_core_mask, static_cast<int32_t>(layout));
#if DAO_DEKO3D_SHARE_CORE_2
            REXCVAR_SET(dao_cpu_share_core_2, layout == 0x7);
            REXLOG_INFO("DAO shared core 2 test {}", layout == 0x7 ? "enabled" : "unavailable");
#endif
            REXLOG_INFO("DAO CPU test: requested mask {:#x}, Horizon allowed {:#x}, query {:#x}, "
                        "effective test layout {:#x} (0 = stock)",
                        requested, allowed, query, layout);
            if (four && layout != 0xF)
                REXLOG_WARN("DAO four-core test unavailable in this host process. "
                            "This run cannot be used as a four-core benchmark.");
        }
        // r99: the profiler mode is now selectable from dao.toml, so a build with the clean menu can still
        // profile. 0 = the compile-time default. 1 = report, 2 = report + stacks, 3 = targeted stacks,
        // 4 = slow-frame tracing (-1 disables). switch_perf.cpp reads this through RexDaoCpuProfileMode().
        int prof_mode = REXCVAR_GET(dao_cpu_profile_mode);
        if (prof_mode == 0) {
#if DAO_DEKO3D_SLOW_FRAMES
            prof_mode = 4;
#elif DAO_DEKO3D_TARGETED_STACKS
            prof_mode = 3;
#else
            prof_mode = profile_cpu ? 1 : -1;
#endif
        }
        dao_cpu_profile_ready.store(prof_mode, std::memory_order_release);
        config.graphics.reset(rex::graphics::deko::CreateDeko3dGraphicsSystem());
        REXLOG_INFO("DAO standalone renderer: deko3d (startup test {})",
                    DaoTestLogName(deko_test_.value_or(DaoTestMode::launch)));
    }
#endif

    // Use the diagnostic process exit path to avoid the libnx worker teardown fault.
    bool ShouldRunCloseShutdown() const override { return false; }

    explicit DaoHorizonApp(rex::ui::WindowedAppContext &context)
        : rex::ReXApp(context, "dao", PPCImageConfig)
    {
    }
};
}

REX_DEFINE_APP(dao, DaoHorizonApp::Create)
