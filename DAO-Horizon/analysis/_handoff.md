# DAO Switch port - state of play (handoff, 2026-12-06, late)

Read this first, then `analysis/_ledger_late.md` for the full history. The last section of that file
("The r234 console log (dao_001, 21:40) ...") is the newest work and is what this handoff points at.

## The goal
Dragon Age: Origins on Switch (ReXGlue/deko3d port), with the 8 add-ons and the two campaigns
(Awakening, Darkspawn Chronicles) playable **on the Switch** - not on PC. Russian localisation.
Player preferences, all standing:
- 30 fps everywhere. Power target: <=8 W (10 W is too much; it is mostly CPU).
- Diagnostics and settings belong in the launch test menu / in-game OSD - never in `.toml` or marker files.
  Fault recovery lives behind a "Debug tools" submenu, default "recover".
- Always give a clickable link to every file the player must copy, with its destination folder.
  Never assume a fixed `dao.nro`: the card's folder is `sdmc:/switch/dao-horizon/` and builds are kept
  under versioned names like `dao-deko3d-r234-tu4config.nro`.

## What works
- Build. `cmake` is not on PATH: use the one bundled with Visual Studio 18,
  `C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe`,
  and give it the devkitPro root and the Build tools on PATH, then configure once per build tag (the tag names
  the NRO and is printed in the first-swap log line):
  ```
  $env:DEVKITPRO="B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/toolchain/opt/devkitpro"
  $env:PATH="$env:DEVKITPRO/tools/bin;$env:DEVKITPRO/devkitA64/bin;$env:PATH"
  $cmake=& '<path>\cmake.exe'
  & $cmake -S DAO-Horizon -B DAO-Horizon/build/guest-deko3d-game -DDAO_DEKO3D_BUILD_TAG=rNNN-name
  & $cmake --build DAO-Horizon/build/guest-deko3d-game --target dao-guest-boot -j 12
  ```
  `-B` alone fails ("source directory ... does not appear to contain CMakeLists.txt") - the build dir's cached
  source is not used, so pass `-S DAO-Horizon` explicitly. Result: `build/guest-deko3d-game/dao-guest-boot.nro`.
- Prove the artefact before publishing: `aarch64-none-elf-nm -S --defined-only build/guest-deko3d-game/dao-guest-boot`
  (in `build/toolchain/opt/devkitpro/devkitA64/bin`) gives each guest function's address and size; read that many
  bytes from the ELF at that VA (map through the PROGBITS section headers) and `find` them in the NRO. The build
  tag string is in the NRO too. Write the syms file next to the NRO with `nm -n --defined-only` and `-Encoding ascii`
  (PowerShell's `>` made the first one UTF-16 and 11.8 MB).
- The title update MUST be on the card: `sdmc:/switch/dao-horizon/game/default.xexp` beside `default.xex`.
  It is a one-time copy. Without it no title-update build can work. Reverting to the launch-engine build
  (r201-dlcshim) requires removing it.
- The desktop diagnostic is the workbench (it can instrument what the console cannot):
  `cmake --build DAO-Horizon/build/host --target dao-desktop-diagnostic` then
  `dao-desktop-diagnostic.exe DAO-Horizon/local-input/game --vulkan-new-game <fresh capture dir>`.
  **It cannot currently reach the updated engine's startup.** Every `_newgame_run*.txt` ends at the first
  unhandled guest access violation before the first captured frame; the newest (`_newgame_run27.txt`) is inside
  guest `sub_82F503D0 + 0xa1` - its `stwu r1,-1888(r1)` - writing guest 0x7012FB80 with r1 = 0x701302F0, which
  is the guard page below a 0x70130000 stack limit: the guest ran out of stack. The Switch handler's stage 3b
  discards such a store and advances the PC; the desktop has no recovery path, so the process dies. Symbolize a
  desktop PC with `build/host/desktop-diagnostic/dao-desktop-diagnostic.map` (preferred load address
  0x140000000; 257,180 symbols) - the map that matches a run is the one written in the same build.


## вљ  THE TITLE UPDATE RULE (read this before launching any old build)
`sdmc:/switch/dao-horizon/game/default.xexp` is applied by the runtime **whichever build was launched**. A
disc-image build recompiled without the update has no function entry for the update's code, so it dies.

    build                                   game/default.xexp
    launch engine  (r201-dlcshim and older) ABSENT   (rename to default.xexp.off)
    title-update engine (r202-r213, r234+)  PRESENT

**Evidence (2026-12-07).** r201 crashes with
`XThread::Execute - No function registered at 82AAF510` then `std::terminate: std::system_error: Invalid
argument`, after logging `XEX patch applied successfully`. `0x82AAF510` is a real `.pdata` function in the **TU4
image** (start 0x82AAF510, length 440, `mflr r12; bl 0x82a90f18; addi r31,r1,-0x1f0; stwu r1,-0x1f0(r1)`), i.e. a
thread startup entry that only exists once the update is applied. r201 was recompiled from the disc image, so its
table has nothing there. This is why r193, r194 and r201 all "stopped working" - they are all disc-image builds
and the update has sat next to the executable since the r202 era. Nothing was ever wrong with them.

**Why r201 still matters**: it is the last build that loaded the non-campaign add-ons *and* reached the front end.
With the rename it is a known-good DLC baseline to compare the current line against - the first one this hunt has
had.

## How to work with this player
- **Ask questions.** The player said so explicitly (2026-12-07): "Ask me more questions in the future if they can
  help." The logs record what the engine *does*, never what the *screen* does, and twice a single answer beat a
  whole session of instrumentation - "the screen was on 'loading downloadable content'" collapsed the r261/r262/
  r267 "freeze" investigation on the spot (a loading screen animates, so the stall detector never fires), and
  "the DLC manifest module is off" explained a 1,224,000-miss flood. Ask before building the next instrument, and
  ask again when a run's outcome could mean two different things.
- **Ask in prose.** The `ask_user_question` prompt was aborted once and the player reported it as broken ("the
  question thing broke"), so put the questions in the message body instead.
- Everything else stands: diagnostics live in the launch test menu or the in-game OSD, never in `.toml` or marker
  files; every file to copy gets a clickable link with its destination folder; builds keep versioned names
  (`dao-deko3d-rNNN-tag.nro`) and `dao.nro` is never assumed.

## THE .pdata SPLIT RULE (this is what "REX_FATAL" almost always means)
**A declaration that starts *inside* an existing `.pdata` function splits that function in two, and any branch or
call that crosses the split becomes unresolvable - `REX_FATAL("Unresolved call ...")` / `("Unresolved branch
...")`, which aborts the game the moment that path runs.** The fix is to **delete the splitting declaration** and
let the `.pdata` extent stand whole. Do *not* "correct" the extent by shifting it and do *not* declare the
unresolved target as a function: both split the same function again somewhere else, and both were tried on
2026-12-07 and made it worse.

Four deletions took the generated tree from 5 fatal sites to **0**:

    dao-reference/config/DAO.toml   { address = 0x825FE238, size = 0x60  }   deleted
    dao-reference/config/DAO.toml   { address = 0x82602738, size = 0x248 }   deleted
    dao-reference/config/DAO.toml   { address = 0x8256D5E8, size = 0x11C }   deleted
    stage-codegen.py                0x82ACD1D8 removed from the character-creation indirect list

Each sits inside a `.pdata` function that spans it (0x825FE218 len 0x54 / 0x82602630 len 0x1EC / 0x8256D2D0
len 0x3FC / 0x82ACD0F0 len 0x1F8), and in every case the unresolvable target was *before* the declared start, in
the half the split cut off.
**Tooling**: `node build/_fatal_probe.mjs` lists every `REX_FATAL` in the generated tree; `node tu-fixpoint.mjs`
now counts them, plus unresolved label uses, and refuses to call a fixpoint while any is non-zero. Make
`stage-codegen.py`-level declarations only for addresses that are *not* inside an existing `.pdata` function.

## вљ  THE RENDERER SOURCE THAT IS BUILT
`DAO-Horizon/build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp` (~560 KB) is the **compiled**
renderer. `DAO-Horizon/analysis/_deko3d_backend_r173.cpp` is a stale analysis copy - editing it changes nothing.
The mesh trace is at line 3216 there and `DumpAttributeStats` just below it.

## вљ  RULE: never name a row that is not in the menu
The internal `DaoTestMode` values are **not reachable from the launch menu** - the player has said so twice, and I
pointed at one (`vertex test: palette`) anyway. **Only ever tell the player to use a Debug tools row (in
`kDebugRows`) or a main-menu row (in `kRows`).** If a diagnostic only exists as a test mode, add a row for it
first - that is what r280, r281, r282, r284 and r285 were each about.



## "Is it the DLC's assets?" - asked by the player, 2026-12-07

A fair question and worth taking seriously, because "only in Chronicles" is real information. The answer has two
parts, and the second is the useful one.

**The bytes are almost certainly fine.** This is official BioWare content that ships and renders correctly on an
Xbox 360; if the mesh data were corrupt the console would show it too. So "the DLC's files are damaged" is not the
shape of this.

**But the precise form of the question is very much alive: "Chronicles' meshes are the first content to use a
vertex-stream shape the port mishandles."** That is a port bug with a DLC-shaped trigger, and the evidence for it
is already in hand - the two anomalous streams are unusual compared with everything else seen so far:

    family A: position fmt 38 (k_32_32_32_32_FLOAT, 16 bytes), stride 36, SIX attributes, four of them separate
              k_8_8_8_8 - a 4-bone skinning layout
    family B: position fmt 32 (**k_16_16_16_16_FLOAT** - half-float positions, 8 bytes), stride 28, 397 vertices,
              165 of them decoding to NaN

and across every log from the menus and character creation the traced position formats are
`k_32_32_FLOAT` 437, `k_32_32_32_FLOAT` 219, `k_32_32_32_32_FLOAT` 9 - **not one `k_16_16_16_16_FLOAT`**. A
half-float-position character mesh is simply not exercised by anything in those scenes.

**The testable prediction**: if the cause is the *layout* rather than the *campaign*, the corruption follows the
layout. Chronicles' characters that use the ordinary 4-float layout should be fine, and any base-game character
that uses the compressed one should break the same way.

**The test, no build needed** (Mesh trace is already a Debug tools row):
  * **Chronicles at the companions** - the broken case: gives the anomalous draws' `position fmt`, stride and
    attribute list;
  * **Origins or Awakening at characters** - the working case: gives the normal character draws' formats.
Then either Chronicles' character meshes use a format nothing else uses (layout hypothesis confirmed and specific),
or they are identical (and the suspicion moves to the data or the address).

**A second DLC-shaped possibility that the same logs can settle**: `buffer provenance: ... written by the guest 0`
on the anomalous vertex range. If the DLC's content reaches guest memory by a different path than the disc's - it
is a package, loaded through the port's content code - then a buffer the port reads could be one the guest never
wrote, which is exactly what that line says. That is not "the asset is wrong", it is "the asset arrives by a route
the port does not follow".

**If certainty about the bytes is wanted**, the offline route exists: the DLC is already extracted to
`build/_drk_extract/DAO_PRC_DRK` (30 `.erf`, 15 `.rim`, `dao_prc_drk.cif`) and DAO's meshes live inside those
archives, so a mesh can be pulled out and its vertex block read on the PC without the Switch. That is a bigger job
(ERF plus DAO's mesh format) than the two runs above, so it is second.


## Where it stands (the honest bit)
**THIS SECTION IS THE ONLY COPY. When updating it, replace it - do not prepend a new one above it.**
**`analysis/_handoff_r313.md` is the long-form snapshot of r313; this block is the current state (r315).**

- **ALL THREE CAMPAIGNS PLAY.** Origins (UI, dialogue, pause menu), Awakening, Chronicles. All 8 add-ons load,
  both campaign add-ons included. Character creation works for all three.
- **Build to test: r315-convfix** (sha `DCE13BA75AA05342...`), in `sd/switch/dao-horizon/dao-deko3d-r315-convfix.nro`
  and as `dao.nro` in both distros. `game/default.xexp` present, **DLC manifest module OFF**, **"Auto vertex layout"
  ON, "Half-float position" ON**; every other Debug tools row off.
- **r314 fixed the out-of-bounds vertex fetch (confirmed by the player's r314 log).** Detailed
  `vertex fetch out of bounds frame` lines went 2070 -> 0, and the per-swap counter was 0 in all 142 summaries.
  The two handoff cases were one bug and it was the **stride**, not the vertex count: `bound 11116 = 397 x 28`
  and `end 14284 = 396 x 36 + 28` (case 1); `bound 7784 = 278 x 28`, `end 10000 = 277 x 36 + 28` (case 2). The
  binding declares stride 7 words (28 bytes); the layout fix raises it to the implied 9 words (36 bytes) - but
  `requested_bytes`/`bytes` (and so the copy and the bind range) had already been computed from the old stride.
  The r191 extension could not see it: `reads` and `bytes` came from the same pre-fix stride. **Fix**: the layout
  decision now runs before the range sizing. r313's "persistent cache" theory for `bound 7784` was a red herring.
- **r315 - the remaining position distortion (byte order, not range).** With the full range copied, the player
  still saw the triangles "flash regularly with their position being distorted". The r314 log names it: for VS
  `13B62569FAA6090E` fetch 95 guest `1509D39C`, the anomaly scan (which decodes the **converted** copy) reported
  `bound fmt 32 bad 35 of 397`, while the layout check, decoding the guest's own bytes, called the **same**
  4x16-at-stride-36 range clean (`as 4x16 stride 36 bad 0`). Same format, same stride - the difference is the
  conversion. The layout fix already converts the range with `k8in16` (`CopySwapBlock` swaps bytes within every
  16-bit unit); the r312 per-attribute block then swapped those units **again**, undoing it. **Fix**: apply the
  per-attribute swap only when the range conversion was not already `k8in16`. Also key the persistent vertex cache
  on `vendian`, so a draw cannot reuse another shader's byte order.
- **NEXT CANDIDATE if the distortion is not gone: VS `6D36D3CBF0DEB4EC`, guest `15F7A398`.** Its binding declares
  the position as `k_16_16_FLOAT` at offset 8, and the layout heuristic only recognises `k_32_32_32_32_FLOAT` /
  `k_16_16_16_16_FLOAT` as positions - so it never applies the stride-28 reading that its own layout check calls
  clean (`as 4x16 stride 28 bad 0`). It reported `nan 7 of 38` in r314.
- **THE MEASUREMENT THAT SETTLED THE LAYOUT (r295, same bytes, same instant):**

      vertex layout check VS 078112DB44FC5D8D fetch 95 guest 15938398 stride 36:
        bound fmt 38   bad 148 of 295 (huge 148)
        as 4x16 stride 28   bad 0 (nan 0 worst 1.98)

  **148 bad bound, zero bad as four half-floats at stride 28**, no "another shader" warning - the binding is wrong
  for the draw. r296 made the renderer decide per draw (`bound bad > 0 && alt bad == 0`), which cannot fire on a
  healthy draw. **r312** moved the 16-bit half swap into the copy, per attribute, for 16-bit attributes only (not
  via `TryVertexExperiment`, whose per-attribute buffer + rebind broke three builds); **r313** sends an extended
  range down the ring path instead of the persistent cache.
- **STILL OPEN: the damage numbers never fade.** They are drawn and positioned correctly; only the fade never
  progresses. **The discriminating question, not yet answered: does anything else in the UI fade?** (health-bar
  damage flash, XP bar, party bar). Something else fading => element-specific fade timer; nothing fading => a
  global UI-update tick that is not advancing. One answer decides it - do not build a probe first.
- **Origins and Awakening have not been exercised since r302.** r303-r315 were tested almost entirely inside
  Chronicles. **A real session on Origins and Awakening is the least-verified part and the actual goal.**
- **RULED OUT, each in one run** (keep this list; it is cheaper than re-testing): out-of-bounds vertex fetch as
  the *cause* (r280), cross-frame reuse (r281), torn copies (`raced the guest: 0`), implied stride alone (r284),
  palette byteswap (r287 - black screen), restart index and index range (r288), mini-fetch fields (r290), the
  fetch-instruction parser (r291 - faithful), memory reuse/wrong-draw pairing (r295), the **global** versions of
  both switches (r293/r294), and the r313 persistent-cache theory (r314).
- **THE PROCESS LESSON, worth more than any one bug**: a fix switch **not scoped to the defect's own signature**
  breaks the world and teaches nothing (r293). Look for the condition the renderer already knows before writing a
  switch. **And a diagnostic derived from the same input as the thing it measures cannot see that input's error** -
  the r191 extension compared `reads` against `bytes`, both from the pre-fix stride, so it "correctly" did nothing.
  **And two fixes on the same bytes must not each convert them**: r296's `k8in16` range conversion and r312's
  per-attribute 16-bit swap both byte-swap 16-bit units, and together they cancel (r315).
- **Second process lesson**: a probe whose output is dominated by the most common case does not measure the rare
  one (r292's sprite ring filled the pairing cap).
- **Debug tools rows**: `skip_oob_vertex`, `fresh_geometry`, `skinning_trace`, `implied_stride`, `palette_swap`,
  `dump_vbuf`, `mini_from_full`, `dump_vfetch`, `half_position`, `endian_8in16`, `auto_layout`. The panel scrolls
  (r285); check its height before adding a row.
- **A false alarm to remember**: a mesh-trace run looked like 625 NaN vertices (it was the trace's own `nan 0`),
  the skinning logger prints only 2 of 4 bone bytes, and "6 NaN" understates an anomaly because `-4.2e21` and
  `-1.7e38` are *finite*. Grep counts are not diagnoses.
- **All previous fixes hold**: loading-screen stall gone, save loading works, campaigns appear (shim OFF since
  r274), character creation works for all three campaigns, Awakening's null-XMA crash fixed, Origins' UI fixed
  (the `0x822B8CC0` virtual-dispatch thunk), and the 10 fps regression fixed (r307: the r295 layout scoring
  swept up to 4096 vertices twice per stream per draw).

## Pipeline (all of it runs on the patched image)
1. `REXGLUE_AUDIT_SECTIONS=<file> rexglue.exe codegen build/dao-manifest.toml` dumps the loaded module's sections.
   It MUST be run with `local-input/default.xexp` present or the dump is the UNPATCHED image. `build/_rebuild_image.py`
   turns a dump into `dao-reference/analysis/tu4/image.bin` + `info.txt`.
2. `DAO_VARIANT=tu4 python dao-reference/scripts/find_switches.py <out.toml> [report.txt]` (argv[1] is the output path).
   Patched image -> 633 tables; unpatched -> 603 (kept as `analysis/tu4_switch_tables.unpatched-backup.toml`).
3. `python stage-codegen.py` stages `config/DAO_switch_tables.toml` into `build/dao-overrides.toml`.
4. `node reconcile-codegen.mjs` declares/drops pins so the analysis stops reporting unresolved calls.
   `node emit-list.mjs` + `DAO_VARIANT=tu4 python .../fix_functions.py config/DAO.toml analysis/tu4_switch_tables.toml
   build/_emitted_patched.txt` + `node merge-fixfunc.mjs` handle functions the analyzer cuts short (30 boundaries on
   the patched image, 1570 on the unpatched one - the update really is a small delta).
5. Order that converges: reconcile -> fix-labels -> fix-overlaps -> codegen -> `node label-check.mjs`.
   `fix-labels` pins the enclosing function's end when a unit references a `loc_` it never defines (the recompiler
   sometimes splits one function across two units); `fix-overlaps` truncates the colliding extent.
   IMPORTANT: in PowerShell use `foreach ($i in 1..N) { ... break }` - a `break` inside `ForEach-Object` kills the
   whole script (this silently skipped a build step once).
6. **Run `node tu-fixpoint.mjs`, not the two fixers by hand.** Neither converges alone: `fix-labels` stops the
   moment its own pins make the codegen fail (overlaps) and `fix-overlaps` stops on any non-overlap failure
   (the unresolved calls the truncation created), so each hands the other a state it refuses. `tu-fixpoint.mjs`
   alternates reconcile -> fix-labels -> fix-overlaps and counts the metric that matters after each round:
   **forward-unknown conditional branches**, which the emitter writes as `REX_FATAL("Unresolved branch ...")`,
   i.e. an abort at runtime on a branch the game would have taken. r258 was driven to 0 of them (plus 0
   unresolved calls and 0 undefined labels).
7. **A `[functions]` entry is a boundary**: declaring an address that sits inside a function the analyzer
   decoded as one piece truncates it and orphans its forward branches into REX_FATALs. The generator's stale
   launch-image lists (the "direct branch destinations" list, and 0x822957D0) did exactly that on the patched
   image - measured 15, 13 and 3 such branches - and are removed from `stage-codegen.py` with the measurement in
   the comment. Declare an address only when `reconcile-codegen.mjs` reports it as a branch target *not inside
   any function*; that can never truncate.


## Key facts
- Title id 454108C0; media 0x26111665 v4 (TU4 is the match); profile xuid B13EBABEBABEBABE; marketplace xuid forced 0.
- The reconstructed images live at `dao-reference/analysis/tu4/image.bin` (indexed by VA - 0x82000000).
  Patched layout: `.text 0x82210000+0xFE19DC`, `.pdata 0x821B0E00+0x4F158`, `.rdata 0x82000600+0x1B07B8`.
- `dao-reference/` holds the author's PC-port tooling (scripts/, config/, DAORecomp/) - the source of truth for
  `find_switches.py`, `fix_functions.py`, `ppc.py` (needs capstone; do not use `python -I`).

## Re-running commands from PowerShell (learned the hard way)
- **The codegen/capture/run commands below are written for the workspace root** (`B:\Software\Vibecoded\Dragon Age Origins`).
  Run them from there: the paths inside the quoted string are relative, and from inside `DAO-Horizon` the literal
  `cmd /c` produces a bare `The system cannot find the path specified` on stderr with no other symptom.
- The codegen/capture/run commands must be invoked exactly like this (this form worked):
  `cmd /c '"DAO-Horizon/horizon-reference/sdk/out/win-amd64/rexglue.exe" codegen "DAO-Horizon/build/dao-manifest.toml" > "DAO-Horizon/build/_cg.log" 2>&1'`
  (a literal `cmd /c '...'` with single quotes around it). Do NOT try to build that string with escaped
  backslash-quotes from JavaScript - that produced `The system cannot find the path specified` and silently
  invalidated a whole bisect run.
- The `reconcile/fix-labels/fix-overlaps/label-check/tu-fixpoint` scripts invoke rexglue themselves with absolute
  paths (`execFileSync`), so they run from anywhere.
- Likewise the desktop run: `cmd /c '"DAO-Horizon/build/host/desktop-diagnostic/dao-desktop-diagnostic.exe" "DAO-Horizon/local-input/game" --vulkan-new-game "DAO-Horizon/build/_capX" > "DAO-Horizon/build/_runX.txt" 2>&1'`.
- Use `foreach ($i in 1..N) { ... break }` for retry loops. A `break` inside `ForEach-Object` aborts the whole script.
- The bisect (arm A = r234-equivalent config, arm B = same + 633 patched tables) was started but its codegen step
  never ran because of the quoting bug above; re-run it with the working form before drawing any conclusion.
  Note that `build/dao-overrides.toml` is only reproducible from `stage-codegen.py` now: there is no r234-era copy
  of it anywhere on disk, so a rebuild starts from the scripts rather than from r234's exact file.

## IMPORTANT: the launch-engine build versus the title update
r201-dlcshim recompiles the DISC image (the launch engine). The title update must therefore NOT be visible to it:
if `sdmc:/switch/dao-horizon/game/default.xexp` is present, the runtime applies the patch anyway and the build runs
unpatched code against patched data - it dies early (seen 2026-12-07: log shows `DAO standalone renderer: deko3d
(startup test launch)` followed by `XEX patch applied successfully ... 0.0.3.4`, then `rex_crash.log` with
`std::terminate: std::system_error: Invalid argument`).
Rule: launch-engine builds -> no `default.xexp` on the card. Title-update builds (r234+) -> it must be there.
Durable fix (not yet done): gate the patch application in `sdk/src/system/xex_module.cpp` (around line 433) behind a
cvar (e.g. `apply_title_update`, default true) and rebuild the launch NRO with it defaulting to off, or behind a
cmake define, so both builds can live on one card without swapping files.



## r316-anypos (2026-12-10) - the any-position layout fix, behind a row

**Build to test: r316-anypos**, sha `9851699E0BC4541FB47EB78A...`, `sd/switch/dao-horizon/dao-deko3d-r316-anypos.nro`
(also `dao.nro` in both distros). Tag in the binary confirmed, old tag absent. `game/default.xexp` present.

This is the "NEXT CANDIDATE" from the r314/r315 analysis, made into a **Debug tools row**: "Any-position layout fix",
settings key `layout_any_pos`, **default ON**, cvar `dao_deko_layout_any_pos`, mapped in `guest_boot.cpp`.

What it changes in `build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp`:
* the layout fix recognised only `k_32_32_32_32_FLOAT` and `k_16_16_16_16_FLOAT` as positions, so the stream that
  declares `k_16_16_FLOAT` at offset 8 (VS `6D36D3CBF0DEB4EC`, guest `15F7A398`) was never scored. The option also
  accepts `k_32_32_32_FLOAT` (which ordinary draws in the same logs use) and `k_32_32_FLOAT`;
* offset 0 is a second candidate for the corrected four-half reading, which is where the layout check found that
  stream's clean reading (`as 4x16 stride 28 bad 0`, worst 1.42). The winning offset is what the bind uses;
* the "attributes move down" shift is now derived from the declared position's size (16 -> 8, 12 -> 4, halves -> 0)
  instead of being hardcoded to 8 for floats, and is 0 when the winner is a different offset;
* the layout check scores the alternative even when the implied stride **equals** the declared one (it previously
  skipped that case, so those lines printed a vacuous `bad 0` and hid the streams this option is for).

The gate is unchanged and still self-verifying: the alternative is taken only when the bound reading is provably bad
and the alternative provably saner, so healthy draws are untouched. The fix line is richer now:
`vertex layout fix ... -> 4x16 at byte N stride N (n bad), bound position N bytes, shift N`.

If the distortion is still there with the row on, the A/B is the row itself (off) plus Mesh trace, and the next
question is whether `6D36D3CBF0DEB4EC`/guest `15F7A398` now appears as a *fix* line or stays a *check* line.


## One-frame black vertices (2026-12-10, Chronicles) - the pool's one-frame lag

Symptom: "black vertices pop up for a frame". A *one-frame* transient cannot be a layout defect (that would persist
while the object is visible). It is the persistent vertex pool: it refuses a block only after it has changed
**twice** (the r157 rule, "the persistent pool refuses anything that changed twice"), so the **first** change of a
block is served one frame stale, and the guest can also be writing the range while the pool's copy is being read.
The ring path verifies its fresh copies with a before/after `SampleCheck` (bounded to 256 KB) and re-copies; the
pool path has no such check on serve, which is why the counters look clean (`copy races 0`, `dropped torn 0`,
no "raced the guest" lines) while the flash still happens. `became dynamic 39` shows the mechanism working - one
frame late.

Test without a build: **"Fresh geometry each frame"** (Debug tools) ON bypasses the pool entirely
(`disable_persistent_geometry_`) and should remove the flash, at a performance cost. If it does, the fix is to make
the pool verify the source range before serving (or treat the first observed change as dynamic immediately, copying
fresh on that frame) instead of one frame later.


## r319/r320 - the persistent pool's two holes (2026-12-10)

The player's enemy (VS `BC24D52000F8C0A2`) runs with **two vertex streams**: `fetch 94` = positions only,
fmt 38 (four floats) at offset 0, stride 16, 2374 vertices; `fetch 95` = four `k_8_8_8_8` attributes at word
offsets 4-7 (the 4-bone skinning indices/weights) plus `k_16_16_FLOAT` at word offset 8, stride 36, attr end 36.
`prim 4`, 10788 indices, 16 textures, index buffer at 14C5C17C. No layout fix, anomaly or attribute complaint fires
for it - the streams are described correctly, so its缺陷 is not a layout.

* **r319 (player: "seems to work better")**: the pool key was `(address << 2) | endian | (vendian << 36)` - no size -
  so a block copied at one size could be served for a read of another. The enemy exercises exactly that: its position
  stream is declared correctly at first use (9,496 words = 37,984 B) and later re-pointed to a different address with
  a 1,588-word (6,352 B) declaration. The key now includes `bytes`.
* **r320**: within a frame the pool compares a **sampled** hash (`QuickCheck`, 32 bytes of every 4 KB page), so a
  rewrite landing in a page's unsampled part compares equal and the draw reuses pre-rewrite vertices - the player's
  "black vertices for a frame". A block that has already changed once is now verified with `FullHash`, bounded to
  256 KB, behind the Debug row **"Verify changed geometry"** (`verify_changed`, cvar `dao_deko_verify_changed`,
  default ON).

Both builds and their rows are in `sd/switch/dao-horizon/`. If a one-frame flash survives r320 with the row ON, turn
the row OFF: if the flashes get worse, the mechanism is confirmed and the residue is elsewhere.


## r322 - a thunk in a .pdata gap (2026-12-11): menus that would not keep a setting

Symptom: in character creation (and probably other menus) a setting snapped back to its first option "right after I
do an input". The session log named it: **41 lines of `Call to invalid or unregistered function at guest address
0x82415C00 (call site 0xA5CD2AD0)`**. The trap logs and returns, so the call did nothing - the game took the input,
called the thunk that applies it, and the setting was never applied.

0x82415C00 is **not a .pdata function and not a branch target** - nothing branches to it, so the recompiler never
discovered it. It is a hand-written tail-call thunk in the gap between two .pdata functions:

    82415C00 lwz r9,8(r3) / lwz r10,0xc(r3) / lwz r11,4(r3) / add r3,r10,r11 / mtctr r9 / bctr
    82415C18 mflr r12    <- the next real function starts here

Fix: declared it with its exact extent, `"0x82415C00" = { size = 0x18 }` in `build/dao-overrides.toml` (the size
matters - an unbounded declaration would swallow the function at 0x82415C18). Codegen clean, `{ 0x82415C00,
sub_82415C00 }` registered, build r322-thunk published to the card folder and both distros.

**Generalisation**: any code entry reached only through a function pointer and not covered by .pdata is invisible to
the recompiler and will be silently dropped at runtime. The trap already logs these (`Call to invalid or unregistered
function at guest address ...`), so the recipe is: read the address from the log, check the image around it for a
plausible entry, declare it with a tight size, regenerate, rebuild.
