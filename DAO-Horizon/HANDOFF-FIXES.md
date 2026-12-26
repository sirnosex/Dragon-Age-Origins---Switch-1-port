# Dragon Age: Origins on Nintendo Switch — fixes, methods and bugs that worked

Compiled 2026-12-05 (last build r183-aniso-aa500). Companion to [HANDOFF.md](HANDOFF.md), which is the
orientation document written at r98: its frame-time model (section 2), codegen rules (section 5) and
measurement surfaces (section 6) are still the reference, but its UI sections are stale — the launch
menu is a 14-tile touch GUI now, not five rows.

**Scope: only things that worked.** A fix that shipped, a measurement that settled a question, a
technique that produced a result. Experiments that were tried and abandoned are deliberately absent;
those are in HANDOFF.md section 9 and in analysis/tier-d-codegen-and-tier-e-draws.md, so that a
rejected idea cannot be mistaken here for an endorsed one.

Every entry is in the form **symptom -> cause -> fix -> what it bought**, with the file to read for
the evidence. Build tags are real: every build since r99 carries -DDAO_DEKO3D_BUILD_TAG=rNN-name,
which names the NRO *and* is printed in the first-swap log line, so any log states which binary
produced it.


---

## Contents

**Part I - how this port is worked on**

- 1. The build and publish loop that works
- 2. Measurement surfaces that work
- 3. Traps that cost real time
- 4. Numbers worth remembering
- Appendix A - build timeline (staged NROs)

**Part II - the fixes that mattered most**

- 5. The measurement that settled the biggest question (r99)
- 6. Codegen rounds that worked, and the rules they left behind (r97, r98)
- 7. The in-game OSD, screenshots and the present pass (r170-r178)
- 8. Sharpening and upscaling (r177, r178) - with the measurement that caught a bad constant
- 9. Packaging and distribution

**Part III - the complete ledger**

- 10. Legend, and how the ledger is deduplicated
- 11. Renderer: the deko3d backend and its shaders (196 entries kept; 199 in the source ledger)
- 12. Switch runtime, threads, SDK and host glue (142 source entries)
- 13. Application layer: launch menu, OSD, screenshots, settings, packaging, tooling (111 source entries)
- 14. Historical record: bring-up, performance rounds, codegen, distance, saves, audio (82 entries; the brief counts 84)

**Part IV - coverage**

- 15. Gaps, thin themes and unverified claims
- 16. How to extend this document
- 17. The r179 report: the death-screen crash, one frame black, torn triangles
- 18. The r181 default set, Debug tools, and one writer for settings.txt
- 19. The r182 flash on face meshes: the vertex constant block was read once
- 20. The r183 round: anisotropy, a 500% AA ladder, the shot's scale, and a save log

---

## Part I - how this port is worked on

## 1. The build and publish loop that works

    # shaders (present/aa/depth-resolve/flat): GLSL -> DKSH, staged into the build's ROMFS
    build/deko3d-uam-host/uam.exe -s frag -o build/guest-deko3d-game/romfs/shaders/present.frag.dksh \
        build/legobatman-recomp-main/legobatman/src/gpu/shaders/present.frag

    # the NRO
    cmake -S DAO-Horizon -B DAO-Horizon/build/guest-deko3d-game -DDAO_DEKO3D_BUILD_TAG=rNN-name
    cmake --build DAO-Horizon/build/guest-deko3d-game --target dao-guest-boot -j 10
    # -> build/guest-deko3d-game/dao-guest-boot.nro   (the NRO's own name comes from the tag)

    # publish
    copy to sd/switch/dao-horizon/dao-deko3d-rNN-name.nro, and over dao.nro (what the NSP launches)

- The renderer compiles into the **rexgpu-xenos** target, not the NRO target, so per-file defines go
  through set_source_files_properties(... TARGET_DIRECTORY rexgpu-xenos ...) (deko3d-game.cmake).
- The ROMFS the NRO embeds is **build/guest-deko3d-game/romfs**; a shader edit is invisible until the
  .dksh is recompiled into that directory *and* the NRO is relinked (file(GLOB CONFIGURE_DEPENDS) plus
  LINK_DEPENDS on the staged shaders is what makes ninja notice).
- Codegen rounds (only when DAO.toml changes) are the four steps and three gates in HANDOFF.md
  section 4 — the two check_*.py gates plus non_argument_audit.py --with-option, which is the only one
  that finds the HANDOVER defects.
- **Prove the artefact, never assume it.** Every build in this document was verified by: (a) a 16-byte
  needle search of the freshly compiled DKSH inside the NRO (when only an immediate changed, the
  needle is the window around the changed byte); (b) grep of the NRO for the new UI strings and cvar
  names; (c) a second build expecting "ninja: no work to do".


## 2. Measurement surfaces that work

| surface | what it answers | where |
|---|---|---|
| launch settings line (tagged) | which build, and every setting it started with | guest_boot.cpp, logged once per launch |
| "timing over N swaps" per second | submission vs GPU execution vs fence/acquire/present, per frame | deko3d_backend.cpp |
| "draw phases ms" | where submission goes: vtx / tex / setup / state / uni / draw | deko3d_backend.cpp |
| slow-frame triples | ticks, submit, geometry counts, GPU ms for each slow frame | deko3d_backend.cpp |
| stall watchdog + rex_stall.log | a hang, with per-thread stacks — including before the first frame | sdk/src/ui/switch_perf.cpp |
| rex_crash.log / rex_assert.log | a CPU-side abort, and whether the crash was ours at all | SDK |
| aniso asked vs applied | whether a filtering request actually reached a sampler | deko3d_backend.cpp |
| screenshot readback lines | why a shot produced no file | deko3d_backend.cpp + osd.cpp |
| profiler report | CPU composition per thread, 100% = one core | sdk/src/ui/switch_perf.cpp |
| OSD + launch menu | live A/B of any option while playing | osd.cpp, test_menu.cpp |

**Rule (user, 2026-12-03): diagnostics and options are launch-menu entries and OSD rows. No .toml
files, no marker files, no cvar templates.** Marker files resolve against romfs:/ and every access()
fails, and a .toml in the wrong place is a support burden. This is why every experiment that survived
is a row.


## 3. Traps that cost real time (each with the workaround that works)

- **Do not edit a source file while a background build is running.** A build compiled a file between
  the edit that added a declaration and the edit that used it; the failure was then buried under an
  unrelated compiler warning in a -j10 log tail. Re-run the build after the edits land.
- **A pwsh command's exit code is its last statement's.** A build pipeline ending in Write-Output
  reports success even when ninja failed — check for "ninja: build stopped" or read $LASTEXITCODE
  immediately after the build.
- **The edit tool drops the UTF-8 BOM.** dist/.../README.txt must stay Russian-first with a BOM;
  restore with [System.IO.File]::WriteAllBytes($p, ([byte[]](0xEF,0xBB,0xBF) + $b)) after editing.
- **grep over the whole port times out** (30 s seam). Scope every search to a file or a small tree.
- **A stale log copy looks like evidence.** B:/Downloads/log is a manual copy from the card and can be
  hours behind; trust the timestamps *inside* the file, not the file's mtime.
- **Start-Process mangles spaced paths**; use cmd /c '"...exe" args > log 2>&1'.
- **PowerShell 5.1 has no ternary, and *> writes UTF-16**; use Out-File -Encoding ascii.
- **A "no effect" result may mean the arm never fired.** Check the feature's own log line before
  concluding anything (this is how the r95 shadow arms were caught being no-ops).
- **The analysis doc drifted from reality once** (codegen options read from a sibling project's
  overrides). Verify a claim against the build, not against a neighbouring tree.


## 4. Numbers worth remembering

| thing | value |
|---|---|
| panel | 1280x720; render scale in twelfths of 720 (6 = 360p .. 12 = 720p, 18 = 1920x1080) |
| frame at a heavy scene | 50.0 ms (20 fps), quantised to vblanks; light scene 33.7 ms (30 fps) |
| GPU with rasterisation off | 25.5 -> 0.9 ms/frame, frame unmoved (r99) |
| guest instructions after Tier D | 11.85M (-26.1%), fps unmoved |
| deko3d texture handle | image index << 20 \| sampler index over 12 bits => **max 4096 samplers** |
| sampler table (r174 shape) | 1536 descriptors = 512 variants x 3 mip banks |
| present taps per output pixel at 720p | linear 4, +CAS 8, EASU 12, EASU+CAS 16 |
| screenshot | pinned 1080p (18/12), 1920x1080 PNG, written by a libnx thread |
| power target | 8 W preferable; 10 W is over budget, and the CPU is most of it |
| NRO size, current | 56,065,589 B (r178-fsr1) |


## Appendix A — build timeline (staged NROs)

r94-shadow, r95-shadow-menu, r96-drawcost, r97-register-locals, r98-register-locals-2 (12-02),
r99-ab-toggle / r99-stock, r101-menu, r102-critsec, r103-poll, r104-frameshape, r105-spinhint,
r106-regrange, r107-lodthrottle, r108-drawdist ... r124-treelodtables, r128-drawcensus, r129-lrelide,
r130-waitthreads, r131-autodist ... r137-twofloors, r138-taajitter, r139-launchgui, r140-notaa,
r141-launchui, r142-launchui, r143-reset, r144-padfix, r145-exitfix, r146-nofallback, r147-datadir,
r148-saves, r149-poolreclaim, r150-nametrace, r151-nameswap, r152-savemenu, r153-savemeta,
r154-keyboard, r155-resolvekeep, r156-stash, r157-flashfix, r158-distance, r159-automask,
r160-inscenetest, r161-floors, r162-clean, r163-stashbar, r164-stashbadge, r165-stashlook,
r166-audioqueue, r167-autooff, r168-audiodiag, r169-clean (12-03/12-04), then r170-osd, r171-osdfix,
r172-aniso (crashed), r173-dump, r174-nofx, r175-shot1080, r176-scalelimits, r177-cas, r178-fsr1.
Full list with sizes and times: sd/switch/dao-deko3d/*.nro and sd/switch/dao-horizon/*.nro.


---

## Part II - the fixes that mattered most

## 5. The measurement that settled the biggest question (r99)

- **Question:** is the GPU or the guest CPU the pacer? Three rounds of cutting guest instructions
  (r97, r98) had produced no fps change at all.
- **Method that worked:** a *within-run* A/B. L+R+Plus toggles "every draw executes with 0
  instances" (same state, same clears, same resolves, same command stream, no rasterisation), and the
  log records when the pad armed/disarmed it, so the before/after boundary lands exactly on the scene
  under test — no build-to-build comparison needed.
- **Result:** GPU draws fell 25.5 -> 0.9 ms/frame and the frame did not move (50.00 -> 50.05 ms at
  20 fps; 33.73 -> 33.37 ms at 30 fps). The frame is vsync-quantised and set by Eclipse::Update
  (88-96% of a core). Conclusion: resolution, overdraw, pixel shaders and AA cannot buy a frame at a
  heavy scene, and guest instruction count is not the currency of frame time.
- **Why this belongs in a fix ledger:** it stopped a month of work that would have bought nothing, and
  the *method* (an in-run switch on the pad, with the boundary in the log) is reusable for any A/B.


## 6. Codegen rounds that worked, and the rules they left behind (r97, r98)

- r97 (register locals, stage 1) removed 20.5% of host instructions, r98 (non-argument locals, stage 2)
  took it to **-26.1%** (16.04M -> 11.85M) with ctx.* references down 48.1% against a measured ~49%
  ceiling. Both are real wins in instruction count and neither changed fps — see section 5 for why.
- The rules that keep a regeneration honest (HANDOFF.md 5.2): never judge a change from a fresh output
  directory (codegen.partition.json is generator state, so an empty directory rewrites every file);
  always stage with --function-batch; [functions] entries are full replacements; the keep list is a
  closure and only non_argument_audit.py --with-option finds its defects; instruction count stopped
  being a proxy for cost after stage 1.


## 7. The in-game OSD, screenshots and the present pass (r170-r178)

- **The first screenshot killed the process.** The PNG writer was a std::thread; libstdc++ on this
  target has no gthreads, so the constructor throws std::system_error(ENOSYS) and the process died on
  the first TAKE SCREENSHOT (rex_crash.log, 2026-12-04 13:49:34). Fix: a libnx threadCreate() writer
  parked between shots, handed work by a release/acquire flag pair — no libnx Mutex, and the present
  thread never blocks on the writer (osd.cpp).
- **The screenshot button reported success with no file on the card.** The done-flag was set by every
  path that did not throw the readback away. Fix (r176): the outcome is a bool plus a 48-byte reason
  filled by whoever actually produced the file, a statvfs("sdmc:/") free-space check, an inline write
  on the present thread if the writer thread cannot start, and a status line that is the truth
  ("shot saved dao-001.png" / "shot FAILED: card NNNN MB free"). The renderer logs the readback it
  queued, so "no file" is now always explainable from the log.
- **A launched 1080P was silently rejected.** The render scale row gained a 1080p entry, but
  dao_deko_scale_fixed still had .range(0, 12) and this cvar validator *rejects* an out-of-range SET
  rather than clamping. Fix (r175/r176): range widened to kMaxPinScale (18), with kScaleDen and
  kMaxPinScale moved above the scale cvars so the floor/ceiling rows can use them too.
- **The OSD ran out of rows.** 16 rows = title + 12 settings + SAVE/RESET/SHOT. Fixes: the CLOSE row
  was deleted (B closes; the hint moved onto the SAVE row), the status / FPS / screenshot progress
  line moved onto the title row, and then — when a 13th setting arrived — the settings block became a
  **scrolling window** (rows 1-12, with ^/v markers in column 0), which kept the action rows and the
  entire old layout in place (osd.cpp, r176/r178).
- **The stall watchdog was blind to the case it existed for.** It skipped the first presented frame,
  so a hang *before* the first swap wrote an empty rex_stall.log — exactly what the r172 crash
  produced. Fix: the dump runs before the first frame too and says so ("no guest frame has been
  presented yet: the stall is before the first swap").


## 8. Sharpening and upscaling (r177, r178) — with the measurement that caught a bad constant

- **CAS in the present pass (r177).** Five taps of the front buffer — the upscaled centre plus its
  four neighbours one *output* pixel away — each channel weighted by its own local contrast, and the
  result clamped to the neighbourhood min/max so it cannot overshoot. Off by default: it is the only
  row that costs time on every frame.
- **The first constant was invisible, and only counting pixels said so.** At kCasMaxWeight 0.70 the
  filter moved 2.4% of a real frame by more than 4/255; at 1.40 it moves 9.8% (max 25/255) and reads
  as sharpening. Method: reproduce the shader's maths in numpy, run it on a frame captured from the
  console, and report mean / max / percent-of-pixels-moved, then look at a 3x zoom of before/after.
- **The ladder was extended, not rescaled (r178).** OFF/20/40/60/80/100/200/300/400/500%, appended so
  a value saved by r177 still means the same. "100%" *is* the tuning constant, so the raised ceiling
  needed no shader change at all — only the cvar range and the label table.
- **FSR-1 EASU (r178).** Ported from AMD's ffx_fsr1.h (fetched to analysis/_fsr1_reference.h, MIT)
  rather than written from memory: twelve taps, gradient-driven direction, kernel stretched along the
  edge, dering clamp. AMD's reciprocal approximations were replaced with exact ones.
- **It was validated before it was built, three ways.** (1) Invariants: a flat frame returns
  bit-exact, a linear ramp survives (max error 1.55/255), a random frame never leaves the range of the
  four nearest taps. (2) Against synthetic ground truth at 720p, where the right answer is known
  analytically: **EASU 37.40 dB vs bilinear 34.01 dB**, and still ahead on the edge band alone
  (+0.66 dB) — a transcription error would have put it *behind* bilinear. (3) A visual A/B at 3x zoom
  on a real frame. Evidence: analysis/_easu_check.py, _fsr1_compare.py, r178-fsr1-compare.png.
- **Cost, stated in the code and in the UI:** EASU is 12 taps of the front buffer per output pixel
  against the area average's 4; CAS adds 4. At 720p: 3.7M / 7.4M / 11M / 14.7M taps per frame for
  LINEAR / LINEAR+CAS / FSR1 / FSR1+CAS. Both rows are live in the OSD, so the trade is the player's.


## 9. Packaging and distribution

- **Forwarder NSP** (350 KB, no payload): launches sdmc:/switch/dao-horizon/dao.nro. A *full* NSP
  embeds the NRO; a forwarder must not carry a bundle.dat — a zero-entry bundle.dat aborts with
  MAKERESULT(Module_HomebrewLoader, 80), so the file is omitted entirely rather than left empty.
- **Tooling that works:** build/nsp/pack.ps1 -> tools/360-nsp-packer (Rust) decodes --icon, fits
  256x256, JPEG-encodes control/icon_AmericanEnglish.dat, runs nacptool, then hacbrewpack. NCA
  sections are encrypted, so an icon cannot be grepped back out of a built NSP — verify the *input*
  artifact's hash instead (the user's icon was confirmed byte-identical).
- **Why not a native title:** elf2nso + an NPDM would be cheap (level 1), but the 6.3 GB of game data
  in the NCA RomFS is beyond hacbrewpack and needs a streaming packer, makes every update a 6.4 GB
  reinstall, and moves saves/settings/logs/screenshots to the SD anyway (level 2). The forwarder plus
  a pre-extracted folder on the card is what shipped.
- **Updates are "replace dao.nro"** — the NSP never needs reinstalling, which is why every build is
  staged both under its rNN name and as dao.nro.


---

## Part III - the complete ledger

## 10. Legend, and how the ledger is deduplicated

Four ledgers, one section each, kept in each miner’s own thematic grouping with every entry. The legend the renderer ledger uses is **S = symptom, C = cause, F = fix**; an **E** line is the measured effect. Entries are otherwise symptom -> cause -> fix -> effect -> file:line.

Deduplication: an event that appears in more than one ledger is kept once, in the section whose entry carries the strongest evidence (a file:line plus a measured number), and the other appearances are reduced to a one-line cross-reference. An event already narrated in Part II is reduced to a pointer plus anything Part II does not say. The r99 A/B, the OSD rows, the screenshot pipeline, the sampler table, the aniso row and the r149 pool reclaim are the entries this touches most; the cross-references name where the canonical copy lives. Where two sources disagree, both readings are kept and marked "(unreconciled: ...)".

Citations were spot-checked against the working tree before this was written; the one drift found (the 0.95 clamp in deko3d-aa.frag) is corrected in place and reported in Part IV.

## 11. Renderer: the deko3d backend and its shaders


Evidence paths: `deko3d_backend.cpp` = build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp; `r173-backup` = analysis/_deko3d_backend_r173.cpp; `present.frag`/`present.vert` = build/legobatman-recomp-main/legobatman/src/gpu/shaders/; `aa.frag` = deko3d-aa.frag. Entries are only fixes/techniques the comments credit as working.

### 11.1 EDRAM / render targets and resolves
- **(perf 2026-11-10)** S: 360's 10 MB EDRAM forces D3D9 predicated tiling — a 1280x720 frame drawn twice (top rows 0-511, bottom tile window offset y=-512), every cross-tile draw twice. C: host images have no 10 MB limit. F: top-tile draws get full window scissor, bottom-tile duplicates skipped, survivors drawn at final rows; bottom resolve reads those rows. E: GPU 37->21 ms, backend 19->12 ms per frame. `deko3d_backend.cpp:6689-6704`
- **(single-pass tiles)** S: bottom tile resolve landed on wrong rows. C: game resolves the 1280x208 bottom pass to row 512 of the same tiled surface (base + 512*pitch*4). F: resolve into that surface's image at that row so a full-screen fetch sees both halves. `deko3d_backend.cpp:8305-8307`
- **(single-pass tiles)** S: a draw sampling a tile image later in the frame must run per tile, not once for the picture (the game's per-tile post effect). F: such draws are tagged (tile-resolve reader) and drawn once per tile. `deko3d_backend.cpp:8337`
- **(untagged)** S: re-uploading a resolve destination replaced the rendered scene with garbage for one frame (console flicker). C: the backend never writes resolves back, so guest memory holds stale bytes; `from_resolve` images must not be refreshed from guest memory. F: skip guest upload for resolve destinations. `deko3d_backend.cpp:6162-6163`
- **(2026-12-03)** S: party portraits came out as noise one scale step after the HUD appeared. C: a resolve creates a scaled image the game keeps sampling but never resolves again; dropping it on a scale change let the next fetch upload stale bytes over it. F: keep resolve destinations the game still reads (with their storage), retire the rest. `deko3d_backend.cpp:6412-6418`
- **(r155/flag 13)** S: the game resolves its final picture to the front buffer four times in a row with nothing changed. F: a repeated resolve whose source/destination and intervening work are unchanged is skipped; flag 13 restores always-copy for A/B. `deko3d_backend.cpp:8363-8364`
- **(perf)** S: resolving ~3.6 MB x 18 resolves a frame and re-arming page watches showed in the GPU-thread profile (~10%) and as svcMap/Unmap + lock waits. C: a Switch page watch unmaps pages; resolve destinations are rarely CPU-written. F: no hash and no page watch on resolve destinations. `deko3d_backend.cpp:8353-8357`
- **(perf)** S: 15 clears at ~200 us each plus bandwidth-bound draws. C: render targets lacked hardware compression/fast clears. F: enable colour/depth compression and fast clears; file `nocompress` turns it off. `deko3d_backend.cpp:6571-6572`
- **(untagged)** S: fresh pool memory showed an earlier owner's noise where the game's clears do not reach. F: render targets and resolve destinations are created cleared to zero; textures are fully uploaded, BC images cannot be cleared. `deko3d_backend.cpp:6458-6465`
- **(untagged)** S: back-to-back resolves (MRTs after each tile) emitted a barrier each. F: deferred barrier — one barrier shared, flushed before any other GPU work. `deko3d_backend.cpp:8407`
- **(untagged)** S: XDK clears go through a 4x MSAA alias at half pitch (2x2 samples per pixel = same EDRAM bytes as 1x). F: model the alias pitch (`surface_pitch*2` for k4X); HUD stencil clears through the 4x alias at base zero. `deko3d_backend.cpp:6552, 7833, 7911`
- **(untagged)** S: a colour alias could hide live depth/stencil contents. F: an existing colour alias must not hide depth/stencil. `deko3d_backend.cpp:7911`
- **(untagged)** S: second tile may target a 32-row-aligned address inside an earlier resolve. F: only join a contiguous tile written this frame at the same pitch. `deko3d_backend.cpp:8067`
- **(untagged)** S: pitch includes guest row padding; normalized sampling reached the padding. F: use the actual resolved pixel width. `deko3d_backend.cpp:8092`
- **(untagged)** S: resolve clear / later EDRAM reuse destroyed native words. F: save native words before the clear/resolve; in single-pass mode both tiles occupy their final rows in the same source. `deko3d_backend.cpp:8142`
- **(untagged)** S: a resolve into an image of another scale (or format) failed. F: remade at the resolve's scale/format (the copy cannot rescale); old image parked for same-shape reuse. `deko3d_backend.cpp:6622, 6625`
- **(finding 0.22)** S: per-frame image resize ping-pong filled 448 MB in minutes. C: the pool is a bump allocator. F: images replaced by resize/format change wait for a request of the same shape. `deko3d_backend.cpp:6175-6176`
- **(render scale)** S: four scale changes filled the 416 MB pool, every image creation failed, black screen at 0.1 fps. C: a bump pool never returns memory, and targets/resolves had no pool of their own. F: separate target/resolve pool reset at each scale change. `deko3d_backend.cpp:642-643`

### 11.2 Render scale and the automatic scaler
- **(r88)** S: automatic scaler stepped down while smoothed GPU frame time exceeded 31 ms and up when the next step was predicted below 28 ms. C: the GPU is not the pacer — a zero-instance A/B left the frame at 33.4 ms, so the GPU only has to fit the CPU's slack. F: thresholds kept (31/28 ms), acknowledging slack lies between 27.4 (holds 30 fps) and 30.5 ms. `deko3d_backend.cpp:492-495, 6364-6367`
- **(r176)** S: fixed 480p floor not exposed. F: floor/ceiling rows `dao_deko_scale_min`/`max` in twelfths; floor clamped to ceiling, ceiling clamped to pinned max (18=1080p). - *canonical entry, with the supersample rationale, is the SDK ledger's "Automatic scaler limits (r176)"; this is the renderer-side clamp.* `deko3d_backend.cpp:554-557, 6392`
- **(history 2026-11-10)** S: 6/8 (960x540) floor looked softer and never stepped back up in gameplay. C: busiest views are geometry-bound and gain little below 540p. F: 8/12 = 480p floor (user's choice). `deko3d_backend.cpp:6371-6377`
- **(r86)** S: the automatic scaler moved the resolution during the zero-instance A/B, moving the baseline. F: bit 8 of `dao_deko_gpu_stats` pins the scale at the 480p floor. `deko3d_backend.cpp:1345-1348`
- **(r91)** S: AA modes compared at different scales. F: a scale chosen in the startup menu supersedes the pin so the three AA modes are comparable at one fixed scale. `deko3d_backend.cpp:1345-1348`
- **(untagged)** S: scale unit ambiguity. F: render scale in twelfths of guest size (12=720p, 9=540p, 8=480p, 18=1080p); 18 is the highest a pinned scale may name. `deko3d_backend.cpp:544-546`
- **(untagged)** S: render targets/resolves made at the old scale after a change. F: a change drops every scaled image and remakes on use; 60 frames minimum between changes (each change is one hitch). `deko3d_backend.cpp:6334-6339, 6364-6367`
- **(r149)** S: on 2026-12-03 the pool reached 207 of 208 MB four minutes in; every texture thereafter failed ("image pool full (207 MB used): 512x512 not created", once a frame for 15 s) and the run ended in a GPU hang. C: bump allocator never returns memory. F: free-list reclaim hands an upload nothing has bound for 2 s back to the pool; ranges merged and re-carved by CreateImage. `deko3d_backend.cpp:632-639, 6179-6182`
- **(r149)** S: reclaim cost spiked. F: at most `kReclaimPassBytes` released per frame, a reserve kept in hand, one pass/second plus an immediate pass on allocation failure. E: cost spread over seconds; pool no longer becomes unusable. `deko3d_backend.cpp:6204-6210`
- **(r149)** S: parked images held storage forever for shapes that never return. C: the game changes a sprite address's size 20-30 times a stage. F: `ReclaimUnusedTextures` hands back parked storage after `kReclaimIdleFrames`. `deko3d_backend.cpp:6228-6229, 716`
- **(r84)** S: texture pool filled (peak 140 MB) while the 64 MB persistent vertex/index pool reset three times. F: rebalanced 272 -> 208 MB, moving 64 MB to the persist pool. E: process memory ceiling unchanged. `deko3d_backend.cpp:632-639`

### 11.3 Presentation and the swapchain
- **(r91)** S: no-vsync modes still vsynced. C: a swap interval of 0 is only honoured with 3+ window buffers. F: no-vsync modes present through a third buffer, `kFrames` = that minimum and the swap_images_ size; two buffers stay default (third costs an image and a present of latency). `deko3d_backend.cpp:1304-1306`
- **(0.141-0.265)** S: thin text strokes vanished and fine detail shimmered on motion. C: present sampler was index 4 = POINT (bit 4 = white border, not linear) while the 1920x1080 front buffer maps to the 1280x720 swapchain (x1.5), dropping every third row/column. F: linear + clamp-to-edge and present.frag averages four linear taps over the output pixel footprint (`style.w`). `deko3d_backend.cpp:5321-5324; present.frag:156-160`
- **(untagged)** S: first Eden picture was upside down. C: deko3d NDC y=+1 is the bottom like Vulkan, Xenos clip space is y-up like D3D. F: apply the SDK's `origin_bottom_left` negation of the NDC y scale/offset. `deko3d_backend.cpp:2586-2588`
- **(untagged)** S: present had to composite a non-standard front buffer. F: one textured triangle samples the front-buffer image, with `uv` built so NDC +1 maps to texture row 0. `present.vert:1-10`
- **(untagged, file fps)** S: 30 fps mode. F: every frame drawn, presented every second vblank; swapchain acquire paces the guest at 30 Hz. E: game is time-based (Eden 0.237: 96-99% of real time at both 30 and 60). `deko3d_backend.cpp:5859-5862`
- **(0.249)** S: with a 30 Hz present under 60 Hz vblanks the game's frames alternated 17/50 ms (5-8 fifty-ms frames per second) = uneven motion. C: game starts frames at a vblank and times them by mftb. F: mode 30 also halves the guest vblank interrupt rate (SDK rule 31); file `vblank60` keeps 60 Hz for A/B. `deko3d_backend.cpp:5870-5872`
- **(untagged)** S: "30skip" mode (every second frame not drawn) showed ~20 fps on console. F: removed 2026-11-05 in favour of the 30-present mode. `deko3d_backend.cpp:5859-5862`
- **(r92)** S: camera latency. F: asynchronous-timewarp-style reprojection in the present/AA path — rotation-only image shift estimated from the right stick; gain starts from `dao_deko_warp` and is trimmed live (L+R+Minus). `deko3d_backend.cpp:568-573, 1338, 5157`
- **(r92)** S: warping on the raw stick value snapped the whole frame (HUD included) when the player let go. C: the game's camera keeps turning a few frames after the stick centres while the stick drops instantly. F: smooth the offset and decay it to zero, not freeze; condition also tests the offset. `deko3d_backend.cpp:5190-5195`
- **(r170)** S: an OSD change made this frame was a frame late. F: the OSD's own frame (pad, live settings, screenshot sequence) is drawn before the overlay is uploaded. `deko3d_backend.cpp:5249`
- **(r170)** S: OSD screenshot carried the panel. F: the screenshot reads what the present itself samples (front buffer or AA result), never the overlay's swap image. `deko3d_backend.cpp:5364-5365`
- **(r176)** S: an OSD screenshot that silently did not happen left an empty folder with no log trace. F: log the outcome either way. `deko3d_backend.cpp:5374`
- **(untagged)** S: SaltyNX Status Monitor Overlay said "Game is not running" and the profiler counted 0 fps. C: overlay needs a heartbeat on every present; only the SDK Vulkan renderer sent one. F: send the heartbeat (FPS and RES) every present. `deko3d_backend.cpp:5446-5447`
- **(2026-12-01)** S: writing captures inline froze the game (readback + PPM encode). F: encode/write on a separate thread; pixels copied out of the staging ring on the present thread, so no lock is needed. `deko3d_backend.cpp:1138-1140, 1464-1465, 5565-5566`
- **(2026-12-01)** S: nine-image capture took 42 s (284 KB/s). C: row-at-a-time writes through newlib's 1 KB buffer = ~1800 fsFileWrite calls per 1.8 MB image. F: one pass into one buffer, one fwrite through a 1 MB stdio buffer. `deko3d_backend.cpp:1464-1469`
- **(untagged)** S: 1280-wide PPM headers were truncated ("P6\n1280 1024\n25" + 2 uninitialised bytes), files unreadable. C: snprintf returns the length it would have written; a 16-byte buffer truncated. F: 64-byte header buffer. `deko3d_backend.cpp:1469`
- **(untagged)** S: writer wasted work on duplicates. E: frame 2785 queued 17 images, 8 uniform grey/black; frame 1992 wrote 9 images of which 4 distinct. F: a perfectly uniform image is skipped (its samples/distinct count are already logged). E: roughly halves writer work. `deko3d_backend.cpp:5522-5523, 5529`
- **(untagged)** S: user saw a blue flash at start before the first front buffer existed (it was a debug navy). F: clear to black. `deko3d_backend.cpp:5246`
- **(draw-range isolation)** S: "scene goes completely black under a certain Y" (2026-12-01). C: presenting the last colour target in range flipped between two images at EDRAM base 1024 (pitch 1280 = 854x683 front buffer, pitch 640 = 427x726 intermediate) as Y moved. F: present the game's own front buffer; resolves run before the filter and targets are cleared each frame. `deko3d_backend.cpp:4898-4903`
- **(2026-12-01)** S: a quick tap of the capture chord could fall between two samples (sampled ~20 Hz) and vanish with no log line. F: arm while the whole chord is held; latch requires X release before re-arming. `deko3d_backend.cpp:5071-5073, 8831-8832`

### 11.4 Textures and samplers
- **(LEGO Batman port)** S: a full guest-memory hash at every texture bind cost ~75% of the frame; the SDK's page watches fragmented the address space until Horizon ran out of memory blocks (svcMapProcessMemory 0xCE01) and an unmappable page crashed the game (2026-11-09). F: `LEGOBATMAN_HASH_TEXTURES` — sampled hash (32 bytes of every 4 KB page), at most once per image per frame. `deko3d_backend.cpp:66-70`
- **(untagged)** S: hashing at every cached bind cost ~300 ms/s at ~40,000 binds/s. F: one change check per image per frame (draw serial). `deko3d_backend.cpp:2331`
- **(r172-aniso)** S: every sampler used deko3d's default `maxAnisotropy` 1.0 — the Xenos AnisoFilter request (fetch instruction or fetch constant) was dropped. F: five-level axis (off / 2x..16x / game) plus a per-second "aniso/s" asked-vs-applied tally. `deko3d_backend.cpp:520-523, 1087-1089, 5643`
- **(untagged)** S: packed 16-bit formats were mis-mapped. C: deko3d names formats by memory bit order (R low), Xenos packs R high (R5G6B5, A1R5G5B5 at 14:10) = the BGR565/BGR5A1 pair; Xenos and deko3d RGBA4 both store red low. F: map k_5_6_5 -> BGR565, k_1_5_5_5 -> BGR5A1; apply the fetched swizzle after endian conversion. `deko3d_backend.cpp:1018-1021, 1035-1036`
- **(untagged)** S: Xenos clamp modes with no host equivalent. F: half-way modes use edge modes; mirror-clamp ones need `MirrorClampToEdge` (as Vulkan `kAddressModeMap`). `deko3d_backend.cpp:1059`
- **(2026-11-11)** S: HUD hearts (32x32 DXT5) showed only their left half on console though guest/untiling data were whole (verified on PC). C: copying into a small block-compressed image loses the right half on the GPU side. F: decode small DXT1/3/5 to RGBA8 on the CPU (4,096 texels per 64x64). `deko3d_backend.cpp:796-798`
- **(console 0.177)** S: uploading from address 0 drew nothing. C: a fetch with no base level (base address 0 or min mip level > 0 — the game streamed it out: the full-screen map and stage overview draw the 4320x2432 castle layers this way) keeps its data under the mip address. F: store the largest level under the mip address; normalized coords sample it identically. `deko3d_backend.cpp:7074-7076`
- **(untagged)** S: HUD digits and 16-wide ledge strips were noise. C: a texture whose shorter side is <=16 texels keeps its base level in the packed mip tail at an offset inside its 32x32 tile (x=16 for a 16x24 sprite); reading from 0,0 got the wrong data. F: read the level from the correct in-tile origin. `deko3d_backend.cpp:7087`
- **(untagged)** S: volume material textures had no descriptor. F: native 3D descriptor, base level uploaded (higher mips/compressed volumes still a separate path). `deko3d_backend.cpp:6920`
- **(untagged)** S: a missing texture fetch was skipped and the game's final composite disappeared — the screen stayed black (it copies scene colour and restores depth from a k_24_8 depth resolve through a second fetch). F: bind a white placeholder; white = depth 1.0 (far) for depth formats. `deko3d_backend.cpp:6860-6861`
- **(untagged)** S: cube maps (reflections) sampled nothing. F: black placeholder instead of dropping the draw (debug white option exists). `deko3d_backend.cpp:2364, 6820`
- **(untagged)** S: a draw with a missing texture sampled whatever the slot held (noise). F: skip it (later superseded by the white placeholder for the final composite). `deko3d_backend.cpp:2483`
- **(intro movie)** S: YUV planes flickered — the decoder rewrites only some macroblocks, which the sampled hash missed. F: CPU-written/linear images and ever-changed ones are hashed in full; the hash is taken BEFORE the copy so a decoder still writing makes the next frame copy again (hashing after the copy kept the torn copy). `deko3d_backend.cpp:6889-6891`
- **(untagged)** S: uploaded texture memory later reused for another size (20-30 size changes per sprite address in a stage) gave noise because the tiled layout differs. F: upload from guest memory again (`content_serial=0`) instead of copying; a resolve into it (at_least) clears the rest. `deko3d_backend.cpp:6649-6651`
- **(untagged)** S: stale texture headers. F: slot invalidation per frame is unnecessary because the frame is submitted once at the swap and BeginFrame's barrier invalidates descriptor caches; flag 8 restores per-slot invalidation for A/B. `deko3d_backend.cpp:7224-7226`
- **(untagged)** S: large images cost too much to hash. F: four spread words per 4 KB page at page-varying offsets (accepted risk of a partial write missing every sample). `deko3d_backend.cpp:6146`
- **(untagged)** S: a failed re-upload (staging ring full) unbound the slot. F: keep the previous contents instead. `deko3d_backend.cpp:6898`
- **(untagged)** S: first stage's 4320x2432 RGBA8 backdrop layers (41 MB each) missing tiles. C: a texture larger than the 24 MB staging ring is not uploaded at all. F: staging ring raised to 96 MB (72 MB held one layer; the second arrived a frame later with tiles missing). `deko3d_backend.cpp:628-629`

### 11.5 Vertex fetch and geometry
- **(r82)** S: DAO rewrites a vertex shader's fetch instructions in place when it binds it (that is why LoadGenericVs exists); the old probe sampled dword 0 + seven spread points, so a rewritten fetch block (in VS 598C85654B1BF914 at dwords 8..12) was invisible and the quick cache returned the shader analysed from the previous layout — the draw bound the old strides/attribute formats. F: compare the first 32 dwords plus the eight spread samples. `deko3d_backend.cpp:8839-8843`
- **(r83)** S: cost of noticing an in-place vfetch rewrite. F: ZR + Y A/Bs the r82 probe against the pre-r82 behaviour (only 8 spread dwords, stale layouts), same frame. `deko3d_backend.cpp:1592, 8848-8857`
- **(r79)** S: r77/r78 printed nothing for the frame-6970 draw. C: the draw declared its position as 32_32_32_32_FLOAT in a second stream while the first held 8_8_8_8 bytes. F: decode every attribute of every bound stream, so an isolated capture always carries the position whatever the format. `deko3d_backend.cpp:1888-1889, 3102-3104`
- **(r78)** S: "one vertex pulled far away" artifact. C: the reset index only reaches the draw through effective_restart, itself only triggered automatically by a nonzero VGT_INDX_OFFSET — a strip with offset 0 keeps its reset index as a real vertex. F: report whether the draw uses the primitive-reset index and whether the port substitutes it. `deko3d_backend.cpp:3118-3120`
- **(r80)** S: artifact = a draw whose vertex data cannot be the mesh it is submitted as. F: decode the stream each draw binds and report NaN, infinity, or a component no game-space vertex reaches; keyed by buffer and re-checked every 30 frames. `deko3d_backend.cpp:1979-1982, 3004`
- **(r83)** S: the anomaly scan cost tens of ms in a 2000-draw scene (and found nothing once layout was fixed). F: four streams a frame cycles the whole set within seconds for a fraction of a ms. `deko3d_backend.cpp:2005-2006`
- **(r81)** S: skinning threw vertices anywhere. C: a shader indexes its world matrices as `c[32+bone]`; if its constant map is not marked dynamic, CopyConstantSpanRaw (which fills only analysis-marked runs) leaves the palette holding the ring's stale bytes. F: report how much of the 4 KB VS constant block a shader actually receives; NaN-poison the block (ZL+Y, every mode) so a missed constant shows on screen. `deko3d_backend.cpp:621-624, 7691, 7725-7727, 5034-5037`
- **(untagged, flicker 2026-11-10)** S: the scene itself alternated purple/green between even and odd frames on console. C: copying only the analysis-marked constant runs left the rest of the 4 KB block holding ring bytes from two frames ago (frame slots differ). F: copy the whole 4 KB block. `deko3d_backend.cpp:7679-7681`
- **(2026-12-01)** S: base-vertex-of-zero gap: raw-index path never applied VGT_INDX_OFFSET. C: Xenos adds the 24-bit offset to every index before vertex fetch; translated deko3d shaders fetch through the hardware index. F: CopyEffectiveIndices applies the min/max clamp; an unwritten VGT_MAX_VTX_INDX (0) is treated as "no clamp" (power-on 0xFFFFFF); "Disable Xenos index semantics" restores the raw path for A/B. `deko3d_backend.cpp:2846-2854, 7473`
- **(console 0.141)** S: the left page of the book's page-turn came out mirrored. C: the page mesh is drawn twice (front faces with the front texture, back faces mirrored); without culling the back copy showed. F: face culling with Xenos face 0 = front CCW; a cvar inverts if the picture says so. `deko3d_backend.cpp:2653-2654`
- **(2026-11-11)** S: the HUD hearts' nearer half vanished when they turned in front of the camera. C: Xenos CLIP_DISABLE = no near/far clipping, depth clamped instead (as the SDK Vulkan path). F: honour CLIP_DISABLE/depth clamp per draw. `deko3d_backend.cpp:2673-2676`
- **(untagged)** S: the game's decals/overlays z-fought on coplanar surfaces (console GPU flicker). F: polygon offset (depth bias) converted as the SDK Vulkan path does. `deko3d_backend.cpp:2680-2682`
- **(untagged)** S: Xenos rectangle lists are a 4th vertex = v1+v2-v0, not a hardware primitive. F: geometry shader written next to each VS synthesises the 4th vertex; optional NV_fill_rectangle hardware mode (Eden ignores it and draws one triangle). `deko3d_backend.cpp:167-168`
- **(2026-12-01)** S: draw 344 of frame 15176 decoded to stride 28 while its fetch declared 14704 bytes for 408 vertices (36.04 bytes each); raw log words repeated with a 9-dword period (stride mismatch). F: vertex-stride audit prints every distinct (VS, fetch, stride) vs the stride its own fetch size implies; "implied stride" override re-binds at that stride for a one-button decision. `deko3d_backend.cpp:8577-8582`
- **(perf 2026-11-10)** S: every frame byte-swapped all vertex data into the ring again (~10 ms/frame at ~1200 draws) and copied+scanned every index. F: persistent vertex/index pool — data unchanged since last frame stays (GPU-cached), changed buffers get new space, twice-changed becomes dynamic, pool emptied at frame start when 3/4 full. E: ~10 ms/frame saved; flag 7 turns it off (A/B). `deko3d_backend.cpp:7251-7259`
- **(r84)** S: persist pool churn. F: 64 -> 128 MB, paid for by the texture pool. `deko3d_backend.cpp:7251-7259`
- **(r157)** S: a one-frame flash of stretched triangles / wedge. C: the guest can rewrite a dynamic buffer while the command thread copies it (torn copy = half of each version). F: re-hash the source after the copy; a mismatch recopies the settled bytes. `deko3d_backend.cpp:7274, 7344-7345`
- **(r157)** S: buffers 4 KB..64 KB (props, weapons, characters) were unwatched. C: SampleCheck sampled above 4 KB but the per-draw re-check sampled only up to 4 KB. F: up to 64 KB every word; above 64 KB 1024 spread words. `deko3d_backend.cpp:7292-7295`
- **(r157)** S: above 64 KB SampleCheck's 64 words could match a partially rewritten buffer and draw previous bytes. F: use QuickCheck for index buffers. `deko3d_backend.cpp:7454`
- **(untagged)** S: draws sharing one vertex/index buffer copied it again each time (~160 ms/s). F: cache copied ranges of the frame by (guest address, bytes, endian); `check` samples the source to catch in-frame rewrites. `deko3d_backend.cpp:918-919`
- **(untagged)** S: small dynamic buffers (particles, HUD, text) could draw stale vertices from an 8-word sample. F: check small buffers word by word. `deko3d_backend.cpp:7242`

### 11.6 Shader translation (DKSH/GLSL/uam)
- **(architecture)** S: no EDRAM model. F: Xenos command processor parses the ring (fences, read-pointer write-back, vblank, bin masks) and deko3d draws; shaders translated offline (tools/xenos2glsl.py, uam) and loaded by ucode hash from `sdmc:/switch/cvhd/shaders/`. `deko3d_backend.cpp:1-7`
- **(untagged)** S: shader identity lookup. F: 64-bit FNV-1a over the ucode bytes shared by trace and deko3d backends and by the GLSL/DKSH filenames. `ucode_hash.h:1-6`
- **(perf)** S: the game set a shader before most draws and UcodeHash read its whole microcode each time. F: cache shaders by (guest address, size) confirmed by eight microcode dwords, skipping the rehash. `deko3d_backend.cpp:1584`
- **(untagged)** S: a vertex shader rewritten in place has no stable hash. F: fetch-agnostic key — FNV-1a over big-endian microcode with every vfetch zeroed, then sorted (dest register, write mask) of the vfetches (vs_generic_key.py). `deko3d_backend.cpp:1658-1659`
- **(untagged)** S: game rewrites a VS's fetches at bind, so the disc copy has generic inputs. F: a generic VS translation (LoadGenericVs) maps input k to the runtime fetch with the same dest register/write mask; gen_swz supplies that fetch's swizzle (0..3=x..w, 4=0, 5=1). `deko3d_backend.cpp:869-873`
- **(untagged)** S: shader source priority. F: shaders packed in the NRO's romfs win over the SD folder, so a netloader deploy brings matching shaders; missing-shader dumps/Debug files stay next to the SD folder. `deko3d_backend.cpp:1408`
- **(untagged)** S: SDK's shader dump turned `sdmc:/x` into `/sdmc:/x` on newlib (finding 0.41). F: write the ucode.bin/disassembly with stdio; create the entire SD path before writing (standalone NRO may launch from any folder). `deko3d_backend.cpp:8451-8457`
- **(finding 2026-10-27)** S: Eden died on an integer/bit-operation version of the OSD glyph shader. F: float-only glyph decode — rows 0-3 as 20 bits, rows 4-6 as 15 bits, decoded with floor/mod (uniform index stays int). `present.frag:4-6`
- **(0.248-0.252)** S: the picture filled only the top-left part of Eden's window. C: for a pixel far from the text grid, g reached hundreds, exp2() flushed to 0 and 0/0 = NaN, which mix() wrote as black. F: clamp the glyph cell coords to (0,0)..(5,7). `present.frag:186-188`
- **(2026-11-10 flicker)** S: the fast shader set flickered on console — a constant like FLT_MAX overflowed to Inf in a plain multiply. F: SanitizeFloats — NaN -> 0, ±Inf and larger -> ±2^60 (the translator's FINITE_SPECIAL bound), so shaders may use plain multiplies (0 * 2^60 = 0, as Xenos gives for 0 * Inf); flag 15 A/B. `deko3d_backend.cpp:7620-7623`
- **(untagged)** S: the register-write clamp alone still let the fast shader set flicker (a write path it does not see). F: the same clamp at upload, four floats at a time (NEON, branchless); the scalar version cost ~10 ms CPU/frame, the upload check then found nothing the register clamp missed in a whole intro+gameplay run (0 values). `deko3d_backend.cpp:7637-7639, 7695`
- **(untagged)** S: each upload re-checking float constants cost ~10 ms CPU/frame. F: sanitize once, as written (`SanitizeFloats`) and at the fast-path copy. `deko3d_backend.cpp:6065, 6069, 6051`
- **(Eden 0.218)** S: the game writes constants before nearly every draw (~80,000 dwords/frame); the command thread's non-draw work was ~6 ms/frame. C: every dword went through the virtual WriteRegister (bounds check, register-info lookup, scratch/COHER/LUT switch). F: a range inside the float/fetch/bool constant registers is copied straight into the register file (byte-swapped) with one dirty mark. `deko3d_backend.cpp:6055-6058`
- **(Eden 0.186)** S: uniform-block copies were 70% of the command thread's draw time. F: reuse the uniform blocks bound last while the registers behind them are unchanged (BindUniforms). `deko3d_backend.cpp:902-903`
- **(perf)** S: ~1400 draws re-sent identical rasterizer/blend/depth/shader state; the GPU decodes every method. F: send per-draw state only when it differs from the last draw's; reset at frame start and around the present; flag 10 re-sends everything (A/B). `deko3d_backend.cpp:6458-6465`
- **(untagged)** S: the deko3d constant binding is sticky within a frame's command buffer. F: rebind only on a new block; a block is copied again only when its registers were written or another shader reads another span. `deko3d_backend.cpp:7742-7743`
- **(untagged)** S: the OSD text grid needs per-cell data. F: a grid of cols x rows, each a 5x7 glyph in a 6x8-unit cell at style.x px/unit, with 16 row colours; a full overlay ring skips the bind (one stale frame is harmless). `present.frag:1-17; deko3d_backend.cpp:5272-5276`

### 11.7 Draw ordering and the command processor
- **(r94)** S: the frame's 641 depth-only draws (39% of draws, 57% of vertices) were not attributed. C: they are two passes — 511 into scene depth at pitch 1280, 130 into the shadow atlas (EDRAM base 1024, pitch 800). F: identify the pass from the target; counts and ms attributed by `cur_pass_` set in IssueDrawImpl. `deko3d_backend.cpp:184-186, 2525-2526, 6775`
- **(r94)** S: shadow atlas re-cleared/redrawn every frame. C: DrawKey hashes the vertex/pixel shader constant bytes (world, skinning, light matrices), so an unchanged caster deposits identical depth. F: skip unchanged casters; suppress the atlas clear on skip frames; full refresh every `shadow_refresh_frames_` so a moved-away caster cannot leave a stale shadow. `deko3d_backend.cpp:6752-6756, 2534-2536, 7906`
- **(r94)** S: shadow atlas scaling. F: atlas at 1/`shadow_scale_` of the frame's render scale; every draw's viewport/scissor is already scaled by the target's own hs (ScaleRect) so only the image changes. `deko3d_backend.cpp:6579-6580`
- **(r95/r96)** S: the r95 measurement guessed the shadow pass and guessed wrong. F: pass structure dump keys every draw of an armed frame by its target and what it writes, naming the frame's passes from the frame itself. `deko3d_backend.cpp:5830, 6778-6784`
- **(r96)** S: submission cost unknown. E: heavy gameplay showed draw submission ~14.5 ms of a 33 ms frame — vtx 5.2 / tex 4.2 / setup 2.7 / uni 1.5 / state 1.2 ms. `deko3d_backend.cpp:206-207`
- **(r125)** S: whether batching/instancing is worth building. C: the r86 zero-instance A/B removes rasterisation but not the draw call or state binds, so it says nothing about submission cost. F: census keys one draw over exactly what a single instanced draw must share (shader pair, primitive, geometry, textures; per-object constants excluded) and reports consecutive-run merging (no sort) plus whole-frame grouping (upper bound). `deko3d_backend.cpp:215-219, 3267-3268, 4764-4766`
- **(r127)** S: keying several frames together pooled them — the same object in consecutive frames has the same key and would count as mergeable with itself, reporting a saving that cannot exist. F: one frame per census, interval in seconds (~30 fps). `deko3d_backend.cpp:5661-5662`
- **(r128)** S: arming at frame end could not take effect in the same frame. F: frame end sets an arm flag; the next frame's first draw turns it into a live census, and frame end flushes it (one whole frame per sample). `deko3d_backend.cpp:6778-6784`
- **(r86/r99; the measured result is told in Part II section 5, the ledger keeps the mechanism)** S: measuring vertex+pixel cost. F: zero-instance A/B — after a minute of consecutive heavy seconds every draw executes with 0 instances, so state/clears/resolves/command stream stay and only rasterisation disappears; resolution pinned. E: frame stayed 33.4 ms with all rasterisation removed = GPU not the pacer. `deko3d_backend.cpp:5701-5704, 6493, 5175-5176`
- **(r86/r99)** S: the automatic A/B fired wherever the 60th heavy second fell, and the minute was a running total no scene change reset. F: consecutive heavy seconds; a pad switch puts it exactly where the run wants it and disables the timer. `deko3d_backend.cpp:5701-5704, 5175-5176`
- **(draw-range isolation 2026-12-01)** S: with most draws filtered out, targets still showed the previous frame's scene underneath. F: clear every target at frame start; only in-range draws and the clears preceding them put anything on screen. `deko3d_backend.cpp:1825-1827, 2111-2114`
- **(draw-range isolation)** S: a range starting above 1 skipped the whole frame. C: the counter was advanced after the filter, so draw 1 was skipped, the counter never advanced and everything was skipped. F: advance `frame_draws_` before the filter; clears before the range still run, clears after Y are dropped; resolves always run. `deko3d_backend.cpp:2087-2090, 3434`
- **(draw-range isolation)** S: a captured range was unidentifiable. C: a draw number is not stable — draw order shifts as the scene animates. F: once a second record what the boundaries actually are, with stable identity (VS/PS hashes, primitive, element count, guest index buffer). `deko3d_backend.cpp:2095-2098`
- **(draw-range isolation)** S: judged ranges converged on "draws 1..2" where every draw was skipped and the tester judged a black screen (2026-12-01). F: single-draw skip — hold R to sweep one omitted draw through the complete frame (~one draw per 8 frames, under a minute for 4000 draws). `deko3d_backend.cpp:1232-1234, 1840-1841, 5011-5013`
- **(isolate view)** S: a full range the range could not give a colour target painted with its original pixel shader into whatever was bound (black shadow-pass lines, 2026-12-01). F: force the write mask only when a colour target is actually bound; depth-only draws bind the target the range presents (carried across frames). `deko3d_backend.cpp:2500-2503, 2719-2720`
- **(isolate view)** S: distinguishing a mesh triangle from a decal quad in a flat view. F: unlit view colours by primitive type (magenta triangle, green quad, blue rectangle list); rectangle-list draws are screen-space blits. `deko3d_backend.cpp:1423, 2778-2780, 2240`
- **(palette view 2026-12-01)** S: finding one of many draws by hand (~30 button presses a round). F: cut the range into 16 equal bands, each flat-coloured, with a D-pad-selected legend so one capture names the band and the log turns it back into draw numbers. `deko3d_backend.cpp:2791-2792, 4954-4955, 8570`
- **(2026-12-01)** S: a rendering fix and the isolated draw could not be judged in the same session (boot menu selects one mode). F: ZL + A/B/X flip unlit/wireframe/palette live, independent. `deko3d_backend.cpp:4971-4973, 4991, 5002`
- **(draw-range isolation)** S: "first last" had to be staged on SD. F: the mode starts from a built-in span and the pad moves the range live (file `sdmc:/switch/dao-horizon/draw-range` overrides). `deko3d_backend.cpp:1209-1210, 1766-1769`
- **(2026-11-10)** S: console-only alternating-frame flicker (scene itself alternated while the copy chain matched); GL host was clean because it executes synchronously. C: the frame data ring and descriptors reuse addresses of the frame two swaps ago; uncached memory keeps them out of L2 but the GPU shader-data/uniform and descriptor caches can still hold old lines. F: one L2 invalidation at the start of the frame's command buffer; the whole frame is submitted once at the swap. `deko3d_backend.cpp:6027-6031`
- **(untagged)** S: deko3d clears/copies may change bound state. F: re-bind state after clears/copies as needed. `deko3d_backend.cpp:6531, 7851, 8279`
- **(untagged)** S: the GPU's L2 could hold stale headers/constants/upload bytes (rows streaks, wrong glyphs, flicker; Eden has no such cache). F: `GpuUncached` for CPU-rewritten descriptors, frame-data ring and staging ring; GPU-written data (timestamps, readbacks) stays uncached. E: with the whole ring cached (file `gpucached`) the game stopped at swap #1. `deko3d_backend.cpp:1195-1198, 1259-1262`
- **(untagged)** S: uncached data ring made every vertex/index fetch go to DRAM. E: ~27 ms GPU time per frame remained with one-pixel draws. F: GPU-cache the data ring (GPU only reads it; every frame's command buffer starts with an L2 invalidation). `deko3d_backend.cpp:1259-1262`
- **(untagged)** S: the guest marks a page after its store without a barrier; on ARM the dirty byte and data can be seen out of order. F: after this point the data read is at least as new as the marks read. `deko3d_backend.cpp:6087-6089`
- **(0.266)** S: textures updated seconds late or never (grey portrait, green flashes). C: on ARM the writer's coarse dirty byte can become visible before its fine byte; clearing the coarse byte then lost the fine one. F: a region seen dirty in this or the previous frame is scanned again even when its coarse byte is 0. `deko3d_backend.cpp:6094-6095`
- **(untagged)** S: an upload between the page mark and the store read old bytes and the image looked current thereafter. C: a vector store (stvx, dcbz, stwcx) marks its page BEFORE the store (REX_RAW_STORE_ADDR). F: at frame start re-stamp pages written in the previous frame so the next bind compares again with landed data. `deko3d_backend.cpp:6113-6114`
- **(untagged)** S: a texture written in the same microsecond as its bind could upload stale once. F: accepted (next write fixes it); the guest marks without a barrier. `deko3d_backend.cpp:6078-6082`

### 11.8 Anti-aliasing
- **(r91)** S: aliasing lives in the render-scale image, and the present upscales it. F: a full-screen AA pass between the game's last colour resolve and the present, run at the render scale, so the filter sees the pixels the game produced; the present samples the result. `deko3d_backend.cpp:506-509, 3493-3501, 8547; aa.frag:2-5`
- **(r91)** S: no motion vectors to reproject TAA with (deko3d has no stream output; CPU re-transforming vertices cost ~10 ms/frame at this draw count). F: an 8-frame Halton(2,3) sub-pixel jitter gives the temporal pass eight sample positions to average. `deko3d_backend.cpp:3493-3501, 5912-5917`
- **(r138)** S: the whole picture shook by up to half a pixel on an eight-frame cycle. C: the jitter was applied whenever the cvar said TAA, whether or not the temporal resolve could run (aa.frag.dksh missing, images not made, or history just dropped by a scale step) — a jitter with no resolve is a screen tremor. F: gate the offset on there actually being a history to blend against (`aa_written_`). `deko3d_backend.cpp:5912-5917, 3516-3517, 5226-5227, 8553-8554`
- **(r138)** S: pushing AA strength past 100 made the picture worse. C: strength/100 reached 2.0 -> temporal weight 1.9, a filter pole outside the unit circle: it diverges (past weight 1 the current frame enters with a negative coefficient, amplifying the jitter). F: cap the history weight at 0.95 so the image can still follow the camera; the menu is unchanged. `deko3d_backend.cpp:3565-3571; aa.frag:89` *(citation corrected: the 0.95 clamp is on line 89 of deko3d-aa.frag, not 88)*
- **(untagged)** S: AA needs to do something useful without motion vectors. F: temporal clamps the history into the current neighbourhood's min/max so a moving object cannot leave trails; FXAA is the colour-only variant (four diagonal taps); morphological measures edge-run length and blends only where the run is short. `aa.frag:20-45, 47-76, 78-90`
- **(r92)** S: reprojection needs a sample shift. F: in the AA shader, `uv = uv_in + Bb.yz * Aa.zw` — sampling at a shifted coordinate is a one-frame late-latch warp; the clamp sampler is what makes the cost visible (newly revealed geometry smears). `aa.frag:96-103`

### 11.9 Depth
- **(2026-11-09)** S: every depth-tested draw failed against the cleared depth — black screen. C: Xenos numbers compare functions 0..7 (never, less, equal, lequal, greater, notequal, gequal, always), deko3d 1..8 in the same order; passing the Xenos value through made lequal "equal" and always "gequal". F: `DkCompareOp(f + 1)`. `deko3d_backend.cpp:939-940, 942`
- **(untagged)** S: stencil was always off. C: Xenos stencil ops and compare functions map to deko3d's minus one. F: `DkStencilOp(o + 1)`. `deko3d_backend.cpp:2741, 2748`
- **(2026-11-11)** S: HUD hearts clipped at the near plane lost their nearer half. F: honour CLIP_DISABLE — depth clamped instead of near/far clipped. `deko3d_backend.cpp:2673-2676`
- **(untagged)** S: decals/overlays on coplanar surfaces z-fought. F: polygon offset (depth bias) as the SDK Vulkan path. `deko3d_backend.cpp:2680-2682`
- **(untagged)** S: depth resolve across images. F: `deko3d-depth-resolve.frag` texelFetches source depth at a mapped coordinate; the packed variant writes depth 24-bit plus stencil 8-bit into 4 normalized bytes for a packed depth/stencil target. `deko3d-depth-resolve.frag:1-14; deko3d-depth-resolve-packed.frag:1-19`
- **(untagged)** S: the backend renders one host depth value per guest pixel even for multisampled EDRAM aliases. F: tile offsets stay in guest samples. `deko3d_backend.cpp:8044`
- **(untagged)** S: XDK Clear rectangles (position xyz + colour rgba, stride 7 words) use depth function "always"; half go through the 2x MSAA half-pitch alias. F: model the alias. `deko3d_backend.cpp:7833, 7858`

### 11.10 Performance instrumentation and GPU timestamps
- **(r85)** S: GPU timestamp marks were reachable only through the LEGO Batman debug server, which this port does not build, so flags[6] and flags[14] were dead code. F: one cvar — 1 = ms/s per work category, 2 = ms/frame per pixel shader, 4 = a per-second frame-structure line; the "GPU time breakdown" test turns on all three. `deko3d_backend.cpp:485-487, 926-928`
- **(r85)** S: 4096 timestamps could fill before the frame ended (2300+ draws). F: per-draw timestamp marks bounded to the frame; flag 14 credits a mark to the pixel shader. `deko3d_backend.cpp:926-928`
- **(r86)** S: GPU-timing numbers went to stdout, which this build does not capture, so they were computed every second and thrown away. F: Log() writes the session log; ms/frame (not ms/s) so it lines up with the timing line's total/peak. `deko3d_backend.cpp:5731, 5748`
- **(r77)** S: the stride audit recorded entries under the trace flag and never printed. C: the flag is recomputed false at the next present, the report was skipped, and the swap clear wiped the entries. F: snapshot the flag as the frame's draws saw it and print/clear in the present path (`stride_report`). `deko3d_backend.cpp:4924-4925, 5847`
- **(flag 5)** S: measuring what is left after drawing. F: one pixel per draw — the GPU time that remains is vertex/setup/command work. `deko3d_backend.cpp:2636`
- **(r96)** S: dumps came from boot frames (logo/loading). F: the pass dump arms itself once a second, so tables come from whatever is on screen (menu, load, gameplay). `deko3d_backend.cpp:5658`
- **(untagged)** S: no visibility of frame structure. F: per-second counters for anisotropy asked/applied, persist hits/copies/dynamic/races and pool use, resolves skipped, constants clamped at write/upload; flag 6 gives a ms/frame category breakdown. `deko3d_backend.cpp:5643, 5690, 5722`
- **(r91)** S: the sub-pixel offset needed to be free in non-TAA modes. C: when the offset is zero the constant block is byte-identical to the frame's cached copy. F: skip the upload exactly as before. `deko3d_backend.cpp:7784-7785`
- **(untagged)** S: rasterisation vs state attribution. F: zero-instance A/B keeps state/clears/resolves/command stream and removes only rasterisation; flag 9 and bit 16 enable it. `deko3d_backend.cpp:6493`
- **(untagged)** S: frame recorder sometimes saved the frame from two recordings earlier (even/odd interleave the screen never showed). C: the GPU's copy sat in L2 when the CPU read the slot. F: make the recorder slot GpuUncached. `deko3d_backend.cpp:8745-8750`
- **(untagged)** S: "capture is done" had to be inferred from a cumulative counter; a dump folder copied while the writer drained held 12 of 17 images and looked bad. F: report each capture by frame number as its images land ("capture complete: N image(s) for frame M"), never blocking on the writer. `deko3d_backend.cpp:1545, 8823-8824`
- **(untagged)** S: a GPU stall had no trace. F: log the hang after 2 s instead of silently. `deko3d_backend.cpp:5937`

### 11.11 Crash / stall diagnosis
- **(r118)** S: the sweep crashed the game — rex_crash.log showed a register holding 0x41000000 (8.0f) used as an address. C: a value leaked into a pointer when a neighbour word was written blind. F: r123 writes a neighbour only when it itself holds a detail distance (30/35/50/60); address 0 (base of guest memory) is never taken as a show distance. `deko3d_backend.cpp:4435-4438, 4189, 4522-4526`
- **(untagged)** S: long session GPU hang on 2026-12-03. C: the image pool never returned memory and reached 207/208 MB, so every new texture failed for 15 s. F: the r149 free-list reclaim - told in full under "Render scale and the automatic scaler" above. `deko3d_backend.cpp:6179-6182`
- **(r172/r173/r174-nofx)** S: system error on the game's first draw. C: the only variable left was the sampler-table size. F: revert to the known-good 1536-sampler layout. - *the two-step diagnosis (r172 wrapped, r173 still crashed, r174 booted) and the reconciliation are at the end of this section; the SDK ledger carries the same crash from the runtime side.* `deko3d_backend.cpp:649-665`
- **(r47/r87)** S: the experiment pinned a thread to the layout's highest core, which is also where the render thread wants to be, at higher priority than the experiment. F: rebalance takes the lowest core instead. `deko3d_backend.cpp:4852`
- **(untagged)** S: a broken stage was hard to see in logs. F: debug readback at swaps 120 and 600 dumps what the images hold (uniform colour = broken stage); uniform images are skipped by the writer. `deko3d_backend.cpp:160-162, 5060-5062`
- **(untagged)** S: character creation can present the previous image on a swap with no submitted draws. F: note it in capture/log ("nothing was recorded: the frame is just counted"). `deko3d_backend.cpp:5060-5062, 4873`
- **(untagged)** S: a debug readback stalls the GPU. F: keep readback dumps debug-only (development builds). `deko3d_backend.cpp:1334, 5457-5459`

### 11.12 Draw distance / creature LOD performance levers
- **(r107)** S: Eclipse::Update is the whole frame at heavy scenes (r106: its CPU time is frame time minus 1-5 ms), and the creature-update throttle that would reduce its work always ships enabled. C: CCreature::ThrottleUpdate's global ships as 1 with nothing writing it; updates are gated by a model-LOD slot-0x64 answer picking one of three gaps (PC 0.5/0.1/0.2 s). F: locate the three-value float run by value at the first frame and widen the gaps as a pure data patch (0=stock, 1=x2, 2=x4, 3=1 s per level); scan always runs so "no candidate" is a real answer. `deko3d_backend.cpp:237-245, 3595-3606`
- **(r108)** S: too many creatures/draws. C: engine show distances (creature under 60 m, PC 0x00BFD440; objects under 60 m, 0x00BFD444) — a creature taken out of the scene raises no animation events, so lowering it removes work rather than deferring it. F: find the adjacent float pair by value; re-write every frame because the game restores its own value when it applies the graphics detail. `deko3d_backend.cpp:252-257, 3720-3728`
- **(r108b)** S: the first matcher over-wrote 16 words in a dense run. C: any [level][60] window matched; the globals are an isolated pair. F: require the two globals on their own with no other 60.0f within three words either side, both 60 until detail is applied. `deko3d_backend.cpp:3830-3832`
- **(r110)** S: a float pair [30][60] at 0x8316BB74 matched PARTY.md:664 exactly, yet the world did not change. C: it is dead data the recompiled code never reads (never forms it in 2.4M instructions). F: stop trusting value-pattern matches — the r113/r136 methods below replaced it. `deko3d_backend.cpp:298-302, 3745-3757`
- **(r111)** S: the show distance could not be found by value. F: watch every writable float already holding 30/35/50/60 and log which change, since the creature distance is rewritten when the graphics detail is applied; changing Graphics detail moves it and nothing else. `deko3d_backend.cpp:298-302, 8911-8912`
- **(r112)** S: reading a menu not visible to the tester was impossible. F: perturb-and-observe — hold each candidate at 8 m for four seconds in turn; whichever makes creatures pop in close is the show distance; every write restored. `deko3d_backend.cpp:309-311, 8934`
- **(r113/r114)** S: value scans picked addresses nothing reads. C: the show distance is read every pass (World.h:401-408), so it must be an address the recompiled code loads from. F: resolve 1,040 of the 2,456 writable addresses touched by generated code; re-read the table once a second and log the set at boot and once the world is up (r114). `deko3d_backend.cpp:317-321, 3797-3801, 4374-4376`
- **(r116/r117)** S: identifying a candidate by eye during a fast sweep. F: hold L+R to sweep (six frames a candidate, r117), release to stop and hold the candidate at 8 m, tap Up/Down to step; the previous candidate is restored so the world is never more than one word from how it was found. `deko3d_backend.cpp:455-458, 4517, 4589-4590`
- **(r119)** S: the r118 sweep crashed; the code-read table contained 0 of 1040 detail distances. F: build the candidate list from every word in the writable half holding exactly 30/35/50/60, putting words whose neighbour is also one of the four first. `deko3d_backend.cpp:4522-4526, 4821-4822`
- **(r120)** S: the object show distance never needed holding. C: it is the word after the creature distance (DAO_DATA kCreatureShowDistance 96798 / kObjectShowDistance 96799) and nothing in the game writes it. F: hold the neighbour only when it is itself a detail distance. `deko3d_backend.cpp:4617-4619, 4634`
- **(r121)** S: the pattern scan could never be trusted to pick the right word. F: L+R+A adopts the candidate the sweep sits on and hands it to Draw distance, holding it every frame; the player's own choice wins over any pattern. `deko3d_backend.cpp:3870-3873, 4409-4413`
- **(r123)** S: the creature/object order (PC 0x00bfd440/0x00bfd444, 4 bytes apart) need not be guessed. F: adopt the candidate plus both neighbours; a neighbour is written only if it holds a detail distance (the r118 crash guard). `deko3d_backend.cpp:4435-4438, 8900-8908`
- **(r136)** S: scans kept settling on dead data at 0x8316BB74. C: the real pair is read by sub_824A23C0 twice, four bytes apart. F: locate the pair by disassembly — `lfs f13,1616(r11)` (r11=0x83170000 -> 0x83170650) and `lfs f0,1620(r11)` -> 0x83170654, both compared against an object field to set a "shown" byte; still check both words for a detail value before writing. `deko3d_backend.cpp:3745-3757`
- **(r131/r132/r161)** S: how much frame the scene can afford is not knowable in advance. C: the show distance buys CPU time (heavy scene: Eclipse::Update 92% of the frame, CPU is pacer); render scale buys GPU time, and the GPU is not the pacer, so scaling draw distance by render resolution would be a false correlation. F: AIMD controller (give up a step on a miss, take one back only after the frame holds target) with a per-channel pull-in limit; defaults 30 m creature / 12 m object (r161). `deko3d_backend.cpp:264-266, 274-278, 3924-3945`
- **(r133)** S: the r131/r132 runs did nothing at all. C: the row was left at stock, so `want_m` was 0, the scan returned before using the candidate it had identified, and every writing path was gated on a value never set. F: with Auto distance on, stock means the engine's own 60 m ceiling, not "do not write". `deko3d_backend.cpp:3738-3741, 4448`
- **(r134)** S: the controller dropped to the floor during the logo and never appeared to move. C: boot frames carry 50-100 draws, the world 1,500-2,300; by the time the world arrived the distance had been at 10 m for a minute. F: use the draw count as a gate (a load screen/menu is not a scene), not as a signal. `deko3d_backend.cpp:3988-3992`
- **(r135)** S: sweeping 18 words and squinting at each. F: A/B A B A B in 45-frame blocks, summing the frame's draw count and interval per half; the real show distance is the word whose B halves draw materially fewer times. E: measured 8316BB74 held at 10 m drew 1,302-2,329/frame vs 1,460-2,333 at 60 m = no effect. `deko3d_backend.cpp:4085-4097, 8925`
- **(r137)** S: creature and object channels. F: channel 0 = creature base word, channel 1 = the adjacent object word; both read the same frame signal and move together until one hits its own floor. `deko3d_backend.cpp:4008-4015, 8938-8943`
- **(r159)** S: a channel not driven by the mode kept a stale value. C: "mode" is a mask (bit 0 objects, bit 1 creatures); a channel never driven still had a `now_m` holding the word where the last run left it. F: HoldShowDistance puts a never-driven channel back to the row's value. `deko3d_backend.cpp:4008-4015`
- **(r124)** S: the object show distance never touched trees (the show/hide pass only sees CCArea objects), so trees did not degrade nearer. C: a SpeedTree instance computes per-instance near/far LOD distances at SetLodDistances from tables `s_nearDistanceScaleByDrawDistance`/`s_farDistanceScaleByDrawDistance` (four floats each: 1.0,1.5,2.0,0.001 then 1.0,1.5,2.0,0.004); r122 scaled `s_lodNearDistanceSq`/`s_lodFarDistanceSq` (the group blend's ends, not per-instance) and did nothing. F: find the eight-float run and scale the first three entries of each table so trees fall back to billboards nearer the camera. `deko3d_backend.cpp:465-470, 4673-4691, 4742`
- **(r115)** S: scans ran at the first presented frame (logo/loading). F: button chords L+R+Plus and L+R+Y re-run the scans and the probe sweep once in the world, handled in the input driver. `deko3d_backend.cpp:228, 4409-4413`
- **(untagged)** S: the interval signal is quantised by the 60 Hz present grid. F: treat the rungs as a feature — 33.3 ms is the 30 fps rung, 50 ms the next one, so thresholds sit in the gap (miss 36 ms = 27.8 fps, comfortable 34.5 ms). `deko3d_backend.cpp:3967-3968, 3980-3982`
- **(untagged)** S: a mild miss could take three seconds of 50 ms frames to reach the floor. F: scale the step count with how far over the frame is (1/2/3 steps); every drop makes the next probe wait longer, a single success resets it. `deko3d_backend.cpp:4000-4002, 4042`

### 11.13 Geometry / misc tooling
- **(untagged)** S: the callback-based Xenos untiler costs about a second for a first-stage 4320x2432 RGBA8 backdrop (10.5 M blocks) on a PC. F: inline offsets in `UntileFast` (the layout of Xenia's texture_conversion::Untile) and swap blocks by endian mode in place; block sizes 1/2/4/8/16 bytes. `untile_fast.h:2-8, 60-97`
- **(depth probe)** S: depth-resolve/packed-depth behaviour on Switch hardware needed an isolated test. F: `RunDeko3dDepthProbe` creates its own deko3d device/queue/cmdbuf, a 4x MSAA Z24S8 render target, records 120 alternating depth clears and reports elapsed ms and completion stage. `deko3d_probe.cpp:1-100; deko3d_probe.h:3-10`
- **(render-scale pin)** S: the OSD's render-scale row and the backend scaler needed to agree. F: `lb_dbg_flag` is internal to the backend TU and the OSD's row talks to it there; r172's anisotropy setting is refreshed once a frame by the present path. `deko3d_backend.cpp:138-142, 1087-1089`

### 11.14 Cross-cutting diagnostic notes (analysis/)
- **(v23)** S: blocking API identified but not the expensive GPU pass. E: dao_001 (7).log showed steady ~458 ms between swaps (~2.18 FPS), ~445-448 ms in present, no pipeline creates, sub-ms submits/fence waits/acquires. F: run `vkQueueWaitIdle` on the locked present queue immediately before present to attribute the stall — if drain absorbs most time, presentation waited for queued GPU work; if present stays slow with a fast drain, investigate WSI/compositor. `v23-renderer-investigation.md:20-31, 33-38`
- **(v24)** S: attributing queued drawing to vkQueuePresentKHR or a CPU function's duration. F: capture category into each deferred command's header at recording time, insert GPU timestamps only when replay crosses a category boundary; categories `drawing-and-setup`, `edram-transfers`, `resolves`, `composition`, `other`. F: 4096 timestamps per command buffer, at most 32 reusable pools; GPU reset at command-buffer start outside render passes; results read only after the owner's submission fence; VK_NOT_READY leaves the pool reserved; exhausted pools drop captures. `v24-gpu-timing.md:8-18, 35-47`
- **(v25)** S: ownership-change transfers used sampled transfer shaders/attachment draws even for matching single-sample RGBA8. F: `dao_edram_direct_copy` — a pure planner maps 80x16 EDRAM tiles to image coords (pitches, 2048-tile wrap), coalesces adjacent regions, and replays `vkCmdCopyImage` with explicit transfer layouts, falling back to the shader path on any failure. E: planner passed 12,000 randomized cases covering 32,542,340 pixels against an independent EDRAM address oracle with full non-overlapping coverage; no hardware speedup claimed. `v25-edram-transfers.md:7-30, 61-66`
- **(v27)** S: v26 CPU profile repeatedly sampled DragonAge::Rend, RexSwitchSpinHint and guest sub_82CC4338 under sub_82CD7810 (the D3D BlockOnFence loop); at default 0x3B guest priority the translated hints do not block, so repeated helper calls keep a core busy while progress is outstanding. F: a strong override for sub_82CC4338 (original `__imp__` called exactly once) that, only for the BlockOnFence call site (LR 0x82CD78A8), parks on a condition variable until a host progress epoch changes or 1 ms passes; notification never declares completion. E: mock test in build/v27-fence-check covers wrap/completion, notification-before-wait, async notification, timeout, call-site filtering. `v27-fence-wait.md:3-9, 11-31, 53-58`
- **(v28)** S: v27 recorded zero shader-event and ring-writeback counters. C: instrumentation was added to build/nfsmw-vulkan-reference/.../command_processor.cpp while build.ninja compiles the common processor from horizon-reference/.../command_processor.cpp — a source-routing error, not absence of PM4 events. F: instrument the compiled common processor after the existing stores (EVENT_WRITE_SHD, scratch writebacks, MEM_WRITE/COND_WRITE, ring read-pointer writebacks), translate the watched retired-fence word with GetPhysicalAddress, and report per-writer all-vs-matching counts; remove the unused instrumentation. `v28-depth-fence.md:3-11`
- **(v28)** S: setup could store the destination's host depth into an EDRAM scratch and bind a two-source pipeline even when `GetTransferShader` already writes source_depth_float directly for matching depth formats. F: skip the unused scratch store and drop the unused host-depth source from the invocation/key; mixed formats and colour-to-depth keep the precision-preserving host-depth paths. `v28-depth-fence.md:24-31`

### 11.15 Reconciled: the r172/r173/r174 sampler crash (integrator, 2026-12-04)

The r173 backup and the current r174-nofx table are not two versions of one fix: they are two steps of a
diagnosis, and the source records both.

1. **r172 (crashed).** 512 filter/clamp variants x 5 anisotropy levels x 3 mip banks = 7680 sampler indices.
   A deko3d texture handle keeps the sampler in the 12 bits above the texture index
   (dkMakeSamplerHandle(id) = id << 20), so only 4096 are addressable and every index from 4096 up wrapped
   onto a lower one - a real defect, and the first theory for the crash (deko3d_backend.cpp:649-654).
2. **r173 (still crashed).** Rebuilt to fit the field: 512 variants x 5 levels plus two hair mip banks =
   **3584** descriptors, under the 4096 limit, with the level carried in bits 9-11
   (analysis/_deko3d_backend_r173.cpp:621-635). It crashed identically on the first draw, so the overflow
   was necessary to fix but was **not** the trigger.
3. **r174-nofx (booted).** Returned to r171's exact layout - 3 mip banks x 512 variants = **1536**
   descriptors, no level axis at all - and only *counts* the anisotropy the guest asks for
   (deko3d_backend.cpp:656-665, 1108-1110). The comment set its own test: "If this one boots, the table size
   is the trigger." It boots; the user confirmed. The table size was the trigger.

Consequence that outlived the crash: ANISO FILTERING is decoded and tallied but **never applied** (the table
has no level axis), which is exactly why changing that row changes nothing visible on screen. The r173
source with the level axis is kept at analysis/_deko3d_backend_r173.cpp as the starting point if the table is
ever revisited - and it should be revisited *smaller*, not larger: 3584 was already too much for whatever the
real limit is.


## 12. Switch runtime, threads, SDK and host glue


Sources verified: horizon-reference/sdk/** (Switch-specific files), build/legobatman-recomp-main/legobatman/switch/host/**, deko3d_backend.cpp, port root host files (guest_boot.cpp, osd.cpp/.h, test_menu.cpp), analysis/v26-cpu-profiling.md, function-diagnostics.md, switch-cpu-profiling.patch, switch-fence-progress.patch.
Tags: rNNN = DAO port revision. [tw2de] = comment attributed to the sibling port that shares this SDK fork; the mechanism is in this fork and DAO opts into it. [SDK] = upstream SDK fork change with no port tag.

### 12.1 Threads and scheduling

- **std::thread is unusable on this target (r170)** - told in Part II section 7 and the app ledger; the SDK-side evidence is `osd.cpp:628-631`, `osd.cpp:672`.
- **Guest threads must run at Horizon's preemption priority** — Symptom: audio dropouts and stutter. Cause: HOS only time-slices at 0x3B; lower numbers are cooperative, and recompiled code busy-waits. Fix: guest threads 0x3B (REX_SWITCH_PRIO_GUEST default), host service threads above them — audio/decoder 0x2B, presentation 0x2C. Evidence: \`horizon-reference/sdk/src/core/threading_switch.h:132-148\`.
- **Priority scale must not be inverted to look POSIX** — Symptom: the very stutter/audio dropouts above. Cause: sched_priority is passed straight through as the Horizon number; inverting it turns the scheme upside down. Fix: pass through unchanged; callers use REX_SWITCH_PRIO_* constants. Evidence: \`threading_switch.cpp:136-145\`.
- **svcSetThreadPriority was a silent no-op for pthread-created threads** — Symptom: log claimed the priority was applied but it was not. Cause: threadGetSelf() only works for libnx threadCreate threads; our threads come from pthread_create so the TLS has no libnx ThreadVars. Fix: use CUR_THREAD_HANDLE (0xFFFF8000), the kernel pseudo-handle, and return the result so it can be checked. Evidence: \`threading_switch.cpp:256-264\`.
- **Thread suspension cannot use signals** — Symptom: SDK suspend/resume (SIGRTMIN+n, SIGUSR1/2) could never work. Cause: Horizon does not deliver signals. Fix: replace with svcSetThreadActivity (ThreadActivity_Paused/Runnable), the real mechanism. Evidence: \`threading_switch.h:19-24\`, \`threading_switch.cpp:219-231\`.
- **No public pthread_t → Horizon Handle mapping** — Symptom: SDK cannot change priority/affinity of other threads. Cause: libnx only exposes threadGetCurHandle() for the caller. Fix: hand-kept registry filled on thread entry/exit; plain mutex (not a hot path). Evidence: \`threading_switch.h:26-32\`, \`threading_switch.cpp:35-44\`.
- **Preferred core is not enough to stop migrations** — Symptom: variance/frame-time jitter from L1/L2 loss; measured 0.24 migrations per loop even with a preferred core. Cause: Horizon accepts the preferred core and moves the thread anyway. Fix: real pin via svcSetThreadCoreMask behind an off-by-default cvar (dangerous: saturating that core starves the thread), plus an undo. Evidence: \`threading_switch.cpp:323-331\`, \`threading_switch.cpp:366-375\`, \`threading_switch.h:194-205\`.
- **Exclusive core for the hottest guest thread** — Symptom: main thread sharing its core with the ring thread and C20 worker at higher priority (0x2C < 0x3B). Fix: RexSwitchPerfExclusiveCore pins the >60 % guest thread to core K alone and strips K from every other registered thread's mask, re-applied each report so later threads also move off. Evidence: \`horizon-reference/sdk/src/ui/switch_perf.cpp:528-535\`, \`switch_perf.cpp:2241-2249\`.
- **Spin hint paid for a guarded atomic load (r104 profile, [tw2de])** - canonical entry, with the measured effect, is the historical ledger r105-spinhint; source `threading_switch.h:153-160`, `threading_switch.cpp:163-168`.
- **Guest priority below 0x3B hung the menu load** — Symptom [tw2de v58]: menu load hung with every core at 100 %. Cause: 0x3A is cooperative, and the game also busy-waits without a hint. Fix: default stays 0x3B (preemption); below it the Xenon spin hints yield. Evidence: \`threading_switch.h:144-147\`.
- **Diagnose threadCreate failure (libnx reports everything as ENOMEM)** — Symptom: thread creation failed with no indication of which resource ran out. Fix: for the failure path only, allocate/free a block of the stack size, check the stack-region mirror (virtmemFindStack) and the kernel thread slot (svcCreateThread), and walk mallinfo. Evidence: \`threading_switch.h:208-216\`, \`threading_switch.cpp:425-437\`.
- **No ucontext on devkitA64** — Symptom: fibers could not switch context. Cause: newlib has no makecontext/swapcontext. Fix: hand-written aarch64 assembly preserving only AAPCS64 callee-saved state (x19-x28, fp, lr, sp, d8-d15); TPIDR_EL0 deliberately untouched so fibers share TLS; new fiber starts with fp/lr zero to cut unwinding. Evidence: \`horizon-reference/sdk/src/core/fiber_switch.cpp:1-28\`, \`fiber_switch.cpp:64-72\`.
- **Watchdog/profiler threads and their placement** — Symptom: a busy core could stop the diagnostic thread. Fix: stall watchdog at prio 0x2A with core mask 0x7 (core -2 = any process core); profiler at 0x2A; async-present helper at 0x2C on cores 0/2 (mask 0x5). Evidence: \`switch_perf.cpp:1805-1808\`, \`switch_perf.cpp:1823-1827\`, \`switch_perf.cpp:2022-2028\`.

### 12.2 Guest vblank grid and CPU sync

- **\`vsync\` conflated grid pacing with command-processor wait strategy** — Symptom: turning the frame grid off also forced the CP to spin, doubling CPU and power draw. Fix (2026-12-03): split the cvar; grid and wait are independent. Evidence: \`horizon-reference/sdk/src/graphics/command_processor.cpp:40-42\`.
- **Command processor slept before servicing the ring** — Symptom: guest main thread starved while the CP slept. Fix (Switch): also wake for internal work even when the ring does not change, and signal the event so the CPU is freed from the first attempt instead of after 501 polls. Evidence: \`command_processor.cpp:172-175\`, \`command_processor.cpp:227-249\`.
- **Ring read pointer published only at the end of the batch** — Symptom: guest main thread spent 70 % of its time spinning on that word; total CPU stuck at 185 % of 400 % (main 95 %, GPU thread 49 %) — the two threads took turns. Cause: read_ptr_writeback_ptr_ written once per drain, while real hardware releases it as it consumes at RB_BLKSZ. Fix: publish during execution using read_ptr_update_freq_ (previously stored but unused). Evidence: \`command_processor.cpp:647-670\`.
- **Writeback rate floor** — Symptom: writing the read pointer after every packet invalidated the guest's cache line. Fix: only publish when advanced >= 0x20 words (~50x more often than end-of-batch is plenty). Evidence: \`command_processor.cpp:672-676\`.
- **WAIT_REG_MEM spin was implied by vsync=false** — Symptom: no way to drop the vblank grid without burning a core in the register poll. Fix: give the wait strategy its own setting. Evidence: \`command_processor.cpp:1120-1121\`.
- **Guest vblank grid as a live user row** — Symptom: uncapped frame rate varying with load. Fix: CPU sync row — index 0 = guest vblank grid (one vblank per 1/60 s, "30 fps" side, rate becomes 60/N), index 1 = free-running (vblank every ms). graphics_system.cpp reads it in the vblank worker, so it is live. Evidence: \`guest_boot.cpp:337-339\`, \`osd.cpp:41-43\`, \`osd.cpp:295\`.
- **Guest must see vblank progress** — Fix: guest vblank timer derived from the configured guest video mode and the vblank counter incremented (so the game sees us making progress). Evidence: \`horizon-reference/sdk/src/graphics/graphics_system.cpp:149\`, \`graphics_system.cpp:325\`.
- **Presentation interval reap-plied every present, kept at 0** — Symptom: setting interval 2 sent 22 % of frames to 66.7 ms at the current frame time. Cause: the WSI resets the interval when it recreates the chain (dock/undock). Fix: reapply on every present (needs >=3 NWindow buffers for 0; Horizon WSI always makes 3), and leave the value at 0. Evidence: \`switch_perf.cpp:1940-1952\`, \`switch_perf.cpp:2087-2092\`.
- **GPU-progress instrumentation (fence/progress patch)** — Fix: hook every guest-visible write path — RingWriteback() on read-pointer writeback, and dao_progress::Write() for scratch, MEM_WRITE, COND_WRITE and EVENT_WRITE_SHD — so a stall can be attributed to where the GPU reached. Evidence: \`switch-fence-progress.patch:9-57\`.

### 12.3 Stall watchdog and crash logging

- **abort()/exit() returned to the HOME menu silently** — Symptom: first boot of the SDK died with nothing on screen and no log (assert_zero in clock_posix.cpp during static ctors). Cause: newlib abort() has no output in an NRO; stderr goes nowhere. Fix: crash hooks in the executable (rexglue_switch_startup) before libc.a: stderr → \`<NRO>/logs/rex/rex_stderr.log\` unbuffered; abort() → rex_crash.log with stack + error 2345-0101; exit() → same + 2345-0103. Evidence: \`horizon-reference/sdk/src/ui/switch_crash_hooks.c:1-21\`.
- **assert() gave no output** — Fix: own __assert_func writes \`<NRO>/log/rex_assert.log\` and ends with diagAbortWithResult (error 2345-0048, crash report). Defining it here keeps libc_a-assert.o out of the link. Evidence: \`horizon-reference/sdk/src/core/switch_libc_supplement.c:189-201\`.
- **All fault paths must go through one handler** — Cause: libnx accepts a single __libnx_exception_handler; POSIX signal handlers do not exist. Fix: decision order — 0 uncommitted physical (commit 4 MB and retry, because 512 MB is counted once per 360 view), 1 watched-page reads emulated through the shadow, 2 SDK MMIO/write-watch handlers in install order (if "handled" but PC unchanged and page still unmapped, emulate — a retry would loop forever), 3 SEH, 4 fatal dump + 2345-0102. Evidence: \`horizon-reference/sdk/src/core/exception_handler_switch.cpp:19-44\`.
- **Returning from the handler kills the process** — Fix: RexResumeFromException (resume_ctx.h) raises a trap; the entry detects pc == RexResumeTrap and returns with svcReturnFromException. Evidence: \`exception_handler_switch.cpp:11-13\`, \`exception_handler_switch.cpp:155-167\`.
- **ESR has WnR but ISV = 0** — Cause: no register/size from the kernel. Fix: decode the faulting instruction to emulate the access. Evidence: \`exception_handler_switch.cpp:14-15\`.
- **Concurrent faults corrupted each other** — Symptom: two threads in the handler with sp 0xD0 apart; one's dump overwritten (silent guest corruption) and the other killed the process (2345-0102). Cause: libnx has one global exception stack and dump, and the profiler produces hundreds–thousands of faults/s across ~20 threads. Fix: REX_EXC_SLOTS (8) stack+dump sets taken with ldaxr/stlxr, slot number in dump pad[0], released on resume; if none free, wait (better than corrupting). Evidence: \`exception_handler_switch.cpp:46-67\`, \`exception_handler_switch.cpp:99-109\`.
- **NEON clobbered across user exception windows** — Symptom: a guest pointer held in v29 across three emulated reads came back as {0, 0x3ECCCCCD}; measured 3.6 % of emulated reads corrupted under preemption, 1.2 % after the entry fix. Cause: kernel saves only q8-q15 when a thread inside a user exception handler is preempted outside an SVC. Fix: store NEON first thing on entry and reload it right before svcReturnFromException. Evidence: \`exception_handler_switch.cpp:117-131\`, \`exception_handler_switch.cpp:654-659\`.
- **Stall watchdog (4 s without a present)** — Symptom [tw2de 2026-10-22]: freezes with no information. Fix: pause every registered thread in turn, read pc/lr/priority/x29 chain via svcGetThreadContext3, write \`rex_stall.log\`; its own thread at 0x2A on any process core, using the fs service directly and taking no process lock after setup, so a deadlock in newlib/fsdev cannot stop it; again at 15 s and 40 s, max 8 dumps. Evidence: \`switch_perf.cpp:1602-1609\`, \`switch_perf.cpp:1661-1738\`, \`switch_perf.cpp:1740-1767\`, \`switch_perf.cpp:1779-1810\`.
- **Freeze before the first presented frame was invisible** — Symptom [tw2de 2026-12-04, r172 runs]: log stops on the first draw ~1.1 s in and rex_stall.log stays empty, because counter 0 read as "not in game yet". Fix: dump like any stall, print "0 frames so far", and include the deko3d presentation phase to say whether the renderer ever submitted. Evidence: \`switch_perf.cpp:1756-1759\`, \`switch_perf.cpp:1700-1701\`, \`switch_perf.cpp:1717-1722\`.
- **A hang's stacks were lost to the next boot** — Fix [tw2de 2026-11-08]: on start, if last run's rex_stall.log is non-empty, rename to rex_stall.prev.log. Evidence: \`switch_perf.cpp:1787-1803\`.
- **Fault-loop detector** — Fix: repeated-fault far/pc/esr/count/tick reported inside the stall dump ("fault loop: N faults in a row ..."). Evidence: \`switch_perf.cpp:1709-1716\`.
- **Crash dump cannot use stdio** — Cause: the faulting thread may have been left mid-newlib holding its locks. Fix: write rex_crash.log through the fs service directly; run's first write truncates, later writes append; a second fault while writing is dropped. Evidence: \`exception_handler_switch.cpp:433-444\`, \`exception_handler_switch.cpp:540-541\`.
- **No frame pointers at -O2 on aarch64** — Fix: prefer the x29 chain (Atmosphere's report walked it fully) and fall back to scanning the stack for values right after a BL/BLR (order matters more than any single line). Evidence: \`exception_handler_switch.cpp:477-482\`, \`exception_handler_switch.cpp:589-590\`.
- **SEH faults are fatal by design** — Cause: cannot throw from the Horizon fault handler (separate stack, no signal frame); diverting needs -fnon-call-exceptions which the generator does not emit. Fix: record code+address in the thread's SEH state, treat as a normal fatal stop; generate_exception_handlers is false. Evidence: \`horizon-reference/sdk/src/core/seh_switch.cpp:6-33\`, \`seh_switch.cpp:80-91\`.
- **Manual stall dump on demand** — Fix: RexStallDumpNote(note) writes every thread's stack into rex_stall.log under "==== note: <note>", capped at 16 per run. Evidence: \`switch_perf.cpp:1771-1776\`.

### 12.4 Input

- **Face-button letter vs position** — Fix: cvar chooses Switch A=A / B=B (default) or positional (bottom B acts as A); applies at once and the settings menu reads it too. Evidence: \`horizon-reference/sdk/src/input/switch/switch_input_driver.cpp:34-40\`, \`switch_input_driver.cpp:87-104\`.
- **OSD chord stolen from the game** — Symptom: Plus is the game's pause menu and Minus its character sheet, so pressing the four chord buttons in sequence opens both before the chord completes. Fix (r170): the input driver, the only place that sees the poll first, consumes Plus/Minus only while L+R are held; L and R stay the game's; the hooks are weak so a port without an OSD links unchanged. Evidence: \`switch_input_driver.cpp:428-434\`, \`osd.h:9\`, \`osd.cpp:786-788\`.
- **Vibration IPC on every XInputSetState** — Symptom: stack sampling put 5.8 % of the frame thread inside SetState, each call an hidSendVibrationValues IPC that blocks, and with rumble off it kept sending zero. Fix: remember the last value sent per slot and skip if unchanged; stop the motor at exit. Evidence: \`switch_input_driver.cpp:243-248\`, \`switch_input_driver.cpp:261-262\`, \`switch_input_driver.cpp:640\`.
- **Redundant hidInitialize** — Fix [tw2de 2026-10-25]: drop it; HID is already up from libnx startup, the call only added a reference. Evidence: \`switch_input_driver.cpp:277-278\`.
- **Vibration devices per controller layout** — Fix [tw2de 2026-11-10]: initialize once per layout (new pad, Joy-Con split/joined), log the first few failures and the game's first rumble. Evidence: \`switch_input_driver.cpp:619-630\`, \`switch_input_driver.cpp:664-665\`.
- **Pad reported nothing (D-pad and stick dead)** - canonical entry is the app ledger (launch menu, `test_menu.cpp:482-494`).
- **Two menu screens each had their own PadState** - canonical entry is the app ledger (`test_menu.cpp:478-482,506,1283`).
- **Menu burned a core doing nothing** - canonical entry is the app ledger (`test_menu.cpp:326-335`).
- **OSD takes the pad away** — Fix: input driver asks a weak "OSD owns the pad" hook so opening the OSD removes the game's input. Evidence: \`osd.h:9\`, \`osd.h:15-16\`, \`switch_input_driver.cpp:28-31\`.

### 12.5 Saves and stashing on the SD card

- **Save tree walked, not hardcoded** — Fix: browser walks for the 360 content shape \`<root>/<XUID>/<TITLEID>/<content>/<save>/Saves/{savegame.das,savegame.met,scrnshot.bin,*.x}\` + \`Headers/<content>/<save>.header\`, because this port's roots have already moved once. The header is not optional — it is what the game lists content from; ten saves were already orphaned on the card. Evidence: \`test_menu.cpp:700-706\`, \`test_menu.cpp:813-819\`, \`test_menu.cpp:824-825\`.
- **Character name read from a fixed offset 0xAD** - canonical entry is the app ledger (GFF4 labels 16808/16807/16800/16801); the SDK ledger's verified detail: the string pool is at 0xAC, the struct at 0x398, 613 s, Aedan of Castle Cousland. `test_menu.cpp:708-723,760-785`
- **Non-ASCII save names** - canonical entry is the app ledger (UTF-8 else CP1251; one code point = one cell). `test_menu.cpp:256-297`
- **Long location drew through the right-aligned block** - canonical entry is the app ledger (`test_menu.cpp:317-324`).
- **Stash froze the screen like a crash (r163)** - canonical entry is the app ledger (`test_menu.cpp:394-415,1192-1243`).
- **Empty game list read as "my character is gone" (r164)** - canonical entry is the app ledger (`test_menu.cpp:1040-1046`).
- **Save browser opened black for a long time (r165)** - canonical entry is the app ledger (`test_menu.cpp:1136-1152`).
- **Walk stat-ed every file (r165)** - canonical entry is the app ledger (`test_menu.cpp:834-843`).
- **Failed header must not hide a save** — Fix: a save whose header did not move is still listed by its folder. Evidence: \`test_menu.cpp:1253\`.
- **A move must not stop half way** - canonical entry is the app ledger (`test_menu.cpp:941-956`).
- **Stash keeps the tree shape and its origin root** — Fix: a stashed save keeps its relative path so the header formula still lines up; the last root the game's saves were found under is kept across a stash that empties the tree, so unstash puts a character back where it came from. Evidence: \`test_menu.cpp:813-819\`, \`test_menu.cpp:863-868\`, \`test_menu.cpp:890\`.
- **Save ordering** — Fix: order both lists by the card's own write times the way the game lists a save by its file time; stable sort so a card with no times keeps walk order. Evidence: \`test_menu.cpp:991-992\`.

### 12.6 Audio

- **Buffer sizing and latency on shared cores** — Fix: 4 guest frames per audout buffer (1024 samples, 21.3 ms), three buffers queued, capping latency at ~64 ms; page-aligned sample memory. Evidence: \`horizon-reference/sdk/src/audio/switch/switch_audio_system.cpp:63-66\`, \`switch_audio_system.cpp:70\`.
- **Audio starved by guest spinners** — Fix: audio pump thread at 0x2B, above guest 0x3B. Evidence: \`switch_audio_system.cpp:73-74\`.
- **Pump pacing** — Fix: with audio_switch_pump, one frame (256 samples) every 5.333 ms against absolute deadlines; below the minimum queued, one extra is requested to catch up because the system clock and audio clock do not match exactly. Bounded queue so shutdown is noticed. Evidence: \`switch_audio_system.cpp:79-82\`, \`switch_audio_system.cpp:77\`.
- **Guest callback must not block** — Fix: it runs inside the guest callback holding the global critical region — copy and return, never block on the device; exactly one release per frame really consumed; the request semaphore has a maximum so excess requests are lost rather than queued forever. Evidence: \`switch_audio_system.cpp:106-107\`, \`switch_audio_system.cpp:145-146\`, \`switch_audio_system.cpp:160\`.
- **Device lifetime and silence** — Fix: the device opens with the first client and stays open, playing silence while nobody renders; a client with nothing queued contributes silence and gets no release (as SDL underrun). Evidence: \`switch_audio_system.cpp:195-196\`, \`switch_audio_system.cpp:325-326\`.
- **Client list changing mid-buffer** — Fix: snapshot once so a change cannot split across two mixes. Evidence: \`switch_audio_system.cpp:315\`.
- **Crackle diagnosis (handheld)** — Fix: passive counters — client blocks mixed, requests without data, audout buffers with non-zero PCM, clipped samples (above 1.0 before clipping), buffers peaking >= 0.98, max peak, and how many buffers the device still holds (0 = it ran dry and played silence, which no count of the game's frames shows); the mix is recorded once on the first data gap. Evidence: \`switch_audio_system.cpp:31\`, \`switch_audio_system.cpp:41-42\`, \`switch_audio_system.cpp:337\`, \`switch_audio_system.cpp:362-363\`.
- **XMA silence watchdog (measurement only)** — Evidence: \`horizon-reference/sdk/include/rex/audio/xma/context.h:287\`, \`horizon-reference/sdk/src/audio/xma_context.cpp:331\`.

### 12.7 Xbox 360 content / STFS plumbing

- **Content layout the SDK builds** — Fix: saved games live at \`<root>/<XUID>/<TITLEID>/00000001/<name>/Saves/...\` with the header at \`<root>/<XUID>/<TITLEID>/Headers/00000001/<name>.header\`; EnumerateContent lists exactly that type folder's directories, so a folder anywhere else is a save the game never offers (which is what a stash is for). Evidence: \`test_menu.cpp:813-818\` (refs \`sdk/src/system/xam/content_manager.cpp\` EnumerateContent).
- **STFS FAT timestamps need UTC conversion** — Cause: newlib has mktime (local) but not timegm; stfs_xbox.h converts FAT timestamps with it. Fix: implement timegm via Howard Hinnant's civil-from-days algorithm, valid for any proleptic Gregorian date. Evidence: \`switch_libc_supplement.c:162-166\`.
- **svcMapProcessMemory rejects heap memory** — Symptom: 0xD401 (Kernel/106 InvalidCurrentMemory). Fix: the commit dance — memalign backing → virtmemFindCodeMemory → svcMapProcessCodeMemory (code alias) → svcSetProcessMemoryPermission RW → svcMapProcessMemory into each view; after svcMapProcessCodeMemory the original heap pointer is permissions 0/borrowed and must not be touched. Evidence: \`horizon-reference/sdk/src/core/guest_memory_switch.h:36-47\`.
- **Mapping every chunk into all five 360 views exhausts the process limit** — Symptom: 2001-0103 resource exhausted (mapping limit ~2.25 GB per MarathonRecomp-NX; physical memory appears in five views). Fix: chunks are committed but mapped lazily, per view, on first access (RexGmFaultIn). Evidence: \`guest_memory_switch.h:116-127\`, \`guest_memory_switch.h:164-170\`.
- **Per-request 64 KB chunks exhausted kernel memory blocks** — Symptom: 0xCE01 (2001-0103) on a 64 KB commit with only 329 MB of backing, because guest heaps with 64 KB pages grow one page at a time and each request made a chunk (alias + mappings). Fix: commit in whole kBlockSize granules; the extra pages are backing only, guest-level commit state stays with xmemory.cpp. Evidence: \`guest_memory_switch.cpp:570-576\`.
- **Device (GPU) mapping pins guest memory** — Cause: a device mapping of a chunk's shadow marks it DeviceShared, which svcMapProcessMemory refuses as a source, and the kernel then refuses map/unmap of it (0xD401). Fix: premap the views before pinning; while pinned, RexGmProtect only records logical permission, decommit leaves chunks, and the exception handler emulates accesses through a view that could not be mapped. Evidence: \`guest_memory_switch.h:202-208\`, \`guest_memory_switch.h:229-235\`.
- **Emulator fallback (EagerViews)** — Cause [tw2de 2026-10-17]: without hbloader, Ryujinx delivers no data abort, so the lazy view fault would kill the process, and its svcSetProcessMemoryPermission throws on views. Fix: without a loader handle, map views at commit time and keep pages at full access. Evidence: \`guest_memory_switch.cpp:141-152\`, \`guest_memory_switch.cpp:738-742\`.

### 12.8 Overlay / renderer interface

- **OSD reuses the present pass's menu hook** — Fix: the renderer draws the OSD grid through rex_nx_menu_overlay (a hook the present pass already had for the imported menu, previously stubbed out) and polls the OSD once per presented frame. Evidence: \`osd.h:6-10\`.
- **5x7 font packing** — Fix: NX_OVERLAY packs glyph rows 0-3 into 20 bits and rows 4-6 into 15 (GlyphBits); the launch menu instead reads libnx's 16x16 console font, whose two bytes per row are little-endian (second byte = left half) — reading them the other way drew every glyph as swapped halves. Evidence: \`osd.cpp:54-57\`, \`test_menu.cpp:16-20\`, \`test_menu.cpp:230\`.
- **Thirteen settings in twelve rows (r177)** - told in Part II section 7 and the app ledger; source `osd.cpp:199-216`, `osd.cpp:878-896`.
- **Controls simplified (r176)** - told in Part II section 7 and the app ledger; source `osd.cpp:619-620`, `osd.cpp:900-902`.
- **Screenshot encoder without zlib** - canonical entry is the app ledger (stored deflate blocks, CRC32 table, ~6 MB at 1080p); source `osd.cpp:454-456`.
- **Screenshot reported success with no file (r176)** - told in Part II section 7 and the app ledger; source `osd.cpp:373-378`, `osd.cpp:553-557`, `osd.cpp:655-664`.
- **No writer thread path** - canonical entry is the app ledger's inline fallback (`osd.cpp:686-697,722-729`).
- **Screenshot resolution (r175)** - canonical entry is the app ledger (pins scale 18/12, so the PNG is 1920x1080); source `osd.cpp:529-543`.
- **Screenshot buffers copied off the present thread (r170)** - canonical entry is the app ledger (the present never pays the write); source `deko3d_backend.cpp:5459`, `deko3d_backend.cpp:5364`.
- **Present post block layout** — Fix: the CAS amount rides at the end of the present block ("post" in present.frag); r178 has src carry the front buffer's own size and the upscale mode (EASU vs linear). Evidence: \`deko3d_backend.cpp:5282-5291\`.
- **Temporal AA history validity (r138)** — Fix: keep a "history is real" flag, cleared whenever the anti-aliasing images are remade, so the next frame's sub-pixel jitter is averaged out instead of shown raw; the history is only consumed by the temporal resolve. Evidence: \`deko3d_backend.cpp:3516\`, \`deko3d_backend.cpp:5226\`, \`deko3d_backend.cpp:8554-8555\`, \`deko3d_backend.cpp:5901-5914\`.
- **TAA deliberately not offered** — Cause: the resolve has no motion vectors to align history with the camera (deko3d has no stream output; CPU re-transforming measured ~10 ms/frame at this draw count), and the strength slider makes it worse. Evidence: \`test_menu.cpp:64-68\`.
- **Anisotropy was silently dropped (r172)** - canonical entry is the renderer ledger r172-aniso; source `deko3d_backend.cpp:520-524`, `deko3d_backend.cpp:5643`.
- **Sampler handle field overflow (r173)** - canonical entry is the renderer ledger's r172/r173/r174 reconciliation; source `analysis/_deko3d_backend_r173.cpp:621-635`.
- **System-error crash on first draw in r172/r173 (r174-nofx)** - canonical entry is the renderer ledger's reconciliation; source `deko3d_backend.cpp:656-665,1108-1110,1289-1300`.
- **Texture pool filled permanently (r149)** - canonical entry is the renderer ledger's r149 group (pool reached 207/208 MB); source `deko3d_backend.cpp:6179-6183,6299-6314,634-636`.
- **Copy path left the 4 KB..64 KB range unwatched (r157)** — Symptom: props, weapons and characters in that range were not tracked while copies sampled above 4 KB. Fix: cover the range; a copy whose source changed under it (torn snapshot) is recopied; use QuickCheck, not SampleCheck (above 64 KB SampleCheck samples 64 words and a partially-written buffer slips through). Evidence: \`deko3d_backend.cpp:7295\`, \`deko3d_backend.cpp:7274\`, \`deko3d_backend.cpp:7344\`, \`deko3d_backend.cpp:7454\`.
- **Automatic scaler limits (r176)** — Fix: floor and ceiling in twelfths of 720 (12 = panel 720p; ceiling 18 = 1080p supersample while the GPU has headroom); the scaler clamps the floor to the ceiling, so "floor above ceiling" just means stay at the ceiling. The old hardcoded 480p floor is now the offered "Scale floor" row. Evidence: \`deko3d_backend.cpp:555-558\`, \`deko3d_backend.cpp:6392-6393\`, \`deko3d_backend.cpp:6371-6376\`.
- **Present upscale and sharpening (r177/r178)** - told in Part II section 8; source `deko3d_backend.cpp:528-540`.
- **Trees ignored the show distance (r122/r124)** - canonical entry, with the SpeedTree detail, is the renderer ledger r124-treelodtables; source `deko3d_backend.cpp:465-471,4673-4692`.
- **Draw-mergeability census (r125)** - canonical entry is the renderer ledger r125 (submission cost 14.5 ms of a 33 ms frame); source `deko3d_backend.cpp:215-220,4764-4767,3267`.
- **Census arming was one frame too late (r128)** - canonical entry is the renderer ledger r128; source `deko3d_backend.cpp:6782-6785`.
- **Candidate words around a show distance** - canonical entries are the renderer ledger r120/r123 (neighbour written only when it holds a detail distance); source `deko3d_backend.cpp:4435-4439,4617-4620,4412-4414`.
- **Pattern scan could not pick the right word (r121)** - canonical entry is the renderer ledger r121; source `deko3d_backend.cpp:4411-4414,3870,8920`.
- **Show distance identified by measurement, not by eye (r135)** - canonical entry is the renderer ledger r135 (A/B A B A B in 45-frame blocks); source `deko3d_backend.cpp:4085-4098,290-292`.
- **Auto distance controller (r131...r159)** - canonical entries are the renderer ledger's r131/r133/r134/r137/r159 lines; source `deko3d_backend.cpp:264-267,4416-4448,3988,4008-4016`.

### 12.9 Performance counters and profiling

- **No perf and no debugger on retail Horizon** — Fix: in-process profiler writing \`<NRO folder>/log/rex_profile.log\` every 10 s: guest presents (IssueSwap), faults/s by type, exact per-thread CPU via InfoType_ThreadTickCount (13.0.0+) with priority/core/mask, and where it is spent by sampling. Evidence: \`switch_perf.cpp:1-42\`.
- **DAO must not sample before the run's log directory exists** — Symptom: an old stacks_profile.flag or config could start sampling into a shared pre-menu directory. Fix (v26): an atomic launch-readiness hook (RexDaoCpuProfileMode) holds off report creation and sampling until the selected run has a fresh log dir and SetupEnvironment succeeded; 8 s post-launch warmup retained. Evidence: \`switch-cpu-profiling.patch:5-13\`, \`switch-cpu-profiling.patch:67-91\`, \`v26-cpu-profiling.md:29-38\`.
- **DAO sampling cadence** — Fix: 10 ms per iteration, at most one registered thread per iteration round-robin (100 Hz total, not per thread), because stack sampling pauses the target; kernel CPU usage, not round-robin counts, is the CPU share. Evidence: \`switch-cpu-profiling.patch:79\`, \`v26-cpu-profiling.md:35-38\`.
- **Sampling must not take locks while a thread is paused** — Cause: if the paused thread held a lock, the sampler would wait forever. Fix: between pause and resume only system calls (no malloc, no stdio); if pausing fails (e.g. the SDK already suspended the thread) leave it alone — resuming would break that suspension. Evidence: \`switch_perf.cpp:35-38\`, \`v26-cpu-profiling.md:39-41\`.
- **Threads wrapped, not enumerated** — Fix: wrap libnx threadCreate/threadClose with --wrap in rexglue_switch.cmake so every thread (pthread included, Mesa's and the SDK's) registers; name from pthread_setname_np. Evidence: \`switch_perf.cpp:24-26\`, \`switch_perf.cpp:1844-1864\`, \`switch_libc_supplement.c:122-133\`.
- **CPU percentages must be normalized to allowed cores** — Symptom: an application has cores 0-2 (300 %, not 400 %). Fix: read InfoType_CoreMask and report core count alongside total CPU; 100 % per core. Evidence: \`switch_perf.cpp:889-897\`, \`switch_perf.cpp:955-970\`.
- **Sleeping threads must be sampled too** — Cause: in a hang caused by a wait, the thread that matters is exactly the stopped one. Fix: sample every registered thread including 0 % ones, and classify PCs in the kernel via AfterSvc (blocked threads report the svc itself or the instruction after it). Evidence: \`switch_perf.cpp:850-855\`, \`switch_perf.cpp:498-507\`.
- **Unavailable kernel services must not read as zero load** — Fix: count and report sampler/reporter CPU plus pause/context/resume failures, CPU-tick-query failures and the sampler's own tick-query result. Evidence: \`switch-cpu-profiling.patch:46-63\`, \`switch_perf.cpp:868-880\`.
- **Hitch attribution** — Fix: every gap >150 ms between presents is recorded as a hitch window; the report separates the samples taken inside them and states what each thread was doing, plus the guest file reads that overlap the window. 150 ms chosen to catch 0.5-1 s stops, not a busy fight's slow frames (15 fps = 67 ms). Evidence: \`switch_perf.cpp:2096-2103\`, \`switch_perf.cpp:149-159\`, \`switch_perf.cpp:1067-1130\`.
- **Wait profile separates polls from blocks** — Cause: XObject::Wait has no zero-timeout fast path (a poll still pays two CheckTitleTermination calls, a GuestWaitScope registration and a condvar syscall), so in a PC sample one long block per frame and thousands of short polls look the same while the fixes are opposite. Fix: fixed-size open-addressing table keyed by (guest LR, thread, poll) with nanosecond buckets from <200 ns to >=64 ms; a full table drops the wait (counted) rather than allocating or locking. Evidence: \`switch_perf.cpp:184-201\`, \`switch_perf.cpp:255-273\`.
- **Thread attribution for waits (r99)** — Fix: a waiting thread claims a small index on its first wait and keeps its tid, so the report names it from the profiler's own table; one svcGetThreadId per thread, hash cached in TLS. Evidence: \`switch_perf.cpp:218-246\`.
- **Per-thread parked-time aggregate (r130)** — Fix: aggregate the wait rows per thread so "which thread is parked and for how much of the interval" can be read beside the CPU% line — a thread burning without being instruction-bound is stalling on memory. Evidence: \`switch_perf.cpp:687-724\`.
- **Critical-section hold profile (r99)** — Fix: caller-wait time is already in the wait profile (the blocking acquire goes through XObject::Wait); this adds how long the section was held, keyed by the guest address of the section, to separate "a long critical section" from "many short contends". Table 4096 slots: at 512 the run dropped ~107k entries. Evidence: \`switch_perf.cpp:275-292\`, \`switch_perf.cpp:2192-2221\`.
- **Counter atomics ping-ponged between cores** — Symptom [tw2de 2026-10-25]: every guest wait and release counts (object-table lookups, skipped idle notifies; ~2,900/frame), and one atomic add per call on counters three cores share moved the cache lines each time. Fix: thread-local pending totals flushed every 256 calls; counters 0 (presents, read live for FPS) and 23 (a max) stay immediate, so a report sees others up to 255 calls late per thread. Evidence: \`switch_perf.cpp:2286-2307\`.
- **Yield attribution (r85)** — Cause: the yield count says how often (~70,000/s before the run) but not who; SDK waiting loops, libnx and guest spin hints all end in svcSleepThread(-1). Fix: record the caller of every -1/-2 call and print the busiest six as image+0x offsets. Evidence: \`switch_perf.cpp:348-365\`, \`switch_perf.cpp:1000-1026\`, \`switch_perf.cpp:2115-2120\`.
- **IPC-heavy libnx calls counted with time inside** — Fix: --wrap nvFenceWait (query vs wait), nvGpuChannelKickoff, nvMapCreate (cached/uncached, bytes), nvAddressSpaceAllocFixed, MapBufferEx, armDCacheClean, nwindowQueueBuffer, bqDequeueBuffer, svcSleepThread — because every fence query is at least one ioctl even when the GPU has already finished. Evidence: \`switch_perf.cpp:28-35\`, \`switch_perf.cpp:1868-1938\`.
- **Mapping-limit ceiling diagnosed, not just free memory** — Cause: Horizon limits mappable memory (LimitableResource_Memory) and the guest model maps each chunk several times, so committing 4 KB fails with 2001-0103 while RAM is free. Fix: read svcGetInfo used/total, the resource-limit current/cap, and the two guest-memory figures into the header. Evidence: \`switch_perf.cpp:425-453\`, \`switch_perf.cpp:882-914\`.
- **Automatic A/B mode rotation** — Cause: enabled by constant from startup, it spent time in modes with drawing off and once left on prevented reaching the title screen. Fix: rotate manually with L+R+ZL from inside the race; one GPU-work category removed per report across eight modes (draws, transfers, resolves, texture loads, presentation effect, tile dispatch, nothing) with the image deliberately wrong. Evidence: \`switch_perf.cpp:377-423\`.
- **GPU kickoff timed out under load** — Symptom [tw2de 2026-10-27]: every kickoff failed with 0xD5C (LibnxNvidiaError_Timeout, not InsufficientMemory 0xF5C) while 2 submissions were still running; a timed-out submission was not taken so a retry is valid. Fix: wait up to 1 s on the channel's last accepted submission, sleep attempt*2 ms, retry up to 4 times, logging each retry and whether the wait finished (a stuck GPU shows there); report before deko3d stops the game. Evidence: \`switch_perf.cpp:1875-1908\`.
- **Profiler mode selectable from dao.toml (r99)** — Fix: 0 = compile-time default, 1 = report, 2 = report + stacks, 3 = targeted stacks, 4 = slow-frame tracing (-1 disables), read through RexDaoCpuProfileMode(); targeted sampling covers DragonAge::Rend, Eclipse::Update and GPU Commands (r104 added GPU Commands, then the busiest thread at 90.9 % and the one the targeted sampler did not cover). Evidence: \`guest_boot.cpp:424-426\`, \`switch_perf.cpp:2327-2348\`.
- **Debug log evaluated a 3700-entry table switch on every register write** — Symptom [tw2de 2026-12-03, r104 profile]: ~10 % of the GPU Commands core inside GetRegisterInfo, whether or not debug logging was on. Fix: check the log level first. Evidence: \`command_processor.cpp:376-385\`.
- **Per-register shader-constant path** - canonical entry is the historical ledger r106-regrange (register-write path 28.8% -> ~3.5%); source `command_processor.cpp:779-783`.

### 12.10 SaltyNX overlay publishing and APM clocks

- **Console overlays show no FPS for this port** — Cause: NX-FPS fills the SaltyNX block by hooking nvnQueuePresentTexture/eglSwapBuffers/vkQueuePresentKHR, and this game goes through none of them (NVK is linked inside the NRO). Fix: the port writes the block itself in SaltyNX's 174-byte format (magic "0x465053"); the overlay finds it by scanning shared memory 4 bytes at a time; Reverse-NX's "NXRT" block is read/created so its controls work. Evidence: \`horizon-reference/sdk/src/ui/switch_saltynx.cpp:1-20\`, \`switch_saltynx.cpp:756-763\`.
- **Block pointer goes stale** — Cause: the SaltySD page is shared and its allocation is not reset, so a good pointer can go bad. Fix: re-check the 4-byte magic on every use, drop the pointer when it is gone (the one-second tick re-attaches); the exit condition is "we have a good block", not "the page is mapped", so an overlay can be opened at any time without restarting the game. Evidence: \`switch_saltynx.cpp:244-248\`, \`switch_saltynx.cpp:801-807\`, \`switch_saltynx.cpp:575-581\`.
- **Stale fields from an earlier boot** — Cause: SaltySD's allocation counter only resets when it injects into a game (it never injects into us), so old blocks/fields remain (fps_blocked, fps_mode, buffers, force_suspension, a Reverse-NX mode chosen last time). Fix: zero from the offset SaltySD hands out to the end of the page, and zero whole any block of ours found by magic before setting it up. Evidence: \`switch_saltynx.cpp:251-260\`, \`switch_saltynx.cpp:688\`.
- **Overlay showed "inf"/no rows** — Cause: the overlay computes its average from ticks[10], not fps_average, and shows neither row until the field has something; a freshly created block has ticks at zero. Fix: seed FPS, resolution, alive mark and API immediately (never 0; at least 1 byte/s), by index not by reference because the block is packed and ticks[] is at an odd offset. Evidence: \`switch_saltynx.cpp:133-138\`, \`switch_saltynx.cpp:292-320\`.
- **Overlay said "Game is not running or it's incompatible"** — Cause: the overlay needs two short handshakes answered within 100 ms and one update per second was not enough. Fix: Beat() once per frame from the ring thread (alive mark + resolution + renderCalls), discarding the first measurement after re-attaching a different block so the minutes-old gap is not averaged in. Evidence: \`switch_saltynx.cpp:834-885\`.
- **SaltyNX session exhaustion** — Symptom: both SaltyNX ports and the "sm:" control failed with 0x10801 (resource exhausted); measured process limit "sessions used/cap 1/1" (forwarder + hbloader). Cause: not SaltyNX's fault. Fix: in order — raise our own resource limit (SVC 0x7E, only if envIsSyscallHinted allows it; a forbidden SVC kills the game), else release "sm:" briefly (smExit) and restore it; distinguish "not installed" (0xF201) from "busy" (0x10801) by testing "sm:" as a control. Evidence: \`switch_saltynx.cpp:394-418\`, \`switch_saltynx.cpp:471-484\`, \`switch_saltynx.cpp:508-555\`.
- **Wrong port tried first** — Symptom: an earlier version tried "InjectServ" first, took it as good and spent the whole attempt — 65 seconds looking at the wrong port once per second. Fix: "SaltySD" first (it serves commands 6/7); a port that connects but does not give the memory is closed and the next tried in the same pass. Evidence: \`switch_saltynx.cpp:613-619\`.
- **Retry window closed permanently** — Symptom: if the port was busy during the first quarter minute, the only option was restarting the game. Fix: raise the cap from the start, release "sm:" only from the third attempt, and after the window retry once per minute instead of abandoning. Evidence: \`switch_saltynx.cpp:595-609\`, \`switch_saltynx.cpp:710-715\`.
- **Handheld GPU clock was the wall** — Symptom: 25 fps with the GPU at its limit; handheld GPU 307.2 MHz, three cores at 85-99 %. Fix: request Nintendo's official 460.8 MHz handheld apm profile (no KIP/sysmodule touched) = +50 % GPU. Evidence: \`horizon-reference/sdk/src/ui/switch_apm.cpp:1-12\`.
- **Wrong APM configuration raised the memory clock** — Symptom: EMC went to 1600 instead of staying 1331.2 (more battery/heat for nothing; measured bandwidth at 27 %, the fragment ALU is what saturates). Cause: apm takes a configuration number, and 0x92220007 is "GPU 460.8 + EMC 1600" while the wanted sibling 0x92220008 is "GPU 460.8 + EMC 1331.2"; an earlier list lacked it and had a nonexistent 0x92220006. Fix: corrected table sorted with the low-EMC entry first; if the firmware lacks the pair, leave the GPU as it is rather than raising RAM. Evidence: \`switch_apm.cpp:14-56\`, \`switch_apm.cpp:83-95\`.
- **Immediate clock read after apm was wrong** — Symptom: log said "memory stays at 1331.2" while the session profile recorded 1600 in every sample; the same bug left a manual-EMC-lowering fix permanently dead. Cause: apm hands the change to pcv and clocks are applied later (between 0.25 and ~1 s). Fix: a 1.5 s poll (StillMemoryDuring) instead of a single read. Evidence: \`switch_apm.cpp:25-46\`.

### 12.11 Runtime / host glue

- **There is no dynamic loading in an NRO** — Fix: DynamicLibrary backend returns "not loaded" for any path instead of failing loudly; the GPU plugin is resolved through static registration, and RenderDoc/SPIRV-Tools loaders make no sense. A future dlopen-dependent caller shows up as a Load() returning false, not a link error. Evidence: \`horizon-reference/sdk/src/core/dynlib_switch.cpp:1-16\`.
- **Horizon has no arbitrary fixed addresses, no read-only pages, and free does not return memory** — Fix: the window base comes from GetFileMappingBase() instead of trying 1<<32...; a page in kReadOnly is left unmapped (its reads fault and are emulated) because ProcessMem lacks PermChangeAllowed; Decommit/Release only remove access in that view because the same backing is mirrored in other views. Evidence: \`horizon-reference/sdk/src/core/memory_switch.cpp:16-32\`.
- **InGuestWindow took the global lock on every fault** — Symptom: the thread that faulted most spent 22.8 % of its time in svcArbitrateLock (tens of thousands of faults/s in a race). Fix: base and size in atomics set once at init; base published after size so a half-initialized window cannot be seen (that used to turn a legitimate guest fault into a fatal stop). Evidence: \`guest_memory_switch.cpp:53-70\`.
- **shared_mutex hung the game** — Symptom: all 17 threads idle and the profiler unable to write a single report. Cause: the profiler suspends threads to sample them and then takes this same lock; libstdc++ gives writers preference, so a suspended shared-lock holder makes the first writer queue and all readers behind it. Fix: keep the exclusive lock; what did pay off from the attempt was asking once per fault instead of five times. Evidence: \`guest_memory_switch.cpp:75-89\`.
- **Watched-page reads cost the main thread's whole core** — Symptom: 108,000 emulated reads/s at ~9 us each after unmapping watched pages. Approach: try svcSetProcessMemoryPermission once with the first watched page (the shadow accepts it via svcMapProcessCodeMemory; whether views accept it is undocumented) and fall back to unmapping if refused — nothing left half done. Evidence: \`guest_memory_switch.cpp:228-248\`, \`guest_memory_switch.cpp:296-316\`.
- **A page read repeatedly in a row** — Fix: after kHotReadThreshold consecutive emulated reads the handler treats the page as written (GPU caches drop and re-upload that page) so it is mapped again and further reads stop faulting. Evidence: \`exception_handler_switch.cpp:135-140\`.
- **Test menu: "could not open" vs "user left" conflated** — Symptom: a hang with nothing in any log, because the console fallback calls consoleInit and builds a new framebuffer on the default window while a HOME-menu close is already tearing the display down. Fix: three states, so a cancellation goes out as "no mode" and only a screen that could not be created falls back to the console. Evidence: \`test_menu.cpp:471-477\`, \`test_menu.cpp:1428-1429\`.
- **Launch screen quit on B from the save browser** — Cause: want_saves was recorded and then ignored until something else ended the loop, so the Saves button appeared to do nothing until Launch, and then Launch opened the save browser because want_saves is tested first. Fix: want_saves ends the loop itself; only choosing Launch sets "launched". Evidence: \`test_menu.cpp:512-522\`.
- **Desktop diagnostic seeds the Switch codegen (technique that worked)** — Fix: audit-functions.py run/audit/logs + stage-codegen.py write functions.toml, seed the Switch NRO from confirmed misses, batch with \`--seed\`/the discovery loop, and use the Windows headless diagnostic with the same generated PPC code (disconnected input, no graphics/audio). Evidence: \`function-diagnostics.md:1-48\`, \`function-diagnostics.md:74-86\`.
- **New Game transition traced on desktop (technique that worked)** — Fix: DAO_TRACE_NEW_GAME=1 gives guest event/semaphore logs; the trace showed A releasing semaphore F8000028, the loader waking, enumerating save content and probing module dirs before waiting again, with three stack snapshots showing both threads waiting through NtWaitForSingleObjectEx. Mapping \`E:\DAGame\BioWare\Dragon Age\` to \`game:\` and checking the bare root and \`modules\single player\singleplayer.cif\` resolve was verified as a diagnostic step. Evidence: \`function-diagnostics.md:66-70\`.


## 13. Application layer: launch menu, OSD, screenshots, settings, packaging, tooling


Extracted from the port's own application layer, packaging and analysis tooling. Only fixes and
methods that worked; abandoned experiments are omitted.

### 13.1 Launch menu GUI (touch, pad, layout, reset confirmation, exit paths)

- **[r145-exitfix / r146-nofallback] Closing the launch screen from the HOME menu hung the app with nothing in any log.** *Cause:* "the screen could not be brought up" and "the user left without launching" were conflated into one "no mode", so the console fallback ran `consoleInit`, which builds a new framebuffer on the default window while the applet was already tearing its display down. *Fix:* a four-value `ScreenResult` (`unavailable/cancelled/launched/saves`; the SDK ledger says "three states" - see the unreconciled note in Part IV section 15); only `unavailable` falls back to the console, a cancellation leaves as `std::nullopt` so boot takes its quit path. *Evidence:* test_menu.cpp:471-477,496,1428-1437.
- **[r145-exitfix / r146-nofallback] A HOME-menu close carried straight on into setting the whole game up while the applet was already tearing down.** *Cause:* `TouchMenu` returned a mode unconditionally. *Fix:* `launched` is set only by choosing Launch; B, Plus or the applet asking to exit returns `cancelled`. *Evidence:* test_menu.cpp:512-518,523,539,558-560,625-626.
- **[–] D-pad and left stick were dead on the launch screen.** *Cause:* libnx needs the supported style set declared before a `PadState` is initialised against it; without it the pad reports nothing. *Fix:* `padConfigureInput(1, HidNpadStyleSet_NpadStandard)` before `padInitializeDefault` in `MenuPad()`. *Evidence:* test_menu.cpp:482-494.
- **[–] The B that left the save browser quit the launcher instead of coming back to the menu.** *Cause:* each menu screen made its own `PadState`, and a fresh state starts from "nothing was held", so a still-held B counted as a new press. *Fix:* one shared `MenuPad()` used by both screens ("one state has one timeline: a button is down once, wherever it was pressed"). *Evidence:* test_menu.cpp:478-482,506,1283.
- **[–] The Saves button appeared to do nothing until Launch was pressed, and then Launch opened the save browser.** *Cause:* `want_saves` was recorded but ignored until something else ended the loop, and the `want_saves` test came first. *Fix:* `!want_saves` added to the while condition, and `ScreenResult::saves` returned immediately. *Evidence:* test_menu.cpp:520-523,561-562,625-626,1431-1433.
- **[–] Reset threw away work without asking.** *Fix:* the Reset button and X open a confirmation that names the exact values restored ("vsync off, MLAA, automatic scale, 30 fps CPU sync, stock distance, auto off, creature 30 m, object 12 m"); A confirms, B/X/Plus cancels, Left/Right toggles. *Evidence:* test_menu.cpp:417-421,528-537,540,563-565.
- **[–] A stray press could change a setting behind the confirmation panel.** *Fix:* the confirmation owns the pad while it is up (the `if (dialog)` branch consumes input first). *Evidence:* test_menu.cpp:528-537.
- **[–] Touch acted on every sample and cycled a value for as long as a finger rested.** *Fix:* act on the press edge only (`touching && !was_touching`). *Evidence:* test_menu.cpp:579-583.
- **[–] Touching a setting tile always cycled it.** *Fix:* the outer quarter of a tile is the arrow under it, the middle just selects. *Evidence:* test_menu.cpp:598-610.
- **[–] Confirm-dialog geometry and hit testing were copied per caller.** *Fix:* shared constants `kDlgBtnY/kDlgYesX/kDlgNoX` and `PendingConfirmYes/No` used by both the reset dialog and the save browser. *Evidence:* test_menu.cpp:357-371,373-392,1343-1345.
- **[–] Menu screens drew as fast as the CPU allowed, burning a core and making the clock/power figures beside them jump.** *Fix:* `MenuFrameRest` paces every menu loop to 60 fps from `armGetSystemTick`. *Evidence:* test_menu.cpp:326-335,621,1282,1411.
- **[–] No icon art exists in the toolchain.** *Fix:* a filled square with the setting's initial is the icon; the label runs across the top, the value and the two arrows share the bottom line. *Evidence:* test_menu.cpp:337-344,443-460.
- **[–] No blending is available for dimming behind a dialog.** *Fix:* `DimAll` halves what is already in the framebuffer in one pass and puts alpha back to opaque. *Evidence:* test_menu.cpp:346-355,376,400.
- **[r177] Settings outgrew three rows of four tiles.** *Fix:* four columns of 128 px tiles (118 + 4*128 + 3*12 = 666 bottom edge; note line stays at 692), and the longest label (14 chars = 224 px) still fits the 244 px inside the border. *Evidence:* test_menu.cpp:40-43,149-153,443-460.
- **[–] Up/Down wrapped through the two top buttons instead of stepping out of the grid.** *Fix:* Up/Down move inside the four-wide grid and step out to the top bar rather than wrapping through it. *Evidence:* test_menu.cpp:544-554.
- **[–] A long save location drew straight through the right-aligned block on the same row.** *Fix:* `DrawTextClipped` stops before a limit x. *Evidence:* test_menu.cpp:317-324,1016-1019.
- **[r165] The save browser opened onto a black screen for as long as the walk took.** *Cause:* both trees were walked before the first real frame, and on a card with an empty game tree the walk falls through to the port's own folder, which holds thousands of .dksh files. *Fix:* draw "Looking for the game's saves…" and "Looking for stashed characters…" and walk one tree per frame behind the frame already up. *Evidence:* test_menu.cpp:1136-1152.
- **[r165] The save walk stat-ed every file on the way.** *Fix:* skip `.dksh/.nro/.log/.txt` by extension before any `stat` — a save is a directory chain, so a file cannot be on the way to one. *Evidence:* test_menu.cpp:834-843.
- **[–] The character name was wrong for every save whose own name was not empty.** *Cause:* it was read from a fixed offset 0xAD, which was only ever right for a save whose own name is empty. *Fix:* read the GFF4 field table and take label 16808 (name), 16807 (character), 16800 (area), 16801 (time played); the pool is NUL-terminated UTF-8, so index N is reached by stepping over N strings. *Evidence:* test_menu.cpp:708-720,760-811.
- **[r164] When every character was stashed, the game's empty list read as "my character is gone".** *Fix:* a "+N character(s) stashed!" badge on the title line, drawn only on the game's list. *Evidence:* test_menu.cpp:1040-1046.
- **[r163] A stash of a character with a dozen folders looked like a crash.** *Cause:* every rename opened the SD card's filesystem, and the whole batch ran at once. *Fix:* a `MoveJob` state machine that moves one path per frame behind the progress panel; nothing moves until every target is known free. *Evidence:* test_menu.cpp:394-415,1192-1243.
- **[–] A half-moved character could sit in both lists.** *Fix:* pre-check all target paths for a collision before starting ("the stash already holds a save of that name"); a failed folder move stops the job and reports "stash stopped after N save(s)"; a failed header move is not fatal because the save is still listed by its folder. *Evidence:* test_menu.cpp:1222-1229,1244-1268.
- **[–] Copying a save would need its own size in free space and could stop half way.** *Fix:* `fsFsRenameDirectory` moves a folder in one step (fallback `fsFsRenameFile`), creating the target's parents first. *Evidence:* test_menu.cpp:941-956.
- **[–] The scroll hint ran glyphs off the bottom edge.** *Fix:* "showing A-B of N (up/down scrolls)" is drawn under the last row, not a pitch below it. *Evidence:* test_menu.cpp:1022-1031.
- **[–] Russian save names drew as whatever the byte indices happened to be.** *Cause:* libnx's console font has no Cyrillic at all. *Fix:* `menu_cyrillic_glyphs.h`, a U+0400..U+045F table rendered from Consolas 22 px, thresholded at 96, with cap height, baseline (row 14) and right edge (column 15) matched to the console font; an all-zero cell draws as '?'. *Evidence:* test_menu.cpp:14,213-225; analysis/_cyr_font.py:1-14,60-63.
- **[–] A save's strings can be UTF-8 or CP1251.** *Fix:* `NextCp` tries UTF-8, then CP1251 (0xA8→U+0401, 0xB8→U+0451), always advancing; `TextWidth` counts code points, so a Cyrillic name measures like a Latin one and the right-aligned block stays put. *Evidence:* test_menu.cpp:256-304.
- **[–] Deleting a save could orphan its header.** *Fix:* the whole save folder (Saves/, savegame.met, scrnshot.bin, every .x sidecar) is removed, and the header, a separate file in a separate tree, is removed by name. *Evidence:* test_menu.cpp:914-920.
- **[–] Time played is formatted as the game's own load screen shows it.** *Evidence:* test_menu.cpp:958-966.

### 13.2 In-game OSD (layout, rows, saving settings, screenshot sequence)

- **[r170] The OSD did not exist.** *Fix:* its own 5x7 text grid, pad navigation, Save/Reset/Screenshot and no touch, drawn by the renderer through the `rex_nx_menu_overlay` hook the present pass already had (and the port had stubbed out); the input driver asks `RexSwitchInputOsdBlocks` so opening it takes the game's input away. *Evidence:* osd.h:4-11; osd.cpp:1-6,54-136.
- **[r170] The OSD and the launch menu could disagree about what a value means.** *Fix:* every row is an index into one label table; `guest_boot.cpp` owns the mapping from index to cvar, so "128 ms" or "40 m" cannot mean two things. *Evidence:* osd.cpp:2-6; test_menu.h:23-26; guest_boot.cpp:300-369.
- **[r170] Reset had no defined meaning in the OSD.** *Fix:* the OSD starts from whatever the launch menu was left at, and Reset (row or X) restores exactly those launch values. *Evidence:* osd.cpp:258-277,610-615,760-766,823-829.
- **[–] A changed value only took effect after a save.** *Fix:* Left/Right applies the cvar immediately (live, the next frame is drawn with it) and the status says "changed, not saved". *Evidence:* osd.cpp:812-821.
- **[–] Nothing is written until SAVE SETTINGS.** *Evidence:* osd.cpp:605-609,822; README.txt:104-107.
- **[r177] The settings block outgrew the twelve rows between title and actions.** *Fix:* the block is a scrolling window (rows 1..12 show `scroll..scroll+11`) with a ^/v marker in column 0 of the first/last row; the selection is a logical index, so the three action rows stay at 13-15 and the panel is still sixteen rows. *Evidence:* osd.cpp:199-216,878-896.
- **[r177] The window had to follow the cursor but not move for the action rows.** *Fix:* `FollowCursor()` scrolls only when the selection is a setting, and clamps to `kOptCount - kSettingRows`. *Evidence:* osd.cpp:588-598.
- **[r176] Twelve settings left no row for a status line.** - told in Part II section 7; the title row carries the title on the left and the screenshot bar / last status / frame rate on the right. *Evidence:* osd.cpp:854-876.
- **[r176] A CLOSE row wasted a row.** - told in Part II section 7; B closes, and the controls moved onto the SAVE row. *Evidence:* osd.cpp:619-620,900-902.
- **[r176] The automatic scaler's limits were not settable.** *Fix:* SCALE FLOOR and SCALE CEILING are new rows over the height list without AUTO; the scaler reads both every frame and clamps the floor to the ceiling, and a ceiling past 720p makes it supersample when the GPU has headroom. *Evidence:* osd.cpp:155-156,292-294; test_menu.h:40-44.
- **[r175] cpu_sync was not saved by the OSD.** *Fix:* every row of the panel is saved now, cpu_sync included; index 0 is the 30 fps guest vblank grid (`vsync` true), 1 is free-running. *Evidence:* osd.cpp:295-296,398-419; guest_boot.cpp:337-341.
- **[r175] A new scale entry would have shifted every saved index.** *Fix:* 1080P is appended after 720P, so an index saved before it reads the same as it did; 1080p is 18/12 — the same twelfths lever above the panel. *Evidence:* osd.cpp:153-154,224,291.
- **[r172] The backend dropped the anisotropy the game asked for.** - canonical entry is the renderer ledger r172-aniso. *Ledger extra:* labels are OFF/2X/4X/8X/16X/GAME, so indices 1..4 force 2x/4x/8x/16x and 5 = GAME. *Evidence:* osd.cpp:151-152,289 (kAnisoLabels at osd.cpp:152); test_menu.cpp:70-71; guest_boot.cpp:309-310.
- **[r177/r178] CAS sharpening and a stronger ladder.** - told in Part II section 8. *Evidence:* osd.cpp:171-177,301-303; test_menu.cpp:87-96.
- **[r178] No choice of how the render scale reaches the panel.** - told in Part II section 8 (LINEAR vs FSR1 EASU). *Evidence:* osd.cpp:178-180,302; test_menu.cpp:94-96.
- **[–] AA strength had no constant label.** *Fix:* its value text is built as "< N% >" from the percent table rather than looked up as a string. *Evidence:* osd.cpp:253,887-889.
- **[–] Pad map: Up/Down row, Left/Right value (applied at once), A activates the selected row, X resets, B closes.** *Evidence:* osd.cpp:808-833.
- **[–] The OSD chord has to be caught before the game sees it.** *Fix:* the input driver (switch_input_driver.cpp) is the only place that sees the poll first and swallows Plus/Minus while L+R are held, because the game opens its pause menu on Plus and its character sheet on Minus; the panel sets `g_blocks_input` while open. *Evidence:* osd.h:7-11; osd.cpp:754-756,786-800.
- **[–] Closing the OSD during a screenshot could leave the scene pinned at maximum quality.** *Fix:* a close clears `g_shot_wanted` and the shot phase, and `TickScreenshot` runs whether or not the panel is up, so the saved settings are still restored. *Evidence:* osd.cpp:797-804.
- **[–] Frame rate for the title row.** *Fix:* `rex_nx_swaps` sampled once a second; the counter is kept by the SDK and declared in deko3d_game_adapter.cpp. *Evidence:* osd.cpp:777-784; deko3d_game_adapter.cpp:8,50.
- **[–] Every applied value is range-checked against the row's own count before a cvar is written.** *Evidence:* osd.cpp:279-281.

### 13.3 Screenshot pipeline (1080p pin, PNG writer thread, readback, honest error reporting)

- **[r170/r171] The first screenshot terminated the process** - told in Part II section 7; the ledger keeps the file:line. *Evidence:* osd.cpp:628-631,670-684 (rex_crash.log, 2026-12-04 13:49:34).
- **[r171] If the writer thread cannot be created, the shot must still be honest.** *Fix:* write the PNG inline on whatever thread called the callback (the present thread, which stalls one frame for as long as the card takes) rather than report success with no file — and that path does not go through `threadCreate`. *Evidence:* osd.cpp:686-697,722-729.
- **[–] The writer handshake must not need a libnx Mutex.** - told in Part II section 7 (one release/acquire flag pair, present thread never blocks). *Evidence:* osd.cpp:639-645,647-668,730-734.
- **[–] The writer thread costs nothing while idle.** *Fix:* it sleeps 20 ms per loop. *Evidence:* osd.cpp:666.
- **[–] The Switch build has no zlib linked.** *Fix:* a 40-line PNG encoder using stored (uncompressed) deflate blocks — IHDR (8-bit truecolour), IDAT with the adler32 trailer, IEND — plus a generated CRC32 table and chunk writer; a file is the size of the raw pixels (a 1080p frame about 6 MB). *Evidence:* osd.cpp:430-452,454-515.
- **[–] Writing megabytes through stdio.** *Fix:* a 1 MB `setvbuf` on the output file. *Evidence:* osd.cpp:507-513.
- **[–] Screenshot names must not overwrite what the card already has.** *Fix:* the next free `sdmc:/switch/dao-horizon/screenshots/dao-%03d.png`, up to 1000, checked with `access`. *Evidence:* osd.cpp:517-525.
- **[r175] The screenshot was only the panel's resolution.** *Fix:* the sequence pins render scale 8 (18/12 = 1080p), 60 Hz vsync, the engine's own 60 m draw distance and adaptive distance off; the readback is the render scale, so the PNG comes out 1920x1080 rather than the 1280x720 the present shows. *Evidence:* osd.cpp:529-543,153-154.
- **[–] The frame worth reading is not the frame the scale changed on.** *Fix:* wait at least 500 ms and at least 4 frames, because the scaler remakes its targets that frame and the engine re-culls on the show distance. *Evidence:* osd.cpp:560-568.
- **[–] A readback that never arrives must not leave the scene pinned.** *Fix:* after 180 frames set "shot FAILED: no frame read back" and restore the saved settings; in every outcome the saved values are put back. *Evidence:* osd.cpp:545-551,571-583.
- **[r176] The panel said "Screenshot saved" for a shot whose PNG never reached the card.** - told in Part II section 7; the ledger keeps the file:line and the red-on-failure status line. *Evidence:* osd.cpp:373-378,545-557,655-664.
- **[r176] An empty screenshots folder after a shot is a failed write, and the two ordinary reasons are a full card and a directory that could not be made.** *Fix:* check the room first with `statvfs("sdmc:/")` and report which it was: under 8 MB free → "shot FAILED: card N MB free", no pixels → "shot FAILED: no pixels", no free name → "shot FAILED: 1000 files"; the two directories are `mkdir`ed before the file is named. *Evidence:* osd.cpp:699-721.

### 13.4 Settings persistence

- **[–] Settings needed to outlive the process without a parser.** *Fix:* a flat "key value" file, one row per setting, deliberately not a .toml and not a cvar dump: it holds exactly the rows the screen shows, so a stale or hand-edited file can only put a row out of range, which `ClampRow` fixes; unknown keys leave the defaults. *Evidence:* test_menu.cpp:142-147,155-175.
- **[–] A row whose meaning changed had to invalidate the value saved before it.** *Fix:* key renames — "auto"→"auto_mode"→"auto_mode2", and "aa"/"aa_strength"→"aa2"/"aa_strength2" when the default moved to MLAA at 200% — leave the older file's value unmatched, so the new default applies; nothing else in the file is affected. *Evidence:* test_menu.cpp:132-140.
- **[r158] New floor distances were added without moving existing indices.** *Fix:* 25/30/40/50 m and "hold" appended after the old six; "hold" is 200 m clamped to the ceiling so that channel is never pulled in, and a floor above the ceiling can never be written. *Evidence:* test_menu.cpp:82-86; guest_boot.cpp:360-364.
- **[r159] Auto distance became a channel mask.** *Fix:* 0 off, 1 objects, 2 creatures, 3 both — the row index goes straight through to the backend, which reads it as a mask. *Evidence:* test_menu.cpp:60-62; guest_boot.cpp:357-359.
- **[r161] Creature floor default.** *Fix:* 30 m, because that is the engine's own lowest creature distance (its detail presets are 30/35/50/60) and the range a creature stays in the update set over; a lower floor stops allied NPCs fighting back before an enemy their encounter keeps in the scene. *Evidence:* test_menu.h:31-33,48.
- **[r175] The OSD's own save had to keep the launch menu's file readable.** *Fix:* `SaveSettings` in the OSD writes the same path, order and key names as the launch menu, every row including cpu_sync. *Evidence:* osd.cpp:397-419; test_menu.cpp:132-140,177-186.
- **[–] The launch screen is where the player always ends up.** *Fix:* `LoadSettings` runs once before the screen; `SaveSettings` runs after it returns, a cancellation included; the save browser loops back into the launch screen. *Evidence:* test_menu.cpp:1423-1437.

### 13.5 NRO/NSP packaging (forwarder vs full NSP, bundle.dat, the icon, title metadata, keys)

- **[–] A self-contained NSP expands the port twice on the card.** *Fix:* `-Forwarder` (alias `-NoPayload`) builds the same title with no NRO payload: the NSP ships only the loader's ~92 KiB and launches the NRO already on the card. Observed artifacts: forwarder NSP 349,912 B; full bundled NSP 24,499,928 B (about 70x larger, and the NRO ends up on the card twice). *Evidence:* pack.ps1:9-13,41-43,64-73,87-89; README.md:47-55.
- **[–] An empty bundle.dat is NOT equivalent to omitting it.** *Cause:* the loader only calls `bundleInstall` when RomFS contains `bundle.dat` ("if (payload && R_FAILED(...))"), and `bundleInstall` fails with `MAKERESULT(Module_HomebrewLoader, 80)` when the bundle has no entries ("if (!nro_installed) return bad_bundle"). *Fix:* the forwarder writes no file at all; `make_bundle.py --empty` prints the same warning instead of being used. *Evidence:* pack.ps1:64-73; make_bundle.py:59-67; README.md:39-45.
- **[–] The loader's bundle format had to be reproduced without its GUI.** *Fix:* `make_bundle.py` writes `NSPBND02`, a 16-byte little-endian timestamp, then per file a u16 path length, u64 size, the target path, and 256 KiB blocks that are either raw or zlib-compressed (u32 stored size, 0 meaning raw) — mirroring `pack_bundle` in the packer, which is only reachable from its GUI. *Evidence:* make_bundle.py:5-31; README.md:70-77.
- **[–] The NRO destination is staged as RomFS.** *Fix:* `nextNroPath` = `/switch/dao-horizon/dao.nro` and `nextArgv` = the quoted same path, both ASCII. *Evidence:* pack.ps1:57-63.
- **[–] The update path must not need a repack.** *Fix:* on the first HOME Menu launch the loader writes the NRO to the card and starts it; later launches reuse it, so replacing that one file updates the port. *Evidence:* pack.ps1:4-7; README.md:5-7; README.txt:91-94 ("the launcher copies nothing").
- **[–] Title ID discipline.** *Fix:* default `01DA0848d35d8000`, validated as `^01[0-9a-fA-F]{14}$`; keeping the same value when repacking an update is required or the console installs a second title instead of replacing this one. *Evidence:* pack.ps1:22,48; README.md:66-68; README.txt:21,89.
- **[–] Packer invocation details that were needed.** *Fix:* the exe is looked up at `target/portable/release` then `target/release`; the output is removed before packing because the packer refuses to overwrite; an existing output without `-Force` is refused up front; a non-zero packer exit is reported. *Evidence:* pack.ps1:47,77-80,92-93.
- **[–] Icon pipeline.** *Fix:* the 1024x1024 `icon-source.png` is fit to 256x256 with LANCZOS, composited on an opaque (24,24,24) canvas, encoded as JPEG at the first quality in {92,85,75,60,45} whose bytes are ≤100 KiB, and written as `icon_AmericanEnglish.dat` (the NACP icon field); a 256px preview is saved beside it. Observed in build/nsp: source 656,957 B, preview 74,962 B, dat 27,789 B. *Evidence:* analysis/_icon_preview.py:1-21; README.md:25.
- **[–] The icon in the finished NSP was verified from the container.** *Fix:* `_nsp_icon.py` scans the NSP for JPEG SOI/EOI blobs of at least 2 KiB, opens each with PIL, prints (size, dimensions, offset) and saves the largest as a preview. *Evidence:* analysis/_nsp_icon.py:1-33.
- **[–] The NSP container itself was verified.** *Fix:* `_nsp_parse.py` parses the PFS0 header (entry count, string table), prints every entry's offset/size and the first 8 bytes of its payload, the data offset and its 16-byte alignment, the payload total, and searches for the plaintext title ID. *Evidence:* analysis/_nsp_parse.py:1-29.
- **[–] The NSP's contents were verified by string.** *Fix:* `_nsp_strings.py` counts "Dragon Age", "Homebrew", `/switch/dao-horizon/dao.nro`, "1.0.0", `NSPBND02`, the PNG and JPEG magics, `NRO0`, `nextNroPath` and `nextArgv`. *Evidence:* analysis/_nsp_strings.py:1-7.
- **[–] Title metadata was verified.** *Fix:* `_nacp_parse.py` reads the NACP name at 0, publisher at 0x200 and version u32 at 0x300, locates the JPEG SOI markers and lists the non-zero runs. *Evidence:* analysis/_nacp_parse.py:1-28.
- **[–] The loader's own title metadata was verified.** *Fix:* `_npdm.py` parses the META/ACID/ACI0 headers of the loader's `main.npdm` and prints the program id and name. *Evidence:* analysis/_npdm.py:1-27.
- **[–] The bundle.dat that was actually packed was verified.** *Fix:* `_verify_bundle.py` re-parses `NSPBND02`, decompresses the 256 KiB blocks and prints every target's byte count and SHA-256. *Evidence:* analysis/_verify_bundle.py:1-29.
- **[–] The strings a build introduced were checked in the built NRO.** *Fix:* `_check_nro.py` searches the `.nro` for the new strings and prints their offsets. *Evidence:* analysis/_check_nro.py:1-10.

### 13.6 Build tag discipline

- **[–] A log could not say which build produced it.** *Cause:* until 2026-12-02 the first-swap log line was a hardcoded "r93-wait" that every build kept printing, and the NRO name chain stopped at r58; telling r97 from r98 needed the profiler's code extent against each candidate ELF. *Fix:* one `DAO_DEKO3D_BUILD_TAG` per build used for both the NRO name ("DAO deko3d <tag>") and the first-swap log line; pass `-DDAO_DEKO3D_BUILD_TAG=r99-<name>` per build. *Evidence:* deko3d-game.cmake:12-16,88-90.
- **[r99] Targeted stack sampling required the shared-core-2 layout.** *Fix:* it no longer does; the sampler picks the DAO handles, and the layout was measured not to change fps, so a stock-layout build can produce a profile too. *Evidence:* deko3d-game.cmake:25-27.
- **[r149] Texture reclamation stopped being a test mode.** *Fix:* it is on for every launch, because it is what stops the 208 MB image pool from filling for good (the 2026-12-03 freeze). *Evidence:* guest_boot.cpp:291-293.
- **[–] Build script pattern.** *Fix:* configure with the tag, build `dao-guest-boot` (ninja, -j 10), filter the output for compiler errors and the app-layer files, print `CONFIGURE_EXIT`/`BUILD_EXIT`, and for the early ones print the resulting `.nro` size. *Evidence:* analysis/_build_r168.ps1:1-9; analysis/_build_r170.ps1:1-5; analysis/_build_r176.ps1:1-5.
- **[–] Check-script pattern.** *Fix:* a small Python scan of the built binary that counts the new tag's string plus the strings the change adds, and the predecessor tag — a predecessor tag still present means the binary is stale. *Evidence:* analysis/_check_r170.py:1-6; analysis/_check_r172.py:1-6; analysis/_check_r175.py:1-6.
- **[r176] The check also asserts the honest-failure strings.** *Evidence:* analysis/_check_r176.py:1-7 (counts "shot FAILED", "A SET  B CLOSE  X RESET", "SCALE FLOOR", "SCALE CEILING", "osd screenshot: no readback", "dao_deko_scale_min").
- **[r173/r174] Checks also verify that the previous build's diagnostic strings are gone.** *Evidence:* analysis/_check_r174.py:1-6 (asserts "no anisotropy in the table" and the near-absence of "r173-dump").
- **[r167] The tag is also the default NRO filename the packer ships.** *Fix:* `dao-deko3d-r167-autooff.nro` is pack.ps1's default `-Nro`. *Evidence:* pack.ps1:37; analysis/_check_r168.py:1-8.
- **[r176] Shipped build recorded.** *Effect:* `r176-scalelimits` NRO 56,047,669 B, SHA256 948C81B6…; NSP 349,912 B, SHA256 A0D54CBD…. *Evidence:* README.md:23-24.
- **[–] Rebuild lines documented.** *Fix:* the command lines (rebuild with the same title ID; replace with `-Force`; build the self-contained full NSP; build a payload-free launcher) and the note that `-Python` selects the interpreter for `make_bundle.py`. *Evidence:* README.md:57-64.

### 13.7 Analysis and verification scripts, and what each proved

- **[–] `_frame_draws.py` proved a captured frame's complete draw list could be recovered from a log that rotates mid-frame.** *Method:* read every `dao_0*.log` rotation and merge the draws of `--frame` in submission order; write `_draws_<frame>.csv` and print primitive, colour-writing and busiest-shader-pair summaries. The shadow/decal pass (mostly mask 0, no colour write) versus the main scene pass split is what makes a draw-range bisection readable. *Evidence:* analysis/_frame_draws.py:1-77.
- **[–] `_present_all.py` / `_present_trace.py` / `_range_trace.py` proved the presented buffer could be tied to the draw range.** *Method:* correlate "draw-range frame N: submitting draws X..Y, view V" with "presenting EDRAM base B pitch P", print every (view,base,pitch) transition, the lowest Y per state, and a compressed (x,y,view) trajectory to find low-Y excursions. *Evidence:* analysis/_present_all.py:1-37; analysis/_present_trace.py:1-23; analysis/_range_trace.py:1-34.
- **[–] `_parse_vtx.py` / `_stride_r76.py` proved vertex fetch bounds and stride assumptions.** *Method:* flag every draw whose last vertex reaches near/past the bound (`end>bound`), print excess, strides and shader histograms; compare the implied stride (`available//vertices`) with the declared stride and print each mismatch by vertex shader. *Evidence:* analysis/_parse_vtx.py:1-27; analysis/_stride_r76.py:1-28.
- **[–] `_ppm_summary.py` / `_ppm_r75.py` / `_ppm_r73.py` proved what each capture actually contained.** *Method:* decode PPM, report width/height/mean/non-black fraction/unique-colour top-N, and convert to PNG for inspection. *Evidence:* analysis/_ppm_summary.py:1-19; analysis/_ppm_r75.py:1-41; analysis/_ppm_r73.py:1-13.
- **[–] `_diff.py` / `_diffmap_r75.py` / `_chk_r75.py` / `_cmp_r75.py` proved which pixels a build changed.** *Method:* pixel-wise difference between captures, printing changed-pixel counts, percentages and bounding boxes (e.g. 01→02, 02→04, 17→18), plus side-by-side and magenta-overlay crops for the regions of interest. *Evidence:* analysis/_diff.py:1-18; analysis/_diffmap_r75.py:1-32; analysis/_chk_r75.py:1-31; analysis/_cmp_r75.py:1-34.
- **[–] `_wedge_r73.py` / `_wedge2_r73.py` proved the artifact was a contiguous, uniform region.** *Method:* isolate saturated brown pixels by colour test (r>90, r>g+12, g>b+8, r-b>45) and flood-fill from a seed, then report bounding box, per-row widths and interior colour uniformity against a control region. *Evidence:* analysis/_wedge_r73.py:1-25; analysis/_wedge2_r73.py:1-28.
- **[–] `_easu_check.py` proved the EASU port in present.frag against the reference algorithm and ground truth.** *Method:* four checks — a flat patch must be reproduced exactly, a linear ramp must survive, a random image must stay inside its four nearest taps, and EASU must beat bilinear by PSNR against synthetic ground truth (slanted edge, circle, fine stripes) globally and on the edge band; prints PASS/FAIL and finally "ALL CHECKS PASS". *Evidence:* analysis/_easu_check.py:1-145.
- **[–] `_cas_sim.py` / `_cas_ladder.py` / `_fsr1_compare.py` proved what the r177/r178 present-pass rows do to a real frame.** *Method:* simulate on a 540p→720p resize using the exact present-pass formulas (including kCasMaxWeight), print mean/max |d| and the percentage of pixels moved per setting, and pick the highest-frequency crop so the comparison shows detail rather than a smooth wall. *Evidence:* analysis/_cas_sim.py:1-74; analysis/_cas_ladder.py:1-54; analysis/_fsr1_compare.py:1-60.
- **[–] `_span_model.py` proved the port's image-pool allocator invariants.** *Method:* reimplement `MemBlock` Alloc/Free/TakeBest exactly as the C++ has it and assert, over 12 random 20,000-op seeds on a 192 MB pool: live ranges disjoint, free ranges disjoint, no free span over a live image, every allocation aligned, and exact accounting (live + free + lost == used); prints "model test passed". *Evidence:* analysis/_span_model.py:1-85.
- **[–] `_stash_model.py` proved the stash/unstash move is lossless before it ran on the console.** *Method:* model the same slash/leaf/parent/rel_path/header_of helpers on a temp tree, move every save folder and header into the stash, re-run the browser's own "a save folder is one holding Saves/savegame.met" walk, move them back, then assert the file set is identical to the start and the stash is empty. *Evidence:* analysis/_stash_model.py:1-58.
- **[–] `_parse_met.py` proved the GFF4 field reading against the engine's own table.** *Method:* parse a real `savegame.met` (strings/pool/struct/field table) and label every field through DAO-Carafe-Plugin's `dev/gff4_fields.csv`, then derive time played. *Evidence:* analysis/_parse_met.py:1-31.
- **[–] `_scan_save_strings.py` / `_dump_str_region.py` / `_check_dump.py` proved where the save strings live.** *Method:* map file offsets to guest addresses through the ELF program headers and locate savegame/SVMT/scrnshot/GFF strings and their guest addresses; dump printable strings around given guest regions using a fixed LOAD map; scan the audit dump for save/keyboard strings (savegame, `XamShowKeyboardUI`, `.das`, UTF-16 "Autosave"/"Saves"). *Evidence:* analysis/_scan_save_strings.py:1-41; analysis/_dump_str_region.py:1-19; analysis/_check_dump.py:1-14.
- **[–] `_menu_preview.py` / `_cyr_preview.py` proved the menu screens before they ran on hardware.** *Method:* read `default_font_bin` out of the built ELF's symtab, draw the browser's rows and Cyrillic names off-device into `_preview_chars.png` / `_preview_saves.png`; read the generated glyph header back and render `_cyr_preview_compact.png` so the preview shows exactly what the menu will draw. `_splice_menu.py` likewise splices a new SavesMenu body from `analysis/_menu_body.txt` and verifies exactly one `SavesMenu()`, one `SelectDaoTest` and the namespace close. *Evidence:* analysis/_menu_preview.py:1-99; analysis/_cyr_preview.py:1-52; analysis/_splice_menu.py:1-23.
- **[–] `_session_dump.js` / `_session_frames.js` / `_sess_find.py` proved the recorded sessions could be mined.** *Method:* decompress zstd session JSONL — `zstdDecompressSync` for one stream, or split on the `28 b5 2f fd` magic and decompress each frame independently — then filter records by regex and dump their text. *Evidence:* analysis/_session_dump.js:1-21; analysis/_session_frames.js:1-14; analysis/_sess_find.py:1-35.
- **[–] The string scanners proved where a feature's text was (or was not).** *Method:* `_scan_audit.py` (audit dump, ASCII and UTF-16LE), `_scan_notify.py` (NRO), `_scan_gamedata.py` (game data tree), `_scan_gfx*.py` (ERF entry tables and zlib streams in guiexport/gui), `_scan_ws.py` (reference trees), `_scan_xex*.py` (XEX header encryption/compression fields plus scans). *Evidence:* analysis/_scan_audit.py:1-27; analysis/_scan_notify.py:1-10; analysis/_scan_gamedata.py:1-30; analysis/_scan_gfx.py:1-36; analysis/_scan_gfx2.py:1-29; analysis/_scan_gfx3.py:1-25; analysis/_scan_ws.py:1-33; analysis/_scan_xex.py:1-21; analysis/_scan_xex2.py:1-29.

### 13.8 Reference-port (legobatman) non-GPU hooks

These are the BSD-3 reference port's hooks, not DAO's own code; included because the DAO build consumes that checkout.

- **[–] Log files were written to the SD card unconditionally.** *Fix:* `RexSwitchLogFiles` reads top-level `logging = true|false` from `legobatman.toml` next to the NRO; it must run before the config loader because the SDK asks from a constructor. Default: off in release, on in development; crash and assert logs are written whatever the setting. *Evidence:* build/legobatman-recomp-main/legobatman/src/main.cpp:17-53.
- **[–] Synchronous log writes cost about 40% of the GPU-command/vsync thread samples.** *Fix:* `log_async = true`, no log file unless enabled, no 10 s perf report; and in release the stale `logs/rex/profile_stacks.flag` is removed before the SDK's sampler looks for it (the sampler pauses every thread each millisecond). *Evidence:* build/legobatman-recomp-main/legobatman/src/legobatman_app.h:88-121.
- **[–] The game's Direct3D spin-wait kept a whole core busy while the shader-compiler threads it was waiting on were starved.** *Fix:* a raw hook that runs the original iteration first (the game's own checks and timeout logic unchanged) then `svcSleepThread(100'000)` (100 us) on Switch; GPU progress is measured in milliseconds so no meaningful latency is added, and the hook must stay out of `tools/scripts/direct_calls.py`. *Evidence:* build/legobatman-recomp-main/legobatman/src/legobatman_waits.cpp:1-27.


## 14. Historical record: bring-up, performance rounds, codegen, distance, saves, audio


Scope: analysis/tier-d-codegen-and-tier-e-draws.md ("analysis log"), HANDOFF.md, v23–v28, function-diagnostics.md, the r168–r176 check scripts, and the two project session transcripts (early = C:/Users/Puff/.dsh/sessions/.../session-b17b9173..., copied to analysis/_live_now/_sess_live family; late = session d7a98e1d). Entries are only fixes/methods with a measured effect, a user confirmation, or a landed+verified artifact. Failed/abandoned experiments are omitted. Unqualified dates are Europe/Moscow.

### 14.1 Renderer bring-up and geometry

- **r59, 2026-12-01** — Symptom: stretched/broken triangles suspected a blend-state leak. Cause: the default draw path never applied VGT_INDX_OFFSET; the offset was read only inside CopyEffectiveIndices, reachable only through the opt-in "Apply Xenos vertex indices" mode. Fix: apply the Xenos index offset (add, then clamp min/max, 24-bit wrap, reset index to 0xFFFFFFFF) in the default draw path. Effect: DAO's real offsets 144,198,405,613,765,1087,1209,1719,2115,2179 now applied; log "Xenos index offset 144: effective indices 1". Evidence: xenia vulkan_command_processor.cc:5149,5307; horizon-reference/sdk/src/graphics/util/draw_extent_estimator.cpp:184-185; registers.h:340,364-370; session transcript turns 4,7,18,20.
- **r59 (A/B)** — Method/finding: running "Disable Xenos index semantics" did not fix the artifact and made it worse, proving the offset add is correct and that the raw path over-reads less yet renders worse. Evidence: session transcript turn 17.
- **r60, 2026-12-01** — Symptom: unskippable startup intro logos. Cause: logos are loose files under game:/packages/core/data/movies. Fix (ported from the PC recomp's skip_intro_logos): NtCreateFile returns X_STATUS_OBJECT_NAME_NOT_FOUND and NtQueryFullAttributesFile returns X_STATUS_NO_SUCH_FILE for dragon_age_ea_logo.bik, bwlogo.bik, edge_logo_withaudio.bik; cvar dao_skip_intro_logos default on. Effect: both requested logos reported missing and the game continued straight to loading/gameplay; bwlogo.bik was never requested. Evidence: horizon-reference/sdk/src/kernel/xboxkrnl/xboxkrnl_io.cpp:525-534; dao-reference/DAORecomp/patches/patches.cpp:52-65; transcript turns 6,7.
- **r63, 2026-12-01** — Symptom: draw-range isolation rendered a black screen and could skip whole frames. Cause: frame_draws_ was advanced after the range filter, so a range starting at 2+ skipped draw 1, never advanced, then skipped everything. Fix: advance the counter at the top of the draw; range need no longer be file-only. Effect: isolation renders the selected slice. Evidence: transcript turn 12.
- **r68, 2026-12-01** — Symptom: isolated ranges showed the previous frame. Cause: a clear is a rectangle-list draw recognized by IssueDrawImpl (deko3d_backend.cpp:1206-1218) and that test sat below the range filter, so clears before X were dropped; host target images also persist across frames; the front buffer is resolved from a pass the range may exclude. Fix: handle clears/resolves before the filter and make the isolate view self-contained. Effect: clean isolated frames. Evidence: deko3d_backend.cpp:1206-1218; transcript turn 19.
- **r69, 2026-12-01** — Method: unlit (A) and wireframe (B) view toggles in isolate mode (A+B = flat wireframe), because a stretched triangle reads as a long thin blade only in wireframe. Evidence: transcript turn 21.
- **r70, 2026-12-01** — Method: unlit colour encodes primitive type (magenta triangle list/strip/fan, green quad list/strip, blue rectangle list) plus a "submitted primitives" census line, separating quads/rectangle lists from meshes. Evidence: transcript turn 22.
- **r71, 2026-12-01** — Symptom: black lines drawn over magenta in isolate view. Cause: depth-only draws were denied a colour target (line 1561) so the flat shader was not swapped in, but the isolate view forced the colour write mask RGBA on every draw (line 1733), letting the original shader paint into the still-bound target. Fix: depth-only draws bind the presented range target, and the forced write mask requires a bound colour target; isolate_color_ is dropped when targets recycle. Effect: class of bug removed. Evidence: deko3d_backend.cpp:1561,1733,1793; transcript turns 27,28,29.
- **r72, 2026-12-01** — Symptom: isolate presentation flipped between two images sharing EDRAM base 1024 (pitch 1280 front vs pitch 640 dark) as Y moved. Cause: presenting "the last colour target the range wrote"; TargetImage keys on base AND pitch. Fix: present the game's own front buffer (resolves are kCopy draws handled before the filter, so always run). Effect: "presenting front buffer 854x480 (isolate)" held stable for a whole run; black-screen flipping gone. Evidence: transcript turns 30,32,35.
- **r73, 2026-12-01** — Symptom: capture never armed and the game froze near the chord. Cause: chord handling required an instantaneous multi-button window and the capture was synchronous on the render thread. Fix: hold L+R+Minus then hold X ~1 s; capture pixel copy synchronous but encode/write moved to a writer thread with private buffers. Effect: 3 captures armed and completed with no freeze; frames logged continuously; rex_stall.log 0 bytes; rex/dump writer ~1.4 s/image off the game path. Evidence: transcript turns 37,38,39.
- **r74, 2026-12-01** — Method: per-frame capture completion line ("capture complete: 9 image(s) for frame 1992") and skipping uniform images (<=1 distinct colour in a 16x16 grid). Effect: 17 images found, 8 skipped, 9 queued, completion names frame 1992; no truncated files. Evidence: transcript turns 40,41.
- **r75, 2026-12-01** — Method: palette view painting each draw of the isolated range one of 16 flat colours by sixteenth, with full-screen rectangle lists dropped. Effect: the palette walk identified draw 344 as the artifact; captures at frames 15176/22998/23123 had byte-identical vertex dumps 4.5 min apart. Evidence: transcript turns 42,43.
- **r76, 2026-12-01** — Finding/fix: the suspect draw's vfetch stride is 28 bytes, not 36 — the five attributes reach exactly dword 6 (7 dwords); 14704-byte allocation is not divisible by 36. Effect: 28 verified, 36 excluded as the cause. Evidence: transcript turns 44,45,46.
- **r82, 2026-12-01** — Symptom: broken/stretched meshes in normal play. Fix: the mesh/skinning line of work culminating in r82 (exact code cause not captured in the summaries read here). Effect: user-verified "with r82, there appears to be no broken meshes"; and "the performance is 100% better with the fix enabled" versus without. Evidence: transcript turns 53,55,57; r60-r82 build artifacts in analysis/r60-frame-1784, r62-frame-1704, r63-frame-5397, r71-capture, r73-frame-2785, r75-frame-1992, r76-captures.

### 14.2 EDRAM and render-target handling

- **v25, 2026-11/12-02** — Fix: dao_edram_direct_copy (default true) replaces the sampled shader copy/attachment draw for eligible ownership transfers with vkCmdCopyImage. Eligibility: distinct same-format non-gamma RGBA8 images, single-sample colour, no depth/stencil or alternate host depth, no simultaneous resolve clear, 1x scaling, every region mappable/bounds-checked; adjacent compatible tiles coalesced; any failure falls back to the shader path for the whole destination. Effect: planner passed 12,000 deterministic randomized cases covering 32,542,340 pixels against an independent EDRAM address oracle with complete non-overlapping coverage. Evidence: v25-edram-transfers.md:18-38, 62-67; counters "[edram-copy]"; shared planner horizon-reference/sdk/include/rex/graphics/dao_edram_copy.h.
- **v25 (method)** — Existing ownership tracker RenderTargetCache::ChangeOwnership already skips a transfer when the destination owns the tiles; no speculative cross-frame copy elimination was added, to avoid stale data. Evidence: v25:5-8.
- **Target identity** — Method: TargetImage keys host images on EDRAM base AND pitch (base 1024/pitch 1280 vs base 1024/pitch 640 are distinct images); this is how the isolate presentation flip was diagnosed. Evidence: transcript turn 30.
- **Shadow-atlas identity** — Fix/method: the atlas is special-cased as depth image with edram_base 1024 and pitch 800 (deko3d_backend.cpp:4511); its draws are kColorDepth (mode 4), not kDepthOnly. The r95 shadow arms keyed on kDepthOnly and therefore never fired — corrected in r96. Evidence: analysis log lines 144-155, 359-371.
- **r96 pass dump** — Method that worked: "Pass structure dump" (dao_deko_pass_dump, 3 frames) logs every draw keyed by target (colour base/pitch, depth base), colour-write, depth test/write, mask, primitive and vertex count, heaviest pass first with draw count and ms. Effect: named the frame's passes from the frame (main scene colour 500-740 draws ~2.3 ms; atlas ~32 draws ~0.7 ms; depth-only 1-7 draws ~110 us/draw; HUD ~100 draws ~0.6 ms). Evidence: analysis log 307-317, 357-371.

### 14.3 Resolves and depth

- **v28 depth optimisation** — Fix: when source/destination guest depth formats already match, skip the unused host-depth EDRAM scratch store and remove the unused host-depth source from the invocation/key; for matching depth format AND sample count, copy depth+stencil natively instead of drawing transfer shaders, which on devices without shader stencil export also avoids the stencil clear and eight stencil-bit draws. MSAA pixel tiles 80x8 (2x) and 40x8 (4x) added to the shared mapper; separate depth and stencil VkImageCopy regions with barriers. Effect: depth mapper passed 18,000 deterministic randomized 1x/2x/4x cases covering 50,687,482 sample addresses with full non-overlapping coverage. Evidence: v28-depth-fence.md:31-61, 85-87; counters "[depth-transfer]", edram-depth-copy/edram-depth-shaders/host-depth-scratch-store.
- **v28 fence source-routing fix** — Symptom: zero shader-event and ring-writeback counters in v27. Cause: v27 instrumented build/nfsmw-vulkan-reference/.../command_processor.cpp, but the compiled common processor is horizon-reference/sdk/src/graphics/command_processor.cpp; only the Vulkan backend comes from the reference checkout. Fix: instrument the compiled common processor after the PM4 EVENT_WRITE_SHD, scratch writebacks, MEM_WRITE/COND_WRITE and ring read-pointer writebacks, translating the watched word with GetPhysicalAddress. Effect: writer counts and per-address matches now produced; unused instrumentation removed. Evidence: v28:5-11, 12-29.
- **v27 fence park** — Fix: strong override of guest sub_82CC4338 invoked only at the BlockOnFence call site (guest LR 0x82CD78A8); it always calls the original helper once, snapshots the host progress epoch, and parks on a condition variable until the epoch changes or 1 ms passes, never declaring completion. Effect: mock-context tests passed for fence wrap/completion, notification-before-wait, asynchronous notifications, bounded timeout, call-site filtering and the reference-mode guard. Evidence: v27-fence-wait.md:27-45, 65-69; sub_82CD7810 identified as the D3D BlockOnFence loop.
- **r72 (resolve ordering)** — Fix/method: resolves are kCopy draws handled before the range filter, so they always run even in isolate mode. Evidence: transcript turn 32.

### 14.4 Presentation / frame shape

- **r103-poll, 2026-12-03** — Symptom: 11,000 zero-timeout waits/frame on Eclipse::Update at 631 ns. Cause: PosixConditionBase::Wait took the condition mutex, evaluated the predicate, then still called cond_.wait_until/for even with an already-expired deadline. Fix: replace that with a direct predicate re-evaluation when timeout <= 0 (semantically identical; cond_waiters_ not incremented). Effect: poll mean 631 ns -> 93 ns, poll time 8.3 -> 2.17 ms/frame on that thread. (fps median stayed 20.00 because the work still exceeded the 33.3 ms vblank deadline and the poll count doubled to 23,344/frame.) Evidence: analysis log 867-891; HANDOFF build table md5 9FAA11947D8345F75C4A2DF1FA5EC57B.
- **r102-critsec, 2026-12-03** — Symptom: critsec hold-time report printed absurd totals (e.g. 574,306 s). Cause: RtlTryEnterCriticalSection acquired without recording the tick, so leave measured from a stale tick; 512-slot table overflowed ("dropped 107516"). Fix: hook both TryEnter paths, clear the tick on release, enlarge the table to 4096. Effect: hold-time report sane; wait-side lock data was never affected. Evidence: analysis log 845-849; HANDOFF md5 8BFAF61ABE3122D3B0BE965157EBE36F.
- **r104-frameshape, 2026-12-03** — Symptom: turning the guest vblank grid off also made the GPU command processor spin (CPU/watts up). Cause: SDK cvar "vsync" did two unrelated jobs — the guest vblank timer (graphics_system.cpp:164) and the command-processor wait (command_processor.cpp:1100 MaybeYield vs Sleep). Fix: new cvar gpu_wait_spin (default false = sleep) controls the wait independently; menu gains "Guest vblank" and "GPU wait"; GPU Commands added to the targeted stack sampler; the A/B dao.toml deleted. Effect: grid can be turned off without the spin; sampled GPU Commands (the 90.9% thread previously unsampled). Evidence: analysis log 943-992.
- **r105-spinhint, 2026-12-03** — Symptom: RexSwitchGuestPriority was 47.8% of DragonAge::Rend, clustered on a guarded atomic ldar and a constant load. Cause: rex_spin_hint -> RexSwitchSpinHint -> RexSwitchGuestPriority -> function-local static guard load, for a value that is always the same (switch_guest_priority 0x3B makes "< 0x3B" false). Fix: cache the decision as plain bool g_rex_spin_hint_yields written once per guest thread start; also gate the two GetRegisterInfo debug-argument calls behind REXLOG_CAT_ENABLED and sample unnamed XThreads above 8% CPU. Effect: RexSwitchGuestPriority and RexSwitchSpinHint disappeared from the profile; the register-write path's debug lookup (9.7%) gone; the shared-cache-line ldar removed. (Measured correction: Rend's absolute CPU did not fall — the guest spin loop sub_8264EDC8 went 4.4% -> 17.1%.) Evidence: analysis log 1044-1074, 1127-1146, 1190-1205; HANDOFF md5 730994BEA16DCE8C67632BF270CF9906.
- **r106-regrange, 2026-12-03** — Symptom: GPU Commands ~44 ms/frame, register-write path 28.8% of the thread. Cause: a PM4 type-0 packet with write_one_reg = 0 wrote a contiguous run through WriteRegister once per dword (virtual call + scratch/COHER/LUT switch per dword); and the GetRegisterInfo 0x5002-entry jump table (80 KB halfword table + 41 KB thunks) was evaluated per write as a debug argument. Fix: route the range through WriteRegisterRangeFromRing / WriteRegistersFromMem (one bounds check, one dirty mark, same ring advance: checked against ReadAndSwap wrap handling), and enable the log-level gate from r105. Effect: register-write path 28.8% -> ~3.5% of GPU Commands; GPU Commands at the heavy scene 43.9 -> ~28-33 ms/frame (79-95%); two WriteRegister bodies 19.1% -> 1.1% + WriteRegistersFromMem 2.4%. Evidence: analysis log 1148-1197; HANDOFF md5 2FE326C3B4B97EB8251495814C9B2F31.
- **r106 (frame model)** — Finding: in every interval of a 300 s run, Eclipse::Update's CPU is the frame time minus 1-5 ms (85-96% of a core); the renderer fits under it. 30 fps happens whenever Update fits ~33 ms; heavy scenes need Update at ~42 ms. Evidence: analysis log 1207-1233.
- **r104 profile numbers** — GPU execution 30.0 ms/frame; CPU draw/copy submission 24.1 ms/frame over 2,559 calls/frame = 9.4 us/draw; three threads GPU Commands 83-100%, Update 81-87%, Rend 71-86% on separate cores. Evidence: analysis log 1020-1042.

### 14.5 Performance rounds X1–X5 (and what each proved)

- **X1 (r99-ab-toggle, 2026-12-03)** - the narrative is Part II section 5; the ledger record keeps the exact numbers: removing 100% of rasterisation left the frame at 33.73 -> 33.37 ms (29.6 -> 30.0 fps) and 50.00 -> 50.05 ms (20.0 -> 20.0 fps) while GPU draws fell 22.04/25.49 -> 0.82/0.90 ms; draws, clears, resolves and submission sub-phases identical; `frame_triangles_` 0 when off. Conclusion: the GPU is not the pacer; the frame is vsync-quantised to 2 or 3 vblanks (33.0/50.0 ms). Evidence: analysis log 600-672; build md5 6B301DB9E1A6901F52F80D490468B676.
- **X1 corollary** — Pacer identification: Eclipse::Update 88-89% of a core at 30 fps and 94-96% at 20 fps (~29/~48 ms per frame) vs GPU Commands 82-85% and Rend 67-80%; the render thread is idle ~27 of the 50 ms at the heavy spot. Evidence: analysis log 660-672.
- **X1 secondary proof (r99-stock)** — A moderate scene carried MORE GPU work (30.08 ms) than the heavy scene (28.51 ms) yet ran faster (38.48 vs 50.05 ms), so neither GPU execution nor submission sets the frame. Evidence: analysis log 714-738.
- **r99-stock, 2026-12-03** — Fix: startup menu reduced to "Full graphics" plus the five settings (18 background-mode rows removed); build tree reconfigured to stock thread layout (FIXED_CPU_CORES 3->0, SHARE_CORE_2 ON->OFF, TARGETED_STACKS ON->OFF, FENCE_WAIT ON->OFF, SLOW_FRAMES ON->OFF). Effect: identical heavy-scene frame time to the experimental layout (50.05 ms / 20.0 fps) — the shared-core-2/layout options were neither cause nor cure. Evidence: analysis log 681-726; HANDOFF md5 FEBFBA4C7B68EF15F5DF09B1E01DCC78.
- **r104 free-run + sleep, 2026-12-03** — Method: "Guest vblank = free-run, GPU wait = sleep". Effect: the 60/N grid is gone (frame p50 values 33/16/43/67/49 ms, no longer only 33/50); ~30 fps in the lighter scene and 23 fps in the heavy one; GPU execution 30.0 ms/frame; submission 24.1 ms/frame. gpu_wait_spin by itself was a no-op (fences queried 0, waited 0; same yields/s). Evidence: analysis log 997-1030.
- **X5 items (identified)** — rex_spin_hint is a no-op at default priority yet was the render thread's largest single leaf (RexSwitchSpinHint+12 at 24.9%); zero-timeout polls 2,110,437 per 10 s at 613 ns; 29,337-33,002 sched_yield/s; GPU Commands unsampled. Evidence: analysis log 226-241; HANDOFF 381-393.
- **r100-diag, 2026-12-03** — Fix: DAO_DEKO3D_TARGETED_STACKS no longer requires SHARE_CORE_2; dao_cpu_profile_mode (1/2/3/4/-1) selects the profiler from dao.toml; diagnostics became test-menu entries ("Full graphics", "Wait + lock profile", "GPU time breakdown") so no external toml is needed; wait rows now carry the waiting thread + zero-timeout fast-path hit count + last waited object; per-section critsec table. Evidence: analysis log 786-815; HANDOFF md5 D9FF5CD9623836EFDB0A28E1B0C16CE1 of r101.
- **r101 wait/lock run, 2026-12-03** — Result: Eclipse::Update polls zero-timeout ~11,000 times/frame (39.6M over 180 s) at 631 ns = ~7 ms/frame, only 0.007% found the object signalled; the big lock contention is on the workers (cs a2400620, 520,921 blocking acquires at 151 us). Evidence: analysis log 819-843.
- **Auto-scaler** — Fix/method: every draw's viewport/scissor and clears are already scaled by the target image's host scale (deko3d_backend.cpp:2083-2122 ScaleRect 4350, clears 5778), so a shadow resolution option is only a different hs in TargetImage. Effect: shadow_scale changes only the atlas image's hs. Evidence: analysis log 153-155, 416-417.

### 14.6 Codegen rounds — Tier D (and why they stopped)

- **r97 (stage 1), 2026-12-02** — Symptom: the emulated register file was entirely in memory (1.93 ctx refs/guest instruction, 44% memory ops, 3.94 host insns/guest insn). Cause: all eight codegen register-locals options were false in every shipped build; the note claiming four were enabled had been read from LEGO Batman's overrides.toml, which is not in this pipeline. Fix: turn on cr_as_local, xer_as_local, ctr_as_local, non_volatile_as_local (plus non_volatile_as_local_keep = v14-v31, v64-v127). Effect: ctx.r14-r31 1,221,363 -> 8,297 (-99.3%); ctx.f14-f31 129,709 -> 342; ctx.cr 603,138 -> 1,766; ctx.ctr 84,374 -> 2,503; ctx.xer 334,198 -> 1,323; all ctx.* 7,708,218 -> 5,345,590 (-30.7%); generated C++ 257.8 -> 252.5 MB; guest host-instructions 16,039,662 -> 12,754,834 (-20.5%); NRO 72.5 -> 60.5 MB. Evidence: analysis log 426-544, 588-591; HANDOFF md5 317BE54476A52EA2565FBE90CE5541E5.
- **r98 (stage 2), 2026-12-02** — Fix: non_argument_as_local = true with a 2,749-address non_argument_as_local_keep list; prepared in a throwaway tree (build/generated/dao-nonarg) so r97 was undisturbed. Effect: ctx.r11|r12 1,238,186 -> 35,621 (-97.1%); ctx.f0 109,194 -> 326; ctx.v32-v63 41,915 -> 4,090; all ctx.* 5,349,794 -> 3,997,605 (-25.3% more); vs r96 7,708,218 -> 3,997,605 (-48.1%, ≈ the ~49% ceiling); host-instructions 11,850,102 (-26.1%); NRO 57.0 MB, md5 C0318B51762FBC0E0BEAD49EBA7D276C. Evidence: analysis log 546-596.
- **Keep-list closure (r98)** — Method/fix: non_argument_audit.py --with-option reported HANDOVER lines (caller holds r11/f0 locally, callee reads ctx -> value silently lost); the first pass found 6 functions, and adding those callers moved the problem to their callers. Three closure rounds (build/_r98_keep_loop.py) reached HANDOVER 0, adding 0x82CE8298, 0x82669928 and one more. Effect: all three gates clean (reads-before-writes only at 0x83116840 the setjmp exception; nonvolatile-writers 0; HANDOVER 0). Evidence: analysis log 567-578; HANDOFF 5.2.4.
- **share_registers marks** — Fix: mark 0x829E3E74 (2-insn lwz r20,16032(r30), no prologue, returns r20 live from r30) and 0x829E3CEC (178 lines loading f14-f31 from the caller's r4 without saving) as share_registers = true. 0x83116840 (the game setjmp) is deliberately NOT marked; the generator replaces all 10 setjmp and 21 longjmp call sites with ppc_setjmp/ppc_longjmp. Effect: check_reads_before_writes/nonvolatile_writers clean. Evidence: analysis log 504-516; build/dao-share-registers.toml.
- **Codegen option plumbing** — Symptom: codegen option keys had no effect. Cause: options must reach the recompiler through an include; manifest.cpp:110-118 merges only the [entrypoint] table for the manifest itself, so the same keys at the manifest root are silently ignored (this cost one wasted codegen run that reported "0 written"). Fix: stage-codegen.py writes build/dao-codegen-options.toml and lists it as an include; build/dao-share-registers.toml listed last so by-hand marks win; a [functions] entry replaces the whole record (config.cpp:240-261 insert_or_assign). Evidence: analysis log 489-501; HANDOFF 8.
- **Optimisation level** — Finding/fix: guest code is built at -O1 by design; A/B on dao_recomp.203.cpp gave -O1 89,236 instructions, -O2 96,800, -O3 111,209 (+24.6%), hot function unchanged (217/214/214). Keep -O1. Evidence: analysis log 58-60.
- **In-place regeneration rule** — Method that worked: regenerating in place over the existing tree rewrote nothing when nothing changed (502/502 files byte-identical), proving the in-tree generator matches the shipped code; regenerating into an empty directory recomputes codegen.partition.json and every file differs with identical bodies. Evidence: analysis log 518-524; HANDOFF 5.2.1.
- **Staging rule** — Fix/method: always stage with --function-batch build/desktop-character-options-clean/functions.toml; 26 of the 83 [functions] entries are runtime-discovered entry points merged from it, and re-staging without it drops them (26 functions stop being functions). Evidence: analysis log 525-529; HANDOFF 5.2.2, section 4.
- **Why Tier D stopped** — Finding: no codegen option covers r3-r10 (29.8% of ctx traffic), r1 (9.0%), f1-f13 (5.7%) or v0-v31; a perfect Tier D stops at the ~49% ceiling, already reached (-48.1%). r98 removed 26.1% of instructions with no fps change because the update thread's cost is hidden. Evidence: analysis log 466-468, 254-260; HANDOFF section 0, 5.3.
- **Measurement recipe** — Method: compile one TU with a response file taken from build.ninja FLAGS/INCLUDES, then aarch64-none-elf-objdump -d; PowerShell ">" writes UTF-16 and breaks the parse, so use Out-File -Encoding ascii. Evidence: analysis log 111-122; HANDOFF 8.

### 14.7 Distance / LOD experiments

- **Tree LOD (r122-adopt / r124-treelodtables), 2026-12-03** - the mechanism is the renderer ledger r124-treelodtables. *Ledger extra (user-confirmed):* the tree LOD "worked, but didn't help the performance - at least not in this scene". Evidence: transcript turn 52; build tags r122, r124.
- **Draw-distance pointer hunt (r108-r137), 2026-12-03** — Method: guest-memory float-constant scans plus a hand-triggered, human-driven sweep (hold L/R to sweep candidates at a selectable frames-per-candidate; tap Up/Down to nail one), because automatic sweeps ran on the first/loading frame. Effect: the creature draw distance was located (user: "I've found the creature draw distance") and an object distance was found one step ahead in the pair list (18-20 candidates, 4 with a companion distance; the two pairs first in sweep order). Evidence: transcript turns 33-45.
- **Distance applied (r121-adopt / r123-adoptboth)** - the mechanism is the renderer ledger's r121/r123 entries (adopt the located pointer(s), which are then written every frame). *Ledger extra (user-confirmed):* "changing the Draw distance parameter in the test menu from stock to 10 has changed the draw distance in-game"; CPU 99% -> 94% while sweeping. Evidence: transcript turns 46,66; build tags r121, r123.
- **Separate creature/object floors + auto distance (r131-autodist..r137-twofloors)** - the controller is the renderer ledger's r131/r133/r134/r137 group. *Ledger extra (user-confirmed):* "This is now working perfectly! ... character vs object auto-distances separate options". Evidence: transcript turns 60-67,106; build tags r131-r137.
- **Auto distance default (r167-autooff, 2026-12-04)** — Fix: automatic draw distance defaults to off. Effect/verification: r169-clean image contains the string "auto off, creature 30 m, object 12 m."; r167 build tag. Evidence: analysis/_check_r169.py:6; transcript turn 116.
- **Character/adoption (r121)** — Method: character draw distance floor set so characters stay visible (8 m in the sweep) and user reported allies at 8 m before closing; object distance handled separately. Evidence: transcript turns 43,67.

### 14.8 Saves

- **Save list/meta (r148-saves, r152-savemenu, r153-savemeta), 2026-12-03/04** — Fix: build the save/character editor in the launch menu (Xbox managed saves through its own system menu, absent on Switch); parse character name and metadata first, per-save (not per-character) entries. Effect: user reports the save menu opens and shows entries, and character names display in their original alphabet (Дарриан stays Cyrillic, not Darrian), same for location names (r153); user-verified in the save menu. Evidence: transcript turns 81,83,85-87,96,98,99; build tags r148, r152, r153.
- **Save icon corruption** — Symptom: character icons displayed fine for ~30 s then glitched out, and broke whenever the resolution changed. Fix: lock/re-resolve the icon images (locking resolution to 360p prevented the break; r155-resolvekeep kept resolve targets across resolution changes). Effect: user-confirmed "locking resolution to 360p prevented the icons from breaking" and the resolve-keep follow-up for resolution changes. Evidence: transcript turns 97,98,101; build tags r149-poolreclaim, r155-resolvekeep.
- **Stash (r156-stash, r163-stashbar, r164-stashbadge, r165-stashlook), 2026-12-04** — Fix: move a character out of the saves folder into a separate "stashed" saves folder to bypass the Xbox 360 character limit without deleting; progress bar while moving; "+X characters stashed!" badge in character select. Effect: feature lands and the black-screen-then-load behavior was explained (user: "it just stays on a black screen for a while, then it loads"); progress bar added at user request. Evidence: transcript turns 102,112,113,114; build tags r156, r163, r164, r165.

### 14.9 Input

- **Launch-menu pad (r144-padfix, 2026-12-03/04)** — Symptom: joystick/d-pad did not control the launch menu. Fix: wire pad navigation/increment-decrement in the launch UI. Effect: required for the later touch-free OSD/menu operation; build tag r144. Evidence: transcript turn 74; build tag r144-padfix.
- **Keyboard layout (r154-keyboard, 2026-12-04)** — Symptom: after Cyrillic display was fixed, the keyboard layout could not be switched from English to Cyrillic. Fix: layout switching in the guest name-entry path. Effect: build tag r154-keyboard; Cyrillic name entry previously confirmed working by the user. Evidence: transcript turns 99,100; build tag r154-keyboard.

### 14.10 Audio

- **Audio queue (r166-audioqueue, r168-audiodiag, r169-clean, 2026-12-04)** — Symptom: audio slowed down when the framerate was low (user asked to detach audio from framerate). Fix: decouple the audio pump/queue from the frame rate (r166); r168 added diagnostics and r169 removed them. Effect: r168 diagnostic image carries "SwitchAudioSystem: 187.5 Hz pump", "appends with the device already dry", "pump ticks more than one interval late", "audio (this report, not per second)"; user later reported no perceptible difference across audio buffer sizes, and the diagnostic was removed by r169. No verified fps/quality win from the decoupling in the extracted record. Evidence: analysis/_check_r168.py:4-7, _check_r169.py:3-5; transcript turns 115,120,122; build tags r166, r168, r169.

### 14.11 Launch menu

- **Launch GUI (r139-launchgui..r147-datadir), 2026-12-03/04** — Fix: replace the text test menu with a Sphaira-style touch/GUI launch menu: "Full graphics" renamed "Launch"; settings persist across restarts; defaults Vsync off, MLAA, AA strength 200%; per-setting rows; reset-to-defaults button plus X with confirmation; pad/d-pad and A/Y increment/decrement. Effect: verified in the NRO strings and by preview captures (build/launchui-preview.png, launchui-preview2.png, launchui-reset-preview.png); pad control fixed in r144. Evidence: transcript turns 70,72,73,74; build tags r139, r141, r142, r143, r144.
- **Exit / no fallback (r145-exitfix, r146-nofallback)** — Symptom: hang/freeze when closing the game from the launch menu, including closing from the Switch home menu while in the menu. Fix: exit-path handling and removal of a fallback path. Effect: build tags r145-exitfix and r146-nofallback; user confirmed the freeze path was addressed (subsequent menu launches continued). Evidence: transcript turns 76,77; build tags r145, r146.
- **Settings directory (r147-datadir)** — Fix: keep shaders and store all settings in the dao-horizon folder next to the NRO, not a separate settings folder. Effect: build tag r147-datadir; matches the published layout sd/switch/dao-horizon (NRO, shaders, settings). Evidence: transcript turn 78; build tag r147.
- **TAA removed from menu (r140-notaa)** — Symptom: TAA made the whole screen jump/jitter and lowering AA strength made it worse. Fix: drop the TAA option from the launch menu. Effect: menu default AA is MLAA; TAA no longer exposed. Evidence: transcript turns 68,71; build tag r140-notaa.

### 14.12 OSD

- **OSD (r170-osd, 2026-12-04)** - told in Part II section 7 and the app/SDK ledgers; the build-image strings ("DAO HORIZON - GRAPHICS", "TAKE SCREENSHOT", "RESET TO LAUNCH", "SAVE SETTINGS", "L+R+MINUS+PLUS to close", "screenshots/dao-") are the verification. Evidence: analysis/_check_r170.py:4-11.
- **OSD fix (r171-osdfix, 2026-12-04)** - canonical entry is the app/SDK ledger (chord consumed while L+R are held; AA strength handling); the image strings "aa_strength2", "aa2 ", "SCREENSHOT [", "L+R+MINUS+PLUS to close" verify the build. Evidence: analysis/_check_r171.py:4-6; transcript turn 125.
- **Scale floor/ceiling on the OSD (r176-scalelimits, 2026-12-04)** - canonical entry is the SDK ledger's "Automatic scaler limits (r176)"; the app ledger carries the rows. Image strings: "SCALE FLOOR", "SCALE CEILING", "automatic render scale: floor", "A SET B CLOSE X RESET", "osd screenshot: no readback", "shot FAILED". Evidence: analysis/_check_r176.py:1-8.

### 14.13 Screenshots

- **Screenshot path (r170-osd)** - canonical entries are the app/SDK ledgers; the r170 image carries "TAKE SCREENSHOT", "SCREENSHOT [" and "screenshots/dao-". Evidence: analysis/_check_r170.py:8,10.
- **1080p screenshot (r175-shot1080, 2026-12-04)** - canonical entry is the app ledger (render scale pinned at 18/12); the r175 image carries "1080p", "1080P", "CPU SYNC", "30 FPS", "render scale pinned at". Evidence: analysis/_check_r175.py:1-6.
- **Screenshot robustness (r176)** - canonical entry is the app ledger's honest-failure reporting; the r176 image carries "osd screenshot: no readback" and "shot FAILED". Evidence: analysis/_check_r176.py:7-8.

### 14.14 Anisotropic filtering

- **Aniso setting (r172-aniso, 2026-12-04)** - canonical entry is the renderer ledger r172-aniso; the r172 image carries "Aniso filtering", "dao_deko_aniso", "aniso/s (setting", "aniso %d", "game = only where the texture asks for it". Evidence: analysis/_check_r172.py:1-7; transcript turns 126,127.
- **Sampler dump / no-aniso fallback (r173-dump, r174-nofx, 2026-12-04)** - canonical entry is the renderer ledger's r172/r173/r174 reconciliation (the table size was the crash trigger; anisotropy is counted, never applied). Image strings: "samplers: %u descriptors", "hair mip banks", "is past the %u the texture handle", "no anisotropy in the table". Evidence: analysis/_check_r173.py:1-5, _check_r174.py:1-5.

### 14.15 Packaging

- **NSP forwarder (2026-12-04)** — Fix: package an NSP forwarder that launches the SD-card NRO; the loader launches sdmc:/switch/dao-horizon/dao.nro directly when bundle.dat is omitted entirely. Effect/verification: subagent verdict "omit bundle.dat entirely and the loader launches the SD-card NRO directly. An empty bundle.dat does NOT work; it aborts", with the packer run reporting "Payload: none (forwarder) / NRO: (none - launches sdmc:/switch/dao-horizon/dao.nro)"; icons under sd/switch/dao-horizon/forwarder/ (icon_AmericanEnglish.jpg 256x256, icon_small.jpg 128x128). Evidence: transcript turns 119,123.
- **Single-folder packaging (2026-12-04)** — Fix: pack the NSP, shaders and game files into one folder. Effect: robo copy of game: 9441 files / 6,290.5 MB, shaders 536 files / 1.8 MB. Evidence: transcript turn 122 job output.
- **Title ID (2026-12-04)** — Fact used for the forwarder: Title ID 01DA0848d35d8000 (with prod.keys supplied by the user). Evidence: transcript turn 121.

### 14.16 Verification tooling that worked (methods)

- **Draw census** — analysis/_frame_draws.py parses a whole frame's draw list from a session log; a quote-aware reader is required because the tile column is "0,0" and a naive comma split shifts every column (an earlier census was taken from a partially read file). Effect: frame 1704 = 1,700 draws / 3,625,529 primitives; 663 draws (39.0%) with colour mask 0 carrying 57% of primitives; 1,214 draws (71.4%) repeat a signature; 62 unique VS/PS pairs. Evidence: analysis log 132-158, 188-204.
- **Isolate draw range (r63-r71)** — Method: file or menu-driven draw-range selection with X/Y, ZL/ZR step scaling, front-buffer presentation, unlit/wireframe/palette views; used to identify draw 344. Evidence: analysis log 202-204; transcript turns 11-43.
- **Skip single draw (r65)** — Method: skip one draw by identity (r64 logs VS/PS/prim/count/index; r65 skips a single draw). Evidence: analysis log 202-204; transcript turns 13,14.
- **Build identity by image extent** — Method: the profiler's "image 0x..." / "code up to 0x..." matches a build's .text page-aligned extent (r93 = 0x4200038, r97 = 0x357c278, r98 = 0x3208978); new builds self-identify via -DDAO_DEKO3D_BUILD_TAG and the first-swap log line. Evidence: HANDOFF section 3.
- **Desktop diagnostics** — Method: Windows headless descriptor runs with a disconnected input driver and no graphics/audio, plus a Vulkan frame-capture runner (--vulkan, --vulkan-new-game) that saves distinct sampled PPM frames; the character-creation runner seeds from the current overrides and supplies a test name through the guest keyboard callback. Effect: function-discovery loop produced function batches packaged into Switch NROs (desktop-diagnostic/build-next-switch.ps1 -Version N). Evidence: function-diagnostics.md:3-13, 40-66.
- **Build-from-config recipe** — Method that worked: stage (always with --function-batch) -> rexglue codegen -> three gates (check_reads_before_writes.py, check_nonvolatile_writers.py, non_argument_audit.py --with-option) -> cmake --build ... -DDAO_DEKO3D_BUILD_TAG=rXX-name. Start-Process mangles spaced paths (a build exited 109 with "arguments were not expected"); use cmd /c with redirection. Evidence: HANDOFF section 4, section 8.


---

## Part IV - coverage

## 15. Gaps, thin themes and unverified claims

Merged from the four miners’ own closing notes. Nothing here is a fix; it is what the record does not settle.

**Attribution check.** Two entries in the app ledger tagged the launch screen's HOME-menu-close fix "r165"; r165 in the
source is the save/stash path work (test_menu.cpp:834, 1104, 1136) and the exit comment itself carries no tag, while
the historical ledger has the same symptom under r145-exitfix / r146-nofallback with the user's confirmation. The
tag was corrected to r145-exitfix / r146-nofallback in both this document and analysis/_ledger_app.md. Treat a bare
[rNN] in the app section as the miner's reading unless the source comment carries it.

**Citation check.** Around eighty of the file:line references across the four ledgers were opened during assembly. The only drift found was the r138 AA-strength entry, which cited deko3d-aa.frag:88 for the 0.95 history-weight clamp; the clamp is on line 89, and the entry is corrected in section 11.8. Every other sampled reference matched its claim. The references not sampled are still only as good as the ledger that carried them.

**Renderer ledger.** Entries are broad (misc/perf tags are mostly untagged); the exact build number for a few older fixes (e.g. L2/GpuUncached, DXT decode) is not printed in the file. The analysis/ notes (v23-v28) are mostly candidate/diagnostic work; only the ones stated as validated or as a corrected diagnosis were taken, and hardware speedups there are explicitly not claimed. `deko3d_probe.cpp` has no tagged fix history (a bare hardware probe only).

**SDK ledger.**
- Keyboard theme (r154-keyboard): no keyboard source was read; only the launch menu's save-key handling and libnx swkbd availability were seen.
- debug_server.cpp / frame_recorder.cpp / nx_menu.h under build/legobatman-recomp-main/legobatman/switch/host/: not read.
- STFS container internals (stfs_container_device/entry/file.cpp): only the timegm dependency and the content-layout contract were verified.
- Audio XMA decoding internals: only the passive mix counters, the audout path and the "silence watchdog, measurement only" comment were verified.
- Many r-tags in deko3d_backend.cpp (r115 chord triggers, r127 one-frame census, r96 pass-structure dump, r120/r122/r133 hereditary notes) were seen only as one-line comments; symptom/cause were confirmed for the ones above and not for these.

**Historical ledger.**
- Renderer bring-up before r59, EDRAM/resolve/depth bring-up before v24, and the pre-r99 history are not present in the files listed in scope; the earliest transcript I mined starts 2026-12-01 with r60 already built. Those older fixes are therefore not in this ledger.
- Saves, input, audio, launch menu, OSD, screenshots, aniso and packaging entries rest on build tags plus image-string checks and user confirmations, not on a prose technical log; where the extracted record gives no measured effect I say so (notably audio decoupling and the r173/r174 aniso fallbacks). OSD/screenshot/aniso hardware confirmation for r171/r173-r176 was not in the extracted record.
- The r82 mesh fix's exact root cause and code change were not in the summaries I read; only the user-verified effect (no broken meshes; ~100% performance improvement with it enabled) is recorded.

**App ledger.** No gaps section was written. Its entries rest on source comments plus the r168-r176 check scripts plus user confirmations and packaged artifacts; where a claim is not backed by a measured number it says so.

**Unreconciled or unproven, kept as both readings.**
- The SDK ledger says the HOME-menu-close fix has "three states"; the application ledger and the code say four (`enum class ScreenResult { unavailable, cancelled, launched, saves }`, test_menu.cpp:496). (unreconciled: two readings kept.)
- The renderer ledger’s own reconciliation notes that 3584 sampler descriptors sit under the 4096 the handle field can address, yet r173 crashed anyway, so "4096 is the limit" is not the whole story: the crash trigger is somewhere between the 1536 that booted and the 3584 that did not. The real limit was never established.
- The v23-v28 material in the renderer ledger is diagnostic/candidate work; hardware speedups there are explicitly not claimed, and only corrected diagnoses or validated planners were taken.
- The historical ledger states no verified fps/quality win from the r166 audio decoupling; the user reported no perceptible difference across buffer sizes.

## 16. How to extend this document

- Each source comment is tagged with its build number (rNN-name) in place. Add the next entry to the source comment, in the symptom -> cause -> fix -> effect -> file:line form, then to the matching ledger in analysis/ (_ledger_renderer.md, _ledger_sdk.md, _ledger_app.md, _ledger_history.md), then to the matching section here.
- Keep one line per entry and keep the build tag exactly as written (r94-shadow, r172-aniso, ...). Where an entry has no build tag, keep the miner’s date/subsystem label.
- Open the file:line before adding it. A citation that has drifted is worse than no citation; annotate it "(citation unverified)" or fix the line.
- When two sources disagree, keep both readings and mark the entry "(unreconciled: ...)" - as done in section 15.
- Part I section 1 is the build-and-publish loop and the artefact checks; section 2 is the measurement surfaces. Part II sections 5-9 are the narrative front the ledgers feed.

---

## 18. The r181 default set, Debug tools, and one writer for settings.txt

- **The defaults are one struct, so a request like this is one edit.** DaoTestOptions{} (test_menu.h) is the boot
  state and what Reset restores; the r181 set is 30 Hz vsync, AA off, AA strength 200%, anisotropic off, 480p render
  scale between a 360p floor and a 600p ceiling, 30 fps CPU sync, stock draw distance, both auto-distance channels
  (30 m creatures, 20 m objects), FSR1 and 500% sharpening.
- **A changed default has to change its settings.txt key, or the card keeps the old value.** The port already did
  this twice (aa -> aa2, auto_mode -> auto_mode2); r181 did it for the nine rows whose default moved (vsync2, aa3,
  scale2, scale_floor2, scale_ceil2, auto_mode3, floor_obj2, upscale2, sharpen2) and left the rest alone, so a
  deliberate choice on an unchanged row stands until Reset. Both the README and the file's own header say so.
- **A diagnostic belongs one level down, not among the picture settings.** The launch bar is Launch, Debug, Saves,
  Reset (kFirstSetting 3 -> 4, the Launch button narrowed 760 -> 560 px), and Debug opens a modal panel shaped like
  the reset confirmation: one line per row in kDebugRows plus Back, the selected row's note under it, the pad owned
  by the panel while it is up. Fault recovery is the first row, default recover - the row is a line in a table now,
  not a special case.
- **Two writers of one file will drift.** The OSD spelled the keys out again, so a key renamed in the launch menu and
  not there would drop that row's value on the next save from the game - and the r181 renames are exactly that. Now
  test_menu.cpp owns every key and writes the whole file (DaoWriteSettings(f, values, count)); the OSD passes its own
  copy of the visible rows, and the hidden rows always come from the launch options. The OSD holds no key strings.
- **Trap: a definition inside an anonymous namespace is not the header's function.** The first r181 build failed with
  "call of overloaded 'DaoWriteSettings(FILE*&, std::nullptr_t, int)' is ambiguous": test_menu.cpp opens
  namespace { at the top and closes it at the end, so its definition had internal linkage while the header's
  declaration did not, and the call inside saw both as candidates. The shared writer and its four accessors are
  defined after the namespace close, with a comment saying why they must stay there.

---

## 17. The r179 report: the death-screen crash, one frame black, torn triangles

The user reported three things in one message on 2026-12-04 evening, after r178: "Game crashes when I
die and the save screen pops up"; "the flashing stretched triangles still happen sometimes"; "the
screen goes black for a frame sometimes". Nothing arrived captured - the synced log folder holds
sessions from 14:11 UTC, before r177 (its settings line has no upscale/sharpen field) and no
rex_crash.log - so the fixes below are source work, and each is instrumented so that the next run
answers the question the source could not.

**The death-screen crash: an unregistered guest function, not a memory fault.**
- Symptom: the game ends when the party dies and the load/save screen comes up.
- First answer, from prior art (r179): the sibling port ds2-performance-reference hit a *stray guest
  access* in exactly this place ("in UI transitions - bonfire travel menu, death screen - inside
  sub_82F37B60, a UI stack pop"), so stage 3b of the fault handler was ported: a load on memory that
  cannot be committed reads 0, a store is discarded, the first eight are logged with pc and far, and
  guest_fault_recovery (the FAULT RECOVERY row) turns it off.
- What the logs then showed (r180): that was not this crash. The card's rex_crash.log is an `abort()`
  with no fault context, and both failing sessions end with `[FATAL] Call to invalid or unregistered
  function at guest address 0x822957D0`. The recovery never fired, and could not: there was no bad
  access, only a call to a guest address with no recompiled function behind it.
- Cause: symbolizing the report with the toolchain already in the tree
  (build/toolchain/opt/devkitpro/devkitA64/bin/aarch64-none-elf-addr2line.exe -f -C -e
  build/guest-deko3d-game/dao-guest-boot, `_start` being 0 so the report's image+ offsets are used
  as they are) gives InvalidFunctionTrap <- sub_82463AF0 <- __imp__sub_823173C0 <- ... <- XThread: the
  recompiled function sub_82463AF0 called 0x822957D0 indirectly. The function table has
  0x822954A0, 0x822956F8, 0x82295848 and the rest of that cluster of small dispatch stubs, but nothing
  at 0x822957D0: it is only ever reached as a pointer, so the analyzer never took it for an entry
  point - the same class as the three address lists stage-codegen.py already carried for startup and
  for character creation.
- Fix: a fourth list in stage-codegen.py, then stage -> rexglue codegen -> the three gates. Codegen
  wrote 5 of 499 files and generated sub_822957D0 as a virtual-call stub with exactly the shape of its
  neighbour sub_822956F8. The trap message now also prints the call site (ctx.lr), so the next target
  of this kind names itself and the code that called it.
- What it buys: that screen stops ending the process. It is the only fix here that addresses a *root
  cause* found in a log rather than a mechanism found in the source.

**One frame black: the present's descriptor, and a swap with no front buffer.**
- Symptom: a single black frame now and then during play.
- Cause 1: the present takes its image descriptor last of all, after every draw. kMaxImageDescriptors
  was 512 a frame; a frame that used every slot made DescriptorFor return UINT32_MAX for the present,
  so the present draw was never recorded and the swapchain kept the black clear (deko3d_backend.cpp
  around 5246) that only that draw paints over.
- Fix 1: 1024 slots, of which the last 8 are reserved for the passes that run after the draws (the AA
  pass and the present): a full frame loses a texture now, not the picture. The exhaustion is counted
  and printed each second instead of logged once.
- Cause 2: a swap that arrives with no front-buffer image of its own skipped the whole present block,
  leaving only that black clear.
- Fix 2: the front buffer the screen last showed is looked up again by its guest address and presented,
  so such a swap repeats a frame instead of showing black. The address is kept rather than the
  HostImage pointer, because EnsureAaImages recycles the AA pass's images (and a scale change recycles
  the scaled ones), so a held pointer could outlive what it points at. Both cases and the overlay's
  uniform are counted in a "present/s" line.

**Stretched triangles "sometimes": r157's own fix had a hole.**
- Symptom: the one-frame wedge r157 removed still appears, rarely.
- Cause: the persistent pool's retry loop ended without a last look and the entry was stored either
  way, with e.hash taken from the source after the last copy. A copy that was still torn was therefore
  stored under a hash of a state the pool never held - and any later frame whose bytes hashed to that
  state reused the torn bytes.
- Fix: the copy is kept only when the source matched twice in a row; otherwise the key is marked as
  having raced (a second race stops it being pooled at all) and the draw takes the ring, which copies
  again a moment later. Zero cost on the common path: the value was already computed as the loop
  condition and thrown away. With it, an acquire fence before the geometry hashes and copies (the
  texture path had one, this path did not) and a before/after check on the ring's own vertex copy -
  the ring is where the buffers the game rewrites every frame (a skinned character) go, and it had no
  re-check at all - bounded to 256 KB so a large static buffer is not re-read. New counters: "dropped
  torn" on the persist/s line and a "ring copy races/s" line.

**An r178 regression found while adding the row: the OSD's last setting was unusable.**
- With fourteen settings the last one (SHARPEN) shared its selection id with the SAVE action row
  (kOptCount == kRowSave == 13): A on it saved settings.txt instead of applying it, and two rows
  highlighted at once. Fixed by giving the selection ids of its own (kSelSave = kOptCount, and so on)
  separate from the panel rows. Both screens now list the same fifteen settings.

**Still open, and what would close it.** The death-screen crash is fixed at its root (the recompiled
function), but the new stub ends in an indirect call through a vtable slot, so the next run may name a
second missing target; the trap now reports the call site and adding one is a one-line change. The r179
recovery row is *not* that crash's fix and stays only because the stray-access class it covers is real
in the sibling port that hit it. The black frame is fixed on the two mechanisms the source shows and
counted, not observed;
the "present/s" and "image descriptors exhausted/s" lines will say which one was happening. The ring
verification's CPU cost is unmeasured: the persist/s and frame-time lines judge it, and the 256 KB
bound is the first thing to lower if the frame time moves. The r179 entries are in
analysis/_ledger_late.md; this section is their merge.


---

## 19. The r182 flash on face meshes: the vertex constant block was read once

The player narrowed the third symptom to "specifically face meshes/animations seem to break, frequently, for one
frame at a time". The pose of a character is not in its vertex buffer: DAO skins from **vertex-shader constants**,
and the port's own diagnostic says which shaders - 54 of them log `dynamic 1, marked 256 of 256, 1 run, 256 copied,
float_count 256`, i.e. they index the whole 4 KB block, which is what `c[32 + bone]` looks like. The same session
log gives the volume: `uniform uploads vs 24746` per second at 30 fps is about **825 vertex constant blocks a
frame**.

Those constants are read out of **guest memory** in `WriteRegistersFromMem` (the PM4 LOAD_ALU_CONSTANT /
SET_CONSTANT path: "the game writes constants before nearly every draw, ~80,000 dwords a frame"), and that copy had
no protection against the guest rewriting the same staging block while it was being read - the exact hole r157 and
r179 closed for the vertex ring and the persistent pool. A torn copy holds half of one frame's bone matrices and
half of the next, and one wrong skinning transform throws a whole mesh apart for exactly one frame. Faces show it
first because their bones move every frame (idle breathing, lip sync) while their vertex data never moves.

Fix: read the source twice. The copy hashes the words it reads as it goes, a second pass re-reads the same dwords,
and if they differ the block is taken again (bounded at two retries); the ones that never settle are counted. An
acquire fence goes before the read, as on the geometry path. Cost: one extra read of the same dwords - 320 KB a
frame over 80,000 dwords - and the copy had already read them once. New line:
`constant loads/s: N source(s) moved under the copy (re-read), M never settled - the last one is a mixed bone
palette and shows as a mesh thrown apart for a frame`.

Still unverified in the same family: the ring index path (CopyIndices' restart branch) and CopyEffectiveIndices
read guest indices with no re-check, and the texture upload hashes before its copy only (with the documented
one-frame dirty-page staleness).


---

## 20. The r183 round: anisotropy, a 500% AA ladder, the shot's scale, and a save log

- **Anisotropic filtering had been a no-op since r174.** r172's level axis (7680 samplers) wrapped the handle's
  12-bit sampler field and crashed; r173's 3584 crashed as well; r174-nofx returned to the r171 layout (1536 = 512
  variants x 3 mip banks) and left the row tallying only. The fix does not grow the table: the forced level is baked
  into every sampler by `BuildSamplers(setting)` (maxAnisotropy 2/4/8/16 or deko3d's 1.0), called once by
  SetupContext and again by the present path when the row changes (BeginFrame invalidates the descriptor caches each
  frame, so it is live). "as the game asks" cannot be per-texture without the axis that crashed twice, and DAO asks
  for 1x on every fetch, so that setting is off in practice - the code says so and the aniso/s line shows it.
- **AA strength now runs to 500%.** 250/300/350/400/450/500% are appended to the 50..200% ladder (a stored index
  keeps its meaning) and the cvar's range went 50..200 -> 50..500, because a .range rejects rather than clamps. The
  shader treats the strength as the contrast below which a pixel is flat, so 500% is a fifth of 200%'s threshold:
  nearly every edge is filtered and the whole picture softens, not only its edges.
- **A screenshot left the resolution where it pinned it.** The restore re-applied the row; with the row on Auto that
  only says "automatic", so the scaler walked down from the 1080p the shot pinned and settled elsewhere. The renderer
  now publishes the scale a frame used and accepts a one-shot restore that sets it and holds the automatic scaler off
  for a second, leaving the row's mode alone. The OSD saves that scale before the shot and restores it after.
- **SAVE LOG: the second Debug tools row.** "Autosaves seem to not work" could not be answered from seven sessions of
  logs because the SDK's save diagnostics (`tw2de_diag_saves`) had never been enabled. It is a row behind Debug
  tools now. The capture will separate "the game never issued the save" from "the port refused it": every
  XamContentCreate and enumerator, with arguments and result, goes to the session log.
