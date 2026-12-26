#include "dao_init.h"
#include <rex/cvar.h>
#include <rex/hook.h>

REXCVAR_DEFINE_BOOL(dao_scene_no_msaa, false, "GPU/Vulkan",
                    "Select single-sample render targets for the DAO guest scene");

REX_HOOK_RAW(sub_82661640) {
    const uint32_t rectangles_out = ctx.r4.u32;
    __imp__sub_82661640(ctx, base);
    if (!REXCVAR_GET(dao_scene_no_msaa)) return;

    // The guest sets this D3DMULTISAMPLE_TYPE while selecting scene tiles.
    constexpr uint32_t scene_sample_type = 0x8316E35C;
    constexpr uint32_t scene_tile_rectangles = 0x82144D64;
    const uint32_t original_type = REX_LOAD_U32(scene_sample_type);
    if (ctx.r3.u32 == 2 && original_type == 1 &&
        REX_LOAD_U32(rectangles_out) == scene_tile_rectangles) {
        // The first tile must cover the full 1280x720 scene at 1x.
        REX_STORE_U32(scene_tile_rectangles + 12, 720);
        ctx.r3.u64 = 1;
    } else {
        // Leave other guest layouts alone until their sample setup is verified.
        return;
    }
    REX_STORE_U32(scene_sample_type, 0);
    static bool logged = false;
    if (!logged) {
        REXLOG_INFO("[no-msaa] Guest 1280x720 scene switched from two 2x tiles to one 1x tile");
        logged = true;
    }
}
