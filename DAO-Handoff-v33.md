# Dragon Age: Origins on Switch — engineering handoff through v33

Workspace: `B:\Software\Vibecoded\Dragon Age Origins`. Active project: `DAO-Horizon`. This document is the starting point for a fresh chat. [Earlier handoff](DAO-Handoff.md) records the chronological bring-up and legacy builds. Paths below are relative to the workspace unless otherwise indicated.

## Objective and current status

Run the Xbox 360 edition of Dragon Age: Origins natively on Switch/Horizon via static PowerPC recompilation. Full graphics reaches the main menu and has reached character selection on hardware. The steady main menu remains around **2.2 FPS**. The user wants a substantial improvement and asked to combine compatible stencil and EDRAM fixes in one build. They prefer brief test sessions at the main menu, meaningful comparisons, versioned Sphaira names, and fresh logs for every launch. They previously requested low token use and desktop screenshots only every 30 seconds or shortly after an input.

**v33 is the latest built and hardware-tested diagnostic.** It contains the compatible fixes implemented so far plus a trace mode. The requested cross-pass restore elimination, persistent attachments, direct resolved-image reuse and arbitrary stencil conversion are still open. No v34 has been built. The v33 hardware trace has arrived and contains recurring main-menu frames.

- NRO: `DAO-Horizon/build/guest-vulkan/dao-guest-boot-v33-test-menu.nro`
- Matching ELF: `DAO-Horizon/build/guest-vulkan/dao-guest-boot-v33-test-menu.elf`
- Sphaira title: `DAO Xenos Vulkan diagnostic v33`
- NRO SHA-256: `4863E77BC5F978E70047F0D1961B67087730D7DD279A12AE8DE8D6E815DF9610`
- Build and package checks passed. Hardware logs confirm v33 boots, traces, renders and exits. They do not establish a significant speedup or validate every scene.

## Architecture and source routing

1. `DAO-Horizon/local-input/default.xex` is the local game executable. The current executable SHA-256 is `7AD8B9CE3492A99C668685DDAE1235BDCD8A8168D317B038C669F17F4F4474F8`. `stage-codegen.py` checks the known editions and generates the manifest and overrides. The host ReXGlue code generator emits C++ and function registration into `build/generated/dao`.
2. `horizon-reference/sdk` provides the runtime, guest memory, Xbox kernel and XAM exports, host threads, audio, filesystem, common Xenos command processor and guest graphics structures. `guest_boot.cpp` initializes the app, chooses the test and sets its runtime options.
3. Guest XDK Direct3D produces PM4 commands. The **compiled common command processor** is `horizon-reference/sdk/src/graphics/command_processor.cpp`. It processes draws, resolves, swaps and guest fence writebacks. The similarly named common file in the NFSMW checkout is a reference, as confirmed by Ninja source routing. Editing that reference file in v27 caused the missing producer notifications.
4. Vulkan backend sources are compiled from `build/nfsmw-vulkan-reference/sdk/src/graphics/vulkan` and the presenter/device sources from that checkout's `sdk/src/ui/vulkan`. The reference checkout was pinned to `20f8dc122bf0cd95211606ebacd3fda550cb21a8` before the DAO modifications. Confirm the exact routes in `build/guest-vulkan/build.ninja` before editing similarly named files.
5. The Vulkan render target cache maps guest EDRAM regions to host images. Guest ownership changes can require copying or reinterpreting tiles between attachments, including color-to-depth, depth formats and sample counts. The shader fallback writes depth and reconstructs arbitrary stencil bit by bit when shader stencil export is absent. Resolves are a separate path and can write into guest shared memory for texture consumption.
6. Host commands are recorded and replayed through the deferred Vulkan command buffer. Switch presentation uses the existing Vulkan presenter and NVK WSI. The working driver is `build/downloads/nvk-mesa-25-libvulkan.a`, jhuz0's Mesa 25.0.7 r1 build, SHA-256 `FF65A74B46FE749F6BE73EAC3C8968D70E312C7646F815F26B69F4AA35737D26`. The cache's `DAO_NVK_DIR` points to an nxvk-26 directory, but the linked `DAO_NVK_LIBRARY` is the NVK25 archive. The earlier NVK26 attempt hit missing libc symbols at link time.

### Files to open first

| Purpose | Path under `DAO-Horizon` |
|---|---|
| Startup and configuration | `guest_boot.cpp`, `test_menu.cpp`, `test_menu.h` |
| Link, packaging and dependencies | `CMakeLists.txt`, `xenos-vulkan.cmake`, `nvk_entrypoints.cpp` |
| EDRAM transfers, clears, depth conversion and direct resolves | `build/nfsmw-vulkan-reference/sdk/src/graphics/vulkan/render_target_cache.cpp` |
| EDRAM ownership ranges and clear cutouts | `horizon-reference/sdk/src/graphics/pipeline/render_target/cache.cpp` |
| Draw, resolve and swap entry points | `build/nfsmw-vulkan-reference/sdk/src/graphics/vulkan/command_processor.cpp` |
| Runtime fence producer | `horizon-reference/sdk/src/graphics/command_processor.cpp` |
| Per-run CPU samples and timers | `horizon-reference/sdk/src/ui/switch_perf.cpp` |
| Shared frame metrics, GPU categories, tile mapping and wake state | `horizon-reference/sdk/include/rex/graphics/dao_frame_timing.h`, `dao_gpu_timing.h`, `dao_edram_copy.h`, `dao_gpu_progress.h` in that directory |
| Guest function hooks | `fence_wait.cpp`, `scene_sampling.cpp` |
| Preserved modifications | `xenos-vulkan-diagnostics.patch`, `xenos-vulkan-shared-memory.patch`, `switch-cpu-profiling.patch`, `switch-fence-progress.patch` |

The source changes are already present in the local checkouts. The patch files are useful for recovery or review. Do not blindly apply them again to the current trees.

## What was done

| Version | Change and hardware outcome |
|---|---|
| v10–v19 | Headless startup and clean exit, then Vulkan/NVK bring-up. Added prelaunch test selection and unique logs. Windows runs recovered missing guest entry points. The 26-function batch in `build/desktop-character-options-clean/functions.toml` reached fully rendered character creation on Windows and is included in Switch builds. |
| v20–v21 | v20's custom `__cxa_get_globals` override regressed startup in NVK's pthread TLS usage. v21 reverted it and uses `switch_pthread_tls.c` to wrap pthread keys and thread exit with per-thread values and destructor handling. Full graphics reached character selection. The underlying native TLS corruption was not independently resolved. |
| v22 | Added five-second CPU wall-time windows for swaps, submits, fences, acquire, present and pipeline creation. Steady 458 ms swaps and about 445 ms in present with zero pipeline creation. |
| v23 | Added queue-drain comparison, smaller gamma targets and additive omission. The queue drain moved about 532 ms out of present, leaving about 0.22 ms inside present. This located the steady delay in queued GPU work. Gamma8 lacked a settled comparison. The additive filter matched zero draws in that test. |
| v24 | Added GPU timestamps around drawing, EDRAM transfers, resolves and composition. NVK reported 64 valid timestamp bits and a 1 ns period. One normal window attributed about 79% of measured GPU spans to EDRAM transfers. |
| v25 | Direct image copies for matching unscaled single-sample RGBA8 ownership transfers, with explicit layout transitions and geometry checks. The early hardware logs showed zero matching color transfers. |
| v26 | Enabled the SDK CPU sampler after startup menu log selection. Reports kernel thread CPU ticks and stacks in `rex_profile.log` at 100 Hz total round-robin, with ten-second summaries. Steady menu windows reported no pipeline work. The render thread consumed about one core polling. |
| v27 | Hooked D3D `BlockOnFence` at helper `sub_82CC4338` under `sub_82CD7810`, only at guest LR `0x82CD78A8`. Keeps the original helper and wrap-safe completion predicate. Parks on a progress epoch with a 1 ms fallback. Render-thread CPU fell to around 0.3–1.4%. All wakes were timeouts due to the wrong producer source route. |
| v28 | Moved notifications into the actual common command processor. Hardware reported 33 matching `EVENT_WRITE_SHD` writes per five-second window at the retired-fence word, guest VA `A3839A20`, physical `03839A20` in that run. Most waits still time out because completion events are infrequent. Also added native matching-format, matching-sample depth/stencil copies and removed unused alternate host-depth setup where the shader already passes depth through. Native depth handled 33 of 198 requests per window. |
| v29 | Split GPU timings into color-to-depth, depth MSAA remap, same-sample depth and stencil-bit draws. |
| v30 | Added No MSAA (1×). The guest hook wraps `sub_82661640`, which writes scene sample type at `0x8316E35C` and returns tile rectangles at `0x82144D64` for the verified two-tile 1280×720 layout. The mode sets one full tile and sample type zero. Hardware confirmed it fired. Menu FPS and stencil workload stayed essentially the same. Other render-target sample changes persisted. |
| v31 | Tracks a depth image's last explicit zero-stencil clear. If a transfer's entire source tile footprint is provably zero, the existing destination clear suffices and the stencil bit draws are omitted. Uncertain writes invalidate tracking. Neither supplied v31 run recorded a hit, and those runs did not produce a settled menu comparison. |
| v32 | Allowed compatible direct copies inside mixed shader/native transfer batches and around resolve-clear cutouts. Read-only stencil ops preserve known-zero state. Does not remove arbitrary stencil conversions. |
| v33 | Retains v32, also preserves known-zero tracking when both stencil write masks are zero, and adds bounded slow-frame tracing. The trace logs ordered draw requests, target keys, stencil state, transfer source/destination and tile ranges, resolves and clears. Hardware still recorded zero zero-source skips. |

Earlier implementation detail is in [v23 renderer investigation](DAO-Horizon/v23-renderer-investigation.md), [v24 GPU timing](DAO-Horizon/v24-gpu-timing.md), [v25 EDRAM transfers](DAO-Horizon/v25-edram-transfers.md), [v26 CPU profiling](DAO-Horizon/v26-cpu-profiling.md), [v27 fence wait](DAO-Horizon/v27-fence-wait.md), and [v28 depth and fence](DAO-Horizon/v28-depth-fence.md).

## Latest hardware evidence and how to interpret it

Logs are under `C:\Users\Work\AppData\Local\Temp` at handoff time. Preserve copies in the workspace if needed for future reproduction.

| Evidence | Files |
|---|---|
| v33 Full graphics | `dao_001 (16).log`, `rex_profile (5).log` |
| v33 Trace slow frames | `dao_001 (2) (8).log`, `rex_profile (3) (3).log` |
| Long stall snapshot | `rex_stall.prev (1).log` |
| v30 No MSAA vs Full graphics | `dao_001 (14).log`, `dao_001 (2) (6).log` respectively |

- v33 trace steady windows had 12 swaps per ~5.4 s, around 449 ms per swap, zero pipeline creates and about 1,641 ms total in `depth-stencil-bit-draws`, or **137 ms per swap**. GPU collection windows and swap windows are adjacent aggregate samples. Their per-swap ratios are approximate. Adjacent GPU spans can include waiting and do not account for the entire swap interval.
- v30 showed the same dominant stencil cost in both modes, about 138 ms per swap, and about 19 ms per swap in depth sample remapping. Disabling scene MSAA therefore does not remove the dominant menu cost. Removing 138 ms from a 457 ms swap interval would yield roughly 3.1 FPS if the rest of the frame cost stayed constant. A larger gain calls for eliminating more transfer and resolve work.
- Last four recurring captures in the v33 trace begin at swaps **549, 572, 595 and 618**. The final complete trace contains **92 draw requests, 27 transfer records, 11 resolves and four resolve clears**. Draw requests are logged before their associated transfers and may not correspond one-to-one to executed draws.
- Repeated depth targets include `00308000`, `00308400`, `00205400` and `00305400`. Example chain: `00308000 → 00205400 → 00305400` across two tile ranges covering `[0,2048)`, and repeated color `00008400 → 00308000` over `[1024,1744)`. The keys contain base tile, pitch, sample count, depth bit and resource format. Decode using the actual `RenderTargetKey` union before matching passes.
- Each of those four captures had seven stencil-enabled draw requests with zero **front** write mask and one with a nonzero mask. Common state is depth-control `00008777`, front masks `00FF0000`, `00FF00FF` or `00FF007F`, back `00FFFF00`. There is also a request with depth-control `00708771` and front `00FFFF01`. Check the pipeline's effective face state, compare function, stencil operations and primitive handling. A zero write mask only establishes that a draw cannot modify the respective bits.
- Reported resolve clears include depth target `00288000` with `FFFFFF00` for 1280×512 and 1280×208 rectangles, and color target `00088400` with zero. Identify how these rectangles map to the source and destination tiles. A clear on a different host image or after an intervening consumer is insufficient proof of a dead restore.
- The stall snapshot captured a roughly **129-second** gap. Matching v33 ELF symbolization places GPU Commands in `__wrap_nvFenceWait → nvkmd_nvgpu_syncobj_wait → vk_common_WaitForFences → wsi_switch_swapchain_queue_present → VulkanPresenter::PaintAndPresentImpl`. No compilation was running in the snapshot. Frames resumed and the session exited. The root cause of the long gap is unknown. Keep it separate from the reproducible steady workload.

## Intended renderer work

1. **Analyze the captured pass chain offline.** Group four recurring captures and decode each target key. Associate each draw request with subsequent transfer records, actual source and destination, clear rectangle and resolve. Distinguish use of depth, fixed-function stencil reads and writes, and raw EDRAM reinterpretation that reads stencil as part of a packed word. Start with the all-2,048-tile depth chain because it is a large repeated workload. If the current trace lacks the required evidence, add targeted fields such as effective stencil masks and compare ops, shader hashes, draw coverage and resolve source. Do not infer a full overwrite from a viewport or scissor alone.
2. **Eliminate whole restores where the next use is proven safe.** The common cache already excludes ownership ranges overwritten by the same resolve clear. The open opportunity is across passes and aspect-specific. A viable mechanism could defer stencil restores until the first actual stencil read, packed alias or resolve, and discard pending work when a guaranteed clear covers it. Validate tile wrap, per-sample state, clears, depth-only draws, failed draw paths and read/write order. Do not globally drop stencil or assume a no-write draw ignores stencil.
3. **Keep compatible targets resident and reuse resolved images.** For repeated targets that merely alias due to Xbox 360 tiling, a DAO-aware path may retain independent native depth/stencil and color attachments. Directly bind a resolved image when its format, swizzle, dimensions and lifetime match the texture consumer, and when no CPU or other guest-memory consumer requires materialized bytes. Preserve invalidation and fallback for guest writes, packed reinterprets and unsupported formats. The generic `direct_host_resolve` is already enabled by default and still targets shared memory. It is distinct from this planned image reuse.
4. **Implement cheaper transfers for values that really move.** Existing matching-format/same-sample native copies should remain. Arbitrary stencil bytes could be reconstructed by compute and uploaded to the stencil aspect for eligible single-sample destinations. Vulkan buffer-to-image copies cannot handle multisampled destinations. Validate NVK format usage, alignment, stride, packing, barriers and aliasing before enabling. Preserve the existing bit draws for cases not covered, particularly different samples and conversions that cannot use the upload. Shader stencil export is another route if a suitable driver exposes it. No such Switch build is verified here.
5. **Combine compatible changes for hardware comparison.** The user's desired result is one NRO with the implemented compatible fixes available together and the existing reference modes usable for controlled comparison. Keep scope honest. A native renderer can coexist as a selectable path, but it replaces parts of the emulated pipeline rather than stacking every emulation optimization on the same frame. No performance promise until the menu logs and visuals verify the gain.

Policy for testing: use the same main-menu scene, clocks and docking state, and compare several steady windows after compilation settles. Include `dao_001.log` and optionally `rex_profile.log` for CPU effects. Report total swap time alongside individual GPU spans. Keep the existing test menu and fresh logs, version in the title and NRO filename. The test should not require waiting for character selection.

## Relevant projects

- **NFSMW-NX** is the main architecture precedent. Its general emulation path ran in the low single digits. The game-specific renderer replaced EDRAM bookkeeping with native attachments, omitted tiling where it could, and swapped images to avoid unnecessary resolves. Its documented results do not predict DAO performance. Its Mesa work includes ZCULL and NAK tuning. The patched driver notes that depth images with `TRANSFER_DST` lose ZCULL eligibility, which matters for DAO's v28 native-copy path. [Native renderer](https://github.com/StevensND/nfsmw-nx/blob/main/docs/native-renderer.md) · [Performance history](https://github.com/StevensND/nfsmw-nx/blob/main/docs/performance-history.md) · [Mesa changes](https://github.com/StevensND/nfsmw-nx/blob/main/docs/mesa.md)
- **Dark Souls II Switch** has a local source comparison at `DAO-Horizon/build/ds2-performance-reference`, inspected commit `82fa716b931bdb49486eeffa2aa6f87181f2a8e8`. The native renderer in `sdk/src/graphics/native/native_renderer.cpp` retains PM4 and shader tooling but uses native images and persistent geometry. It skips unchanged resolves using write IDs and avoids a specific D24FS8 copy before a guaranteed full float24 overwrite. It also still contains a bit-by-bit stencil fallback for NVK. Its DS2 shader hashes, shader-pack options and render-pass assumptions are game-specific. [DS2 source and performance notes](https://github.com/XDASCATX/DS2_switch)
- **Lazarus / Mass Effect 2**, **Far Cry 4**, **Gears of War 2** and **Dead Space 3** illustrate alternate deko3d paths, including Direct3D hooks through Renut and Plume or PM4-based renderers. Useful as architectural references. Their game hooks are not interchangeable with DAO's. [Lazarus](https://github.com/VibePorter/Lazarus) · [Far Cry 4](https://github.com/Steammaker212/FC4-NX) · [Gears of War 2](https://github.com/VasilkovND/gears2-nx) · [Dead Space 3](https://github.com/VasilkovND/ds3-nx)
- **DAO PC recomp** is the most relevant source for identifying guest functions and scene options. The checkout is `DAO-Horizon/dao-reference`. `DAORecomp/gpu/video.cpp` independently documents the D3D fence polling helper and the single-tile 1× scene hook. It uses a different graphics backend from DAO-Horizon. [DAO PC recomp](https://github.com/96dot/Dragon-Age-Origins-Recomp)
- **Xenia Canary** implements shader stencil export when exposed and otherwise retains the eight-bit fallback. **nxvk** has a public extension list that omits stencil export. **mesa-switch** is the driver source to review for any future driver-side fix. [Xenia Canary render target cache](https://github.com/xenia-canary/xenia-canary/blob/canary_experimental/src/xenia/gpu/vulkan/vulkan_render_target_cache.cc) · [nxvk](https://github.com/PalindromicBreadLoaf/nxvk) · [mesa-switch](https://github.com/danfromtico/mesa-switch) · [Current NVK release source](https://github.com/jhuz0/nvk-switch/releases)

## Rebuild, package and test

PowerShell from the workspace root. These commands reuse the existing cache and generated sources. Set the version to the intended new version before running. v34 is the next free version at handoff.

```powershell
$env:DEVKITPRO = (Resolve-Path 'DAO-Horizon/build/toolchain/opt/devkitpro').Path
$out = 'DAO-Horizon/build/guest-vulkan'
$cmake = (rg '^CMAKE_COMMAND:INTERNAL=' "$out/CMakeCache.txt") -replace '^.*?=', ''
$version = 34
& $cmake -S DAO-Horizon -B $out -DDAO_BUILD_GUEST_BOOT=ON -DDAO_BUILD_XENOS_VULKAN=ON "-DDAO_SWITCH_DIAGNOSTIC_VERSION=$version"
if ($LASTEXITCODE) { throw 'Configure failed' }
& $cmake --build $out --target dao-guest-boot -j 10
if ($LASTEXITCODE) { throw 'Build failed' }
Copy-Item -LiteralPath "$out/dao-guest-boot.nro" -Destination "$out/dao-guest-boot-v$version-test-menu.nro"
Copy-Item -LiteralPath "$out/dao-guest-boot" -Destination "$out/dao-guest-boot-v$version-test-menu.elf"
Get-FileHash -LiteralPath "$out/dao-guest-boot-v$version-test-menu.nro"
```

- The devkitA64 toolchain and libnx are in the local devkitPro directory. The cached CMake is the Visual Studio Community CMake executable. The toolchain file is `DAO-Horizon/horizon-reference/tools/switch/cmake/switch-devkitA64.cmake`. Record the output and retain the matching ELF. Verify the NRO signature at 0x10, asset block and versioned display title.
- Regenerate guest sources only when required. Run `python DAO-Horizon/stage-codegen.py --function-batch DAO-Horizon/build/desktop-character-options-clean/functions.toml`, then use `DAO-Horizon/horizon-reference/sdk/out/win-amd64/rexglue.exe codegen DAO-Horizon/build/dao-manifest.toml`. Local game inputs and generated proprietary material stay in the user's workspace.
- Focused host checks include `build/v24-timing-check/check.cpp` for GPU query lifetime, `edram-check.cpp` and `edram-depth-check.cpp` for address mapping, and `build/v27-fence-check/check.cpp` for fence semantics. The depth mapper previously passed 18,000 randomized cases covering over 50 million sample addresses. These are CPU-side checks. They do not verify GPU performance or rendering.
- For Switch offsets use `build/toolchain/opt/devkitpro/devkitA64/bin/aarch64-none-elf-addr2line.exe -Cf -e <matching-version.elf> <offsets>`. Pass the offset from `image+0x...` directly. Use the ELF from the same NRO.
- The desktop runner is `DAO-Horizon/build/host/desktop-diagnostic/dao-desktop-diagnostic.exe` with `GAME_DIRECTORY --vulkan CAPTURE_DIR` or `--vulkan-new-game CAPTURE_DIR`. It can test images, guest execution and missing functions. It uses Windows Vulkan on an RTX 5060 Ti, so it cannot validate Switch WSI, NVK costs or clocks. The main-menu trace already exists from hardware and can be analyzed without another test install.
- Switch test mode logs are under `sdmc:/switch/dao-horizon/log/tests/<mode>/run-N` for the established install location. Each launch allocates a fresh directory. Keep session, stderr, crash and CPU profile together. The profiler starts after the selected run directory exists. The app's default game-data directory is `sdmc:/switch/dao-horizon/game`.
- The user previously authorized DBI MTP readback/copy and removal of archived logs or superseded DAO NROs in the context of transfers. The latest v33 build was delivered as a local NRO. Check the current connection and request scope before any device operation.
