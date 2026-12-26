# DAO v23: Dark Souls II renderer investigation

Reference: https://github.com/XDASCATX/DS2_switch at
`82fa716b931bdb49486eeffa2aa6f87181f2a8e8` (downloaded into build/ds2-performance-reference).
Inspected the actual native_renderer.cpp/.h and Mesa patch, rather than inferring the implementation from reported FPS.

## Reusable design and integration cost

- `sdk/src/graphics/native/native_renderer.h`: separate IGraphicsSystem, retaining PM4/register/wait handling but replacing EDRAM ownership transfers with native images. Resolved images are registered as textures at guest addresses. This is the major architectural candidate. It is a separate renderer, not a switch in DAO's existing Vulkan backend.
- `native_renderer.cpp`, geometry cache near line 2060: persistent converted vertex/index data, content validation, arena eviction. DAO's shared-memory/write-watch implementation differs; copying this allocator alone would not connect it to DAO's draw bindings.
- Texture-sign specialization near lines 74/846: pipeline constants remove sign/gamma branches and duplicate sampling. Requires matching shader-translator modifications AND a shader pack built with REX_FOLD_TEXTURE_SIGNS; enabling the flag in DAO would have no effect.
- Half-resolution particles near lines 165/1297 and draw/composite code: game-specific pixel-shader hashes, shader position-constant adjustment, reduced depth, temporary targets and compositing. DS2's shader hashes and constant index 215 cannot be applied to DAO. First determine whether additive overdraw is expensive here.
- Reduced target bandwidth: DS2 uses narrower HDR formats where appropriate. DAO v23 tests an existing, compatible backend option: RGBA8 instead of RGBA16 for gamma color targets. This is an adaptation of the bandwidth principle, not DS2's R11G11B10 implementation. Other target formats are unchanged; benefit depends on which targets DAO uses. Color precision can change.
- `tools/switch/toolchain/mesa-switch-ds2-perf.patch`: NAK memory/texture latency scheduling, branch flattening, Maxwell UBO descriptor binding and sparse guest-memory work. These modify Mesa itself. DAO still uses the known-working NVK25 static archive; applying this source patch to our SDK would not change the driver. A matching driver rebuild and ABI/toolchain validation are separate work.

No DS2 renderer code or driver binary was transplanted into v23. The large native-renderer integration remains a candidate requiring desktop rendering validation before a Switch release.

## v23 experiments

All existing modes, the 26-function batch and v21 TLS compatibility fix are retained.
Normal mode uses the previous renderer settings. No default speed improvement is claimed.

1. Lower bandwidth color targets (`gamma8`): disable gamma_render_target_as_unorm16; same internal/output resolution. May show banding.
2. Omit additive effects (`no-additive`): skip color-only additive depth-tested draws with no depth/stencil writes, MRT writes or shader memory export. Does not skip resolves. This deliberately removes some lights/effects; it is NOT a faithful cheaper-effects renderer. Candidate/omitted counts are logged every timing window. Zero candidates means this test did not exercise that category. Classification is based on state, not verified DAO effect identities.
3. Separate GPU wait from present (`gpu-wait`): vkQueueWaitIdle on the locked present queue immediately before vkQueuePresentKHR. Compare gpu-drain-before-present with queue-present. This serializes work and can change pacing; use to attribute the stall, not as an optimization. The drain includes already queued rendering/composition work; it is CPU wall wait, not a GPU timestamp or per-pass profile. If drain absorbs most time, presentation was waiting for queued GPU work. If present stays slow with a fast drain, investigate WSI/compositor handling.

Every mode continues to allocate a new `log/tests/<mode>/run-N` directory. Existing logs are not overwritten. Same-scene comparisons should use a warmed shader cache, the same docked/handheld state and clocks, and wait for pipeline-create to settle.

No fractional resolution mode is included: this Xenos backend's resolution scale is integer and clamps to at least 1. Merely shrinking the swapchain would not reduce guest drawing. True lower internal resolution needs native-renderer support or validated game render-target hooks; blindly changing viewport dimensions can break resolves and sampling.

## Prior v22 hardware evidence

The supplied dao_001 (7).log showed steady windows around 458 ms between swaps (~2.18 FPS), roughly 445-448 ms in present, no pipeline creates in those windows, and sub-millisecond individual submits/fence waits/acquires. This identifies the blocking API, not yet the expensive GPU pass. The session exited cleanly.

## Suggested hardware order

Run normal, then GPU-wait separation at character selection; compare warmed steady windows. Then compare gamma8 and no-additive in that same scene. Record visible differences and share each mode's session log. Rebuild a driver or migrate native rendering only after these isolate a worthwhile target.
