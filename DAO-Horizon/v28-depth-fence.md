# v28: compiled fence producers and depth transfers

## Fence notification correction

v27 instrumented build/nfsmw-vulkan-reference/sdk/src/graphics/command_processor.cpp,
but build.ninja shows the common command processor is compiled from
horizon-reference/sdk/src/graphics/command_processor.cpp. Only the Vulkan-specific
backend comes from the reference checkout. That explains zero shader-event and
ring-writeback counters: this was a source-routing error, not evidence that PM4
events never occur. The unused instrumentation has been removed.

v28 instruments the compiled common processor after these existing stores:

- PM4 EVENT_WRITE_SHD memory event writes;
- enabled scratch-register writebacks from WriteRegister;
- PM4 MEM_WRITE and memory-targeted COND_WRITE;
- periodic and end-of-primary-buffer ring read-pointer writebacks.

The hook translates the watched retired-fence virtual word with the runtime's
GetPhysicalAddress. Per-writer counters distinguish all writes from writes that
match this physical address, and report the last matched address/raw stored word.
This statically covers the CPU command-processor write paths; the exact producer
observed for this fence must be confirmed by hardware address-match counters.
If translation returns FFFFFFFF, matching is unavailable; the generic progress
notifications and bounded timeout still work. The current watch is diagnostic
and represents the latest fence word seen by the hook, not a table of all fences.

The original pending predicate, helper return/register side effects and 1 ms
fallback remain. A notification never advances or completes a guest fence.

## Depth findings and optimization

GetTransferShader already writes source_depth_float directly when source and
destination guest depth formats match. That branch does not consume an alternate
host-depth source. Previously setup could still store the destination's host
depth into an EDRAM scratch buffer and bind a two-source pipeline for that case.
v28 skips that unused scratch store and removes the unused host-depth source
from the invocation/key. Mixed formats and color-to-depth conversions retain
their precision-preserving host-depth paths.

For matching depth formats AND matching guest sample counts, v28 can copy the
depth and stencil image aspects natively rather than draw transfer shaders. On
devices without shader stencil export, this also avoids the stencil clear and
eight stencil-bit draws. It preserves the reference's matching-format pass-through
depth and stencil values, including host precision, without quantizing through
a different format.

Eligibility requires distinct images, validated transfer usage for both images,
identical depth format and sample count, 1x resolution scaling, no simultaneous
resolve clear, and a successful bounds-checked plan for the whole destination's
transfer list. Other cases retain the shader path. Image creation checks both
format transfer features and the combined image-usage/sample-count/extent support
before adding transfer usage; unsupported depth formats use the old allocation.

The shared tile mapper now accepts MSAA pixel-tile dimensions (80x16 for 1x,
80x8 for 2x, 40x8 for 4x). Source/destination depth-column permutations cancel
for matching depth formats/sample layouts. Separate VkImageCopy regions are
recorded for depth and stencil, with barriers transitioning both aspects. Copies
run outside render passes; tracked destination usage returns to its draw layout.
No guest fence semantics, ownership tracking, guest functions or clear contents
are changed.

## Diagnostics and menu

All eleven prior modes remain. New Original depth transfers (comparison) disables
the v28 depth optimizations, retaining color copies, corrected fence notifications
and CPU/GPU profiling. Original EDRAM transfers disables both color and depth
optimizations. Each mode still allocates its own fresh run-N directory.

- [fence-write]: writer counts and physical-address matches (shader/scratch/memory/conditional).
- [fence-wait]: parks, notification wakes, timeouts and ring/shader events.
- [depth-transfer]: native depth transfers, unused scratch stores/sources removed,
  and requested color-to-depth / format-change / MSAA-change / same-shape counts.
- GPU categories add edram-depth-copy, edram-depth-shaders and host-depth-scratch-store.
  These split the old broad EDRAM category; compare their sum to older reports.

Zero native/avoided counts mean the optimization did not apply. Not every expensive
depth conversion can be removed safely; the new reason counts will show what remains.

## Validation and hardware test

The actual hook/event host tests passed including early/asynchronous notification,
timeouts, wraparound, unchanged guest results/register effects, writer-address
classification and proof that notification does not write guest completion.
The depth mapper passed 18,000 deterministic randomized 1x/2x/4x cases covering
50,687,482 sample addresses, with full non-overlapping destination coverage.
The Switch target cross-compiles and packages. build.ninja source routing and
the compiled common command-processor object's progress symbols are checked.
These tests do not validate NVK depth-copy behavior, visual correctness or speed
on hardware.

Use Full graphics at the main menu for 30-60 seconds. Then use Original depth
transfers for the same period/scene with the same clocks and docked state. Send
the session and rex_profile.log files from both runs, plus any visual differences.
No character-selection or hour-long run is required.

Artifact: build/guest-vulkan/dao-guest-boot-v28-test-menu.nro and matching .elf.
Sphaira: DAO Xenos Vulkan diagnostic v28. Common processor changes are saved in
switch-fence-progress.patch; external Vulkan changes in xenos-vulkan-diagnostics.patch.
