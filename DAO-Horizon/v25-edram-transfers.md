# v25 EDRAM transfer investigation and optimization

## Findings

The common ownership tracker already skips a transfer when its destination owns
the current tiles (`RenderTargetCache::ChangeOwnership`). Retaining copies across
ownership changes without tracking intervening writes would risk stale data.
No speculative cross-frame copy elimination was added.

The Vulkan path otherwise uses sampled transfer shaders and attachment draws for
ownership changes, even for matching single-sample RGBA8 images. Its shader already
simplifies the identical-format color conversion, so v25 does **not** claim to have
removed an RGBA8 pack/unpack round trip that was actually still running. Instead,
v25 removes the shader-based copy/draw work for this eligible case and avoids the
redundant shader-read/attachment layout preparation before the native copy.
The data movement itself is required and remains.

## New path

`dao_edram_direct_copy` defaults to true. Eligibility requires:

- Source and destination are distinct images of the same non-gamma RGBA8 format.
- Single-sample color only; no depth/stencil or alternate host-depth source.
- No simultaneous resolve clear; resolution scaling is 1x along both axes.
- Every transfer region for this destination can be mapped and bounds-checked.

All regions are planned before recording GPU work. A pure helper maps the guest's
80x16 pixel EDRAM tiles to source and destination image coordinates, handling
different pitches and the 2048-tile wrap. Adjacent compatible tile regions are
coalesced. Failure of any region falls back to the original shader path for the
whole destination. The original ownership tracking, transfer order and untouched
pixels are retained.

Eligible images are created with transfer-source/destination usage. Deferred
commands replay vkCmdCopyImage with explicit source/destination transfer layouts,
image barriers and tracked usage. The destination transitions back to its normal
attachment layout afterward. Other formats, depth/stencil, MSAA, gamma conversion,
scaled targets and resolve clears retain the existing implementation.

## Menu, logs and comparison

All nine v24 modes remain. `Original EDRAM transfers (comparison)` is added as a
tenth mode and disables only the new direct-copy path. It has its own
`log/tests/reference-transfers/run-N` directory, using the existing scheme for
stderr, session and crash logs. Full graphics and the other graphics tests enable
direct copies. Sphaira title: `DAO Xenos Vulkan diagnostic v25`.

Every frame-timing window adds `[edram-copy]` counts: direct transfers, native copy
regions, copied pixels and remaining shader color/depth transfers. GPU timings
separate `edram-direct-copy` from the remaining `edram-transfers`. Zero direct
transfers means this optimization did not apply to that scene; it must not be
presented as a speed improvement there. Counts describe ownership transfers, not
the number of shader draws (stencil may require many draws per transfer).

Use Full graphics and Original EDRAM transfers in the same character-selection
scene, at the same clocks/docked state, after compilation settles. Compare several
windows and check for visual differences. The timestamp profiler remains active
in both modes, making this a comparison within the same instrumented build.

## Validation

The Switch target cross-compiles and packages. The actual copy planner passed
12,000 deterministic randomized cases covering 32,542,340 pixels, checking every
pixel against an independent EDRAM address oracle and verifying complete,
non-overlapping destination coverage. Cases include different base tiles/pitches,
wraparound, partial tiles and invalid bounds. Test source:
`build/v24-timing-check/edram-check.cpp`. GPU timestamp bookkeeping tests remain
available in the same directory.

These checks do not replace Switch rendering/performance validation. No speedup
is claimed before hardware logs show this path is exercised and beneficial.
Depth transfers may still dominate; the new fallback counters will distinguish
that from an eligible color-copy bottleneck.

Changes in the external Vulkan checkout are preserved in
`xenos-vulkan-diagnostics.patch`; the shared planner is
`horizon-reference/sdk/include/rex/graphics/dao_edram_copy.h`.
