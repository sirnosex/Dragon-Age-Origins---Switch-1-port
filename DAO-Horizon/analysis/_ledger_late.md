# Ledger: the r170-r178 era (first-hand account)

Written by the agent that did this work, 2026-12-04. Every entry below is either a comment in the
source, a log line, or a measurement taken in that session. Entries the other miners cover are not
repeated here in detail; this file is the part of the record only this session can attest to.

## The in-game OSD (r170-r171)

- **The first screenshot terminated the process.** r170's PNG writer was a std::thread. libstdc++ on
  this target has no gthreads, so the constructor throws std::system_error(ENOSYS), and the process
  died on the first TAKE SCREENSHOT. Fix: the writer is a libnx threadCreate() thread parked between
  shots; the handshake is a release/acquire flag pair, so no libnx Mutex is needed and the present
  thread never blocks on the writer. Evidence: osd.cpp ("the writer is a libnx thread of this port's
  own... rex_crash.log, 2026-12-04 13:49:34").

## The r172 sampler crash, and the watchdog that explained nothing (r173-r174)

- **Anisotropic filtering (r172) crashed the console ~1.1 s into the first frame** with a system
  error dialog, no rex_crash.log and no rex_assert.log. Diagnosis, in order:
  1. both user runs ended at the same offset in the log (right after the settings line, at the first
     guest draw) - a deterministic early crash, not a data-dependent one;
  2. no rex_crash.log / rex_assert.log rules out a CPU-side abort in our own code;
  3. the only genuinely new code executing in that window was the sampler descriptor table, which
     r172 had grown to 7680 descriptors;
  4. deko3d packs a texture handle as image index << 20 | sampler index over 12 bits, so only 4096
     samplers are addressable - 7680 was outside the field.
  Fix (r174-nofx): the table is 1536 descriptors (512 variants x 3 mip banks), and the index is
  clamped with a one-time log. The user confirmed it boots. Evidence: deko3d_backend.cpp sampler
  table comment block; analysis/_deko3d_backend_r173.cpp is the r173 sampler code kept as a backup.
- **The stall watchdog was blind to the case it existed for.** RexSwitchDaoStallDump() skipped the
  first presented frame (a "c == 0" guard), so a hang *before* the first swap wrote an empty
  rex_stall.log - which is exactly what the r172 crash produced. Fix: the dump runs before the first
  frame too, and says so ("no guest frame has been presented yet: the stall is before the first swap
  (r173)"). Evidence: horizon-reference/sdk/src/ui/switch_perf.cpp.

## The 1080p screenshot (r175) and honest reporting (r176)

- **A launched 1080P was silently rejected.** The render scale row gained a 1080p entry, but
  dao_deko_scale_fixed still had .range(0, 12); a cvar validator here REJECTS an out-of-range SET
  (it does not clamp), so the value never arrived and the panel showed a scale the renderer was not
  using. Fix: range widened to 0..kMaxPinScale (18) and kScaleDen/kMaxPinScale moved above the
  scale cvars so both can use them. Evidence: deko3d_backend.cpp near the scale cvars.
- **The screenshot button reported success while writing no file.** r175 said "Screenshot saved" on
  every path that did not throw the readback away, including the path where the PNG never reached
  the card. Fix (r176): g_shot_ok plus a 48-byte reason string filled by whoever actually produced
  the file, a free-space check via statvfs("sdmc:/"), an inline write on the present thread when the
  writer thread cannot be started, and a status line that is the real outcome ("shot saved
  dao-001.png" / "shot FAILED: card NNNN MB free"). The renderer logs the readback it queued
  ("osd screenshot: WxH readback queued", "no readback - the staging ring is full"). Evidence:
  osd.cpp screenshot section; deko3d_backend.cpp IssueSwap.
- **The OSD had no row left.** Sixteen rows: title + 12 settings + SAVE/RESET/SHOT. Fix: the CLOSE
  row was deleted (B closes, the hint moved onto the SAVE row), the status/FPS/progress line moved
  onto the title row, and every row is now saved to settings.txt including cpu_sync. Evidence:
  osd.cpp row constants and comments.

## CAS sharpening (r177) - and the first version was invisible

- **What shipped:** five taps of the front buffer (the upscaled centre plus its four neighbours one
  output pixel away) in the present fragment shader, each channel weighted by its own local
  contrast, the result clamped to the neighbourhood min/max so it cannot overshoot. Off by default
  because it is the only row that costs time on every frame.
- **The first constant was wrong and only measurement said so.** At kCasMaxWeight 0.70 the effect
  moved 2.4% of a real frame by more than 4/255 - invisible at 720p, which is exactly what the user
  reported. Raised to 1.40 (9.8% of pixels moved by more than 4/255, max 25/255). Method: simulate
  the shader's maths in numpy on a captured frame and count how many pixels the filter actually
  moves, then look at a 3x zoom of the before/after. Evidence: analysis/_cas_sim.py,
  analysis/_cas_ladder.py, analysis/r177-cas-compare.png.
- **The ladder was extended, not rescaled (r178).** The row now runs OFF/20/40/60/80/100/200/300/
  400/500%, appending so that a value saved by r177 still means the same thing. "100%" is the
  tuning constant, so 500% needed no shader change - only the cvar range and the label table.

## FSR-1 EASU (r178)

- **Ported from the reference, not from memory.** AMD's ffx_fsr1.h was fetched into
  analysis/_fsr1_reference.h and FsrEasuF/FsrEasuSetF/FsrEasuTapF transcribed into present.frag
  (12 taps, gradient-driven direction, stretched kernel, dering clamp). AMD's reciprocal
  approximations were replaced by the exact ones.
- **It was validated before it was built, three ways:**
  1. invariants a reconstruction filter must satisfy - a flat frame comes back bit-exact, a linear
     ramp survives (max error 1.55/255), a random frame never leaves the range of the four nearest
     taps;
  2. against synthetic ground truth at 720p: EASU 37.40 dB vs bilinear 34.01 dB (+3.39), and still
     ahead on the edge band alone (+0.66 dB). A transcription error would have put it *behind*
     bilinear, so this is the test that proves the direction logic works;
  3. a visual A/B on a real captured frame at 3x zoom.
  Evidence: analysis/_easu_check.py, analysis/_fsr1_compare.py, analysis/r178-fsr1-compare.png.
- **Cost, stated in the code and to the user:** EASU is 12 taps of the front buffer per output pixel
  against the area average's 4; CAS adds 4. At 720p that is 3.7M / 7.4M / 11M / 14.7M taps per frame
  for LINEAR / LINEAR+CAS / FSR1 / FSR1+CAS. Both rows are live in the OSD so the trade is the
  user's to make.

## Methods that worked (this era, in the order they were used)

- **Build-tag discipline.** Every build gets -DDAO_DEKO3D_BUILD_TAG=rNN-name, which names the NRO and
  is printed in the first-swap log line, so a log always says which binary produced it. Before
  r99 the log line was a hardcoded string and telling builds apart needed symbol extents.
- **Prove the artefact, do not assume it.** After building: byte-search the NRO for a 16-byte window
  from the freshly compiled DKSH (and, when only an immediate changed, for the window around the
  changed byte), grep the NRO for the new UI strings and cvar names, and re-run the build expecting
  "ninja: no work to do". This is what caught that the ROMFS staging had to be recompiled with uam
  before the NRO is linked.
- **Judge a visible change by counting pixels it moved**, not by looking at a thumbnail: mean/max
  absolute change in 0-255 units plus "percent of pixels moved by more than N".
- **Simulate the pass on a real frame.** All of the shader maths here (CAS, EASU) was reproduced in
  numpy and run on frames captured from the console, so a tuning decision is made against a real
  image rather than a synthetic one. The EASU ground-truth test used a synthetic image where the
  "correct" answer is known analytically - that is the only way to prove an upscaler.
- **Two failures with the same timing are one failure.** The r172 diagnosis leaned on the fact that
  both logs died at the same offset on the same line, which is what made a deterministic
  (code-path) cause more likely than a data-dependent one.

## Traps that cost time in this era

- **Do not edit a source file while a background build is running.** The first r177 build compiled
  osd.cpp between the edit that added a cvar declaration and the edit that used it, so it failed;
  and because the tail of a -j10 ninja log was dominated by an unrelated compiler warning, the real
  error was not visible. Re-running the build after the edits landed was clean.
- **A pwsh command's exit code is the last statement's.** A build pipeline ending in Write-Output
  reports success even when ninja failed; check for "ninja: build stopped" or capture
  $LASTEXITCODE immediately after the build.
- **The edit tool drops the UTF-8 BOM.** dist/Dragon-Age-Origins-Switch/README.txt must stay
  Russian-first with a BOM; after each edit session it is restored with
  [System.IO.File]::WriteAllBytes($p, ([byte[]](0xEF,0xBB,0xBF) + $b)).
- **grep over the whole port times out** (30 s seam). Scope every search to a file or a small tree.
- **A stale log copy looks like evidence.** B:/Downloads/log is a manual copy from the card; its
  newest files can be hours behind, so check the timestamps inside the file, not the file's mtime.

## The three symptoms of the 2026-12-04 evening report (r179)

Reported by the user in one message: "Game crashes when I die and the save screen pops up", "the
flashing stretched triangles still happen sometimes", "the screen goes black for a frame sometimes".
No console here, and the synced log (B:/Downloads/log, sessions from 14:11 UTC) predates r177 (its
settings line has no upscale/sharpen field) and holds no rex_crash.log, so none of the three arrived
with a captured report. What follows is source work plus the instrumentation that will identify them
on the next run.

- **A stray guest access on the death / save screen ended the game.** The prior art is the only
  sibling port that hit this class: ds2-performance-reference v105, whose fault handler recovers "a
  load or store of the recompiled game that lands on guest memory nobody committed ... in UI
  transitions - bonfire travel menu, death screen - inside sub_82F37B60, a UI stack pop", with
  guest_fault_recovery defaulting true. That comment is the whole argument, and it is the same guest
  compiler and the same SDK lineage. Ported into horizon-reference/sdk as stage 3b, after SEH and
  before fatal: the load reads 0, the store is discarded, the PC advances, the first eight are written
  to rex_crash.log with pc and address, and counter 29 counts them. Off returns the old fatal path
  (2345-0102). It is offered to the user as the launch menu's and the OSD's FAULT RECOVERY row,
  because a workaround nobody can switch off is a workaround nobody can test. Evidence:
  exception_handler_switch.cpp stage 3b and the REXCVAR_DEFINE_BOOL above it; test_menu.cpp kRecovery;
  osd.cpp kRecoveryLabels; guest_boot.cpp "fault_recovery={}".
- **One frame black, two mechanisms, both read out of the present path.**
  1. The present takes its image descriptor last of all, after every draw, and kMaxImageDescriptors
     was 512 per frame. A frame that used every slot made DescriptorFor return UINT32_MAX for the
     present: the draw was never recorded and the swapchain kept the black clear written a few lines
     earlier. Now 1024 slots, eight of them reserved for the passes that run after the draws (AA and
     present), so a full frame loses a texture instead of the picture, and the exhaustion is counted
     and printed each second instead of once.
  2. A swap with no front-buffer image of its own skipped the whole present block, leaving only that
     black clear. The port assumes such frames exist (the OSD's screenshot path waits for "a frame
     with a front buffer"). The front buffer the screen last showed is looked up again by its guest
     address and presented (the address, not the HostImage pointer, is what is kept: EnsureAaImages
     recycles the AA pass's images and a scale change recycles the scaled ones, so a held pointer could
     outlive what it points at).
  Evidence: deko3d_backend.cpp kMaxImageDescriptors, kReservedImageDescriptors, DescriptorFor's
  last parameter, IssueSwap's "present/s" counters.
- **Stretched triangles "sometimes" was a hole in r157's own fix.** The pool's retry loop ended
  without a last look: the entry was stored either way, with e.hash taken from the source after the
  last copy. A copy that was still torn was therefore indistinguishable from a clean one - the record
  described a state the pool never held, and any later frame whose bytes hashed to that state reused
  the torn bytes. It is the same one-frame wedge r157 removed, only rare enough to read as
  "sometimes". Now the copy is kept only when the source matched twice in a row; when it did not, the
  key is marked as having raced (a second race stops it being pooled at all) and the draw takes the
  ring, which copies again a moment later. The cost is zero extra passes: the value was already
  computed as the loop condition and thrown away. Two smaller holes are closed with it - an acquire
  fence before the geometry hashes and copies (the texture path had one and this path did not), and
  the ring's own vertex copy, which had no re-check at all even though the buffers the game rewrites
  every frame (a skinned character) are exactly the ones that land there: it now hashes before and
  after and recopies, bounded to 256 KB. New counters: persist/s "dropped torn", "ring copy races/s".
  Evidence: deko3d_backend.cpp PersistLookup, SampleCheck/QuickCheck, the ring copy in IssueDrawImpl.
- **The OSD's last setting was unreachable and pressing A on it saved the file (r178 regression).**
  With fourteen settings the last one shared its selection id with the SAVE row: kOptCount == 13 and
  kRowSave == 13, so Activate() took the action branch, the SAVE row highlighted at the same time as
  the setting, and SHARPEN could not be applied from the OSD. Fixed by giving the selection its own
  ids (kSelSave = kOptCount, kSelReset, kSelShot) separate from the panel rows, which is what the row
  constants were being asked to be at once. The OSD then took the new FAULT RECOVERY row, so both
  screens list the same fifteen settings and either one's settings.txt write keeps the other's keys.
  Evidence: osd.cpp kRowFirstAction/kSel*, Activate(), the action drawing loop.


## The r181 default set, and Debug tools (r181)

The player asked for a specific default configuration and for fault recovery to move out of the settings tiles.

- **The defaults are one struct.** DaoTestOptions{} (test_menu.h) is both the boot state and what Reset restores,
  so the request is a change to the field initialisers and nothing else: vsync 2 (30 Hz), aa 0 (off), aa_strength
  15 (200%), aniso 0, scale 3 (480p), scale_floor 0 (360p), scale_ceil 4 (600p), cpu_sync 0 (30 fps grid),
  draw_distance 0 (stock), auto_distance 3 (both), auto_floor 7 (30 m), auto_floor_obj 4 (20 m), upscale 1 (FSR1),
  sharpen 9 (500%).
- **A changed default has to change its settings.txt key, or the card keeps the old value.** The port has done this
  before (aa -> aa2, auto_mode -> auto_mode2), and this is the largest set so far: vsync2, aa3, scale2, scale_floor2,
  scale_ceil2, auto_mode3, floor_obj2, upscale2, sharpen2. The rows whose default did not move keep their names
  (aniso, cpu_sync, draw, floor, aa_strength2), so a choice the player made deliberately stands until Reset. The
  README says which is which.
- **Debug tools.** The launch bar is Launch, Debug, Saves, Reset (kFirstSetting moved 3 -> 4), and Debug opens a
  modal panel - the same frame as the reset confirmation, one line per kDebugRows plus Back, with the selected row's
  note under it. Fault recovery is the first row there, default recover (unchanged). The panel owns the pad while it
  is up, the same as the confirmation; the launch bar's Launch button was narrowed 760 -> 560 px to make room.
- **One writer for settings.txt.** The OSD used to spell the keys out again, so a key renamed in the launch menu and
  not there would silently drop that row's value on the next save from the game (and the r181 renames would have hit
  exactly that). Now test_menu.cpp owns the keys and emits the whole file: DaoWriteSettings(f, values, count), where
  the OSD passes its own copy of the visible rows and the hidden rows always come from the launch options. The OSD
  keeps no key strings of its own.
- **Trap: a definition inside an anonymous namespace is not the header's function.** The first r181 build failed with
  "call of overloaded 'DaoWriteSettings(FILE*&, std::nullptr_t, int)' is ambiguous", because test_menu.cpp opens
  namespace { at line 26 and closes it at the end - everything in between has internal linkage, so the header's
  declaration and the file's definition were two different functions and the call saw both. The shared writer and the
  four key accessors are defined after the namespace close, with a comment saying why they cannot move back.

## The death-screen crash, identified (r180)

The user synced the card's log folder the next morning and it contained what was missing: a rex_crash.log
and two sessions that ended the same way.

- **What the logs said.** rex_crash.log is an `abort()` report (no context: abort() passes NULL), with a
  12-frame host chain. The session logs end with `[FATAL] Call to invalid or unregistered function at guest
  address 0x822957D0` - in dao_005 (19:58 run) and again in dao_007 (the r179 run, launch settings line
  carries fault_recovery=true). The frame rate was healthy right up to it (29.9 fps, swap #3120). That the
  message is an unregistered *function* and not a memory fault is what ruled out the r179 recovery: it never
  fired, and could not have.
- **Symbolizing worked with the toolchain already in the tree.** `_start` is 0 in the ELF, so
  `aarch64-none-elf-addr2line` takes the crash log's image+ offsets unchanged:
  `DAO-Horizon/build/toolchain/opt/devkitpro/devkitA64/bin/aarch64-none-elf-addr2line.exe -f -C -e
  build/guest-deko3d-game/dao-guest-boot <0x1b3730 ...>`. The chain reads
  InvalidFunctionTrap <- sub_82463AF0 <- __imp__sub_823173C0 <- ... <- XThread::Execute(): the recompiled
  function sub_82463AF0 made an indirect call to 0x822957D0.
- **Why the address was missing.** The recompiler's function table has entries named sub_XXXXXXXX by guest
  address; there is none at 0x822957D0, but its neighbours 0x822954A0, 0x822956F8, 0x82295848, 0x82295A50
  and 0x82295BA8 are all there. The address sits inside that cluster of tiny dispatch stubs and is only ever
  reached as a *pointer* - nothing branches to it - so the analyzer never took it for a function entry.
  That is the same class as the three address lists stage-codegen.py already carried (startup, character
  creation), and it is why those lists exist.
- **The fix.** A fourth list in stage-codegen.py (`0x822957D0`), then stage -> `rexglue codegen` -> gates.
  The recompiler wrote 5 files of 499 (dao_funcs.h, dao_init.cpp, dao_recomp.204.cpp, dao_register.cpp and
  its stamps); the generated body is a virtual-call stub with exactly the shape of its neighbour
  sub_822956F8 (`r11 = [r3]; r4 = 19; r11 = [r11+56]; bctr`).
- **Keep the symbols with the build.** The ELF is overwritten by the next build, so r180 also stages
  `sd/switch/dao-horizon/dao-deko3d-r180-latefunc.syms.txt`:
  `aarch64-none-elf-nm.exe -n --defined-only dao-guest-boot` (125,047 lines, 5.3 MB). A crash log from
  then on can be symbolized by hand against the file that matches its build; without it the offsets are
  only readable while that ELF is still on disk, which is what nearly happened to this one.
- **How it was checked.** The three gates (check_reads_before_writes, check_nonvolatile_writers,
  non_argument_audit) all exit 0, and none of their entries is the new function. The trap message now also
  prints the call site (`ctx.lr`, the guest address after the call), so the next unregistered target names
  both what was called and where from.
- **What is still open.** The new stub itself ends in an indirect call through a vtable slot, so the next
  run may name *another* target (the trap will report it). Adding one is a one-line change now that the
  message carries the call site. And the r179 FAULT RECOVERY row is not this crash's fix; it stays because
  the stray-access class it covers is real for a sibling port, but the death-screen crash was never that.
- **What the r179 counters said in the same run.** dao_007 logged one "persist copy never settled" - the
  r157-hole fix caught a genuinely torn copy and sent that draw to the ring - and zero "dropped torn" (the
  per-second line), zero "ring copy races", zero "present/s" and zero "image descriptors exhausted". So in
  two minutes of play the tear fix fired once, and neither black-frame mechanism fired.




## The face and skinning flashes: the vertex constant block (r182)

The player's third report, narrowed: "specifically face meshes/animations seem to break, frequently, for one
frame at a time."

- **Where the pose lives.** DAO skins from vertex-shader constants. The port's own diagnostic names the shaders:
  54 of them log `dynamic 1, marked 256 of 256, 1 run, 256 copied, float_count 256` (BindUniforms, "vs constants
  frame ..." - "Every shader that indexes a bone palette as c[32 + bone] depends on that"). The volume is in the
  same session log: `uniform uploads vs 24746` per second at 30 fps is about 825 vertex constant blocks a frame.
- **The hole.** Those constants are read **out of guest memory** in `WriteRegistersFromMem` - the PM4
  LOAD_ALU_CONSTANT / SET_CONSTANT path, "the game writes constants before nearly every draw, ~80,000 dwords a
  frame" - and that copy had no protection against the guest rewriting the same staging block while it was being
  read. The vertex ring copy has been read-and-re-read since r157/r179 and the persistent pool since r157; this is
  the third place the guest writes data the renderer copies, and the one a skinned mesh depends on. A torn copy
  holds half of one frame's bone matrices and half of the next, and one wrong skinning transform throws the whole
  mesh apart for exactly one frame. Faces show it first because their bones move every frame (idle breathing, lip
  sync) while a face's vertex data does not move at all.
- **The fix.** Read the source twice. The copy hashes the words it reads as it goes; a second pass re-reads the
  same dwords; if they differ the block is taken again (bounded at two retries), and the ones that never settle
  are counted. An acquire fence before the read, as the geometry path takes. Cost: one extra read of the same
  dwords (320 KB a frame over the ~80,000 dwords) - the copy already read them once.
- **The counters.** `constant loads/s: N source(s) moved under the copy (re-read), M never settled`. N > 0 is the
  flash being caught, M > 0 is a draw that still got a mixed palette.
- **Still unverified in the same family.** The ring index path (CopyIndices' restart branch) and
  CopyEffectiveIndices read guest indices with no re-check; the texture upload hashes before its copy only, and
  carries the documented one-frame dirty-page staleness.


## Anisotropy made real, a 500% AA ladder, and the shot's scale (r183)

- **Anisotropy was a lie since r174.** r172's level axis (7680 samplers) wrapped the handle's 12-bit sampler field
  and crashed; r173's 3584 crashed too; r174-nofx went back to the r171 layout (1536 = 512 variants x 3 mip banks,
  no level axis) and left `AnisoLevel()` tallying only - "nothing is applied", which the player found: the row did
  nothing. The fix does not grow the table at all: the level the row forces is baked into **every** sampler by a new
  `BuildSamplers(setting)` (maxAnisotropy 2/4/8/16, or deko3d's 1.0), which SetupContext calls and the present path
  calls again when the row changes - BeginFrame invalidates the descriptor caches every frame, so a live change takes
  effect on the next frame. "as the game asks" cannot be honoured per texture without the axis that crashed twice,
  and DAO asks for 1x on every fetch (the aniso/s line in every session log says so), so that setting is off in
  practice and the code says as much.
- **AA strength to 500%.** The ladder was 50..200% in tens; 250/300/350/400/450/500% are appended, so a stored
  index keeps its meaning. The backend's cvar range went 50..200 -> 50..500 (a .range rejects, it does not clamp, so
  a value the row could produce would otherwise be refused). The shader reads the strength as the contrast below
  which a pixel counts as flat (0.0312 x 100/strength for FXAA, 0.035 x 100/strength for the morphological pass), so
  500% is a fifth of 200%'s threshold: it filters nearly every edge and softens the whole picture rather than only
  its edges - worth knowing before blaming the upscaler for a blurry image.
- **The screenshot pinned 1080p and did not put the scale back.** The restore re-applied the *row*, and with the row
  on Auto that only says "automatic": the scaler then walked down from the 1080p the shot pinned at its own rate and
  settled elsewhere. The renderer now publishes the scale a frame actually used (`RexDaoRenderScaleTwelfths`) and
  takes a one-shot restore (`RexDaoRestoreRenderScaleTwelfths`) that sets the scale and holds the automatic scaler
  off for a second, leaving the row's mode alone. The OSD saves that value before the shot and restores it after the
  options, so a pinned row and an Auto row both come back to exactly what they were.
- **SAVE LOG, the second Debug tools row.** The player's next report was "autosaves seem to not work", and nothing in
  seven sessions' logs could answer it: the SDK's save diagnostics (`tw2de_diag_saves`, xam_content/xam_enum/
  xam_content_device - every XamContentCreate and enumerator with its arguments and result) had never been on. It is a
  row in Debug tools now (`save_log`, key `save_log`), and the console fallback lists Debug rows as a group instead
  of one hardcoded line. What the capture will say: no create call at all for the autosave means the game never tried
  (engine state, not the port); a create with a failure result names the port's side.


## What the r182 session log said (read 2026-12-05, r184)

The player handed over a 6-minute session log from **r182-constfix** (`dao-deko3d build r182-constfix`), the build
before the aniso work, and it answered three of the four open reports:

- **Anisotropy really was dead.** The launch line says `aniso=4` (16x); the row was changed live during the session
  (settings 4, 5, 0, 1, 3 all appear) and **every** per-second tally reads `applied 1x N, 2x 0, 4x 0, 8x 0 16x 0`.
  The "asked" column is 1x throughout: DAO requests no anisotropy on any fetch, so only a forced level can do
  anything - which is what r183 implements.
- **The screenshot pin is the thing that does not come back quickly.** Two shots, both 6/12 -> 18/12. The first
  (01:30:15 -> 01:30:22) produced **no file** and no renderer readback line at all, and restored only when the
  180-frame counter ran out **7.3 s** later; the second (01:31:22 -> 01:31:28) did queue a 1920x1080 readback, wrote
  dao-003.png, and restored **5.6 s** after the file was written. The writer thread failed once
  (`could not create the screenshot writer thread`) and the PNG was written inline on the present thread. During the
  pin the game runs at 6-25 fps (the log shows `5.91 FPS over 8 swaps`, GPU 92 ms/frame at 18/12), so the visible
  symptom is many seconds at 1080p, not a scale that never returns.
  r184 replaces the 180-frame timeout with a 4-second one, so a readback that never arrives costs 4 s instead of 7.
  The missed readback itself is still open: the renderer logs "no readback - source/format" or "staging ring is
  full" when it refuses, and neither line is in this log, so the next capture (with the readback lines) is what
  names it. dao_001's shot 1 is also a *lost screenshot*, which the player has not reported yet.
- **The tear defences did not fire in six minutes**: `dropped torn 0`, `copy races 0` in all 364 per-second lines,
  and no `constant loads/s` line at all, so neither the vertex/pool path nor the constant path saw a torn copy.
  The face-mesh flashes were not reproduced as a torn copy in this run; the counter that would say so is in place.
- **Autosaves**: this build has no save diagnostics, so the log is silent on them (the SAVE LOG row is r183+).

Also visible: the automatic scaler spends the session between 6/12 and 9/12 (360p-540p) because the GPU frame time
is 20-31 ms, and the shot pins 18/12 on top of that, which is why the pin is so visible.


## r183 on hardware: aniso confirmed, autosaves are written, no constant races (dao_002/dao_003)

Both sessions are **r183-aniso-aa500** and both had SAVE LOG on.

- **Anisotropic filtering works.** The row was changed during dao_002 (off -> game -> 16x) and the backend logged
  each change ("anisotropic filtering forced to 16x on every texture" / "off"), so the live rebuild path runs. All
  **420** per-second tallies with the row at 16x read `applied 1x 0 ... 16x N` (N = every fetch of the second). In
  the r182 log the same line read `applied 1x N` for every second of the session. The "asked" column stays 1x: DAO
  requests no anisotropy, so a forced level is the only thing that can work.
- **Autosaves are created, read and written successfully.** Content `0x1d30d88e_1_a!0` (the autosave; `_N_u` are
  the manual slots) is opened at launch, its `savegame.das` is **read** (GENERIC_READ) at dao_003 01:58:11 - a load
  of the autosave - and at 01:58:44 its `savegame.das`, `savegame.met` and `scrnshot.bin` are **created/overwritten**
  (disposition 5), i.e. a new autosave. Every `XamContentClose` returns 0 and no save-path call fails. The only
  warnings are the game asking to create the `save:Saves` directory that already exists
  (`STATUS_OBJECT_NAME_COLLISION`) - the same answer the real 360 gives, and the writes follow it. So the player's
  "autosaves seem to not work" is not visible in the port's own calls: it needs the in-game symptom (game load list,
  the port's save list, or loading the autosave) to go further.
- **The tear defences fired, the constant one did not.** Max per second: 2 vertex-ring copy races corrected and 1
  dropped torn (r179's read-and-re-read doing its job on real races), and 0 constant-load races in either session -
  the r182 constant verification has still never caught a torn bone palette.
- **The screenshot writer thread still cannot be created** (both sessions: "could not create the screenshot writer
  thread", then the PNG written inline on the present thread). The shot itself works (dao-004.png, 1920x1080, 0.7 s
  from request to file). Inline writing stalls one present frame; the failure code is not logged yet.
- `rex_stall.log`/`rex_stall.prev.log` are both "no game frame for 4000 ms ... before the first swap" - startup
  stalls, not the screenshot pin.


## The RU-Sound distro's "missing shaders" (2026-12-05)

The player pointed at `dist/Dragon-Age-Origins-Switch-RU-Sound/switch/dao-horizon` and said shaders were missing.
Checked three ways; **no shader file is absent**:

- `shaders/`: both distros have 536 files (416 .dksh, 119 .gmap, 1 .txt), and every one is byte-identical
  (0 files only on one side, 0 same-name-different-content).
- The two `dao.nro` romfs string tables both carry all 416 .dksh names: 392 `shader_<hash>` plus the port's 24
  (present.vert/frag, aa.frag, flat-material/quad/rect, flat-pal00-15, depth-resolve, depth-resolve-packed). The code
  builds those names with `%016llX`, so a literal name in the file can only come from romfs - the sets match.
- Game data: shaders.erf (534344 B, 8025F6D3B6BC), face.erf, models.erf, materials.erf, global.rim, globalvfx.rim,
  postprocesseffects.erf, default.xex, splash.dds are hash-identical. The only data differences are Russian
  voice-over banks, facialanimations.erf and singleplayer.cif (all bigger in the RU set), plus a few temp/promo VO
  banks that exist only in the EN distro. `dao.rar` in the EN distro is just the compressed `dao.nro`.

**What actually differed was the renderer**: the RU distro shipped `dao.nro` = **r181-defaults**
(`E783A02A9C96C141...`), three revisions behind the EN distro's **r184-shotwait** (`7920F7885439DD44...`) - so no
aniso fix, no 500% AA ladder, no constant verification, no 4 s screenshot bound, no SAVE LOG. Refreshed it to r184
(now byte-identical to the EN NRO) and synced the RU README, which was missing the ANISO / SAVE LOG / 500% paragraphs
(the two READMEs were otherwise the same document; both are now the 14485-byte Russian-first file with BOM).

The port's only "missing shader" signal, if the symptom is visual rather than a file: `no DKSH for VS/PS <hash>
(N dwords at ADDR): dumping the ucode to sdmc:/switch/dao-horizon/shaders/missing/`, after which the draw is skipped
("missing DKSH"). Shaders are translated offline (`stage-deko3d-shaders.py` turns captured ucode into the romfs
.dksh set), so a variant that was never captured is simply not drawn. That `missing/` folder is the script's input.


## Runtime shader compilation, step 1 (r185-uamprobe)

The player asked for shaders the NRO does not carry to be compiled on the console instead of being dumped to
`<SD>/shaders/missing/` and skipped. The pieces were already in the tree:

- **uam is vendored as a library**: `horizon-reference/app/thirdparty/uam` (Mesa's GLSL frontend + nouveau's
  nv50_ir, 366 files, `uam_api.h`'s init()/compile(stage, glsl) -> whole .dksh bytes). Its CMakeLists builds for
  the Switch when NX_ROOT is defined. `build/deko3d-shader-toolchain/libuamlib.a` (6.4 MB) is a previous
  Switch build of it.
- **The reference engine already compiles on the console and ships no shader at all**
  (`nx_shaders/xenos_glsl.h`: "the pre-pass translates the containers it finds in the game files, the renderer
  the ones the game creates at run time (default.xex's), and uam compiles the GLSL on the console"), with a
  store on the SD card, a compile worker, notices and late specialisation.
- **Our GLSL contract is our own**, emitter `build/legobatman-recomp-main/tools/scripts/xenos2glsl.py` (1009
  lines): Consts `vec4 c[256]` at binding 0, Sys at binding 1 (ndc scale/offset, alpha, bools, loops), VFetch at
  binding 2, `in_N`/`o_N`/`i_N`/samplers. reblue-XenosRecomp's C++ translator emits the reference's different
  contract (RenutUboVertex/Pixel `vec4 v[257]`, DkAddressWindow/MemExport), so it cannot be dropped in without
  replacing our renderer's bindings.

What r185 does: `DAO_DEKO3D_RUNTIME_SHADERS=ON` (off by default) adds uam to the DAO build, links uamlib into
rexgpu-xenos (**the NRO grows 56077877 -> 57962037 bytes, +1.88 MB**) and calls a self test from SetupContext
(`DAO-Horizon/dao_runtime_shader.cpp`) that compiles `deko3d-aa.frag` on the console, on its own thread with an
explicitly allocated 8 MB stack (uam is not reentrant and Mesa recurses), and logs whether the bytes match the
shipped `romfs:/shaders/aa.frag.dksh`. Two build lessons: a target-scoped source property needs
`set_property(SOURCE ... TARGET_DIRECTORY ... APPEND)` or the define never reaches the compiler (the probe was
silently absent, the NRO only 24 KB bigger), and `extern "C"` cannot be declared inside a function body.

**Ground truth before going further**: in all three of the player's sessions `no DKSH for` appears **zero**
times, and the skip tallies read "no shader object 0" - the shipped set (105 exact + 119 generic VS + 168
geometry) covers everything the game actually drew. So this is infrastructure for the cases the romfs does not
carry, not a fix for an observed hole.

Next: M2 port `xenos2glsl.py` to C++ (the bulk), M3 wire LoadShader's missing path to translate -> uam -> load
+ SD cache, M4 the compile worker and the "not ready yet" path (and optionally the pre-pass that translates the
whole game before the first frame, as the reference does).


## The missing shaders are real, and the translator's input is text (r186)

The player's next run (r185-uamprobe, 37 seconds, 1058 log lines) hit **17** missing shaders, all pixel shaders
(e.g. `0C4AE919F3AF6525` 639 dwords, `83AF62FB8DB45371`, `30827791EDA5EC4A` - the last two are in
`dao-fog-registers.txt`, so they are fog variants), dumped in one burst when a scene loaded. So the hole is real
for scenes the earlier sessions did not reach, and the runtime compiler is the right answer to it.

Two facts that shape the work:

- **uam's self test line was mangled**: `REXLOG_INFO` is {}-style, my %s/%zu printed the format string and
  dropped every argument ("[uam] self test: %s compiled on the console: %zu bytes, ..."), so the r185 run could
  not say whether the console compiled the shader. r186 fixes the placeholders; the line to look for is
  `[dk] [uam] self test: aa.frag.dksh compiled on the console: N bytes, IDENTICAL to/DIFFERENT from the shipped
  M-byte file`.
- **`xenos2glsl.py` parses disassembly TEXT, not the binary.** Its Translator takes `text` and its
  `translate()` walks the `/* 7 */` / `+ maxs r5.___w, c248.ww` lines. The port already writes exactly that
  text on the console (`DumpMissing`, which is why every `missing/*.ucode.frag` has its `.ucode.bin.frag`
  next to it, and both formats match the offline desktop-diagnostic dumps the Python was built against). So the
  runtime path is: disassemble the ucode the renderer already holds -> parse that text with a C++ port of the
  Python translator -> uam compiles the GLSL -> load the .dksh and write it to `<SD>/shaders/` for next time.

The port then has an offline-comparable verification loop: for each dumped shader, the Python translator
produces the reference GLSL, and the C++ port must produce the same text before it goes near the console.


## The console compiler works (r186 log, r187 probe)

The r186 run answered the gate question: `[dk] [uam] self test: aa.frag.dksh compiled on the console: 3584
bytes, DIFFERENT from the shipped 3584-byte file`. **uam (Mesa's GLSL frontend + nv50_ir) runs inside our NRO on
the Switch and produced a .dksh of exactly the same size**, with no failure and no compiler log. So the compiler
half of runtime compilation is proven; the difference is in content, not in capability.

Same size and different bytes is what either a stamp in the .dksh header or a code-generator flag difference
looks like. uam_api.h exposes `setFNXF_XIII_LRFlags()` (the tw2de codegen passes: PRMT byte moves, the storage
buffer offset fold, shift distribution, the fragment input interpolation cache, and per-fragment choice of it) and
warns that "the DKSH cache must be one made with the same"; the probe never calls it, so the API default (0) may
differ from whatever the offline uam CLI used. `WWHD_UAM_TEST`, the reference's own test, compares bytes for this
reason.

r187 makes the difference inspectable: the console-compiled bytes are written to
`sdmc:/switch/dao-horizon/shaders/console/aa.frag.dksh` and the log gets the first differing offset plus a hex
window from both files at that offset, which separates a header stamp from a code difference in one line.

Byte-identity is not required for the feature - a correct shader is - but the flags should be pinned so the
runtime output behaves like the shipped set. Next after that is the translator port (M2).


## The console's .dksh differs in code, not in its header (r187 log + console/aa.frag.dksh)

Byte-compared the console-compiled file with the shipped one (both 3584 bytes):

- **Header identical** through offset 0x1c4, including the "lol nvidia why d..." string at 0x100 - no build stamp,
  no version field, nothing that would make the files differ cosmetically.
- **First difference at 0x1c5**, and 1989 bytes differ in 471 runs up to 0xd7f: the whole instruction stream is
  re-encoded while its length is the same. So it is a **code-generator difference**, not a stamp.
- The cause is the patched uam's flag-controlled passes (`setFNXF_XIII_LRFlags`: 1 PRMT byte moves, 2 the storage
  buffer offset fold, 4 shift distribution, 8 the fragment input interpolation cache, 16 per-fragment choice of it).
  The probe never sets them and the offline CLI does. uam_api.h even documents that the renderer's run-time compiles
  and its background upgrades deliberately use different flag sets ("the renderer's run-time compiles go without 16
  ... its background upgrades with it"), so a difference here is expected and benign as long as the shader is
  correct; the reference's `WWHD_UAM_TEST` compares bytes with the flags matched.

Conclusion: **the compiler half is done** - uam runs on the console, produces a full-size .dksh with the right
header, and the only open question is the emitter that feeds it GLSL (M2). All 17 missing shaders in the player's
runs are pixel shaders, and the same hashes come back every session, so once they compile the SD cache makes them
a file load.


## M2 started: the C++ translator (r188 work in progress)

`DAO-Horizon/dao_shader_translate.h/.cpp` - a C++ port of `xenos2glsl.py`, which is itself a copy of
cvhd-recomp's translator with the LEGO Batman port's additions (the a0 address register for `c[N+a0]\ skinning,
setTexLOD, the taint-driven exact-multiply helpers). It takes the same disassembly text and must emit the same
GLSL contract, so the offline Python stays the reference and the on-console compiler (uam) can be fed by the port.

Done and syntax-checked with the host clang (`-std=c++17 -fsyntax-only`, exit 0):
- the op tables (vector/scalar/two-component/replicated/nonfinite/finite),
- the state the Python keeps (registers read-before-write, written components per register, exports, textures,
  has_kill/uses_bools/uses_a0, the last source read, the taint sets),
- `ParseResult` (the `r0.__z_` result masks, exports, memexport refusal), `ParseSource` (swizzles, `-r_abs[5]`,
  `c[N+aL]`, `c[N+a0]` with the a0 clamp, the `aL`/`a0`-on-register refusal) and `WriteMasked`.

The file is deliberately NOT in the build yet: it becomes part of rexgpu-xenos only when it is complete and has
been verified against the Python, so the working renderer is untouched meanwhile. Remaining chunks are tracked as
todos (expression builders, texture fetch, ALU emission, the translate loop, generate, then the host comparison
harness over the player's `missing/` dumps, then the LoadShader wiring with the SD cache).

Deliberately not taken: adopting the reference engine's translator (reblue-XenosRecomp + shader_common_glsl.h).
It is proven on the console and comes with a store, a compile worker and a prepass, but its contract is different
(RenutUboVertex/Pixel vec4 v[257] at bindings 0/1, a shared block at 2, DkAddressWindow/MemExport buffers) and
adopting it means changing the renderer's uniform and attribute bindings and re-sourcing the shipped .dksh set.
The port keeps its own contract instead.


## M2 progress: the expression layer (r188 work, second chunk)

`dao_shader_translate.cpp` now carries the Python's expression layer and compiles clean with the host clang:

- `Exact()` and the exact-multiply helpers `xmul`/`xmuls`/`xdot<n>`/`xmad` - used where the taint pass says an
  operand may be Inf/NaN, plain GLSL multiply everywhere else (the Python's perf work: the helpers cost
  mul+min+compare+select per component and block FFMA fusion);
- `VectorExpr`/`ScalarExpr` for the whole op set the Python implements: add/mul/max/min/seq/sgt/sge/sne, frc/trunc/
  floor, mad, cndeq/cndge/cndgt, dp4/dp3/dp2add, max4, the setp_* family (which writes the predicate `p0`),
  the kill_*/`kills_*` family (which sets the discard), cube (Xenia's (tc, sc, 2*major, face) convention), dst,
  and on the scalar side adds/muls/subs with their `_prev` forms, the comparisons, exp/log/rcp/rsq with the
  clamp/flush variants, setp_inv/pop/clr/rstr, retain_prev, sin/cos, and `maxas`/`maxasf` (the address register a0
  that skinning's `c[N+a0]` reads);
- `DestComps` and `SolveTaint`, the flow-insensitive fixpoint over the recorded ALU parts.

Two C++ lessons from this chunk: a nested struct used in a member function's *signature* has to be declared above
that function (a class body only sees names after their declaration point), and the `\` in a JS template literal
eats the next character - the .cpp is written with plain string joins instead.

Next: the texture fetch path, then ALU emission and the translate loop, then `generate`, then the comparison
harness over the player's dumps.


## M2 progress: the texture fetch path (third chunk)

`EmitFetchTexture` is ported and compiles: the dimension mapping (1D/2D/3D/Cube, with the Xenos quirks - a 1D
fetch reads a 2D texture of height 1, and a cube fetch reads (sc, tc) from a 2D binding because the backend has no
cube textures yet), the attribute list (UseRegisterLOD, UseRegisterGradients, UnnormalizedTextureCoords, the three
offsets, the tolerated filter/flag attributes, anything else is an error), the unnormalized texelFetch form with its
clamp to textureSize (including the DAO scene-reload special case that reads the scaled scene colour and packed
depth), and the three sampling forms: textureLod for a register LOD, textureGrad for register gradients, and
texture() for a fragment / textureLod(.., 0.0) for a vertex. Plus `Fin` (the FINITE_SPECIAL clamp, off),
`IsDaoSceneReload` (SHADER_EF24001AA5CA98DC, the scene reload's full-screen pass) and `TmpCounter`, which mirrors
the Python's class-level `Translator._tmp` - the temp names depend on how many shaders that process translated, so
the comparison harness has to run the Python one file per process to line the counters up.

Deferred on purpose: `emit_fetch_vertex` and the generic-vfetch form. They are vertex-shader only, and every
missing shader in the player's runs is a pixel shader, so the VS path can land after the PS path works
(tracked as its own item).


## M2 progress: ALU emission (fourth chunk)

`EmitAlu` / `ParseAluPart` / `StripPred` are ported and compile. This is the instruction layer: a vector part
and its co-issued scalar part are emitted from one instruction, both reading their operands before either writes;
the scalar result lands in `ps`; the operand sources are recorded as taint edges; `op_taint_` is set before the
expression builder runs (that is what `Exact()` reads); a predicate (`(p0)` or `(!p0)`) wraps the whole thing in
an `if`; and `setp_*`/`kill_*` write their predicate or discard through `extra_pred_`/`extra_kill_`. The result
masks go through `WriteMasked` as before. `ParseAluPart` is a hand parser for the Python's
`^([a-z0-9_]+?)(_sat)?\s+(\S*?)(?:\s*,\s*(.*))?$` (the opcode and its `_sat`, the result token, the operand list),
and `StripPred` handles the disassembler's predicate prefixes.

Tracker: 4 of the porting chunks done (front end, expressions, texture fetch, ALU emission); the translate loop and
`generate` are next, then the vertex path, then the comparison harness, then the LoadShader wiring.


## M2 progress: the translate loop (fifth chunk)

`Translate()` is ported and compiles (one expected warning: `Generate` is declared, defined in the next chunk).
It walks the disassembly line by line exactly as the Python does:

- the `/* 12.3 */` headers are control-flow instructions (index = a*2 + b) and the `/* 12 */` headers are ALU
  or fetch lines; anything else is a continuation (`label L\u2026` ends the block, `serialize` is skipped, and a
  leading `+` is the scalar co-issue of the pending instruction);
- control flow: `exec`/`exece` (with the boolean condition that sets uses_bools), `jmp`/`cjmp` with their
  optional `!bN` condition and `LNN` target, `alloc`/`cnop`/`nop`, and `loop`/`endloop` with the loop register
  that aL indexes the constants with; `call`/`ccall`/`ret` fail with the Python's message;
- instructions: vfetch (the VS path, deliberately a clear failure for now), `setTexLOD`, `setGradientH/V`,
  `getGradients` (the two dFdxCoarse/dFdyCoarse temps), and `tfetch*` through `EmitFetchTexture`;
- a predicated fetch wraps the statements it just emitted in `if (p0) { ... }` (the halo fix from the port's own
  history, 0.141-0.268: a transparent tap's zeroed colour was being overwritten by palette entry 0);
- ALU lines go through `ParseAluPart` and are held as *pending* so a vector part and its scalar co-issue emit as
  one instruction; the vec/scalar classification checks the opcode and its `_sat` form; an unknown opcode stops
  the translation with the Python's message.

Blocks are collected into the ported `Block` struct (index, kind, predicate, condition, jump target, loop
register, `exece`, statements) - the input `Generate()` needs. Tracker: 5 of the porting chunks done; only the
GLSL assembly is left before the comparison harness can run.


## M2 progress: the translator is whole (sixth chunk)

`Generate()` is ported and the file compiles clean - **1345 lines of C++ against the Python's 1061**, with every
part of xenos2glsl.py's pixel-shader path now in place: the GLSL header, the fragment input declarations (i_k for
every register read before it is written, minus r0 in the DAO scene-reload shader), the sampler declarations per
fetch slot, the Consts/Sys blocks, the colour exports, the exact-multiply helper prologue (the default cheap forms
with XENOS_NATIVE_ZERO_WINS / XENOS_STRICT_HELPERS as compile-time constants), the register/p0/ps/a0/tex_lod/gradient
declarations, the block layout (structured loops, or the pc/switch form when the shader jumps - with the Python's
refusal of loops together with jumps), the booleans from `bools[k][m]` with the "compare instead of negate" fix from
the port's history, the vertex's ndc_scale/ndc_offset position and interpolator writes, and the fragment's alpha
test (RB_COLORCONTROL) plus the SHADER_FED6E97BD0741EBB capture tweak.

Still open in M2: the vertex path (`emit_fetch_vertex` + the generic vfetch form, a clear failure until then) and
the host comparison harness, which is the immediate next step: run the Python and the C++ over the player's 27
`missing/` dumps and diff the GLSL byte for byte, one file per process so the temp-name counters line up.


## M2.7: the harness says the port is faithful - 22 of 23 dumps byte-identical (2026-12-05)

Built a host harness (`dao_shader_translate_test.cpp`) and ran both translators over the player's
`missing/` folder, one file per process so the temp-name counters line up (the Python's counter is class-level, the
port's is file-scope, and both passes of `translate_file` share it):

**22 of 23 dumps translate to byte-identical GLSL.** The 23rd is `shader_9C6EFD027F8ECBFF.vert`, which fails with
the port's deliberate "the vertex fetch path is not ported yet" - the VS chunk is still owed, and the player's
folder does contain one vertex shader, so it is needed.

The harness earned its keep immediately: the first run was 13/23, and every failure was the *same single line* - the
`cube` op. Comparing the Python's substitutions with the port's showed two argument slips in the port:
`tc`'s inner branch is `(y < 0.0 ? -z : z)` (the port had `-y : y`) and `sc`'s is `(x < 0.0 ? z : -z)` (the port
had `(z < 0.0 ? x : -x)`). One edit, 13/23 -> 22/23.

That is the gate passed: the port emits what the offline pipeline emits for the shaders the player is actually
missing, so uam on the console gets exactly the GLSL the shipped `.dksh` set was built from.


## M2.8 done: 23 of 23 dumps byte-identical, vertex path included

Ported `emit_fetch_vertex` (the vfetch_full/vfetch_mini forms, the fetch-constant attributes, the "writes only
constants" case that must not take an input, the cur_slot inheritance and the generic-vfetch form behind its
constant). Re-ran the harness over the player's `missing/` folder: **23 of 23 dumps now translate to
byte-identical GLSL**, the vertex shader included. The translator port is therefore complete and verified against
the Python on the shaders the player is actually missing.


## M3: the runtime compile worker is in the NRO (r188-runtimecompile)

Wired end to end:

- `dao_runtime_shader.cpp` grew a worker: a thread created on the first miss with an explicitly allocated 8 MB
  stack (uam is not reentrant, works on one thread, recurses deeply), `uam::init(true)` once on that thread, then a
  2 ms poll of a job queue. Per job it runs the ported translator (`dao_shader_translate.cpp`, 23/23 byte-identical
  against the Python on the player's dumps), feeds the GLSL to `uam::compile`, and writes the .dksh into the
  player's shader folder. It counts compiled / compile-failed / translate-failed and logs every shader it handles.
- `LoadShader`'s missing path enqueues one job per shader (deduplicated by name) with the disassembly text it
  already has in `ucode_disassembly()`, and keeps skipping the draw meanwhile - no stall in the draw stream.
- The cached-shader path now retries `LoadDksh` from the player's folder when a shader object is not loaded, so a
  shader the console just compiled starts drawing in the *same session*.
- CMake adds both files to rexgpu-xenos under DAO_DEKO3D_RUNTIME_SHADERS.

Nothing is precompiled: the console translates and compiles, and the file that appears in
`sdmc:/switch/dao-horizon/shaders/` is what it produced - the next session loads it like any other .dksh.


## r188 on hardware: the console compiled 22 missing shaders (r189 fixes the pickup)

The player's r188 session is the milestone: **the console translated and compiled 22 shaders it had no .dksh for**,
with no translate or compile failure, writing each one to `sdmc:/switch/dao-horizon/shaders/shader_<hash>.frag.dksh`:

    [uam] compile worker up (8 MB stack, uam initialised on it)
    [uam] shader_6377BDF880F3115A.frag compiled on the console (18688 bytes, 1173 GLSL lines) -> ...
    ... 22 in all, 0.3-0.8 s each after the first (which carries uam::init, ~2 s)

One bug came out of the same log: **the compiled shaders were not picked up in that session**. `LoadShader`'s
quick cache (`shader_quick_`, keyed by guest address and size) returns the shader object before the hash lookup
where the retry sat, so an unloaded object was handed back for every draw and the new .dksh would only be used next
session. r189 puts the retry in the quick path too, throttled by the compile counter so it is one `fopen` per
compile rather than one per draw, and logs `[dk] [uam] <name> loaded after the console compiled it` when it lands.
The same build stops running the r185 self test at startup (it answered its question; it cost one compile and a
DIFFERENT line per boot) and keeps the function for future diagnosis.


## r190: no per-miss dump any more (the player asked why missing/ still fills up)

The dump was never the compiler's input - the renderer hands it the disassembly from memory
(`ucode_disassembly()`) - so with the runtime compiler on, every miss wrote two files for nothing. r190:

- a miss no longer dumps; the log line is `no DKSH for PS <hash> (...): the console compiler has it`, and the
  `.dksh` the worker produces lands in the player's shader folder;
- a dump is written **only when the console fails** to translate or compile, because that is the one case that
  needs the text to reproduce it offline: `shaders/missing/<name>.ucode.<frag|vert>`, with the reason in the log
  ("the ucode of <name> written to ... (translation failed | compile failed)");
- a build without DAO_DEKO3D_RUNTIME_SHADERS keeps the old per-miss dump, where it is still the only collection
  path.

The stale `missing/` and `console/` folders on the card can simply be deleted; the `.dksh` files in the shaders
folder are the cache, and deleting one just makes the console compile that shader again.


## The r190 run: the runtime compiler works in-session; the face bug is elsewhere

The player's r190 session: 21 misses, **21 compiled on the console, 21 "loaded after the console compiled it"** - the
r189 quick-cache retry works, and with r190 there is no dump noise (and no per-miss files at all).

What the same log rules out for the face artifact (a face with shards radiating from the nose, screenshot
2026-12-05):

- **not the runtime compiler**: all 21 compiled shaders are `frag`; the artifact is geometric, so it comes from a
  vertex shader from the shipped set;
- **not a torn vertex or constant copy**: across 145 per-second lines `persist/s` reads `0 copy races, 0 dropped
  torn`, there are no `ring copy races`, and the r182 constant verification (`constant loads/s`) never fired in
  this or any earlier session;
- **not a hole in the constant map**: every `vs constants` line has `copied >= float_count`; the skinned-looking
  shaders are the `dynamic 1, marked 256, copied 256` set (the whole 4 KB block), and the face draw's VS
  (`5CEB839F6B8812F7`, n=4860, 1 vfetch) reads 24 static constants that are all copied.

Leading hypothesis to test next: DAO may skin from a **vertex-stage texture fetch** (the backend already notes VSs
that sample textures), and the texture path has no post-upload verification - its own comment records the
dirty-page staleness case ("the guest marks a page after the store without a barrier, so a texture written in the
same microsecond as its bind can be uploaded stale once"). That produces wrong skinning data for a frame,
frequently, without any of the counters above firing.

The tool for it is already in the backend and unused: `kTraceSkinning` (bit 8 of the `dao_deko_geometry_fixes`
cvar) makes the **L+R+Minus+X** capture call `LogSkinningInputs` for up to 64 samples, printing the raw and
converted vertex dwords of skinned draws. The cvar is not exposed anywhere, so the next build puts it behind a
Debug tools row.


## The face artifact: the mesh is CPU-deformed, not skinned (2026-12-05)

The player's answers narrow it: the distortion **stays** (not a flicker), affects **only faces**, and mostly on
**high-detail LODs** (dialogue, zoomed in). That rules out races (my counters agree: 0 everywhere) and points at a
deterministic wrong input to one draw path.

The pipeline's intermediates are still on disk (`build/deko3d-shader-stage/`), so the face draw's shader
(`draw VS 5CEB839F6B8812F7 PS A6B96E159A76C33D: n=4860 indexed, 1 vfetch 13 tfetch`) can be read directly, and it
settles the question:

- **it is not a skinned shader**. Its single vfetch stream is `stride 6 words: [FMT_16_16_16_16_FLOAT @0]
  [FMT_8_8_8_8 @2] [FMT_8_8_8_8 @3] [FMT_16_16_FLOAT @4] [FMT_16_16_FLOAT @5]` - position, normals, tangents and
  two UV pairs, **no bone indices or weights**;
- it reads 24 constants, all of them statically (`GLSL lines with c[: 43` but no `a0`/`aL` anywhere in the
  disassembly), so the renderer's `dynamic 0, copied 24` is right and the constant map is not the bug.

So the face's vertices are **deformed on the guest CPU** (morph + skin written into a buffer) and the VS only applies
the object transform. That explains every part of the symptom: it stays (the buffer is wrong every frame, not torn
sometimes), it is the face only (the per-frame CPU-deformed mesh), and it is the high-detail LOD (the mesh with
morph targets; the low LOD has none).

Which leaves the **vertex data copy** as the suspect: the port copies a guest-written buffer at the moment the draw
packet is consumed, while the game is free to write that buffer *after* issuing the draw (the GPU reads vertex
memory when it executes the draw, later than the submission). A buffer written behind the copy is stale or torn
every frame, deterministically. The r179 verification covers the ring copy up to 256 KB with a before/after
SampleCheck and a bounded recopy; the persistent pool and the `CopyBlockOnce` dedup have weaker checks, and
nothing covers "written after the packet".

Next: log which copy path the face's buffer takes (ring / persist / dedup), its guest address and size, and add a
late re-check for a buffer whose source changed after the copy - in the same build, behind a Debug tools row so the
player can capture one dialogue and hand over the log.


## r191: the vertex copy is clipped to the fetch constant's declared size (and a Mesh trace row)

Reading the copy path again after the CPU-deformed-mesh conclusion turned up a clamp nobody had questioned:

```
const uint64_t requested_bytes = uint64_t(vertex_count) * stride;
const uint32_t bytes = uint32_t(std::min<uint64_t>(requested_bytes, avail));   // avail = fetch.size * 4
```

`fetch.size` is the vertex fetch constant's size field. On the 360 it is driver bookkeeping: the reference
port (dao-reference/xenia) never consults it when it reads vertices, and `xe_gpu_vertex_fetch_t` itself only
documents it as "size in words" next to "address in dwords". `min(requested, avail)` therefore clips the
copy, and `bound_bytes` clips the bind to the same number, so any mesh whose size field belongs to another
buffer - or was never set for this one - has its vertices past the clip read out of the ring's previous
contents. That is a mesh whose far vertices are somewhere else entirely, which is exactly the shard pattern
radiating from one point. It is deterministic, it is per-mesh (faces are the meshes DAO rewrites on the CPU
every frame, and the high-detail ones are the biggest), and none of the r157/r179/r182 counters can see it:
the source never "changes under" the copy, it is simply cut short.

r191 copies and binds the range the draw can actually read: `(vertex_count - 1) * stride + attr_end`, where
attr_end is the end of the last attribute in the stream. Two guards keep a bogus vertex count - an index
buffer whose maximum is a strip reset index the raw path kept as a real vertex - from turning one draw into a
megabyte copy: the range must be within the 8 MB the pool itself caps at, and within four times the declared
size plus 1 MB of slack (the slack is what covers a size field the game never set for a small mesh). A refusal
is counted separately. The per-second diagnostics print `vertex range/s: N draw(s) read past their fetch
constant's declared size ... ; M refused ...`, so whether the clamp was ever active is a log line, not a guess.

The same build adds the targeted evidence for the case where it was not: the Debug tools row **Mesh trace**
(bit 32 of `dao_deko_geometry_fixes`, `mesh_trace` in settings.txt). On, the renderer prints one `mesh trace`
line per distinct vertex stream (keyed by shader, fetch constant, address, stride and size, capped at 512): the
declared size next to the range the draw reads and what was copied, whether the bytes came from the persistent
pool or the ring, the index path (guest address, count, effective/raw, vertex limit, index offset, multi-prim
flag) and the attribute list; and then `DumpAttributeStats` for the stream's position attribute, which decodes
the copied bytes and prints min/max, NaN and Inf counts, v0/v1 and the farthest vertex. A copy that is the
guest's own mesh has a local min/max box; one read out of the ring shows zeros or absurd components.

Also in the launch log: `mesh_trace={}` among the settings, so the row that reached the renderer is visible.

### r191 as published

- `dao-guest-boot.nro`, 58,150,453 B, SHA256 `C54395887BAE19F774FE98D1A69FE6CDCECEC9A6113A50DBF36A1EF6B9F5ABCE`
  (`sd/switch/dao-horizon/dao-deko3d-r191-meshtrace.nro`, the play copy `sd/.../dao.nro`, and both distro copies
  `dist/Dragon-Age-Origins-Switch/switch/dao-horizon/dao.nro` and `...-RU-Sound/...`); symbols next to the staged
  NRO as `dao-deko3d-r191-meshtrace.syms.txt`, 5,916,341 B from `aarch64-none-elf-nm -n --defined-only` (write it
  with ASCII encoding: the PowerShell `>` redirection made the first attempt 11.8 MB of UTF-16).
- README.txt (both languages) now says three switches under Debug, with what MESH TRACE prints; the RU distro's
  copy was synced from it (15,021 B, BOM restored after the edit tool stripped it).

### If r191 is not the fix: the next candidate, already located

The raw index path only turns primitive restart on in the `Primitive restart` test mode:
`if (vertex_test_ == VertexTest::restart) dkCmdBufSetPrimitiveRestart(cmd, restart, restart_index);`
(deko3d has the call; the effective-index path always uses it with `UINT32_MAX`). So a strip or fan whose draw
has `PA_SU_SC_MODE_CNTL.multi_prim_ib_ena` set keeps its reset index as a real vertex, which is exactly the
"one vertex pulled far away" the comment at `DumpDrawIndices` names. Turning it on for the raw path needs one
guard first: the register file zero-initializes, so `VGT_MULTI_PRIM_IB_RESET_INDX` can read 0 when the game
never wrote it, and restarting on index 0 would delete the first vertex of every strip. The reset index must
therefore fall back to the format's maximum (0xFFFF / 0xFFFFFFFF) when the register reads 0, the way
VGT_MAX_VTX_INDX already falls back to "no clamp". The face draw is `prim 4` (a triangle list), so this is
not that artifact's cause; it is a real hole for whatever else in the game is a strip.


## The r191 session log (dao_001, B:\Downloads\log): the fix fired once, and not on a face

r191 ran as r192's predecessor: 5,880 swaps, a steady 29.98-30.02 FPS, 308 draws a frame, launch settings as
intended (vsync=2 aa=0 aa_strength=200 aniso=0 upscale=1 sharpen=500 scale_fixed=8 = 480p).

**The vertex-range extension fired exactly once in 3.5 minutes**, and it was not a face:

```
vertex range frame 5260 draw 1003 VS BC24D52000F8C0A2 PS E738064AD0EF1F23 fetch 94 guest 16642000:
  the fetch constant declares 816 words (3264 bytes) but the draw reads 5696 (vertices 356 stride 16 attr end 16)
vertex range/s: 1 draw(s) read past their fetch constant's declared size, 5696 bytes copied instead ...
```

So the clamp was real, but rare (one 356-vertex stride-16 mesh). Two consequences: the fix is not inert, and
**the face is not clipped**. That second one is provable from the log alone, because any face draw whose read
range exceeded the declaration would have printed a `vertex range` line: the face's stream is
`vf95 stride 6 words, N words at <addr>` (N between 1376 and 4528 words = 5,504..18,112 bytes) and n between 84
and 1440 indices, and no such line exists.

The rest of the face path in that log:

- VS `5CEB839F6B8812F7` (237 dwords) draws with PS `FE2E13855FE867F7`, `5EC26A009C7462FA`, `A6B96E159A76C33D`,
  `49289ECF63562F9A` and `9F7D80CD9CAF9031`, always `prim 4` (triangle list), always `1 vfetch 13 tfetch`, and
  always samples the 792x1586 depth resolve (`tf7=12E5E000`, twelve taps) - a shadow lookup.
- its layout is `[fmt 32 = 16_16_16_16_FLOAT off 0] [fmt 6 = 8_8_8_8 off 2] [fmt 6 off 3] [fmt 31 = 16_16_FLOAT
  off 4] [fmt 31 off 5]`, stride 24, and `vs constants: dynamic 0, marked 24, copied 24`.
- the generated GLSL (`build/deko3d-shader-stage/glsl/shader_5CEB839F6B8812F7.vert.glsl`) decodes the vfetch
  mask `yxw1` as `r7.x = in_0.y; r7.y = in_0.x; r7.z = in_0.w; r7.w = 1.0;` - the position is (h1,h0,h3) and the
  third half is not read at all. Decoding the logged first-vertex words that way gives ordinary 3D points:
  (65.06, -34.06, 44.53) for the dialogue draw and (-6.289, 2.824, -2.906) for the next one. The vertex data is
  a mesh, not garbage.
- 221 per-second `persist/s` lines: 0 copy races and 0 dropped torn throughout; no `vertex anomaly` line; no
  `ring copy races`; the draw-skip tally is `writes nothing 7159` and zero for every other reason, including
  `indices 0`; 21 runtime compiles, all pixel shaders.

Conclusion: the face artifact is not a clipped, torn, mis-swizzled or mis-constant vertex copy. r191's log
therefore closes the vertex-copy line for the face - which is exactly why r192 goes after the one input the
vertex data does not cover: the index list.


## r192: the index ring slot was sized by the declaration, not by what is written into it

The SDK fills `IndexBufferInfo` from the draw packet as (`horizon-reference/sdk/src/graphics/
command_processor.cpp:1430`):

```cpp
index_buffer_info.length = vgt_dma_size.num_words * index_size_bytes;  // what the buffer declares
index_buffer_info.count  = vgt_draw_initiator.num_indices;             // what the draw reads
```

and `num_words` is a count of indices, not dwords - Xenia's primitive processor says so out loud
(`primitive_processor.cc:426`): *"{n} vertices attempted to be drawn with an index buffer only containing
{m}. Should be fetching zero indices instead of overflowing ones"*, and clamps the draw to `num_words` when
the two disagree.

`CopyIndices` allocated `f.data.Alloc(ib.length)` and then wrote `ib.count` elements into it. Every draw whose
`num_indices` exceeds `VGT_DMA_SIZE.num_words` therefore wrote past its ring slot, into the allocation that
follows it - and the allocation that follows an index block, in the same draw, is that draw's **vertex data**.
A mesh whose own vertices are overwritten by index values is a fan of shards from one point: every frame, on
that mesh alone, and invisible to every counter the port has (the copy is not torn, not clipped, and the bytes
it was built from were the right ones). The restart branch had the guard (`if (ib.count > bytes / element_bytes)
return false;`) - and that branch is off by default, so it never ran.

r192 sizes the slot for what is written (`max(declared, num_indices * element_bytes)`) in both branches, so an
overrun cannot reach the next allocation at all. It also logs the first eight mismatches with both numbers and
a per-second total (`index size/s: ...`), so whether DAO's draw packets ever disagree is a log line and not a
guess. And the **Mesh trace** row is on by default for this build (key set raised to 2048 streams), so the same
log carries the decoded position statistics of the face's stream: a coherent mesh sits in a local min/max box,
one assembled from the wrong bytes does not.
### r192 as published

- `dao-guest-boot.nro`, 58,150,453 B, SHA256 `4DF19A72581E0216AB03EF7312A982392B62E483B45F80F4578CA8103B2CC60C`
  (`sd/switch/dao-horizon/dao-deko3d-r192-indexsize.nro` + symbols, the play copy `sd/.../dao.nro`, and both
  distro copies). 30.0 FPS steady in the r191 session this is built on top of.

### r192 packaging checked (2026-12-05 19:10)

- `sd/switch/dao-horizon/dao.rar` (the player's own pack, 15,853,230 B) extracts to one `dao.nro` of 58,150,453 B,
  SHA256 `4DF19A72...B2CC60C` - byte-identical to the r192-indexsize build.
- `dist/Dragon-Age-Origins-Switch/switch/dao-horizon/dao.rar` was **stale**: it held a 56,077,877-byte NRO from the
  r184 era (the distro's own `dao.nro` had moved on). Repacked from the distro's `dao.nro` with `Rar.exe a -ep -m5`;
  it extracts to the same r192 hash now (15,566,874 B). The r184 NRO itself is still staged as
  `sd/switch/dao-horizon/dao-deko3d-r184-shotwait.nro`.
- The RU distro has no `dao.rar`, only `dao.nro`, which is r192.


## Confirmed on hardware (2026-12-05): the face artifact was the index ring slot

The player's report after a short session on r192-indexsize: **"the faces seem fine"**. Faces stopping at
exactly the build that changed the index slot, with no other rendering change in it, is a single-variable
result: the index copy had a small diagnostics-only change? No - the only difference between r191 (faces
broken) and r192 (faces fine) that can touch pixels is

```
-   uint32_t bytes = uint32_t(ib.length);                     // VGT_DMA_SIZE.num_words * element_bytes
-   const uint32_t off = f.data.Alloc(bytes, 64); ... write ib.count elements
+   const uint32_t bytes = std::max(declared_bytes, ib.count * element_bytes);
```

`mesh_trace` defaulting to on and the trace key cap (512 -> 2048) are logging only; they cannot alter a draw.
So the sequence that produced the shards was:

1. DAO issues an indexed draw whose `num_indices` exceeds the `VGT_DMA_SIZE.num_words` the packet carries
   (a stale or LOD-sized declaration - the guest's index data behind it is longer, which is why reading the
   draw's own count is what renders correctly; Xenia clamps to `num_words` and warns it "should be fetching
   zero indices instead of overflowing ones", which would have been equally wrong here);
2. the port allocated a ring slot of `num_words * element_bytes` and wrote `num_indices` elements into it;
3. the overrun landed in the allocation right after it, which in the same draw is **that draw's vertex data**;
4. the mesh's own vertices, replaced by index values, drew as a fan of shards from one point - every frame,
   on that mesh alone.

Why faces first, and for a while only faces: a mesh whose vertex data comes from the persistent pool is not
adjacent in the ring, so its overrun lands in unused ring space and it renders perfectly; the face meshes are
the ones DAO rewrites on the CPU every frame, which the pool refuses, so their vertices are ring-allocated
immediately behind their own index block. The artifact went wherever the ring allocation order put it, and the
face is what that order kept hitting.

r192's own counters are the confirmation to collect if the log is still on the card: `index size/s: N draw(s)
asked for more indices than VGT_DMA_SIZE declares` and the first eight `index buffer frame ... draw ... guest
...` lines, which name the guest index buffer and the count. The fix is permanent: it is in the shipped NRO.
### r193 as published (the cleanup after the confirmation)

- `dao-guest-boot.nro`, 58,150,453 B, SHA256 `EAC5EC95033763774464F8FFD82EE4BB1558EC222E5DD6FBB832B43484A93E3A`
  (`sd/switch/dao-horizon/dao-deko3d-r193-traceoff.nro` + symbols, the play copy `sd/.../dao.nro`, and both
  distro copies). The only change from r192 is that **Mesh trace defaults to off again** (it was on by default
  for the one build that confirmed the cause); the row itself stays in Debug tools, and the index-slot fix and
  the vertex-range extension are both carried forward.
- Both `dao.rar` files (the `sd/` one and the EN distro's) were repacked from their `dao.nro` with
  `Rar.exe a -ep -m5`; each extracts to the r193 hash, verified by extraction. The r192 NRO, which is the build
  the player confirmed the faces on, is still staged as `sd/switch/dao-horizon/dao-deko3d-r192-indexsize.nro`.


## DLC: where the port reads it (2026-12-05, the player's question)

The player asked whether adding the add-ons is better done with a full disc image or with the DLC files. The
port's answer is in the SDK, and both halves were read rather than assumed:

- `ContentManager::ListContent` (`horizon-reference/sdk/src/system/xam/content_manager.cpp:340`) enumerates
  `content_root/<xuid>/<title_id>/<type>/*` and **skips anything that is not a directory** (line 372). So a raw
  content package file dropped into that folder is invisible; an extracted folder is listed. The code even names
  the case: "a package without a header file (DLC folders copied in by hand: no Headers)" - a folder with no
  `.header` still enumerates, falling back to its own name.
- For marketplace content the xuid is forced to 0 (`ResolvePackagePath`, lines 305-310), and
  `XContentType::kMarketplaceContent` is `0x00000002`. With the title id the r191 session log printed
  ("Initializing shader storage for title 454108C0"), the drop-in path is
  `sdmc:/switch/dao-horizon/dao/0000000000000000/454108C0/00000002/<name>/` - `user_data_root` is the app's own
  `dao` folder on the SD (`DaoHorizonApp::OnConfigurePaths` sets the game root; `GetUserFolder()` on Switch is the
  NRO's folder and `GetName()` is "dao").
- There is a second, disc-shaped path: `AddODDContentTest` (`xam_content_aggregate.cpp:32`) enumerates
  `game:\Content\0000000000000000/<title_id>/<type>/*` and reports those items as ODD content. So a bonus disc
  whose add-ons are laid out as content is read from `sdmc:/switch/dao-horizon/game/Content/0000000000000000/
  454108C0/00000002/<name>/` instead. The base game disc has no `Content` folder (the extracted tree is
  default.xex + packages + modules + nxeart + splash.dds).
- Installation is not available in-game: `XamContentInstall` is a stub (`xam_content.cpp:510`) and
  `ContentManager::InstallContent` (the STFS extractor, line 826) has no caller. Extracting the package by hand is
  the workflow.
- The one unverified link is the license: `XamContentGetLicenseMask` returns the `license_mask` cvar
  (`xam_content.cpp:28`, default 0), which the port never sets. If the game lists the add-ons but refuses them as
  unowned, that is the switch, and it belongs in the launch menu like the other content-side switches.

Both READMEs (EN and the RU distro's synced copy, 17,231 B with their BOM) now carry a "Downloadable content"
section with the two paths and the way to check the log (the SAVE LOG row prints `[saves] ListContent ...` with
the folder and its entries).


## The add-ons and their language (the player's marketplace question, 2026-12-05)

The player asked whether a 360 marketplace listing could be checked before buying, and whether it would carry the
Russian voices. What the workspace itself answers:

- **The game data in both distros is the Russian release.** Its only VO language folder is `ru-ru` (there is no
  `en-us` anywhere): `modules/single player/audio/vo/ru-ru` holds 1231 files / 1303 MB in the EN distro and 1228
  files / 1661 MB in the RU distro, and `packages/core/audio/vo/ru-ru` 343 files / 125 MB against 340 / 141 MB.
  So the two distros are the same release with a different amount of Russian audio, not two language releases.
  (The earlier note that called the RU set "identical except Russian VO banks" was about the *patch*, not about a
  separate English release: there is no English release in this project at all.)
- **The "Rus audio patch" is base-game audio only**: 1752 files, 1679 MB, all under
  `game/modules/single player/audio/{vo,sound}` and `packages/core/audio/vo`, plus the `vo/ru-ru` `.rim`s, the two
  `facialanimations` `.erf`s and `fcv_ru-ru.rim`. No add-on area, no `…/dlc/…`, nothing from a content package.
  An add-on's dialogue is therefore **not** covered by it: a DLC package brings its own audio, and an English
  package brings English audio (and its own strings), whatever the base game's language is.
- **The offer id in the link carries only the title.** `00000000-0000-400c-80cf-001c454108c0`: the `400c-80cf`
  part is the standard 360 marketplace product prefix and the tail is the title id `454108C0` - the same id the
  port prints at boot (`Initializing shader storage for title 454108C0...`). The leading `001c` is the per-product
  index inside the title, which is not something we can map to an add-on name from here. The page itself is behind
  a Cloudflare bot check (403, and the usual text extractor gets the challenge page too), so the listing could not
  be read: the add-on and its language have to come from the page or from the package.

Practical conclusion given to the player: the kind is right (360 marketplace content for this title), the
language is not in the id, and the way to know is to look inside the extracted package for `vo/<lang>` (or play the
add-on's first scene). Nothing about installing one is destructive - it is a folder under the content tree, and
deleting the folder removes it.

Also noted for the next step: the port can extract these packages itself. `ContentManager::InstallContent`
(`content_manager.cpp:826`) mounts the STFS package with `StfsContainerDevice`, extracts every entry into
`<content_root>/0000000000000000/454108C0/00000002/<package name>/` and writes the `.header` with the display name
and the license mask from the package's own licenses - which is strictly better than a hand copy, because the
header is what carries the display name and the ownership bits. Nothing calls it today (`XamContentInstall` is a
stub). Wiring it up would remove the need for an external STFS tool: drop the packages in a folder, boot, and the
port installs what is missing.


## The player's .xcp is not a 360 content package (2026-12-05)

They handed over `B:\Software\Vibecoded\Dragon Age Origins\e92188f50c483b8a709579b2a65681ae08a92fe6.xcp`
(1,889,391,511 B, 1.76 GB). What it is and is not, measured:

- **No STFS header anywhere.** The whole file was scanned for `CON `, `LIVE`, `PIRS`, `STFS`, `msft-xvd`,
  `MICROSOFT`, `XExport`/`XEX2`: none of them occurs even once. A 360 content package starts with one of the
  first three at offset 0 (`StfsContainerDevice` needs it), and a disc image has `MICROSOFT` at 0x20000. Only
  3-4 character accidental matches showed up.
- **Uniformly maximal entropy.** 7.997 bits/byte at 0, 1 MB and 16 MB; first 64 bytes random; last 64 bytes
  random; the size is not a multiple of any block size (919 past 0x1000). So it is a compressed or encrypted
  stream from byte 0, with no plaintext header.
- **Not a standard compressor.** raw deflate, gzip, zlib, brotli and the LZMA properties byte all fail on the
  first block; no 7z/xz/zstd/lz4/rar/zip magic.
- **Not raw 360 LZX either.** A host probe (built against the SDK's own vendored libmspack,
  `build/_lzxprobe/probe.c`, compiled with the host clang) tried start offsets 0/4/8/12/16/24/32/64/128 with
  window bits 15..21. Offsets 0, 8 and 12 fail immediately (`MSPACK_ERR_DATAFORMAT`); offsets 4 and 16 "succeed"
  but only by interpreting the next bits as an LZX *uncompressed* block, whose semantics are a verbatim copy -
  the output is the input bytes 16 further on. That is a false positive, not a decode.
- **Name and content disagree.** The URL/filename id is `e92188f5-0c48-3b8a-7095-79b2a65681ae08a92fe6`, but the
  file's SHA1 is `6a079e74eb5fbc05d69ef7f8594f0ad9555bc837`. The site names the item after something that is not
  the bytes it serves.

Conclusion given to the player: this is the modern store's encrypted `.xcp`, not the console's own package, so
the port cannot read it (nor can our SDK's STFS installer), and nothing about its contents - including the
language - can be inspected. The usable forms remain the two the port already knows: a 360 STFS package
(`CON `/`LIVE`/`PIRS` at offset 0) or a disc tree under `game/Content/0000000000000000/454108C0/00000002/`.
Recorded so the next download can be checked in one command instead of a 1.9 GB read: `Format-Hex -Path <f>
-Count 4` must show `43 4F 4E 20`, `4C 49 56 45` or `50 49 52 53`.

Not pursued, deliberately: the container looks encrypted, and deriving or applying a key to open it is not the
port's business. The 1.76 GB size is also larger than any single Origins add-on, so even if it opened it would
need identifying before use.


## The player's own content folder: all eight add-ons, and the port now reads the console's form (r194)

`G:\Switch\Recompile Ports\daoxbox\Dragon Age Origins` is a **360 content tree for title 454108C0**:

- `00007000\F68A285AF4E6B690179F155226111665` + its `.data\Data0000..0041` - the installed base game
  (SVOD, 42 x 170 MB); `Cache\TU_12K2260_*` and `TU_12K226F_*` - title updates. Neither is used by the port
  (it runs the disc extract), so they are left alone.
- `00000002\` - **eight STFS package files, the add-ons**, each named by its content id (42 hex characters, no
  extension): seven start with `LIVE`, one with `PIRS`. Their own metadata names them, in Russian first and
  Polish second (those are the only filled language slots):

| content id (short) | size | add-on (from the package's metadata) |
| --- | --- | --- |
| 15BECF1C... | 0.9 MB | Набор Предметов 1 (a promotional item pack) |
| 84679C73... | 134 MB | Возвращение в Остагар - Return to Ostagar |
| 84A651A0... | 126 MB | Крепость Стражей - Warden's Keep |
| 8ACAF130... | 3.0 MB | Доспех Кровавого Дракона - Blood Dragon Armor |
| 908DD47D... | 197 MB | Каменная пленница - The Stone Prisoner |
| 9DA01BE2... | 345 MB | The Darkspawn Chronicles (store metadata left blank; identified from `dao_prc_drk`,
  `al_drk300_alienage` and `al_drk400ar_palace` inside it) |
| E92188F5... | 1.93 GB | Dragon Age: Начало - Пробуждение - **Awakening** |
| F1EB863D... | 1.8 MB | Комбинированный праздничный набор - Feastday combo pack |

**The `.xcp` the player downloaded from the marketplace archive was `E92188F5...`** - the expansion, 2,020,270,080 B
here against the site's 1,889,391,511 B re-wrap. So the item was already on this drive, in the console's own
form, and the downloaded copy was the one nothing could read.

Language, measured rather than assumed: every package carries Russian **text** (`.tlk` per language, e.g. the
Stone Prisoner's `dao_prc_cp_2_ru-ru.tlk`, `dao_prc_cp_2_c_ru-ru.tlk`, `credits_core_pc_ru-ru.txt`), so the
add-ons' text will be Russian. The **voice** banks inside a package are language-neutral names
(`shale_new.fsb`, `shale200_amalia.fsb`, `shale200_matthias.fsb`, ...) with no `vo/<lang>` path anywhere in the
container, where the base game keeps one folder per language (`vo/ru-ru/...`). So a package holds one VO set and
which language is baked into it cannot be read from the container: one of the add-on's lines is the test.

### r194-stfsdlc: the console's content form is read now

The port could not use any of it. `ContentManager::ListContent` listed **directories only** (`if (type !=
kDirectory) continue`), and `ContentPackage` mounted whatever path it was given with a `HostPathDevice` - a
folder device - so a package *file* was both invisible and unloadable. The console writes one STFS file per item,
so the whole tree was dead weight.

Two changes in `horizon-reference/sdk/src/system/xam/content_manager.cpp`:

- `ListContent`: a non-directory entry is now read with `StfsContainerDevice::ReadPackageHeader` (the helper
  exists for exactly this), kept when its content type matches, and named from the package's own store metadata.
  The first *non-empty* language slot wins, because these packages fill Russian and Polish and leave the English
  one blank; a package with no metadata at all (the Darkspawn Chronicles) falls back to its content id.
- `ContentPackage`: a regular file mounts `StfsContainerDevice` instead of `HostPathDevice`; a directory keeps the
  old path. Both the console's layout and Xenia's extracted-folder layout now work.

Where the player puts it: `sdmc:/switch/dao-horizon/dao/0000000000000000/454108C0/00000002/<the eight files>` - the
`0000000000000000` level is xuid 0, which is what marketplace content resolves under (`ResolvePackagePath` forces
it), and the drive's own tree starts one level down at `454108C0`. The `00007000` install and the `Cache` title
updates are not read by the port.

Untested risk to watch: `XamContentGetLicenseMask` returns the SDK's `license_mask` cvar, which is 0 and which the
port never sets. If the add-ons list but the game treats them as unowned, that is the switch and it belongs in the
launch menu like the other content-side switches. The SAVE LOG row's `[saves] ListContent` lines now cover files
as well as folders, so the next session log will say whether the eight were seen.

### r194 as published

- `dao-guest-boot.nro`, 58,211,893 B, SHA256 `F59065A99261EE0D698A6E2BF88FFD4B5C3CEB1461919C7F6056934892218297`
  (staged + symbols, play copy, both distros; both `dao.rar` repacked and verified by extraction).


## r195: the content listing is now one always-on log line

The two runs after the STFS work (dao_006 on r194, and the single log in `B:\Downloads\log` at 02:31) both
carried `save_log=0` in their launch line, and every content line in the SDK - the enumerator trace and
`[saves] ListContent` - is behind that row. So neither log contains a single content enumeration, and neither can
say whether the eight add-ons were found: a diagnostic that only exists when a switch is already on cannot
answer the first question about a new subsystem.

r195-contentlog adds one line to `ContentManager::ListContent`, printed for every enumeration (saves as well as
add-ons), outside the row:

```
[content] list xuid 0000000000000000 title 454108C0 type 00000002: 8 item(s) from
  /switch/dao-horizon/dao/0000000000000000/454108C0/00000002
```

The per-entry dump stays behind SAVE LOG. Published as `dao-guest-boot.nro`, 58,211,893 B, SHA256
`63C64FD553822097B6DB8F5D5AE008B33B7F338A0B27E3AAB2E14282936AB98A` (staged + symbols, play copy, both distros,
both `dao.rar` repacked).

What the r194 run itself said: healthy - `r194-stfsdlc`, 480 swaps, a flat 30.00 FPS, clean exit, no STFS or
content errors (the only warnings are the original build's own `E:\DAGame\...` and `ShaderDumpxe:\...` debug
paths, which resolve to nothing on the console as well). Settings that run: aniso 16x, genuinely applied
(`applied ... 16x 456`), FSR1, 500% sharpening, render scale Auto between 360p and 540p.


## "The game says the DLCs are corrupted" - the package's own licenses were never loaded (r196)

The player's report after the STFS mount went in: the add-ons are now *seen* (the game listed them - with the
files in the wrong folder it would have listed nothing), but the game calls them corrupted. Looking at the open
path for a mounted package:

```cpp
// ContentManager::OpenContent
package->LoadPackageLicenseMask(ResolvePackageHeaderPath(data.file_name(), xuid, title_id, content_type));
content_license = package->GetPackageLicense();
```

`LoadPackageLicenseMask` reads a sidecar `<name>.header` file out of the `Headers/<type>/` folder - Xenia's
convention for *extracted* content. The console's own layout has no such folder (the user's drive has
`454108C0/00000002` and `454108C0/00007000` and nothing else), so the mask stayed 0 and every add-on the game
opened came back **unlicensed**. A game that checks the mask it was handed calls its own content invalid.

The licenses are in the package itself - `XContentHeader::licenses[0x10]` - which is exactly where
`InstallContent` reads them from when it writes a header for an extracted package. Read from the player's eight
files (offset 0x22C):

| package | licenses |
| --- | --- |
| seven of the eight | entry #0 licensee FFFFFFFFFFFFFFFF **bits 0x1** flags 0x1, #1 bits 0x1 flags 0 |
| the item pack (15BECF1C) | entry #0 **bits 0x20** flags 0x1, #1 bits 0x20 flags 0 |
| the Darkspawn Chronicles (9DA01BE2) | entry #0 bits 0 flags 0 - it grants nothing, and it is also the one with
  blank store metadata |

Also confirmed while reading those headers: the console's file name is the header's `content_id` (20 bytes)
plus a trailing `0x45`, and all eight packages carry `header_size 0xAD0E`, so the naming and structure are the
console's own.

r196-dlclicense:

- a mounted STFS package now takes its license mask from its own header (`flags` set -> OR in `bits`), the same
  rule `InstallContent` uses, so `XamContentCreate` hands the game a real mask;
- the mount logs itself (`[content] mounted <file>: volume type, bytes, license mask`) and then, bounded to 48
  lines, **the tree the game will see inside it** with per-file sizes - so if the add-ons are still rejected,
  the same log shows whether the package exposes an add-on at all or files that mount with wrong lengths.
  Also added in r195 and still in: `[content] list ... N item(s) from <folder>` for every enumeration.

Published as `dao-guest-boot.nro`, 58,220,085 B, SHA256
`17548B69F193B345DE4C5C3F7C7006CEF4A515599DAE0A31767977556899750E` (staged + symbols, play copy, both distros,
both `dao.rar`).

Next lever if a nonzero mask is not enough: `XamContentGetLicenseMask` returns the SDK's `license_mask` cvar,
still 0 and unexposed - the console-wide "this profile owns the content" answer, which belongs in the launch
menu (Debug tools) as a content switch if the game consults it.


## Why the add-ons were "corrupted": listed from the profile folder, opened from the common one (r197)

The r196 log (`dao_003`) has the answer in two consecutive lines:

```
[content] list xuid B13EBABEBABEBABE title 454108C0 type 00000002: 8 item(s) from
  /switch/dao-horizon/dao/B13EBABEBABEBABE/454108C0/00000002
[content] list xuid 0000000000000000 title 454108C0 type 00000002: 0 item(s) from
  /switch/dao-horizon/dao/0000000000000000/454108C0/00000002
```

The eight packages are under the **profile's** folder, and the common (xuid 0) folder is empty. But
`ResolvePackagePath` forces xuid 0 for `kMarketplaceContent` - correctly, that is where a console writes
marketplace content - so every `XamContentCreate` on an enumerated item looked in the *empty* common folder,
found nothing and returned `X_ERROR_FILE_NOT_FOUND`, while the enumeration had just handed the game eight items.
Content it is given and cannot open is content it calls corrupted.

The proof that no package was ever mounted is the absence of r196's own line: the log has no `[content] mounted`
at all, and that line is printed in `ContentPackage`'s constructor, which only runs once the path exists. So the
failure is before the STFS device, not inside it - and the license work of r196 had simply not been reached yet.

r197-dlcfolder makes the open agree with the listing: the common folder is still tried first, and if the item is
not there the folder it was *enumerated from* is tried. A card that keeps the add-ons under the profile folder
now works, and one that uses the console's own common folder keeps working.

Published as `dao-guest-boot.nro`, 58,220,085 B, SHA256
`A191BA8A5E0094F5B8820B58079780A37F77AAEF2533D54557FF9FABDF4F61CF` (staged + symbols, play copy, both distros,
both `dao.rar`).

The next log to look for: one `[content] mounted <file>: volume type 0, ... license mask 00000001` line per
add-on, followed by that add-on's tree (48 lines each), and then the add-ons usable in the game.


## Nine add-ons from eight packages, and the two odd ones (dao_005, r197)

r197's log shows the fix landing end to end: the eight packages are now in the console's own common folder
(`0000000000000000`), `[content] list ... type 00000002: 8 item(s)` from that one folder and 0 from the profile's
(so no duplicates), and **eight `[content] mounted` lines**, each with the package's own license mask: 00000001
for six of them, **00000020** for the promotional item pack, **00000000** for the Darkspawn Chronicles. All eight
reached the STFS reader ("STFS container is a single file").

Why the menu lists **nine**: the bounded tree dump shows the item-pack package (`15BECF1C`) contains **two** add-in
modules - `DAO_PRC_PROMO_1/manifest.xml` (7562 B) *and* `DAO_PRC_PROMO_2/manifest.xml` (7239 B), each with its own
talk tables. Eight content items, nine add-ins. (The earlier guess that the Feastday combo held two was wrong: its
package has one module, `DAO_PRC_CP_3`.)

The two entries the player still sees as corrupted are the two packages that differ from the other six in
metadata rather than in content:

- the **promotional item pack** - license bit `0x20` where every other package grants `0x1`, and the only item
  that carries two add-ins behind one store name (Набор Предметов 1);
- the **Darkspawn Chronicles** - license mask `00000000` (nothing granted), no store metadata at all (so no name
  to show) and its header's `content_id` (`17c12a62...`) does not match the file name (`9da01be2...`) the way the
  other seven do, i.e. it is the one package that is not from the same batch.

Open question put to the player: which two entries are flagged, and do the other seven actually work in game.
If the two are the item pack and the unnamed one, the port's next lever is naming (fall back to the add-in's own
`manifest.xml` when the store metadata is empty) rather than anything about the content itself.


## The license bits, measured: each add-in's manifest says which bit it needs (r198)

The add-in manifests are plaintext XML inside the packages (first at 0x10039 in the item pack, 0xc9039 in the
Stone Prisoner, 0xf1039 in the Darkspawn one), and every `<AddInItem>` carries both a `UID` and the `LicenseMask`
it needs. Reading them against what each package *grants* (its STFS header's license bits, which is what r196
started handing the game) gives the whole picture:

| package | grants | its add-ins, by required bit | passes |
| --- | --- | --- | --- |
| Stone Prisoner | 0x1 | `DAO_PRC_CP_2` needs 0x1 | yes |
| Return to Ostagar | 0x1 | `DAO_PRC_CP_1` needs 0x1 | yes |
| Warden's Keep | 0x1 | `DAO_PRC_NRX_1` needs 0x1 | yes |
| Blood Dragon Armor | 0x1 | `DAO_PRC_PROMO_ME` needs 0x1 | yes |
| **item pack** | **0x20** | `DAO_PRC_PROMO_1` 0x1, `PROMO_2` 0x2, `PROMO_3` 0x4, `PROMO_4` 0x8, `PROMO_5` 0x10,
  `PROMO_C2` 0x20, `PROMO_LNP` 0x40 - **seven add-ins**, named Memory Band, Wolf Charm, GM Belt, Band of Fire,
  Dalish Ring, DA Collectors, Lion's Paw | only the 0x20 one |
| **Darkspawn Chronicles** | **0x0** | `DAO_PRC_DRK` (no `ExtendedModuleUID`), `DAO_PRC_DRK_DAO`, `DAO_PRC_DRK_EP1`,
  all needing 0x0 | none on a `granted != 0` test |

So the two the game flags are exactly the two whose granted mask cannot satisfy what they contain, and the
reason is not in the content at all: a console answered the license question from the **purchase**, which a port
cannot look up, and the packages' own entries are the publisher's grants (0x1 for a normal add-on, 0x20 for the
promo pack, nothing at all for the Darkspawn one).

r198-dlclicenses adds the missing half of that answer: a **Debug tools row, "DLC licenses"** - `package` (what
each content grants itself, the previous behaviour) or `own all`. It sets the SDK's existing `license_mask` cvar,
which `XamContentGetLicenseMask` already returns, and `OpenContent` now ORs it into the per-content mask, so the
game is told the profile owns what the player actually owns.

Published as `dao-guest-boot.nro`, 58,220,085 B, SHA256
`4DFE58164581534E262860F021A2E633389C206B3EFC6E520C2AC72FD82E2816` (staged + symbols, play copy, both distros,
both `dao.rar`).

Also worth knowing: the item pack is one content item holding **seven** add-ins, so a menu entry named
"Набор Предметов 1" was never going to appear - the game lists the add-ins by their manifest titles (Memory Band,
Wolf Charm, ...). The Darkspawn package holds three.


## "Two entries say 'unknown downloadable content'" - what the metadata actually says (r199)

Measured across all eight packages: `metadata_version` is **2** everywhere, and the display names sit in the same
two slots everywhere - 0x541a (ru-ru) and 0x551a (pl-pl), 256 bytes apart, i.e. the v2 (`display_name_ex_raw`)
block that `XContentMetadata::display_name` only reaches when `metadata_version >= 2`. That is satisfied, and
`ListContent` walks 0..11 in that case, so the port does hand the game a real Russian name for seven packages:
Набор Предметов 1, Возвращение в Остагар, Крепость Стражей, Доспех Кровавого Дракона, Каменная пленница,
Dragon Age: Начало - Пробуждение, Комбинированный праздничный набор.

**The Darkspawn Chronicles package has no strings in its metadata at all** - not one display name in any of the
twelve slots, no description, nothing. It is the only package the port can only name by falling back to the
42-character content id, which is why it is the one entry that was never nameable. Its manifest *does* carry a
name (`<Title DefaultText="The Darkspawn Chronicles">` with `Хроники порождений тьмы` in ru-ru), so the port can
fall back to the add-in manifest for a package whose store metadata is empty - that is the obvious next move if
the log shows the game wanting a name there.

The add-in manifests also show what the two odd packages really contain:

- item pack `15BECF1C`: **seven** add-ins (`DAO_PRC_PROMO_1` Memory Band, `PROMO_2` Feral Wolf Charm, `PROMO_3`,
  `PROMO_4`, `PROMO_5`, `PROMO_C2` DA Collector's, `PROMO_LNP` Lion's Paw), each needing a different license bit;
- Darkspawn `9DA01BE2`: **three** add-ins (`DAO_PRC_DRK`, whose `ExtendedModuleUID` is empty, `DAO_PRC_DRK_DAO`,
  `DAO_PRC_DRK_EP1`, the last pointing at Awakening's module).

r199-openlog: `StfsContainerDevice::ResolvePath` now logs what the game opens inside a mounted add-on - every
miss as `content open MISSING <path>`, and the first 400 hits as `content open <path>`. A content entry the game
calls unknown is usually one whose files it asked for and did not get, and this is the line that names them.

Published as `dao-guest-boot.nro`, 58,224,181 B, SHA256
`8E29CBE54FA03E8603409CF025F83442FBE9E9697CB860511C659562935A2C0A` (staged + symbols, play copy, both distros,
both `dao.rar`).


## "The following downloadable content is damaged" - the popup, and the name slots (r200)

The exact message the player gets at startup is DAO's own:

> Следующий загружаемый контент повреждён и не может быть использован. Загрузите его заново и повторите
> попытку. [Неизвестный загружаемый контент] [Неизвестный загружаемый контент]

Two entries, and the game has no name to print for either of them - which is what "unknown downloadable
content" is. Measuring the name slots of all eight packages settles why the port could not supply one:

| slot | what it holds here |
| --- | --- |
| 1 (kEnglish) | the English name, **stored little-endian in a field declared big-endian** - 'The Stone
  Prisoner' reads back as CJK mojibake |
| 10 (kSChinese) | the **Russian** name (the publisher's tooling put it in the wrong slot) |
| 11 (kPolish) | the Polish name |
| 12 (kRussian) | empty |

The port's `ListContent` asked for slot 1 first and stopped there, so every package was handed a byte-swapped
name the game could not render - and the one package with no name in any slot past the ninth (the Darkspawn
Chronicles) had nothing else to fall back to at all. r200 reads them the way a console did: the user's
language first, then the three slots past the ninth, and English last, with a repair for that endianness (if
swapping every unit back is what turns the string into letters, that is what happened).

Structural correlation worth remembering: the two flagged packages are the only two that hold **more than one
add-in** - the item pack has 7 (Memory Band, Feral Wolf Charm, GM Belt, Band of Fire, Dalish Ring, DA
Collector's, Lion's Paw) and the Darkspawn one has 3 (`DAO_PRC_DRK`, `DAO_PRC_DRK_DAO`, `DAO_PRC_DRK_EP1`),
while the other six have exactly one each. Whatever DAO tests for "damaged" is therefore happening while it
walks a multi-add-in package, not in the content itself - both packages mount, expose their files and pass the
STFS reader without a single warning.

r200-nameslots also keeps r199's logging, so the next log names every file the game asks for inside a mounted
add-on and every one it does not get.

Published as `dao-guest-boot.nro`, 58,224,181 B, SHA256
`7D4178CD1B70762F0A3477DB4C35A2F03BDAAC4A96A111560D03309B74197D9E` (staged + symbols, play copy, both distros,
both `dao.rar`).


## The two damaged entries, named: the two add-ins that declare no module (dao_004, r200)

The player set **DLC licenses = own all** (`dlc_licenses=1` in the launch line) and **save_log=1**, so this log
answers most of it by itself:

- `XamContentCreateEnumerator ... type 00000002: 8 item(s)` and eight `[save] XamContentCreate root 'PRC0000'..
  'PRC0007' ... mode 3 -> open (result 00000000)` - every package opened, none closed, all mounts logged with
  volume type 0 and the package's own license bits;
- the game then **enumerates each content's add-in directories** and reads `<add-in>/manifest.xml` for all
  seventeen of them, including the ones inside the two flagged packages;
- and then it probes optional folders (`core/textures`, `core/audio`, `core/audio/vo`, `core/locale`,
  `module/...`) for **fourteen** add-ins and moves on to load their data - `core`, `module`, `core/data`,
  `core/data/talktables`, `core/env`, `module/data/...`.

Exactly two add-in directories get the manifest read and **nothing else, ever**: `DAO_PRC_DRK` and
`DAO_PRC_EP_1`. Reading their manifests next to a working one shows the only attribute that differs:

```
DAO_PRC_CP_3  ExtendedModuleUID="Single Player"   (and every other add-in the game loads)
DAO_PRC_DRK   ExtendedModuleUID=""
DAO_PRC_EP_1  ExtendedModuleUID=""
```

Those two are the campaigns rather than add-ons: The Darkspawn Chronicles and Awakening. DAO attaches an
add-in to the module its manifest names, and an empty name attaches it to nothing, so the game skips it before
touching a single one of its files and reports the download as damaged - `Следующий загружаемый контент
повреждён и не может быть использован ... [Неизвестный загружаемый контент] [Неизвестный загружаемый
контент]`, one entry per unloadable add-in. (The names stay generic in that popup even after r200: it does not
print the metadata of content it has judged damaged.)

Nothing on the port's side is implicated by this log: every one of the 234 failed opens the game made is either
the base game's own dev paths (`E:\dagame\...`, `D:\...\toolset`, `override`, `patch`) or one of those
uniform optional-folder probes, and the only paths it asks for inside the content - the manifests and the
add-ins' data - are all served. The delta is DAO's own rule, which a console satisfied some other way; the
levers left on the port side are to present those two manifests with a module filled in (their own UID, which is
how `DAO_PRC_DRK_EP1` - an add-in naming `DAO_PRC_EP_1` as its module - is treated, and it loads), or to
synthesise the content-root `manifest.xml` that DAO asks for first and never finds.


## The player was right: the console ran title updates, the port runs the launch XEX (2026-12-06)

The question was whether the DLC failing was down to using the add-ons *without* the matching game build. It is.

The console drive's `Cache` holds four title updates for this title, all STFS packages whose
`XContentMetadata.execution_info.title_id` is **454108C0**, with `metadata_version`/version fields of 1, 1, 4 and
7 - i.e. the console ran **TU 7**. (A fifth file, `TU_12K226F_...`, belongs to another title, 454108CF.) Each one
carries, as its own files:

```
default.xexp                 the XEX delta patch
2DA_base.GDA, M2DA_base.GDA, DesignerTags.GDA, Achievements.GDA,
TrainingSteps.GDA, X360_ControllerInteraction.GDA
coreupdate_{de-de,en-us,es-es,fr-fr,it-it,pl-pl,ru-ru}.tlk
```

So the update is **code and data**: a patched executable and updated tables and text. The port compiles
`local-input/default.xex` (19,021,824 bytes, the launch build) and has no title-update handling anywhere in its
toolchain - grep for `xexp` across the sources and thirdparty trees finds nothing. That matches the r200 log
exactly: every add-on that attaches to the launch-day `Single Player` module loads, and the two **standalone
campaigns** (Awakening, The Darkspawn Chronicles) - both post-launch content - are read as far as their
manifests and then skipped, which DAO reports as damaged, unknown downloads.

Two halves to the fix, in increasing cost:

1. **The data half.** The engine already looks for loose data where an update would put it - the r200 log has it
   opening `D:\packages\core\data\`, `...\patch\` and `...\override\` at boot. Extracting the TU's `.GDA` and
   `coreupdate_*.tlk` files into the game's `packages/core/data/` is a self-contained change that needs no build.
   It needs a host-side STFS extractor first (the format is documented in `stfs_xbox.h` and already parsed by the
   SDK, but no command-line tool exists here).
2. **The code half.** Apply `default.xexp` to the launch XEX and recompile the guest from the patched image, so
   the port is the same engine the console was. That is a project: the update is a delta patch (XEXP), the
   pipeline has no support for applying one, and the patched image has to become the recompiler's input.

Either way, the base game as shipped here is also missing seven title updates' worth of engine fixes and
updated Russian text, which is worth saying in the README rather than leaving as a surprise.


## The missing game files: the title updates' data, and a host-side STFS tool (2026-12-06)

Wrote `DAO-Horizon/stfs_tool.mjs` (`node stfs_tool.mjs list|extract <package> [outdir]`). It parses an STFS
package directly from the header: `XContentHeader` at 0, `XContentMetadata` at 0x344, the `StfsVolumeDescriptor`
located by scan (its `0x24` length byte, then file-table count/block, total/free block counts), the file table at
`BlockToOffsetSTFS(file_table_block)`, then 0x40-byte directory entries with `directory_index` giving the tree,
and file data read by the contiguous flag or the level-0 hash chain. Cross-checked against the port's own view:
listing the Stone Prisoner package reproduces the exact names and sizes of the log's `[content]` tree dump
(`core/data/2da.erf` 24096, `anims.erf` 2989871, `face.erf` 97141, ... 368 entries).

What the title updates contain, per their own file tables:

```
TU v1 (media 0x186A1115)   default.xexp + packages/core/patch/Achievements.GDA
TU v4 (media 0x26111665)   default.xexp + 13 files in packages/core/patch/
TU v7 (media 0x57EF80D8)   default.xexp + the same 13 files, byte-identical to v4's
```

The 13 files are `2DA_base.GDA` (25022), `M2DA_base.GDA` (28846), `DesignerTags.GDA` (7990), `Achievements.GDA`
(26198), `TrainingSteps.GDA` (3276), `X360_ControllerInteraction.GDA` (1280) and `coreupdate_<lang>.tlk` for the
seven languages (`ru-ru` 6592). They are GFF V4.0 containers (`GFF V4.0X360G2DAV0.2`, `...TLK V0.5`), i.e. the
game's own tables and text.

**The port's game folder has no `packages/core/patch/` at all** - and the engine asks for exactly that folder at
boot (the r200 log has `NtCreateFile FAILED: path='D:\packages\core\patch\'`). So the console ran the game
*with* those files and the port was running it without them. Notably the build's `default.xex` reports media
0x26111665 **version 4**, which is the media and version of the v4 update - the same engine the console was
running, which is why the data is the whole remaining difference rather than the code.

Installed the v4 (== v7) `packages/core/patch/` files into `local-input/game/`, both distros'
`switch/dao-horizon/game/`, and updated both READMEs' DLC sections (they still described DLC as extracted
folders only, from before r194, and now also explain the title-update files). The complete updates, including
`default.xexp` (2,453,504 bytes) for the code half if it is ever needed, stay in `build/_tu/v4` and `build/_tu/v7`.


## Title-update data installed: the engine reads it, the campaigns are still skipped (dao_005, r200)

The player copied `packages/core/patch/` onto the card. The r200 log now shows the six tables being opened -
these were the failing reads before:

```
NtCreateFile 'D:\packages\core\patch\trainingsteps.gda'             -> 00000000
NtCreateFile 'D:\packages\core\patch\x360_controllerinteraction.gda' -> 00000000
NtCreateFile 'D:\packages\core\patch\designertags.gda'              -> 00000000
NtCreateFile 'D:\packages\core\patch\m2da_base.gda'                 -> 00000000
NtCreateFile 'D:\packages\core\patch\achievements.gda'              -> 00000000
NtCreateFile 'D:\packages\core\patch\2da_base.gda'                  -> 00000000
```

and the `packages\core\patch\` directory itself now resolves, where the previous run had
`NtCreateFile FAILED: path='D:\packages\core\patch\'`. So the data half is installed and being read.

**It is not sufficient.** The add-in open counts per content are unchanged from the previous run: CP_1 47,
CP_2 51, CP_3 32, CP_7 30, NRX_1 52, PROMO_* 9-25, DRK_DAO 23, DRK_EP1 13 - and, still, **`DAO_PRC_DRK` 1 and
`DAO_PRC_EP_1` 1**. The two campaigns are read as far as their manifests and abandoned exactly as before, the
module search is still only `D:\modules\single player`, and nothing anywhere on a real device mentions either
campaign. The engine's rule is not table-driven in the way the patch folder could satisfy.

What the update internals say instead, and it is good news for the next step: `default.xexp` - the file the
update package carries alongside the data - **is not a delta**. It begins `XEX2` and is a 2,453,504-byte
executable image in the same container format as `default.xex` (the 19 MB launch image), i.e. an updated full
engine, most likely compressed. The data payloads of the v4 and v7 updates are byte-identical while their
executables differ (`cf7557c74036f652...` vs `517dbe4655b0d46f...`), which is exactly the shape of the remaining
difference between this port and the player's console: same tables and text, different engine image.

So the code half is probably "point the recompiler at `build/_tu/v4/default.xexp` instead of
`local-input/default.xex`" rather than implementing an XEX delta format - worth trying before anything else.


## Rebuild approved: what `default.xexp` really is, and the tool that exists for it (2026-12-06)

Backed up first: `build/dao-manifest.toml.r200-backup`, and the working build is already banked as
`sd/switch/dao-horizon/dao-deko3d-r200-nameslots.nro` (58,224,181 bytes, SHA256
`7D4178CD1B70762F0A3477DB4C35A2F03BDAAC4A96A111560D03309B74197D9E`), with `dao.nro` in both distros, both rars,
and the syms file. Inputs to replace: `local-input/default.xex`
`7AD8B9CE3492A99C668685DDAE1235BDCD8A8168D317B038C669F17F4F4474F8`, TU4 patch
`CF7557C74036F6526AEB16DDDA9D6AAA967D262AF8A0352A990F650D172E2A4E`.

`default.xexp` is **not** a full image, so "point the recompiler at it" is out. It starts with `XEX2` but its
header table holds exactly two entries, keys `0x000003FF` and `0x000005FF` - which is the SDK's own naming for
the XEX patch structure:

```cpp
// sdk/src/system/xex_module.cpp:189
int XexModule::ApplyPatch(XexModule* module) {
  if (!is_patch()) { ... }                                  // XEX_HEADER_DELTA_PATCH_DESCRIPTOR
  GetOptHeader(XEX_HEADER_DELTA_PATCH_DESCRIPTOR, ...);
  memcmp(digest, patch_header->digest_source, 0x14);        // base image check
  memmove(header_ptr + delta_headers_target_offset, ...);    // header patch
  lzxdelta_apply_patch(&patch_header->info, ...);           // body patch, LZX-delta
  aes_decrypt_buffer(...);                                  // key checks
}
```

So the port's own SDK can apply the update exactly the way the console did, and it already builds for the host
(`desktop-diagnostic/`), which makes a small tool that writes a patched `default.xex` a modest job rather than a
research project.

Also measured: the console's GoD install (`454108C0/00007000/F68A285A...`) carries the **same** base image we
build from - media `0x26111665`, version 4 - and a delta-like `XEX2 ...00 00 00 50` file of its own at
0x11800 in its first fragment. So the console's running engine was base + applied update, and the update's code
is the one thing this port has never had.

Plan: host tool -> `local-input/default.patched.xex` -> manifest points at it -> rebuild -> test the two
campaigns. Reverting is restoring the backup manifest and rebuilding.


## The update applies to our image - and the recompiler's pinned boundaries are what stops it (2026-12-06)

Two findings, one very good and one that sets the next task.

**The update is compatible with this image.** The SDK's `UserModule::LoadFromFile` looks for a sibling named
`<image>p` (i.e. `default.xexp` beside `default.xex`) and applies it with `XexModule::ApplyPatch` before the
image is handed to the recompiler - no port code needed. With the extracted update in place, the recompiler
printed:

```
XEX patch applied successfully: base version: 0.0.0.4, new version: 0.0.3.4
```

So the digest and the image keys matched: `local-input/default.xex` **is** the base the console's update was
built for, and the campaign-capable engine is within reach. This also means the port gets title-update support
for free on any future codegen run, merely by placing the update beside the image.

**But the recompiler then refused the patched image:**

```
Analyze: found 17 errors
0x82FC6944 from 0x82FC6744: b 0x82FC6944 from 0x82FC6744 - target not in any function
... 16 more, ~12 distinct targets (82A25918 x4, 82A37ED4 x2, 82AE22B0, 82615714, 82A90DC4, 82721F84,
    8272412C, 8301BD58, 82FFA818, 82AC86C4, 82AE23C8, 830350D8)
Failed: Validation failed: 17 unresolved calls
```

The cause is the port's own codegen configuration, not the update. `build/dao-overrides.toml` pins boundaries
and sizes for hundreds of functions, derived from analysis rounds on the *unpatched* image; the update changes
some of those functions' lengths, so the pins now cut them short. The clearest example is already in the file:
`"0x82FC6744" = { end = 0x82FC67D8 }` while the patched code at that function branches to `0x82FC6944`.

So the engine route needs a reconciliation pass: drop or adjust the flagged pins, re-run `rexglue codegen`, and
repeat until the analysis is clean (each round is about a minute), then rebuild the guest. That edits the port's
tuned analysis, so it wants its own backup-and-compare discipline - `build/dao-overrides.toml`, `.r200-backup`
copies of it and of `dao-reference/config/DAO.toml`, plus the manifest backup, are now in place, and the update
has been moved back to `build/_tu/v4/default.xexp` so the tree is on the known-good unpatched image again while
that decision is made. The failed codegen wrote nothing: `generated/dao` still carries the 04.12 outputs.

The cheaper alternative still on the table is the manifest shim: serve `<uid>/manifest.xml` with an empty
`ExtendedModuleUID` filled in, which is exactly the field the engine looks at before it abandons those two
add-ins. One small change in the STFS device, no engine swap, no codegen re-derivation - and if it works it is
the *better* outcome, since the game then runs the same engine every rendering and performance measurement was
taken against.


## r201-dlcshim: the empty ExtendedModuleUID is filled in as the manifest is served

The measured gate (see the entry above) is one field: DAO reads an add-in's `manifest.xml`, attaches the add-in
to the module the manifest names, and abandons any add-in whose `ExtendedModuleUID` is empty before touching one
of its files. The two that ship that way are the standalone campaigns, Awakening (`DAO_PRC_EP_1`) and The
Darkspawn Chronicles (`DAO_PRC_DRK`). The game's own tie-in add-in names `DAO_PRC_EP_1` as its module and loads,
which is the model the shim follows.

`StfsContainerFile::ReadSync` (`sdk/src/filesystem/devices/stfs_container_file.cpp`) now checks the file it is
serving: for a `manifest.xml` under 1 MB it reads the whole file once, and if it contains
`ExtendedModuleUID=""` it replaces the empty value with the `UID` of that same `<AddInItem ...>` tag - so the
add-in becomes its own module. The file's length is kept **exactly**: the value is inserted and the same number
of bytes of inter-tag whitespace (`\r\n\t`, which XML ignores and a size the game has already read does not)
is taken back out. If that cannot be done the file is served untouched, so the worst case is the previous
behaviour rather than a broken manifest. The read path itself is unchanged (`ReadRaw`); the shim only decides
what `ReadSync` serves.

A deliberate workaround, not a fix: it makes the engine treat a campaign as a module of its own rather than
giving the engine the code it would have had. The honest alternative remains the title update, which is proven
compatible (`XEX patch applied successfully: base version: 0.0.0.4, new version: 0.0.3.4`) and needs only the
codegen boundary reconciliation described above.

Published as `dao-guest-boot.nro`, 58,232,373 B, SHA256
`F2FD284934E23274C48449262FCD914BE519D7F8A6177E0A4CC5D6B16A08BDBA` (staged + symbols, play copy, both distros,
both `dao.rar`). Log line to look for: `content manifest filled an empty ExtendedModuleUID`, then whether the
engine goes on to open `\dao_prc_drk\...` and `\dao_prc_ep_1\...` the way it opens every other add-in's files.


## The shim works, but the campaigns still are not campaigns (2026-12-06)

Player's report: **the damage popup is gone** - the two add-ins are now accepted instead of being abandoned -
**but the campaigns do not appear in New Game.** That is precisely the outcome the shim's design predicts: DAO
registers a campaign from the *module* a piece of content provides, and filling in `ExtendedModuleUID` made these
two look like add-ins of a module named after themselves rather than like modules of their own. The content is
loaded; the campaign registration is what the launch engine lacks, which is the title update's territory.

Went one round into that territory for real this time. The update applies cleanly (shown above), and the
recompiler's analysis then fails on 17 unresolved branch targets. Cause: `build/dao-overrides.toml` pins
boundaries and sizes for hundreds of functions - and hundreds of `[[switch_tables]]` jump tables, plus the
~1,600-entry `lr_keep_returns` and the `non_argument_as_local_keep` list - all derived from analysis of the
**unpatched** image, and the update changes some functions and relocates image data (three pinned functions are
reported "not in any code region" in the patched image at all).

`reconcile-codegen.mjs` automates the obvious half: run the codegen, read the errors, drop the pin covering each
branching instruction, repeat. Round one dropped 8 pins and took the error count from 17 to 11; the remaining 11
name branch sites that are in **no** config pin, so they are the recompiler's own discovery on the patched image,
not a stale pin - likely data misread as code, or a region the update moved. Declaring those targets as functions
(`"0x..." = {}`, the mechanism the port already uses for 0x822957D0) is the next thing to try, and then the
~1,600 address-keyed hints and the jump tables would need re-deriving for the patched layout.

State left clean: `dao-overrides.toml` restored from `.before-reconcile` (the partially reconciled version is
kept as `dao-overrides.reconcile-wip.toml` and `reconcile-codegen.mjs` is in the repo root), `local-input/` is
back to the unpatched image alone, and r201-dlcshim remains the published build.


## The shim run in full: the add-ins are accepted, the campaigns are engine logic (dao_001, r201)

The log confirms the shim did exactly what it was built to do, and shows precisely where the remaining
difference is.

```
content manifest filled an empty ExtendedModuleUID (manifest.xml -> 13169)   // DAO_PRC_DRK
content manifest filled an empty ExtendedModuleUID (manifest.xml -> 12250)   // DAO_PRC_EP_1
```

and then the engine treated both as ordinary add-ins instead of walking away: `DAO_PRC_DRK` goes from 1 opened
path to **14**, `DAO_PRC_EP_1` from 1 to **44** - `core`, `core/data`, `core/env`, `core/data/talktables` - which
is the same treatment every other add-in gets. The damage popup is gone because there is no longer anything to
report.

What it did *not* do is what a campaign needs: it never opened either add-in's `module/` tree, and it never asked
for a module path anywhere on a real device - **zero** lines mentioning `modules\dao_prc_*` for the whole run.
So the campaign list in New Game comes from the engine's own module handling, which for the launch build knows
only the modules on the disc; appending a module that arrives as content is the behaviour the title update
brings. Filling in `ExtendedModuleUID` redirected these two into the add-in path rather than the module path,
which is why the content loads and no campaign appears.

Layout worth recording while checking: the Darkspawn package really does carry a module tree
(`DAO_PRC_DRK/module/dao_prc_drk.cif`, 24,744 bytes, plus its own audio), while the Awakening package's overview
shows only `core/` (its `core/data/*.bik` etc.). So the two are not even laid out identically, which fits the
idea that the engine registers both from the add-in manifest - i.e. from code, not from a module directory.

Conclusion: no amount of content or port-side file shaping turns an empty-module add-in into a campaign on this
engine. The two paths left are the title update (the real fix, and the codegen re-derivation is the work) or
leaving the two campaigns aside - everything else, including all three main-campaign add-ons, the promo items,
the Feastday packs and the update data, works on the current build.


## r202-tuengine: the guest recompiled from the title-updated image

The update route is built. What it took, in order:

1. `local-input/default.xexp` beside `local-input/default.xex`; the SDK's `UserModule::LoadFromFile` finds the
   sibling (`<image>p`) and applies it - `XEX patch applied successfully: base version: 0.0.0.4, new version:
   0.0.3.4`.
2. `build/dao-overrides.toml` pins boundaries and sizes for hundreds of functions, derived from the unpatched
   image. `reconcile-codegen.mjs` drops the pin covering any branch the analysis calls unresolved, drops any pin
   naming an address the patched image has no code for, and declares a branch target a function when no pin
   covers it. Three rounds took the analysis from 17 unresolved targets to clean.
3. The emitter was then inconsistent with itself: one unit branched to a label another unit defined, because a
   stale boundary had one function swallow an address another pin made a function of its own. `fix-labels.mjs`
   finds every unit that uses a label it does not define, pins the enclosing function's `end` past that label, and
   regenerates - no compilation needed. One function needed it (`0x83092338 -> 0x83092420`), after which every
   unit was self-consistent.
4. The link needed one fix: the new `tw2de_dlc_manifest_module` cvar was defined inside `namespace
   rex::filesystem`, so its storage symbol was name-spaced and the port's reference did not resolve. It is now
   declared in the SDK file and defined at global scope in `guest_boot.cpp`.

The manifest shim is now **off by default** (launch menu Debug row `DLC manifest module`, off), because the
updated engine registers a campaign from an add-in whose manifest names no module - filling the field in is what
the *launch* engine needed, and would defeat the update.

**Not yet re-derived, and the honest risk in this build**: the port's other address-keyed codegen inputs - the
~1,600-entry `lr_keep_returns`, the `non_argument_as_local_keep` list and the hundreds of `[[switch_tables]]`
jump tables - are still those of the unpatched image. Code addresses are stable under the update, so most should
remain correct, but a table or hint belonging to a function the update changed may now be wrong. That is what
testing this build is for; r201-dlcshim remains the fallback, and `build/generated/dao.r201-unpatched` holds the
unpatched codegen output for rebuilding it.


## r202 crash: the update moved the code, so the port's address-keyed config is invalid for it (dao_002)

The player's run of r202-tuengine died four lines into the session log:

```
[dk] deko3d backend up: shaders from romfs:/shaders/ ..., 208 MB images, 40 MB data per frame
[core] Initializing shader storage for title 454108C0...
[sys] XThread::Execute - No function registered at 829E8698
==== std::terminate: std::system_error: Invalid argument ====
```

The updated engine built and booted the renderer, then asked the runtime to start a **thread** at 0x829E8698
and no recompiled function was registered there. In the unpatched build that address *is* registered, as
`xstart` - the name the recompiler gives a thread entry point (`codegen_writer.cpp:71`, `function_graph.cpp:362`),
i.e. discovery found it there on its own.

Comparing the two builds' registration tables explains why it is missing now:

```
registered functions: unpatched 51,624   patched 52,743
addresses in common after the best uniform shift (+0x20000): 2.8%
```

**The update relocates and rearranges the code, so the two images share almost no function addresses.** That
invalidates every address-keyed input this port's codegen carries: the `[functions]` pins and sizes, the
~1,600-entry `lr_keep_returns`, the `non_argument_as_local_keep` list, the hundreds of `[[switch_tables]]` jump
tables, and `setjmp_address`/`longjmp_address`. r202's analysis came out *clean* only because the pins no longer
matched anything - which is also why its function set is wrong and the first thread entry is missing.

The right move is therefore not to repair that config but to derive one for the new image: drop the address-keyed
halves, let the recompiler's own discovery run on the patched image (as it evidently did for `xstart` originally),
keep only the boolean codegen options, then use the fix loops (`reconcile-codegen.mjs`, `fix-labels.mjs`) against
whatever the fresh analysis reports. The port-specific addresses that the runtime genuinely needs - setjmp/longjmp
above all - have to be re-found for the new image rather than carried over.

Housekeeping done: r201-dlcshim is back as the shipped `dao.nro` in the sd tree and both distros (both rars
repacked), and r202 is kept beside it as `dao-deko3d-r202-tuengine-EXPERIMENTAL.nro` so the experiment is not
lost but also not what a fresh copy installs.


## A config for the relocated image: r203/r204 (2026-12-06)

With the picture from the r202 crash in hand - the update rearranges the executable, so no address the port's
tuned configuration names survives - the config was derived from scratch instead of repaired. `dao-overrides.toml`
keeps only an empty `[functions]` section (no pins, no jump tables, no setjmp/longjmp),
`dao-share-registers.toml` likewise, and `dao-codegen-options.toml` carries the option booleans at their safe
baseline (all off), with the previous files kept as `*.tuned-backup`.

That changed the analysis immediately: where the pinned run reported 17 unresolved targets (and cleaned up only
because the pins had stopped matching), the unpinned run reported **6**, all of them targets no pin covered,
which `reconcile-codegen.mjs` declared. `fix-labels.mjs` then found 10 unresolved label uses in 5 functions and
pinned their ends. Both passes are one round each.

The first build of that config (r203) booted further than r202 but died the same way:
`XThread::Execute - No function registered at 829E8698`. Worth knowing: the recompiler *does* detect thread
entries (it names them `xstart`), but in the relocated image it found a different one (0x82AAF510) and missed the
game's. And `FunctionGraph::isEntryPoint(addr)` is just `functions_.contains(addr)` - any registered function is
an entry point, and the `xstart` name is cosmetic (the generated body is an ordinary one). So declaring the
address with `"0x829E8698" = {}` is sufficient, which is the same mechanism the port already used for
0x822957D0. r204 has it and links.

Size tells the story of what was given up for now: r204 is 80,801,333 bytes against the tuned build's ~58 MB,
because `elide_lr_stores` and the register-locals options are off. This build is for correctness - get the
updated engine running and the campaigns registered - and re-tuning against the new image is the step after that.

Published as `dao-deko3d-r204-freshconfig.nro`, SHA256
`1EF904B48B3B6934F17FEBFDC0A897A64BAABC9A8CA4EE8C1FB0293DD8496D7C`, shipped as `dao.nro`; r203 (the build without
the declared thread entry) is kept as `dao-deko3d-r203-freshconfig.nro`, and r201-dlcshim remains the tuned
fallback under its own name.


## The updated engine reaches deeper, then hits the image itself (dao_001, r204)

r204 boots past everything r202 and r203 died on - the entry point is now emitted - and then:

```
[critical] [FATAL] Call to invalid or unregistered function at guest address 0x40001905 (call site 0x82660C3C)
```

Two checks say this is a different kind of problem from the last two:

- 0x40001905 appears **nowhere** in the generated code, in either build, and the call site 0x82660C3C is ordinary
  code with no static call to it. So the value is data produced at runtime, not a call the codegen emitted.
- It is not in the launch image either (`0x40001905` as bytes: absent). The updated image produces a pointer the
  port's runtime cannot reconcile - and it is unaligned, which no valid code address here is.

Also worth recording from the XEX header: `XEX_HEADER_ENTRY_POINT` is 0x829E8698 - the very address the runtime
complained was unregistered in r203. The update kept the entry point where it was while moving almost everything
else, which is why r203 missed it and why declaring it fixed that step.

Conclusion for the route as a whole: this is no longer a codegen-configuration problem. The updated image's data,
pointers and layout are what the port does not reconcile, and that is a porting project rather than a build
iteration. The delivery decision that follows: r201-dlcshim stays the shipped build (it works, and everything
except the two campaigns is on it), r203 and r204 remain as named experiments, and the limitation gets written
into the README rather than left to be discovered.


## r205: the tuned configuration carried onto the updated image

The bounded attempt. The update rearranges the executable, so the tuned config cannot be shifted; but the code is
mostly unchanged and the generated C++ carries every decoded instruction as a comment, so a function's sequence
of instructions - operands masked, since relocation rewrites absolute constants and not registers or offsets -
identifies it across the two layouts.

`match-functions.mjs` builds those fingerprints for both trees (45,513 launch functions, 46,577 updated), keeps
the unambiguous matches (28,288), takes the longest strictly increasing chain as anchors (27,720), fills the rest
from the observation that a rearrange happens in whole blocks (constant offset between anchors), and then proves
each pair whose prologue exists on both sides, dropping 1,007 that disagreed. Result: 44,506 of 45,513 functions
mapped, 40,271 to addresses the updated analysis knows as functions.

`translate-config.mjs` then carries the tuned configuration over: 603 of 606 jump tables (labels translated inside
their containing function, so a table can never point at the wrong code), 4,283 of 4,342 helper addresses, 25 pins
plus 17 kept as plain declarations where the updated discovery does not find the function, the share-register
fragment, and the fresh run's 11 declarations and boundary pins. setjmp/longjmp are left out deliberately: the
codegen special-cases them, so their bodies are not ordinary functions and the general mapping cannot prove where
they went - and a wrong address would make the codegen rewrite an unrelated function's longjmp, while omitting
them only recompiles the guest's own routines.

The regeneration came out clean after 46 seconds, `fix-labels.mjs` found **no** unresolved label uses (the
unpinned run needed five pins there), and the guest builds. Published as `dao-deko3d-r205-translated.nro` and
shipped as `dao.nro`; r201-dlcshim remains the fallback by name.


## r205: the translated configuration reaches the same wall, and the wall is data (dao_001/dao_002)

The translated-tuned build boots and dies exactly where the untuned one did:

```
[FATAL] Call to invalid or unregistered function at guest address 0x40001905 (call site 0x82660C60)
```

Same target, call site 0x24 further along than r204's - the translated decode differs slightly, the value it
called does not. The generated code at that site says why:

```
// lwz r11,4(r11)
r11.u64 = REX_LOAD_U32(r11.u32 + 4);
// mtctr r11
ctr.u64 = r11.u64;
// bctrl
REX_CALL_INDIRECT_FUNC(ctr.u32);
```

It is an indirect call through a function pointer read from memory - a virtual call whose table entry holds
0x40001905, an unaligned address in the guest's heap region, below the image, not code in either the launch or the
updated image. Nothing the codegen can be configured to do conjures a function there: the value is state the
updated engine produces (or expects) at runtime.

That is the semantic difference the bounded attempt was built to distinguish from a translation fault, so the
attempt ends here as agreed. Kept for the record: `match-functions.mjs`, `translate-config.mjs`, the mapping in
`build/_function-map.json`, and the translated configuration banked as `build/dao-*.translated-updated.toml` -
regenerating r205 needs only the patch, which lives in `build/_tu/v4/default.xexp`. r201-dlcshim is the shipped
build again; r202, r203, r204 and r205 stay beside it under their own names.


## r206-diagnostic: ask the runtime what the invalid call read (2026-12-06)

The player wants the two campaigns on the handheld, so the work continues from the r205 verdict. The wall is an
indirect call through a pointer read from memory (`lwz r11,4(r11); mtctr r11; bctrl`) whose value, 0x40001905, is
not code in either image. Before reasoning further, the runtime can be asked what it saw.

`InvalidFunctionTrap` (sdk/src/system/function_dispatcher.cpp) now dumps, before aborting: the target, LR, CTR, r1,
r3, r11, r31; the whole GPR file; the words around the followed pointer, around r3 and around r31; and every value
on the guest stack (first 8 KB) that lands in the image's code, which is the return-address chain.

r206-diagnostic is r205 plus that dump - same translated config, same patch, same generated code (52,700
functions). Published as `dao-deko3d-r206-diag.nro` and shipped as `dao.nro`.


## r213: the updated engine, live, with every entry point it needed so far

The desktop headless diagnostic became the workbench: it runs the guest against local-input without a console,
scripts controller input, and (with the trap returning instead of aborting) reports every miss one run reaches.
Findings, in order:

* The port applies the update in the codegen but the guest read the *unpatched* image at run time. Putting
  default.xexp beside default.xex fixed the whole class of nonsense pointers (0x40001905 was one).
* Declared entry points, batch by batch, as the runs reported them: 0x82F19F58, 0x83023E20, 0x8301F498,
  0x8254E278, 0x830B48F8, 0x8310F010, then 0x822B9080, 0x8312B5C8, 0x830DFAC8. The last run reported zero
  misses.
* The memory probes in the trap had to go: they faulted on unmapped guest pages and ended runs early.
* With misses clear, the desktop run resolves the game root and singleplayer.cif, builds Vulkan graphics
  pipelines, skips the intro logos, arms the input script, and then takes a guest stack write fault (0x7018FFF0)
  on thread 0xF8000044. The desktop has no recovery path for that; the Switch exception handler
  (guest_fault_recovery, on by default) does.

r213 is the Switch build of that state: 59 function entries and 603 switch tables in the translated config, the
manifest shim off, published as `dao-deko3d-r213-tu.nro` and shipped as `dao.nro`, with `default.xexp` staged
into both distros' `switch/dao-horizon/game/` and documented in the README in both languages.


## r213 on the console: the engine runs, then a dispatch faults (dao_001 rotations)

The player's run of r213 is the first where the updated engine executes on real hardware. It then entered a fault
loop: 28,757 accesses, all writing/reading near 0xFFFEE560, filling 84 MB of log. The port's own report named the
call site - 0x8265FB70, the same one that asked for the declared entries - with r4 = 0xFFFFFFFF, r10 = 0xFFFEE564
and a stack back chain whose frame above the call is poison (0xBEBEBEBE).

Reading: that site is a computed dispatch. The port represents those as [[switch_tables]], and the translation
dropped 3 of 606 because a label did not translate cleanly. With the table missing the analysis fell back to an
indirect call, the runtime reported a miss, and the addresses were declared as functions - which, if they are
labels inside the dispatching function, enters that function mid-way with the wrong stack and register
expectations. That is the garbage write. So those entries need their table back, not a declaration.

Immediate fix, in r214: the per-fault report was logged in full every time, which rotated the beginning of the
session - the part worth reading - out of the log. Memory::AccessViolationCallback (sdk/src/system/xmemory.cpp)
now logs the first 10 in full, then every thousandth with a counter.


## The port already ships the tools and a title-update config (2026-12-06)

While chasing the dispatch misses this turned up, and it changes the plan:

* `dao-reference/config/DAO_tu6.toml` and `DAO_tu6_switch_tables.toml` (285 KB, 1,270 tables) are a complete
  config for a *title-updated* image. Its header: "XenonRecomp config for Dragon Age: Origins with Title Update 6
  (version 0x601): the disc's default.xex with title_update/default.xexp applied. **Needed by Awakening and the DLC
  campaigns after it.**" So the author knew this was where the campaigns live.
* Its addresses do not match our patch (that is a different update release, media 0x57EF80D8 v7, while the disc
  here is media 0x26111665 v4). So it cannot be used directly - but the tooling that produced it can.
* `dao-reference/scripts/find_switches.py`: "Find jump tables in the DAO image by concretely executing each bctr's
  setup code" - outputs switch-table TOML keyed by the bctr address. That is exactly the switch-table recovery
  needed for the updated image.
* `dao-reference/scripts/fix_functions.py`: computes explicit boundaries for functions the analyzer cuts short
  ("functions containing a switch, whose cases lie past the point where the analyzer stopped"; "functions it split
  at a conditional return"). That is exactly the class of damage seen in the runs.

The console run of r214 confirmed the dispatch problem on hardware: the patch applies, the engine initialises
shader storage, and then misses arrive at one call site - 0x8265FB70, then 0x8261AAF4 - reaching different
addresses than the desktop run (0x82ABD120, 0x82ACB248 against 0x8254E278 and friends). One call site reaching
different addresses per run is a computed dispatch, and the targets are switch labels, not entry points. The
rate-limited fault logging did its job: the session's beginning survived, which is how this was visible at all.

New plan: point ppc.py's image at *our* patch (media 0x26111665 v4), run find_switches.py and fix_functions.py to
generate the updated switch tables and function boundaries, and stage the codegen from those instead of the
hand-translated config.


## r234-r236: the updated engine runs on hardware and loads the game's data (2026-12-06)

The corrected pipeline reached the console. r234's log: `XEX patch applied successfully`, shader storage
initialised, a burst of invalid-call reports (0x00000000 and 0x8223B868), and then - past them - the engine
reading real game data: `packages/core/audio/vo` finding `ru-ru`, `packages/core/data/talktables` finding
`core_ru-ru.tlk`. It did not crash; the player exited after about twelve minutes.

The pipeline that got there, all of it the author's tooling driven from a reconstructed patched image:

1. `build/dao-audit-sections.bin` (the codegen's own section dump) parsed into `dao-reference/analysis/tu4/`
   as `image.bin` + `info.txt` - 13 sections, `.text` at 0x821F0000.
2. `find_switches.py` on it -> 603 switch tables, 0 rejected. Routed into the config via
   `stage-codegen.py`, this removed every dispatch miss.
3. `fix_functions.py` -> 1,570 explicit boundaries, which took the unknown conditional branches from 422 to 63.
4. Reconcile + label passes -> 0. The last few targets declared (`0x8223B868`, `0x8256D55C`) -> 6 sites left,
   all unreachable so far.

Two corrections worth remembering: the update does **not** relocate the code (the launch and updated images share
their section and table addresses; my earlier translation shifted everything into empty space and caused most of
the phantom 'missing entry points'), and the runtime must have `default.xexp` beside `default.xex`.

Published: `dao-deko3d-r234-tu4config.nro`, `r235`, `r236`, each also as `dao.nro` in the distros. r201-dlcshim
remains the fallback.


## Working agreement (2026-12-06): always link the files the player must copy

The player asked that every message that expects a file to be copied or updated include a link to that file -
the build NRO, the runtime patch, any config or data file. No instructions without the links, no matter how small
the change. This applies to future turns: state the destination on the card next to the link.

Operational note, asked 2026-12-06: `default.xexp` is a **one-time** copy to `sdmc:/switch/dao-horizon/game/`.
Every title-update-engine build reads it from there; only `dao.nro` changes per build. Two consequences:
do not ask for it again when it is already in place, and when reverting to r201-dlcshim the patch must be
removed or renamed, because that build recompiles the launch image and would run it against patched data.


## ROOT CAUSE FOUND (2026-12-06): the title update shifts the code by 0x20000

Every address-based artifact built before this was in the WRONG address space, because the audit dump used to
reconstruct the image was taken while `default.xexp` was not yet in `local-input/` - so it dumped the unpatched
image and every downstream tool (switch tables, fix_functions, declarations) inherited that. The tell was that
the generated `xstart` is the real CRT trampoline while the image at that address held a vector routine.

REXGLUE_AUDIT_SECTIONS dumps the loaded module's sections, so the dump MUST be taken with `local-input/default.xexp`
present. Correct (patched) layout versus the old dump:

| section | unpatched | patched |
|---|---|---|
| .rdata   | 0x82000600 0x194468 | 0x82000600 0x1B07B8 |
| .pdata   | 0x82194C00 0x4D098  | 0x821B0E00 0x4F158  |
| .text    | 0x821F0000 0xF3AB84 | 0x82210000 0xFE19DC |
| .data    | 0x83140400 0xE30F0  | 0x83210400 0xE3710  |

Rebuilt from `build/dao-audit-sections-patched.bin` (19,776,429 B; the unpatched dump was 18,967,269 B):
`analysis/tu4/image.bin` (20,054,224 B) + `info.txt`. The switch finder now reports **633 tables** where the
unpatched image gave 603; `fix_functions` needs only **30 boundaries** where the unpatched image gave 1,570 - the
update is a small delta, exactly as it should be. Config reset to the pristine `DAO.toml` with an EMPTY functions
list (its pins were unpatched addresses) plus the regenerated 633 tables.

Pipeline scripts added: `emit-list.mjs` (emitted function list), `merge-fixfunc.mjs` (merge the AUTO-FUNCTIONS
boundaries into build/dao-overrides.toml). Backups: `analysis/tu4_switch_tables.unpatched-backup.toml`.


## r257 regression and what it means (2026-12-06 late)

The correct-layout rebuild (633 tables from the patched image, empty function list, 30 fix_functions boundaries,
clean codegen, 0 undefined labels) BUILDS but at runtime goes into a guest access-violation storm: ~34,000
'Unhandled guest access violation at host PC 0x...' lines per 4 MB log, rotating many files. That is strictly
worse than r234/r245, which at least reached the game's data / the interrupt callback.

Conclusion: the earlier 'root cause' reading was too strong. The codegen ALWAYS read the patched image (it applies
default.xexp itself), so the old build's code addresses were already correct; what my rebuild changed was the
switch-table set and, more importantly, the config's hand-tuned pins and option lists (non_argument_as_local_keep,
lr_keep_returns - decimal address lists that live in the same address space as the tables). Removing them, or
applying patched-address tables on top of unpatched-address option lists, regressed the build.

State: r234 restored as dao.nro in the card folder and both distros (it is the build that loaded talktables/vo).
The patched-image artifacts remain on disk (image.bin rebuilt from dao-audit-sections-patched.bin, 633-table
tu4_switch_tables.toml, unpatched backup alongside) for a controlled bisect: change ONE of {tables, option lists,
boundaries} at a time against the known-good config.

Handoff document written: `analysis/_handoff.md` - read that first in a new session.
It records the standing player preferences (30 fps, <=8 W, diagnostics in the OSD/menu, always link files to
copy, campaigns on the Switch), the known-good build (r234), the pipeline order, and the one open question
(which .nro produced the fault-storm log).

## The r234 console log (dao_001, 21:40) and the unregistered function the updated engine calls (r258)

`B:\Downloads\log\sessions\dao_001.log` arrived after the handoff was written: a 12-second r234 session that
settles the open question the handoff left ("which .nro produced the fault-storm log"). It is **r234**: no
`Unhandled guest access violation` anywhere, no `rex_crash.log`, and the engine reaching the game's own data
(`packages/core/audio/vo` -> `ru-ru`, `packages/core/data/talktables` -> `core_ru-ru.tlk`). r257's fault storm
does not look like this, so the two are confirmed as different builds and r234 as the better one.

What the log adds is the shape of the failure *before* the data load. In the 3 ms after `XamUserGetSigninInfo`
there are ~60 `Call to invalid or unregistered function` reports on one guest thread, in groups of five:

    target 0x00000000 (x2), target 0x8223B868 (x2), `tw/td trap hit (type 22)`

with the guest `r1` descending ~0xB80 per group, i.e. ~10 levels of nesting, ending at
`NtCreateFile 'D:\packages\core\audio\vo\'`. (`ctx.lr` reads 0 for all of them because `elide_lr_stores` is on,
so the trap cannot name its call site - the target is all there is.)

- **0x8223B868 is real code the recompiler never emitted.** Nothing branches to it; it is only ever reached as
  a pointer, and the pointer is in .rdata - it is a virtual method of two vtables:

      0x8216BFC0: [0x8223B8E0, 0x8223B868, 0x825D7CF8]
      0x8216BFCC: [0x8223B8E0, 0x8223B868, 0x8223B958]

  and the method itself is

      8223B868  lwz r3,4(r3); cmplwi cr6,r3,0; bnelr cr6; lis r11,0x8217; addi r3,r11,-0x406c; blr

  i.e. "return *(this+4), else the default at 0x8216BF94", and 0x8216BF94 is the string **"unknown exception"**.
  The neighbouring strings are "bad allocation" and "vector<T> too long", so this is MSVC's
  `std::exception::what()` and friends - the updated engine's C++ exception path runs during startup, and
  every call to it landed in `InvalidFunctionTrap`. The trap *returns* (the r206 diagnostic change), so each
  one silently did nothing. Same class as 0x822957D0 in r180: an address that exists only as a pointer.
- Its two neighbours in the same run of stubs are emitted nowhere either, because the analyzer stops
  sub_8223B838 at its `bctr` and jumps to the next .pdata entry: 0x8223B848 (`lwz r12,0(r3); lwz r11,0x18(r12);
  mtctr r11; bctr`) and 0x8223B858 (the same through slot 0x28). All three are declared now, out of
  `dao-reference/analysis/tu4/image.bin` (indexed by VA).

**r258 declares them, and a second bug came out of doing it.** The generator's hand-written lists also carried
seven *stale* addresses from the launch-image era - the "direct branch destinations reported as unowned" list
and 0x822957D0. Under the patched image each of those sits **inside** a function the analyzer decodes as one
piece, and a `[functions]` entry is a boundary: declaring it truncates that function, and the emitter then
writes, for every conditional branch in the cut-off part whose target is past the declaration,

    // ERROR: conditional branch to unknown address 0x...
    if (cr6.eq) REX_FATAL("Unresolved branch from 0x8229581C to 0x822957A0");

- **a fatal abort on a branch the game would have taken**. Measured on the patched image: 15 of them with
  0x82F33978 declared (all in sub_82F2FD78), 13 more from 0x82F3D300 and 0x82F6E180, 3 more from 0x822957D0,
  and **0** with none of them declared. The shipped r234 build declares none of them and carries no such
  branch; the launch-image analysis the fix was written against did not split those functions this way, which
  is why the bug had never shown. They are removed from `stage-codegen.py` with the measurement in the comment,
  and `reconcile-codegen.mjs` re-derives what the patched image actually needs - it only ever declares a target
  that is *not inside any function*, so it cannot truncate one.

The loops did not converge by themselves and needed a driver. `fix-labels.mjs` stops as soon as its own codegen
fails (which the pins it just wrote cause, as overlaps) and `fix-overlaps.mjs` stops on any non-overlap failure
(the unresolved calls the truncation created), so each hands the other a state it refuses. `tu-fixpoint.mjs`
alternates reconcile -> fix-labels -> fix-overlaps and counts the forward-unknown branches after each round;
from the current generator it reaches **0 forward-unknown branches, 0 unresolved calls, 0 undefined labels** in
two rounds. The gates are clean for the new functions: `check_reads_before_writes.py` and
`check_nonvolatile_writers.py` list neither 0x8223B848, 0x8223B858 nor 0x8223B868.

### r258-tufuncs as published

- `dao-guest-boot.nro`, 59,911,733 B, SHA256
  `AE151A90368F43609C7EF013D61B3674F5D2FE2F5663DA5D53456BF484C341E9`, staged as
  `sd/switch/dao-horizon/dao-deko3d-r258-tufuncs.nro` with its syms (6,003,975 B) and copied beside it in both
  distros. **`dao.nro` and both `dao.rar` are r234 and were put back to it**: r258 is unverified on hardware, and
  the project's own precedent (r202) is that a build of unknown quality is staged under its own name rather than
  shipped as the play copy.
- Proof it is the new code: `aarch64-none-elf-nm --defined-only` shows sub_8223B848 / sub_8223B858 (0xB4 bytes
  each) and sub_8223B868 (0x30) in the ELF, and each function's bytes taken from the ELF are found in the NRO
  (at 26,047,800 / 24,590,108 / 16,315,188). The build tag `r258-tufuncs` is in the NRO at 52,466,320 and the
  old `r202-tuengine` string is gone.
- **Honest delta against r234** (guest function sets, 52,215 vs 52,213): +9 / -11.
  Added: the three new functions and six indirect targets the mutated config had lost (0x822526A0, 0x82433190,
  0x826828E0, 0x829F6378, 0x829FBF70, 0x82ACD1D8).
  Removed: 0x8256D5BC, 0x825FE230, 0x825FE240, 0x82602728, 0x82602740, 0x82A01814, 0x82F54AC8 and
  0x82F6E2E0/2EC/2F8/304. All eleven are in .pdata (so the image calls them function entries) and **none is
  referenced as a data word anywhere in the image**, so none is reached as a function pointer; they sit next to
  `size` pins from DAO.toml and the analyzer chose the declared one. Watch for a log line naming one of them
  ("Call to invalid or unregistered function at guest address 0x...") - that would be the way this build is
  worse than r234 rather than better.

### The desktop workbench cannot reach the updated engine's startup

The same session's `rex_stall.log` is a *pre-first-swap* stall with every engine thread parked in the kernel
(`svcWaitProcessWideKeyAtomic` / `condvarWaitTimeout` / `svcSleepThread`, symbolized against
`dao-deko3d-r234-tu4config.syms.txt`) and the main guest thread inside
`MmAllocatePhysicalMemoryEx -> ... -> RexGmCommit -> memset`: work, not a deadlock.

The desktop diagnostic dies long before that. The newest run (`_newgame_run27.txt`, and its predecessors
`_newgame_run24`, `_newgame_run1/2`) ends at the first guest access violation, and the linker map
(`dao-desktop-diagnostic.map`, 257,180 symbols) names the faulting guest function: **`sub_82F503D0 + 0xa1`**,
which is its `stwu r1,-1888(r1)` - a write to guest 0x7012FB80 with r1 = 0x701302F0. Guest stacks live in
0x70000000-0x7F000000 (`XThread::kStackAddressRangeBegin`), the v40000000 heap's page size is 64 KB so the
guard page below a stack is 64 KB, and a stack whose `stack_limit_` is 0x70130000 has its guard at
0x70120000-0x7012FFFF: **the guest has run out of stack and is writing into the guard page**. That is a workbench
limitation first (the Switch handler's stage 3b discards such a store and advances the PC; the desktop has no
recovery path and the process dies) and possibly a real one second. Either way the desktop, which is the only
instrument available without the console, currently stops before the point the console reaches.

Also worth knowing for the next session: `git`-less archaeology on this tree no longer works for the codegen
config. There is no r234-era copy of `build/dao-overrides.toml` anywhere on disk (only `.before-reconcile`,
`.tuned-backup`, `.r200-backup`, `.reconcile-wip`, `.translated-updated`), so a rebuild can no longer reproduce
r234 exactly - from here the generator scripts plus the fix loops are the source of truth, and the guest symbol
lists (`sd/switch/dao-horizon/*.syms.txt`) are the way to compare two builds.

## r258 on hardware: the invalid-call storm is gone and the engine presents frames (2026-12-06 late)

The player ran r258-tufuncs and handed over the log folder: **21 rotated session files (~84 MB), all from one
run**, plus `rex_crash.log`, `rex_stall.log` and a 92 KB `rex_profile.log`.

- **The fix worked.** Across the whole session there is not one `Call to invalid or unregistered function` line
  and not one `no DKSH`, and the profile reaches `mode: normal | game 30.1 fps` with `draws by surface width:
  1280-1599 3440` and a swap counter past #1740. r234 never presented a single frame (`no game frame for
  4000 ms (0 frames so far)` and "the screen stays black" in the r234 log). Declaring the three functions the
  updated engine calls - 0x8223B848/0x8223B858/0x8223B868 - is what changed, and it is the first time the
  title-updated engine has rendered.
- **But the run is not usable yet, and the log says why.** One guest thread (0xF8000044) storms: fault #6,280,000
  by the time the files start, `write of guest 0x701AFFC0`, always the same address, always the same guest code.

### The storm is a guest stack that has walked off the bottom (and it is the desktop's fault too)

The faulting instruction is `std r11,0x50(r1)` at guest **0x825FD838** inside `sub_825FD6F0` (the dump's r1 =
0x701AFF70, and 0x701AFF70 + 0x50 = 0x701AFFC0 exactly). That function's prologue is `mflr r12; bl 0x82a90f10;
stwu r1,-0x90(r1)`, so the r1 it was *entered* with is 0x701AFF70 + 0x90 = **0x701B0000**.

The port's thread stacks come from `XThread::AllocateStack`, and the arithmetic pins 0x701B0000 to a specific
field: the v40000000 heap's page is 64 KB, so `alignment` and `padding/2` are both 0x10000; a fault at
0x701AFFC0 is inside the *low* guard `[stack_alloc_base_, stack_alloc_base_+0x10000)`, that base is 64 KB
aligned, so the base is 0x701A0000, the guard is 0x701A0000..0x701B0000, and `stack_limit_` is **0x701B0000**.
The thread was entered with r1 equal to its own stack *limit*: the stack pointer is already below the bottom of
the stack, and the stack word at r1 still holds the port's `Fill(..., 0xBE)` junk (`#00 sp 701AFF70 -> caller sp
BEBEBEBE`), so the thread never wrote there - it arrived with r1 set at/below the limit rather than descending
to it. Every store it makes from then on lands in the guard; the port recovers each one (store discarded, PC
advanced), so the thread keeps running with a broken stack pointer and loops.

This is the **same signature as the desktop workbench**, which dies before its first frame in guest
`sub_82F503D0 + 0xa1` (`stwu r1,-1888(r1)`, guest 0x7012FB80, r1 = 0x701302F0, guard below a 0x70130000
limit). Two independent runs, two different builds, two different functions, the same shape. The next
experiment is the stack, not the function.

Also visible in the same session, and worth knowing before blaming the storm for the frame rate: the named
thread **"DragonAge::Rend" is at 100.2% CPU with 0% waiting in the kernel** and its hottest PCs are
`rex_spin_hint+0x0/+0x8/+0x10` interleaved with guest sub_82D8B1F8 / sub_82AAFE90 / sub_82D9E6D0, with
`sched_yield+0x10` as the top yield caller. That thread is spinning on a lock, not parked.

And the 8 blocks in `rex_crash.log` ("stray guest load from uncommitted memory recovered (reads 0)") are the
port's own invalid-function trap: their pc is `InvalidFunctionTrap+0x524`, the guest stack walk that the trap
does to find a call site. So some misses are still happening, and the trap's own diagnostic faults on unmapped
guest pages (recovered now, where the ledger records it once ended the run early).

### The flood destroyed the evidence, so r259 fixes the logging first

84 MB in a few seconds is enough that the log writer drops lines (its own `[log] 4388 lines dropped`), and the
rotation then discards the beginning of the session. That is not a cosmetic problem: grepping all 21 files for
`actual_stack_size`, `[threads]`, `ExCreateThread`, `NtCreateFile`, `[saves]` or `[content]` returns **nothing**
- the launch settings line and every thread-creation line are gone, which is exactly the data needed to say
which thread overflowed and how big its stack was. Two lines made that flood: `mmio_handler.cpp` printed
`Unhandled guest access violation at host PC` for **every** fault, and `xmemory.cpp` printed the full guest
context dump for every thousandth.

r259-quietfaults (`DB5F6D8980CD5F9E...`, 59,911,733 B, staged beside r258 in the card tree and both distros):

- both flood lines now report the first ten in full and then only every hundred-thousandth, with the running
  total in the line and no repeated guest-context dump - a fault loop still shows up as a number, in ~60 lines
  instead of 200,000;
- `XThread::Create` prints one always-on line per guest thread -
  `[threads] guest thread <name>: entry 0x..., context 0x..., flags 0x..., stack <limit>..<base>
  (alloc <base>+<size>)` - so the next log ties the guest thread id in a fault report to its entry point and
  to the exact stack range the port allocated. It is one line per thread, next to the launch settings line.

## r259 on hardware: the storm is one missing entry point, called by one thread (2026-12-06 late)

The r259 session (34 s, one 486 KB log file - the flood fix worked: no rotation, the launch settings and every
thread creation line survive) is what the telemetry was for.

- **The thread telemetry named the storm on its first line.** The created threads and their stacks:

      XMA Decoder   (F8000010)  stack 0x70010000..0x70030000 (alloc 0x70000000+0x40000)
      Audio Worker  (F8000014)  stack 0x70050000..0x70070000 (alloc 0x70040000+0x40000)
      GPU Commands  (F8000018)  stack 0x70090000..0x700B0000 (alloc 0x70080000+0x40000)
      GPU VSync     (F800001C)  stack 0x700D0000..0x700F0000 (alloc 0x700C0000+0x40000)
      Kernel Dispatch(F8000028) stack 0x70110000..0x70130000 (alloc 0x70100000+0x40000)
      Main XThread  (F800002C)  stack 0x70150000..0x70190000 (alloc 0x70140000+0x60000) (main)
      XThread2B911040(F8000044) stack 0x701B0000..0x701F0000 (alloc 0x701A0000+0x60000)   <-- the storm
      ... eight more XThread* with entry 0x8261B618, then two with entry 0x82DA35E0

  so the allocation arithmetic is exactly `guard [alloc, alloc+64K) | limit = alloc+64K | base = limit+size`,
  and 0xF8000044 - the thread in every fault report - is the **first** of nine threads entered at 0x8261B618 with
  a 256 KB stack (flags 1, contexts 0xA1745010, 0xA1745074, ... 0x64 bytes apart: an array of parameter blocks).
- **It is not a stack-size bug.** The thread's first call is what breaks it: the log's first invalid-call report,
  at 23:05:37.572, is

      Call to invalid or unregistered function at guest address 0x82F19F58 (call site 0x82F330BC)
      [tw2de] invalid-call thread=0xF8000044 ... start=0x8261B618 context=0xA1745010 stack=262144 flags=0x00000001
      [tw2de] invalid-call: r1=0x701EEBD0 ... r11=0x82691D68 ctr=0x82691D68

  and over the session there are exactly **two** unregistered targets, both on that one thread:

      0x826B6168  x132  from call site 0x8265A4B4
      0x82F19F58  x1    from call site 0x82F330BC

  The trap *returns* (the r206 diagnostic behaviour), so the thread continues with no result, loops, and runs its
  stack off the bottom: its first frame lands at 0x701AFF70, inside the guard, and every store from there faults.
  7,600,000 recovered faults, all writing guest 0x701AFFC0 from sub_825FD6F0's `std r11,0x50(r1)`. The "stack
  overflow" reading of the previous entry was right about the symptom and wrong about the cause.
- **Where the addresses came from.** Both are in the set the r213/r214 "translated config" declared. Comparing
  the guest symbol lists (`sd/switch/dao-horizon/*.syms.txt`) for the addresses present in **both**
  dao-deko3d-r213-tu and dao-deko3d-r214-quiet and absent from the current tree gives **31 of 52,000**
  guest functions:

      8223E460 822B9080 82464C48 82538F80 8254E278 82567308 82567408 826B6168 827207F8 82725E60
      829E8698 82AC2DF0 82AFD3C8 82B938C8 82B93E88 82C1D6D8 82D1BFB0 82D373D8 82F19F58 83004220
      8301F498 83023E20 83024848 830B48F8 830B49B8 830B49D0 830BD4C8 830DFAC8 830F8E70 8310F010
      8312B5C8

  They were lost when the codegen config was rebuilt from `stage-codegen.py`: they only ever lived in
  `translate-config.mjs`'s output (`build/dao-*.translated-updated.toml`, the r205 route), which the generator
  script never carried. r234 has none of them either - it simply never reached the code that calls them.
  That is the same failure class as 0x8223B868: an address that exists only as a pointer, so the analyzer
  cannot find it and only the runtime reports it.

### r260-tuentries

`stage-codegen.py` now declares all 31 (with the measurement in the comment). Staged 84 function keys.
The fixpoint ran clean again - and this time the three overlap reports were expected and resolved by
`fix-overlaps`: 0x827207F8, 0x82725E60 and 0x82D373D8 sit inside DAO.toml's `size` pins for 0x82720740,
0x82725AB8 and 0x82D373B8, so those extent pins are truncated at the declared entry. Verified in the generated
tree: **all 31 are declared in `build/dao-overrides.toml` and all 31 are emitted**
(`DECLARE_REX_FUNC(sub_...)` in `build/generated/dao/dao_funcs.h`), with 0 forward-unknown branches, 0 unresolved
labels and 0 unresolved calls.

The open question for the next run is whether truncating those three extent pins costs anything: the fixpoint
reports no branch left unresolved inside them, so the analyzer no longer needs the code past the new entry, but
that is a claim to re-check against a log, not a proof.

## r260 on hardware: 22 misses left of 6.3 million faults, and the systematic version of the fix is measured (2026-12-06)

The r260 session (`dao_002.log`, 298 KB, 20 s) is the first one where the fault machinery is not the story.

- **22 `Call to invalid or unregistered function` lines in the whole session**, down from 1,596 (r259) and from
  a 21-file, 84 MB storm (r258). **22 guest access violations**, down from 7,600,000. The frame work is real:
  `29.98 FPS over 30 swaps`, `pass draws/s: colour 928, scene depth 30, other 2160`, `persist/s 738 hits,
  178 copies`, `texture bind hits 510`, `anisotropic 1x 568 applied`. The session ends because the player exited.
  The 31 declared entry points were the fix; 0x826B6168 and 0x82F19F58 do not appear again.
- The 22 remaining misses are **three** targets, all on the same worker thread F8000044:

      0x82ACB248  x12   site 0x826CF108 x11, 0xA5CD0D90 x1
      0x82ABD120  x7    site 0x82544A18 x5, 0x826CEE08 x1, 0xA5CD0D90 x1
      0x8224DCB0  x3    site 0xA5CD0D90 x3

  Two of the "call sites" (0xA5CD0D90) are data addresses, which is `elide_lr_stores` again: `ctx.lr` only holds
  what the last LR-storing call left in it, so a reported site is often the return address of a direct call made
  earlier. The *targets* are what matter, and all three are the known class - stored as code pointers in .rdata,
  in no .pdata entry, disassembly:

      82ABD120  li r5,1; b 0x82AB7E60        argument-filling tail thunk, 1 reference at 0x820ABAD8
      82ACB248  li r6,0; b 0x82AC9430        same shape, 1 reference at 0x820ABEDC
      8224DCB0  addi r3,r3,-0x1c; blr        "this"-adjustor, 136 references in .rdata

  So the r214 note that called 0x82ABD120/0x82ACB248 "switch labels, not entry points" was wrong: they are
  vtable thunks, exactly what a declaration is for. They are declared now.

### The blanket version of the fix, and why it is not in this build

The whack-a-mole is avoidable in principle: sweep .rdata + .data for 4-byte-aligned words pointing into .text
that are in neither the emitted function list nor .pdata. On the patched image that yields **5,385 targets**
(`build/analysis-pointer-only-targets.txt`; the most-referenced are 0x8224DCB0 x136, 0x83000000 x19,
0x830005DC x14, 0x82FFF1B0 x13, 0x82FE4C60 x13). It was TRIED:

- 8 of them collide with DAO.toml's extent pins and `fix-overlaps` resolves those cleanly (truncating the pin at
  the declared entry);
- the analysis then reports 108 unresolved calls, which reconcile settles;
- but the loops end at **1,021 conditional branches emitted as `REX_FATAL`** (vs 0 with the thirty-four
  declarations the runtime actually asked for). Declaring a pointer target that sits inside a function the
  analyzer decoded as one piece splits it and kills every branch across the split.

So the rule has to distinguish a real function boundary from an interior address, and "the address appears in
.rdata as a code pointer" does not. The trial artefacts are kept: `build/dao-pointer-entries.toml.trial-rejected`
and `build/analysis-pointer-only-targets.txt`. The manifest was restored by re-running `stage-codegen.py`, which
is the only thing that should ever write `build/dao-manifest.toml` - it was found with a stray `[project]` line
appended after the trial, which makes the recompiler refuse the file with "not a manifest: no [project] section".

### r261-vtablethunks

`stage-codegen.py` declares the three, with the disassembly and the rejected-sweep measurement in the comment.
The fixpoint converges (0 forward-unknown branches, 0 unresolved labels, 0 unresolved calls) and all three are
emitted (`DECLARE_REX_FUNC(sub_8224DCB0/sub_82ABD120/sub_82ACB248)`).

## r261 on hardware: the add-ons mount, and two new blockers are named (2026-12-07)

The r261 session (`dao_003.log`, 424 KB, ~80 s) is the first one where the content subsystem really runs.

- **All eight add-on packages mount**, including the two that matter: the Darkspawn Chronicles
  (9DA01BE2, 361,955,328 bytes) and **Awakening** (E92188F5, 2,020,225,024 bytes). r260 had **zero** mount
  lines and never touched the add-ins (`DAO_PRC_PROMO_1` appears 0 times); r261 has 8 `[content] mounted` and
  reads the add-in trees (`DAO_PRC_PROMO_1` 36 times, `DAO_PRC_DRK` 49 times). The listing itself is right:
  `[content] list ... type 00000002: 8 item(s)` from `0000000000000000`, 0 from the profile folder.
- The frame work is steady while it lasts: `30.0/30.3/30.5 fps`, `swap #1740 ... 101 draws, 11 clears,
  12 resolves, 50 skipped`, `colour 1187 draws/s`, `tex 48 ms`. CPU total is 302-304% of 3 cores, so it is at
  the top of the player's power budget but not over it.
- The three declared thunks (0x82ABD120, 0x82ACB248, 0x8224DCB0) and the 31 entry points do not appear in the
  miss list any more. **25 misses in one second**, and this time the targets are not code at all:

      0x00000000  x17
      0xA1F2E470, 0xA1F20470, 0xA20D74C0, 0xA1F34470, 0xA1F30470, 0xA1F21470, 0xA1F31470, 0xA1F2D470  (x1 each)

  A null and a heap address in a function-pointer slot is the shape of a call through an object whose vtable (or
  callback field) was never initialised, not of a function the recompiler failed to emit. All 25 are on guest
  thread **F8000070**, again one of the nine entered at 0x8261B618 (context 0xA1745268, stack
  0x703F0000..0x70430000), and they happen in one second, at 00:04:37, immediately after the add-in manifest
  reads: the log goes `content open \DAO_PRC_PROMO_1` -> `NtCreateFile 'PRC0000:\DAO_PRC_PROMO_1\manifest.xml'
  -> 00000000` -> the first miss. The game carries on for another 45 s afterwards, so the trap's "return" is
  what keeps it alive, not what stops it.
- The call site cannot be read off the trap: every one of the 25 says `call site 0x00000000`. That is
  `elide_lr_stores` - the guest-to-guest `ctx.lr = <return address>` store is dropped, so by the time a call is
  made through a function pointer ctx.lr holds whatever the last kernel import left there.

### r262-trapcaller

One change, in `InvalidFunctionTrap`: it now also prints `__builtin_return_address(0)` as
`[tw2de] invalid-call host caller <ptr>`. `REX_CALL_INDIRECT_FUNC` calls the trap directly, so that is the
address inside the **recompiled caller**; subtract the image base printed in `rex_profile.log`/`rex_crash.log`
("image 0x...") and look up the largest `sub_*` below it in the build's own `syms.txt`, and the calling
function is named - then its indirect call is one disassembly away. No codegen change, so nothing else moved.

### The freeze is separate, and the stall dump already names the loop

After `swap #1740` at 00:05:21.542 the guest stops presenting; the vsync callback thread keeps counting
(#8500, #9000, #9500, one every 8.3 s), and `rex_stall.log` writes two dumps - 4000 ms and **15010 ms** with
"1762 frames so far". The second one lists the engine's own thread names and, symbolized against
`dao-deko3d-r261-vtablethunks.syms.txt`:

      DragonAge::Rend   pc image+0x1f76a0c lr image+0x1f76a0c  -> sub_82681700+0x160
      Eclipse::Worker   pc image+0x1597b80 lr image+0x1597a84  -> sub_82660DB8+0x178 / +0x7c
      Eclipse::Worker   a repeating cycle sub_82745CC0+0x290 <-> sub_827454D8+0x8e4
      everything else   parked in svcWaitProcessWideKeyAtomic

`pc == lr` on the render thread is a tight loop, and `sub_82681700` says what it waits for:

      82681760  lwz r11,0(r29); cmpwi cr6,r11,0; ble cr6,0x8268177c   ; queue empty?
      82681774  bl 0x826808c0                                          ; drain one item
      82681778  b 0x82681760
      8268177c  lbz r11,0x20(r31); cmplwi r11,0; beq 0x82681760        ; else spin until the flag is set

so the render thread spins on "pending work drained **and** the flag at r31+0x20 set", and a worker thread is
itself stuck in a loop. Whatever should set that flag never does. That is the next thing to chase, and the
stall dump plus the syms file is enough to keep doing it: every `pc image+0xNNN` in it symbolizes the same way.

## r262 on hardware: the call site is one function, and the object is named (2026-12-07)

`invalid-call host caller` did its job on the first run: **all 50 misses in the session come from one call site.**

- Image base 0x0FE7F9B000 (from `rex_profile.log`), caller 0x0FE9E8BA58, so the offset is 0x1EF0A58 and the
  symbol is **`sub_8272EF38+0x1A0`**. Every miss - the null ones and the eight `0xA20Cxxxx` ones - is the same
  instruction. That is the payoff of the trap printing `__builtin_return_address(0)`; `ctx.lr` said
  `0x00000000` for all 50.
- `sub_8272EF38` is a list destructor, read straight out of the image (0x8272EF38, .pdata length 0xB8):

      8272EF48  lwz r11,0x84(r1)      ; r11 = this (spilled at entry)
      8272EF4C  lw r10,0x18(r11)      ; r10 = *(this+0x18)         <- the list head
      loop:
      8272EF5C  lwz r8,0x54(r1)  cmplwi r8,0  beq done
      8272EF74  lwz r5,0x28(r6)       ; next = *(node+0x28)
      8272EF9C  lwz r10,0x58(r1)      ; node
      8272EFA0  lwz r9,0(r10)         ; vtable = *(node)
      8272EFA8  lwz r8,0(r9)          ; r8 = vtable[0]
      8272EFAC  mtctr r8 ; 8272EFB0  bctrl          ; node->vtable[0](node, 1)
      done:     8272EFD0  stw 0,0x18(this); 8272EFDC stw 0,0x1c(this)

- **The state at the call is in the trap's own stack dump.** The trap prints `r3 = 0x00000004`, and the object
  pointer was spilled at `0x84(r1)` with r1 = 0x7042EF70, i.e. address 0x7042EFF4. The dump's
  `stack 7042EFF0: 7042F060 A4A8EFC8 00000000 82013079` gives **`this` = 0xA4A8EFC8**, so `*(this+0x18)` =
  `*(0xA4A8EFE0)` = **4**. The list head is the integer 4, not a pointer.
- **Why the targets varied.** Reading a "vtable" from address 4 lands in the port's store-card page - the first
  1 MB of guest memory, which `xmemory.cpp` maps read/write on purpose - so `vtable[0]` is whatever that page
  holds: 0 (31 times) or one of the garbage heap addresses (19 times), all from the same instruction. The
  unusual-looking target list was never 19 different bugs; it is one call through one corrupt field.
- The class, from the same technique as 0x8223B868: the code pointer that reaches this destructor is
  `0x8272F53C`, stored once (at `0x82012E48`) and in no .pdata entry of its own - it is 0x2C bytes into the
  .pdata function `0x8272F510`, whose body installs the vtable `0x82012D80` at `*(this)`. The two vtables are
  **0xC8 apart**, and `this` = 0xA4A8EFC8 while the surrounding stack holds pointers across
  0xA4A8EF00..0xA4A8EFD0 - so this is the **secondary sub-object of a multiple-inheritance object at +0xC8**,
  and its destructor is being run while its `+0x18` holds 4.
- So blocker 1 is one destructor on one object, reached through a vtable, with a field that is not a pointer. The
  remaining question is whether that object was ever constructed at all, or whether the wrong sub-object address
  was passed - and that is exactly what r263 answers.

### r263-objectdump

One addition to the trap, bounded and safe: it walks the caller's own frame (r1 .. r1+0x400), takes each word
that looks like a guest object (heap 0xA0000000-0xBFFFFFFF, data 0x83200000-0x83FFFFFF), and prints the first
eight words at it - read through `RexGmShadowFor`, the always-mapped alias the crash-context dump already uses,
so the report itself cannot fault and does not add to the fault storm. Eight misses and eight objects per miss,
so ~64 lines. If `*(this)` is a valid vtable the object is constructed and something wrote over `+0x18`; if
`*(this)` is junk, the object was never built and the caller passed a stale pointer.
(The first build of this failed with `expected unqualified-id before string constant` - `extern "C"` cannot be
declared inside a function body, the same lesson the ledger already had once. It is at file scope now.)

### The freeze is unchanged and is not this

r262 froze at swap #960 after 964 frames, and the stall dump symbolizes the same way as r261's:
`DragonAge::Rend` with `pc == lr` at `sub_82681700+0x160` (the queue-drain-and-flag spin), everything else parked
in `svcWaitProcessWideKeyAtomic`, `Eclipse::Update` at `sub_82253348+0xBC`. Two sessions, two configs, the same
loop. It may still be downstream of the misses - an object destroyed through a bad pointer is a fine way to
deadlock a queue - but it reproduces identically and is the second thing to chase.

## r263 on hardware: five call sites, one of them is the spinner, and my dump read guest words backwards (2026-12-07)

- **The object dump was mine, and it was wrong.** Guest memory is big-endian; the dump read it with `memcpy`
  straight into a `uint32_t`, so every word came out byte-reversed - the object candidates it picked were the
  reversed forms of real pointers and it printed eight zeros for each. That is also true of the trap's older
  `invalid-call raw r1+0xNNNN` lines, which have been in every report since r206: `F835EAA1` was the guest's
  `0xA1EAF835`. r264-objectdump2 swaps both (`rex::byte_swap`, the same call xmemory.cpp's own reader makes), so
  the next run's object dump is readable and the raw stack lines finally are too.
- **Five call sites, not one.** The r263 session's 45 misses come from

      0x6984abdf8  sub_8272EF38+0x1a0   18 misses   (the list destructor of the previous entry)
      0x698a10e38  sub_8272ED68+0x204   10 misses
      0x6985b5e84  sub_8272EFF0+0x2c0    2 misses
      0x6970fec94  sub_82745CC0+0x290    2 misses   target 0x00492063
      0x697d8eaec  sub_825585E8+0x564    1 miss     target 0x72730000

  three of them (0x8272ED68, 0x8272EF38, 0x8272EFF0) are adjacent .pdata functions - the same teardown cluster -
  and the targets now include **text read as a function pointer**: 0x00492063, 0x63616363, 0x72730000. A vtable
  slot that yields ASCII is a node pointer that does not point at a node.
- **`sub_82745CC0+0x290` is the address that was spinning in the r261 stall dump**
  (`sub_82745CC0+0x290 <-> sub_827454D8+0x8e4`, an Eclipse::Worker). A trap *returns*, so the call itself does
  not spin - but a loop written as `while (...) { node->fn(); }`, where `fn` is what ends the loop, spins
  forever when the call does nothing. That ties the two blockers together: the workers spin on calls that miss,
  the render thread spins at `sub_82681700+0x160` waiting for the flag those workers never set, and the picture
  freezes. It is one bug with two symptoms, not two bugs.
- The freeze itself reproduces in r263 - the stall log's second dump is "604 frames so far" - and the session
  ended by the player exiting. 8 packages mounted, 29.97-30.01 fps while it ran.

### r264-objectdump2

The swap fix, nothing else. The next report's `invalid-call object r1+...` lines answer the question the dump
was built for: for each object the calling frame holds, is `*(obj)` a plausible vtable (0x820xxxxx) or junk?
If `this` = 0xA4A8EFC8 shows a valid vtable while `+0x18` is 4, the object is constructed and the sub-object
pointer is wrong; if `*(this)` is junk, the object was never built.

## r264 on hardware: the object dump answers it - a pointer into the manifest text (2026-12-07)

The swap fix worked and the dump is readable. The missing object is not unconstructed: it is not an object at all.

- At the first miss (00:57:33.223) `r1` = 0x7042EF70 and the frame holds, per the object dump:

      r1+0x0000 = 0xA20885F8: A2088550 0000000F 4D656D6F 72792042 616E6400 ...   "Memory Band" (an item add-in)
      r1+0x0004 = 0xA1E64CC0: A20885F8 ... 00440041 004F005F 00500052 0043005F   UTF-16 "DAO_PRC_..."
      r1+0x0034 = 0xA1E64CA0: 82012CE0 00000006 00000014 ...                     a CONSTRUCTED object
      r1+0x0084 = 0xA6ED3648: 222F3E0D 0A090909 3C2F4669 6C654C69 73743E0D ...   "/>\r\n\t\t\t</FileList>\r\n\t\t</AddInIt"
      r1+0x00a4 = 0xA2079B40: A206EDF0 A20899E8 A2079B08 A20C849C ...             more object pointers

  0x84(r1) is where `sub_8272EF38` spills `this`, so **the pointer the destructor chain was given is
  0xA6ED3648, and the eight words at it are the add-in manifest XML**. `*(this+0x18)` is therefore XML bytes -
  the "4" of the previous two entries - and `node->vtable[0](4, 1)` is the miss. The objects around it in the
  same frame are fine: 0xA1E64CA0's first word is 0x82012CE0, and dumping that table out of the image shows
  eight valid code pointers (0x8272ED18, 0x82A911C8 x3, 0x82738A50 x2, 0x82414FB0 x2).
- So blocker 1 is a **stale/wrong object pointer**, not a missing constructor, and it arrives while the engine
  parses an add-in manifest (`DAO_PRC_PROMO_1` - the promo/item pack, one of the two packages the r200 era
  already flagged as "damaged"). Whether the parser stored a pointer into its own text buffer where an object
  was expected, or the text buffer was allocated over an object, is not something the guest side can tell us
  from here; the shim switch below is the cheap way to change which of those paths runs.
- **The miss count exploded**: 1,248 in this session against 45 in r263, and the log rotated (5.2 MB + 1.4 MB)
  because the trap's per-miss detail is up to ~50 lines (4 raw stack lines, the object dump, and a chain scan
  over 0x8000 bytes of stack). It is the fault-storm problem again, in a different place, and it is why this
  report is missing the beginning of the session.

### r265-quietmiss

- The trap's detail is rate limited the same way the fault lines are: the one-line summary for every miss, now
  carrying `(#index)`, and the raw/object/chain detail for the first eight and every five-hundredth. ~1,250
  misses go from ~60,000 lines to ~2,500.
- The launch settings line now prints `dlc_manifest_module={}`. The add-in manifest shim is the switch that
  changes what the engine is handed for an add-in whose `ExtendedModuleUID` is empty, and the remaining misses
  are in the manifest path - and **no log so far records which side of it was set**, so the next report has to.
- Everything else is identical to r264.

## r265 on hardware: the DLC manifest shim is the difference between 32 misses and ninety thousand (2026-12-07)

The player ran r265 twice, and the second run's settings line is the one that settles it.

- **Run 1, shim off (the default):** twenty-one rotated log files, ~95 MB, ~4,500 `Call to invalid or
  unregistered function` reports in *each* - roughly ninety thousand misses for the session.
- **Run 2, shim on (`dlc_manifest_module=true` in the settings line):** **32 misses** in one 398 KB file, all
  eight packages mounted, the session ran 28 s and ended because the player exited, and **neither run produced a
  freeze** - both `rex_stall.log` dumps in the folder are the startup stall ("before the first swap"), where the
  earlier sessions froze at swap #600-1760.
- The same call sites dominate both runs, so the shim does not change *which* code fails - only how often:
  22 of the 32 are `sub_8272EF38+0x1a0`, then `sub_8272ED68+0x204` (3), `sub_8272EFF0+0x2c0` (2),
  `sub_82744B58+0x7c4` (2), `sub_823F33F0+0xb4/+0x11c` (2), `sub_82745CC0+0x290` (1). With the shim off the add-in
  path does not settle and re-runs.
- **r265's rate limiting is what made this measurable**: r264 fit ~980 misses in a 5.2 MB file because each miss
  logged ~50 lines; r265 fits ~4,500 in 4.8 MB because each logs ~1. Without that, run 1 would have been an
  unreadable wall and the 32-vs-90,000 comparison would not exist.

The r264 object-dump finding repeats identically in the shim-on run, so it is not a shim artefact. At miss #1,
`0x84(r1)` - where `sub_8272EF38` spills `this` - holds 0xA4A96758 and the words there are the same manifest
text (`"/>\r\n\t\t\t</FileList>\r\n\t\t</AddInIt"`), while the objects around it are properly constructed
(0xA2061E80 starts with the valid table 0x82012CE0; 0xA2061EA0 holds 0x82013260; "Memory Band" and UTF-16
attribute names sit next to them). The teardown chain is handed a pointer into the manifest text buffer.

### r266-shimon

Both defaults flipped to on, with the measurement in the comment: `REXCVAR_DEFINE_BOOL(tw2de_dlc_manifest_module,
true, ...)` and `DaoTestOptions::dlc_manifest_module = 1`. The r202 note that turned it off assumed the
title-updated engine registers the campaigns itself; on hardware it does not, and the launch-engine behaviour is
the one that works. The launch-menu row is untouched, so the old behaviour is one press away.

## r266 on hardware: three sessions, one clean, one 1.27-million-miss loop (2026-12-07)

The player ran three sessions. The settings lines land where they can be read; the third session's did not survive.

- **dao_001, shim OFF: 8 packages mounted, 68 misses, 32 s, ended by the player.** (The earlier shim-off run in
  the r265 batch had ~90,000, so the count depends on what the session does; with the shim off the add-in path
  does not settle.)
- **dao_002, shim ON: zero misses, 18 s.** Also zero mounts - this run never opened the content path, so it is a
  clean but weak data point.
- **dao_003: a new runaway, and this one is not the add-in path.** Twenty-one rotated files, ~95 MB, and the
  files contain *nothing else* - no content list, no mount, no manifest read, no settings line, no file traffic.
  The miss index on the oldest surviving line is **#1,275,414**, and every single one comes from one caller,
  `sub_8272F5C0+0x140`. The profile shows the game *rendering* throughout: `31.3-31.5 fps`, `CPU total 312%`
  (the third core is what the loop eats). It is a 1.27-million-iteration spin, not a crash.
- What the loop is, from the image (0x8272F5C0, .pdata 0x108):

      8272F5D4  bl 0x8272EF38                 ; clear the +0x18 list (the destructor from the last entry)
      loop:
      8272F5E8  lwz r8,0x20(r9); cmplw r8,r7; bne -> 8272F604   ; list empty? (sentinel == head)
      8272F668  bl 0x82732A08                 ; erase the head node
      8272F68C  lwz r7,0x54(r1)               ; node
      8272F690  lwz r6,0(r7)                  ; r6 = *(node)          <- the node's vtable pointer
      8272F698  lwz r5,0(r6)                  ; r5 = vtable[0]
      8272F69C  mtctr r5 ; 8272F6A0  bctrl    ; node->vtable[0](node, 1)
      8272F6B4  b loop

  and the trap's registers at the miss are `r3 = 0xA20CC1E0` (the node - a plausible heap address), `r4 = 1`,
  **`r6 = 0x8325237C`**. r6 is `*(node)`, so the node's first word is a **.data** address, and the words the
  object dump printed there are `00000000 00000000 00000000 A38240E0 40C90FDB 40C90FDB ...` - the first word is
  0, which is the null `vtable[0]`, and 0x40C90FDB is 2pi, so this is a table of float constants, not a vtable.
  The erase at 0x82732A08 does not make the list empty, so it spins.
- So this is the same species as blocker 1 - a container being cleared with a node that is not an object - but
  reached on a different path, and at a scale that took the whole log with it. The settings line for that
  session is gone, so **which switch it ran with cannot be recovered**, which is itself the argument for the
  change below.

### r267-quieter

The trap's summary and its caller/thread/registers block are now gated the same way: the first 200 in full, then
every thousandth with the running index, and the object/chain detail for the first eight and every thousandth.
The r266 run logged 1.27 million misses at ~8 lines each, which is how 95 MB happened; the same run under r267
would log ~1,500. Everything else is identical.

## r267 on hardware: the runaway is the manifest parser, and the shim was off again (2026-12-07)

- **The log is usable now.** One 5.2 MB plus one 2.8 MB file instead of twenty-one, and they kept their content:
  launch settings, the eight `[content] mounted` lines, the per-second render lines. The rate limiting turned
  1,224,000 misses into ~1,400 reports, and the miss index in the summary line is what says the true count.
- **The session itself was ordinary**: 8 packages mounted, `30.4-30.5 fps`, `CPU total 302%`, twelve profile
  samples (~120 s), and `rex_stall.log` is empty - no freeze.
- **The runaway is the add-in manifest XML parser, not the teardown this time.** Of the ~1,400 logged misses,
  four callers account for all of them, and three of the four are inside `sub_82745CC0`:

      1305  sub_82745CC0+0x560   (the dominant one)
        81  sub_82745CC0+0x47c
        36  sub_8272EF38+0x1a0   (the list destructor from the earlier entries)
         2  sub_82745CC0+0x290

  `sub_82745CC0` (.pdata 0x2bc) reads the input a byte at a time and tests for `<`
  (`lbz r8,0(r9); cmplwi cr6,r6,0x3c`), allocates a 0x30-byte node (`li r3,0x30; bl 0x826cf540`) and constructs
  it with a name string (`lis r4,0x8217; addi r4,r4,-0x6460` = 0x82179BA0, which is the text
  `"on\0\0arl101tr_fire_trap\0\0"` - a string, not a table). It then makes three calls of the form

      r11 = *(obj)          ; the object's first word
      r10 = *(r11 + 0xc)    ; slot 3 of THAT
      bctrl                 ; -> obj->[first word][3](obj, ...)

  and one of the form `r9 = *(*(obj)); bctrl` (with r4 = 1, the destructor shape).
- **The dominant miss target is 0x82013260**, and that address is *itself a valid table of six code pointers*
  (0x82731B98, 0x827316B8, 0x827317F0, 0x827466F8, 0x82738A50, 0x82738A50). So the call dispatched **to a table
  address instead of to a method** - the object's first word points at a structure whose slot 3 holds a *vtable
  pointer*, and the code called that. That is the same "the object is not the type the code expects" signature as
  the teardown entries, now located in the manifest parse: the parser builds a node, dispatches on it, the
  dispatch does not do what the parser needs, and the parse loops.
- **The DLC manifest module was OFF in this run** - the settings line says `dlc_manifest_module=false`. That
  matters: r266 changed the default to on, but the menu's saved `settings.txt` wins over the default, and the
  player had turned it off earlier. The configuration that logged **32** misses in the whole session (r265 batch)
  was the one with it **on**; this one, with it off, logged 1,224,000. So the default flip is not doing anything
  until the row is pressed, and that is worth saying plainly next time rather than assuming the build carries it.

## r267 with the shim ON: blocker 1 is gone, the freeze is everything, and the access violations were mine (2026-12-07)

- **The shim was the whole of blocker 1.** With `dlc_manifest_module=true` the session logged **25** misses in
  377 KB, against **1,224,000** in ~8 MB with it off. Eight packages mounted, 30 fps. The add-in path is no
  longer the problem; the residual 25 are the teardown family (targets `0x00000000` and a few `0xA1Fxxxxx`).
- **The freeze is the blocker, and it is not the misses.** It came at **622 frames** and its signature is
  identical to r261 and r262, at the *same guest address*: `DragonAge::Rend` with `pc == lr` in
  `sub_82681700+0x160`. Its call chain, from the stall dump's stack words:

      sub_82681700+0x160   <- the spin
      sub_8261B758+0x360
      sub_8261B618+0x40    <- the guest thread entry
      sub_82AB59F8+0x94    <- XThread::Execute's trampoline

- **The stuck worker is inside the allocator.** The `Eclipse::Worker` that is not parked has this chain:

      sub_827466F8+0x320
      sub_8273B418+0x318
      sub_8273B1A0+0x180
      sub_827309F8+0x1b8
      sub_826CF540+0x14    <- malloc: `li r4,-1; b 0x82660468` (called as `li r3,0x30; bl 0x826cf540`)
      sub_82660468+0xc
      sub_82660470+0x11c   <- the allocator proper: `lis r11,0x832e; lwz r11,0x2364(r11)` + TLS `lwz r31,0(r13)`
      sub_82660DB8+0x7c and +0x178

  **And `0x827466F8` is slot 3 of the table at 0x82013260** - the exact address that was the miss target with the
  shim off. So the dispatch that used to call a null or a table now reaches a real function, and that function is
  what walks into the allocator. The parse path is the same; only its outcome changed.
- **Every "Unhandled guest access violation" in this report is my own diagnostic.** All twenty are
  `read of guest 0x704300xx on thread 0xF8000070` - a *read*, 4 bytes apart, marching upward from 0x70430000.
  The chain scan in `InvalidFunctionTrap` ran from `r1` to `r1+0x8000`, and the guest stack is 256 KB ending at
  0x70430000 while `r1` = 0x7042EF70: 0x1090 bytes of stack, then 0x6F70 bytes of nothing, one fault every four
  bytes, on the thread that missed. The port recovers them (reads 0, PC += 4) so they were only noise - but they
  were *mine*, they polluted the fault counters, and **I quoted them as guest faults in the r262/r263/r264
  entries of this ledger**. Nothing in those entries that rests on an access violation survives.

### r268-noav

The chain scan and the raw dump read through `RexGmShadowFor` now, the always-mapped alias, which returns NULL
for an uncommitted address; the walk logs `chain walk stopped at r1+0xNNNN: not committed` and stops at the top
of the stack instead of faulting past it. Nothing else changed.

## r268 on hardware: the single-player module loads, and the access violations were hiding real faults (2026-12-07)

**Milestone.** With the shim on, this session got further than any before: the engine opened

    D:\modules\single player\data\fms_singleplayer.rim
    D:\modules\single player\audio\vo\ru-ru\fmv_ru-ru_singleplayer.rim
    D:\modules\single player\singleplayer.cif

and listed/opened the Darkspawn Chronicles add-in (`DAO_PRC_DRK/...`, 51 lines). It rendered 1020 swaps at
`29.99 fps`, `CPU 302%`, four profile samples, **no freeze** (`rex_stall.log` holds only the startup stall), and
ended with the player's exit after a 1 s hitch (the last FPS line is `8.21 FPS over 16 swaps`). 51 misses, 8
packages mounted.

**Fixing my own diagnostic revealed the faults underneath.** With the chain scan reading through
`RexGmShadowFor`, the twenty access violations changed character completely - they are no longer
`read of 0x704300xx` but genuine bad pointers:

    (#1) read of 0x6C000028   r5-r8 = 0x6C000000        (#6)  write of 0x171FD38A
    (#3) read of 0x2F547970   = "/Typ"                  (#7)  read of 0x01000000
    (#4) read of 0x726F6E91   = "ron"                   (#10) write of 0x0061007C

and every faulting host PC is inside **`sub_8272EF38`** (`+0x14c`, `+0x168`, `+0x204`) - the list destructor
from the very first entry. `0x6C000028` with `r5-r8 = 0x6C000000` is `lwz r5,0x28(node)`: the walk reading the
*next* field of a node whose address is 0x6C000000. `0x2F547970` is the same read on a node made of text. So the
faults and the misses are one event seen twice: the walk reads a garbage node; if the address is unmapped the
port recovers with 0 and the walk ends, if it is mapped the "vtable" reads as 0 or text and the call misses.
**The 20-30 access violations reported in the r262-r267 entries were my scan; these are the guest's.**

### The classes, from the constructors that install the three tables

    class A  vtable 0x82012CE0  ctor sub_8272EC00 (fragment at +0x48)  dtor sub_8272ED68
             dtor: for (n = *(this+0x18); n; n = *(n+0x28)) n->vtable[0](n, 1);
             ctor sets +0x10=0, +0x14=tag, +0x18=0, +0x1c=0, +0x20=0x8325237C, +0x24=0, +0x28=0
    class B  vtable 0x82012D80  ctor sub_8272F3C8 (calls A ctor, tag 1)  dtor sub_8272F510
             dtor: install D80 -> sub_8272F5C0 (clears the +0x2c list) -> sub_8272ED68 (A's dtor)
    class C  vtable 0x82013260  ctor sub_82731AF8(name)  dtor sub_82731B98  size 0x30
             ctor: A ctor with tag 4, install 0x82013260, name at +0x20, +0x2c=0
             dtor: install 0x82013260 -> sub_8272ED68 (A's dtor), then free if (flags & 1)

B and C derive from A (both destructors call A's), A owns a child list at `+0x18`, and `+0x20` is set to
0x8325237C - which is a **float table, not a vtable** (slot 0 is 0, then 2pi), so the object field that kept
appearing as a "vtable" in the miss targets is A's `+0x20` member seen through a bad node pointer. Class C is
the XML node: `sub_82745CC0` allocates 0x30 bytes, constructs C with a name string, and dispatches
`*(*(obj)+0xc)` - slot 3 - which for C is `sub_827466F8`, the function at the top of the stuck worker's stack.

**Correction to the early class entry.** The table at **0x82012E48 is not a vtable**: 0x82012E20 holds
`0x19930522`, the MSVC RTTI signature, so 0x82012E38/0x82012E48 belong to an **RTTI/type-descriptor block** that
merely *names* the destructor `0x8272F53C`, and it has exactly one reference - from its own block. Nothing
dispatches through it, so the "the vtable holding it is 0x82012E48, and 0x82012E48 - 0x82012D80 = 0xC8 = the
sub-object offset" reasoning in that entry does not hold. The classes above come from the constructors instead,
which is the reliable way to read them.

## The screen says it: the game never leaves "loading downloadable content" (2026-12-07)

The player's answer redraws the picture. The screen was on **"loading downloadable content"** and never reached the
menu - so there was never a freeze to find. A loading screen that keeps animating presents frames, so the stall
detector never fires, and the r261/r262/r267 "freeze" was this same screen the whole time.

**The hang starts at a precise instant.** The last engine activity in the r268 log is

    02:42:14.835  content open \DAO_PRC_DRK
    02:42:14.835  NtCreateFile 'PRC0005:\DAO_PRC_DRK\manifest.xml' -> 00000000 handle F800...
    02:42:14.839  content manifest filled an empty ExtendedModuleUID (manifest.xml -> 13169)

and after that, for twenty-three seconds, nothing but frame lines until the player exited. So the engine reads the
**Darkspawn Chronicles** manifest, is served the patched bytes, and then never asks for anything again.

**The shim is not corrupting the manifest - checked on the PC, not assumed.** The real file is at
`build/_drk_extract/DAO_PRC_DRK/manifest.xml`, 13169 bytes, UTF-8, one `ExtendedModuleUID=""` at offset 147 with
`UID="DAO_PRC_DRK"` before it. I ran the shim's exact algorithm on it: it inserts
`ExtendedModuleUID="DAO_PRC_DRK"` (+11 bytes) and removes exactly 11 bytes of `\r\n\t` whitespace at four places,
the length is unchanged, and the result **parses as valid XML** (`ElementTree` accepts both), with the whitespace
loss confined to between elements. So the served bytes are well formed and the bug is downstream of the port.

**The only anomaly at that instant is the invalid-call trap.** The session's last miss is **#51**, at
02:42:14.835 - four milliseconds before the manifest is served - with `r3 = 0x8D`: the child-list walk reading a
small integer as a node pointer. 36 of the 51 misses come from that one call site (`0xb59a26290`, the list
destroy walk), and the trap **returns instead of aborting**, which is the r206 diagnostic behaviour: the caller
continues with no result. A parse or a load that dead-ends in silence is exactly what that produces.

**So the misses are the hang, not noise.** That reverses the r266 conclusion ("blocker 1 is gone, the freeze is
everything"): with the shim on the add-in path stops flooding, but the handful of misses left are landing inside
the load sequence, and the load never completes.

### r269-watch

A guest address that the guest only reaches through an indirect call can now be watched. The generated code calls
its own functions directly (`bl sub_XXXXXXXX`), so the dispatcher never sees those - but every virtual call goes
through `ResolveIndirectFunction`, and that is where the add-in incident is. Two are watched, each logging its
arguments and, for the first, its **return value**:

    0x827466F8  class-C consume (vtable slot 3)   - the parser's per-node step
    0x82731B98  class-C destructor (vtable slot 0) - called once per node, node in r3

The parser advances its cursor by that method's return value (`r10 = *(vtable+0xc); bctrl; stw r3, 0xac(r31)`),
so if the cursor comes back unchanged the parse loops forever - which is exactly a loading screen that never
finishes. If it does advance, the destructor log says which node pointers the walk is being handed. Either
answer is decisive. First 40 calls of each logged in full, then every 5000th.

## The player's answers: it never gets past "loading downloadable content", and it used to work (2026-12-07)

Four answers, and the fourth reframes the whole hunt:

1. there is a **spinner**, it spins for a while and then **stops**, with no progress;
2. it never moves past that, and there is no name or change on the screen;
3. the player waited **up to twelve minutes**;
4. **"I've played the game successfully before trying to get the DLC campaigns to work."**

**Answer 1 explains the spinner stopping, and it is the same function as every "freeze" in this ledger.** The
r269 session's second stall dump is `DragonAge::Rend` with `pc = sub_82681700+0x170` and `lr = sub_82681700+0x160`
- a 0x10-byte loop - which is the queue-drain-and-flag spin first seen at r261. So the loading screen animates for
20-40 s and then that loop takes over and the picture stops. It was never two bugs: the loading never progresses
*and* the render thread ends up in that spin.

**Answer 4 gives a baseline that has been on the card all along.** `sd/switch/dao-horizon/` holds every build from
`r147` to `r269`, and the ledger's own heading for the content work is *"The player's own content folder: all eight
add-ons, and the port now reads the console's form (r194)"* - before r194 the eight STFS packages were **invisible
to the engine**, so it saw no add-ons, so there was no "loading downloadable content" step to hang in, and the menu
appeared. That is almost certainly the build the player played. **The regression is making the add-ons visible**,
and that bisect needs no build at all: `dao-deko3d-r193-traceoff.nro` (before) against
`dao-deko3d-r194-stfsdlc.nro` (after).

**r269 got further through the add-on list than any run before.** Its last activity is

    content open \DAO_PRC_DRK_DAO
    content open \DAO_PRC_DRK_EP1
    content open \DAO_PRC_EP_1
    content manifest filled an empty ExtendedModuleUID (manifest.xml -> 12250)

so it is past `DAO_PRC_DRK` (where r268 stopped dead) and into `DAO_PRC_DRK_DAO`, `DAO_PRC_DRK_EP1` and
`DAO_PRC_EP_1` before going quiet. Whether that is the longer wait or a real difference is not yet clear.

**The watch was a negative result.** Neither `0x827466F8` (class-C consume, slot 3) nor `0x82731B98` (class-C
destructor, slot 0) was reached through the dispatcher in that session - zero `[tw2de] watch` lines - so the
parse-step guess is not confirmed on this path and the next thing to do is the bisect, not another instrument.

## r201 used to work: the last known-good DLC build now crashes on launch (2026-12-07)

Two answers from the player, and the second is the most useful artefact found in this whole session:

- **r193 and r194 both crash now**, and the reason is the layout: *"At some point we've changed where the DLCs
  are stored."* Those builds are from before the current content root
  `sdmc:/switch/dao-horizon/dao/<xuid>/<title>/<type>/`, so they look somewhere else entirely and fall over
  rather than reaching the menu. **The old-build bisect is dead** - do not spend another run on it.
- **"r201 DLC shim used to be the one that actually worked for all non-campaign DLCs, but for some reason it
  crashes on launch now."** That is the last known-good DLC configuration, and it is still on the card as
  `sd/switch/dao-horizon/dao-deko3d-r201-dlcshim.nro` - **with its symbol file**
  (`dao-deko3d-r201-dlcshim.syms.txt`, 5,924,410 B). The whole era's symbols are there: r180 to r206, r213, r214,
  r234, r258 to r269. So an r201 crash log can be symbolized immediately, and r201 is worth getting back for its
  own sake - it is the only build known to have loaded the non-campaign add-ons *and* reached the front end.

**What can make an old NRO that used to run crash now, without the NRO changing:** something the newer builds
wrote to the card and the old build then reads. The candidates the port writes are
`sdmc:/switch/dao-horizon/settings.txt` (osd.cpp:419, test_menu.cpp:173 - the launch menu saves it, and newer
builds have added keys), the shader storage (`InitializeShaderStorage(userRoot / "shader_cache", titleId)` in
xenia_host.cpp) and the deko3d shader directory (`deko3d_shader_dir`, default
`sdmc:/switch/dao-horizon/shaders/`) - deko3d shader binaries are version-specific, which is exactly the shape of
"used to work, crashes on launch". Compressed guest images are another: r203/r204 are 80 MB against everyone
else's ~60 MB, so the patched-layout era changed what the runtime expects to find.

The r201 session log answers all of it in one run: it prints the content paths it lists, the settings it read, and
then dies with a faulting PC that the r201 symbol file names.

## The r201 crash is solved: the title update is on the card, and r201 is a disc-image build (2026-12-07)

The r201 crash log names the failure outright:

    [info]  XEX patch applied successfully: base version: 0.0.0.4, new version: 0.0.3.4
    [info]  Initializing shader storage for title 454108C0...
    [error] XThread::Execute - No function registered at 82AAF510
    ==== std::terminate: std::system_error: Invalid argument ====

and the mechanism is confirmed against the image: **0x82AAF510 is a real `.pdata` function in the patched (TU4)
image** - start 0x82AAF510, length 440, prologue `mflr r12; bl 0x82a90f18; addi r31, r1, -0x1f0; stwu r1,
-0x1f0(r1)` - so it is a thread startup entry that exists only once the title update is applied. r201 was
recompiled from the **disc image**, so its function table has no entry there, and the guest creating that thread
hits `No function registered` and terminates the process. Nothing is wrong with r201 and nothing changed in it:
`default.xexp` was added to the card later, for the title-update builds, and **the runtime applies the patch no
matter which build was launched**.

**The fix is one rename, no rebuild:** `sdmc:/switch/dao-horizon/game/default.xexp` -> `default.xexp.off` (or move
it up a folder), and r201 works again.

**The standing rule, because this will bite again:**

    build                                   game/default.xexp
    launch engine  (r201-dlcshim and older) ABSENT
    title-update engine (r202-r213, r234+)  PRESENT

Switching between the two engines means renaming that one file. Every run from r260 to r269 was taken with it
present, which is correct for those builds - and it is also why r193, r194 and r201 all "stopped working": they
are all disc-image builds, and the title update has been sitting next to the executable since the r202 era.

**Why r201 matters more than a curiosity**: it is the last build that loaded the non-campaign add-ons *and*
reached the front end. Getting it back gives this hunt, for the first time, a baseline with a working DLC path to
compare the current line against.

## r201 runs again - and it gets further than the whole current line (2026-12-07)

Renaming `sdmc:/switch/dao-horizon/game/default.xexp` to `default.xexp.off` fixed it exactly as predicted.
`dao-deko3d-r201-dlcshim` ran **74 seconds** (03:29:45 -> 03:30:59) with **no crash** and no `XThread::Execute - No
function registered`; 8 packages mounted, the content listed correctly, and the session ended because the player
exited, not because anything died.

**It went far past "loading downloadable content":**

    03:30:10  NtCreateFile 'D:\modules\DAO_PRC_DRK\dao_prc_drk.cif'        <- the add-in's module definition loads
    03:30:41  [content]   DAO_PRC_PROMO_1/module/dao_prc_promo_1.cif (15408 bytes)
    03:30:41  [content]   DAO_PRC_PROMO_ME/module/dao_prc_promo_me.cif (16460 bytes)
    03:30:42  [content]   DAO_PRC_DRK/module/dao_prc_drk.cif (24744 bytes)
    03:30:44  [content]   DAO_PRC_CP_3/module/dao_prc_cp_3.cif (17520 bytes)
    03:30:55  NtCreateFile 'D:\packages\core\env\al_char_stage\'            <- environment / level data
    03:30:55  NtCreateFile 'oth999d.bin'

then the frame rate fell (22.63 -> 14.99 -> 14.74 -> 5.82 fps) with a one-second hitch and the player exited.
That is the front end **and beyond**, and it is the first session in this ledger to get there.

**Why the two engines differ is now visible in one log.** The launch engine looks for add-in data at a *disc* path:

    E:\dagame\addins\dao_prc_promo_1\core\override\   -> VFS 'no device', ResolvePath failed - device not found
    E:\dagame\addins\dao_prc_cp_7\core\override\      -> same
    E:\DAGame\BioWare\Dragon Age\modules\             -> same

while the *module definitions* come from `D:\modules\<NAME>\<name>.cif`, which the port serves out of the mounted
package - that is the half that works, and it is why the non-campaign add-ons load on r201. The `core` folder the
disc path wants **is inside every package** (`DAO_PRC_DRK/core/data`, `DAO_PRC_DRK/core/override`), so the data is
on the card; the port just does not expose it at the path the engine asks for. Aliasing
`E:\dagame\addins\<name>\core` onto the mounted add-in's `core` folder is a small, well-scoped SDK change and the
obvious next build if the add-ons turn out to be missing or half-present on screen.

**The current line and this one are not comparable code**: r201 is the launch engine with the title update absent,
r234+ are title-update builds with it present. What r201 gives is the first thing this hunt has never had - a
session that reaches the front end on this card, with the same eight packages mounted, to compare the TU engine's
stall against.

## r201 is a working game - and the shim already patches both campaign manifests (2026-12-07)

The player: **"201 works perfectly, it just doesn't have the campaign DLC."** That is the baseline this hunt
needed, and it reorders every priority in this ledger. Everything except the two campaigns works on the launch
engine with `game/default.xexp` renamed away, single-player included.

**And the shim is not the missing piece.** In that session the manifest patch ran **twice**:

    03:30:44.721  content manifest filled an empty ExtendedModuleUID (manifest.xml -> 13169)   DAO_PRC_DRK
    03:30:44.739  content manifest filled an empty ExtendedModuleUID (manifest.xml -> 12250)   (the second)

both of them campaign-side, and the campaign still does not appear. So "fill the empty ExtendedModuleUID" is
enough to get an add-in *accepted* - which is why the six non-campaign packs work - but not enough to make the
engine offer a campaign. The shim's fill is the add-in's own UID (`UID="DAO_PRC_DRK"` ->
`ExtendedModuleUID="DAO_PRC_DRK"`), which is the pattern the working tie-in add-in uses
(`DAO_PRC_DRK_EP1` names `DAO_PRC_EP_1`); whether a campaign needs a *different* module named there is now the
open question, and it is a question about the manifests, not about the runtime.

**What the launch engine does with the add-ins, from the same log:**

    03:30:10  NtCreateFile 'D:\modules\DAO_PRC_DRK\dao_prc_drk.cif'      <- the campaign's module definition
    03:30:41  [content]  DAO_PRC_PROMO_1/module/dao_prc_promo_1.cif (15408 bytes)
    03:30:42  [content]  DAO_PRC_DRK/module/dao_prc_drk.cif       (24744 bytes)
    03:30:44  [content]  DAO_PRC_CP_3/module/dao_prc_cp_3.cif     (17520 bytes)
    03:30:55  NtCreateFile 'D:\packages\core\env\al_char_stage\'
    E:\dagame\addins\<name>\core\override\  -> VFS 'no device' for every add-in

so the campaign's module *is* read and the module folders are listed; the disc-shaped path
`E:\dagame\addins\<name>\core` is the one the port does not answer.

**The strategy question this settles:** the two engines are now measured against each other on the same card -
the launch engine reaches the front end and plays, the title-update engine stalls at "loading downloadable
content" and never gets there. Either the TU engine's add-on loading is fixed (which is where the campaigns
should work), or the campaigns are made to appear on the launch engine. The first is now the narrower problem,
and the no-add-ons experiment on r269 is what decides whether the TU engine can reach the menu at all.

## The player's screen answers: no campaign selection, and the add-ons really do work (2026-12-07)

- **"I press New Game and it goes to character creation. My understanding is, there should be a campaign
  selection after pressing New Game."** That is right, and it is the missing piece stated exactly: the engine is
  treating the session as plain Origins. So the campaigns are not merely absent from a list - the front end never
  learns they exist.
- **"The add-ons that work actually show up in the game, yes."** So `PatchManifestModule` is proven end to end:
  an add-in whose `ExtendedModuleUID` the shim fills is accepted, registered, and its content reaches the game.
  The shim is not a guess any more; it is the thing that makes six of the eight packs work.

**And the campaign module is present and read.** From r201's log, every one of these *succeeds*:

    NtCreateFile 'D:\modules\'                                 -> 00000000 handle F8000130
    NtCreateFile 'D:\modules\\DAO_PRC_DRK\dao_prc_drk.cif'     -> 00000000 handle F8000130   (24744 bytes)
    NtCreateFile 'D:\modules\single player\data\...'           -> 00000000  (the base campaign)

while `E:\DAGame\BioWare\Dragon Age\modules\` and `D:\modules\single player\toolset\` fail - both harmless, the
port works in `D:` and the toolset is not shipped. So the engine enumerates `D:\modules\`, finds the campaign's
module definition and opens it, and the campaign's manifest is patched on top of that, and *still* no campaign is
offered. Nothing the port is being *asked* for is missing.

**That leaves one input nobody has looked at: the manifests themselves.** Six work and two do not, and the
manifest is the only thing the engine reads before it decides. The attributes that could carry the difference
(`UID`, `Name`, `ExtendedModuleUID`, `State`, `Format`, `LicenseMask`, `Priority`, `Enabled`) and any element the
working packs have and the campaigns lack are all in a 7-15 KB file per pack that has never been read side by
side.

### r270-manifestdump

`ReadSync` now writes every add-in manifest out as it is served - the exact bytes the engine gets, patched or
not, whatever the shim setting is - to `sdmc:/switch/dao-horizon/manifests/<UID>.xml`, and logs
`content manifest dumped to <path> (<n> bytes)` for each. It runs during startup, well before the loading screen
stalls, so a run on the title-update engine captures all eight. r270 is a title-update build: **`game/default.xexp`
must be back for it.**

## r269 with the add-ons hidden LOADS - so the add-ons are what stall the title-update engine (2026-12-07)

The experiment worked and the answer is clean:

    [content] list xuid 0000000000000000 title 454108C0 type 00000002: 0 item(s)
    [content] mounted: 0
    session 03:44:08 -> 03:44:55, 29.09 and 29.98 FPS, ended by the player's exit

**With `00000002` renamed away the title-update engine reaches the menu and runs.** It also has no DLC at all, and
the player reports text rendering problems - which is expected and worth remembering: the add-in packages carry GUI
and font data the base game's UI merges (`DAO_PRC_DRK/core/data/gui.erf` is 3.1 MB, `guiexport.erf` 3.3 MB), so
hiding them takes that with it. Any bisect step that hides a GUI-carrying pack will show the same text artefacts;
they are not a new bug.

**So: the title-update engine is sound, and the eight packages are what hang "loading downloadable content".** That
is a bisect of eight files, not an engine problem, and it is the road to the campaigns.

### A real defect fell out of that run

With no add-ons to blame, the session still logged **200 invalid calls, every one to the same address
`0x826C8B90`, all from `sub_8268A070+0x5ac`**, each one the trap returning with no result:

    0x826C8B90  lis r10,0x832E; lbz r10,0x2226(r10); cmplwi r10,0; beq -> ...
                ... or on the other side of the flag: lwz r10,0(r3); lwz r11,0x58(r10); mtctr r11; bctr

and it is a **vtable method, not an interior address**:

- `.pdata` has a gap from `0x826C8B2C` to `0x826C8BD8`, and this address sits inside it - so declaring it
  truncates nothing;
- it is in slot order with `0x826C8BD8` (`.pdata` len 0x88) and `0x826C8C60`, both of which *are* emitted, and it
  is the only one of the three missing;
- it appears as a function pointer in two `.rdata` vtables, `0x821ACDB4` and `0x821AE0EC`, each with `0x826C8BD8`
  at +4 and `0x826C8C60` at +8.

That is precisely the class r260 fixed for 31 addresses: a real function, reachable only as a vtable entry, never
emitted, so the trap returns and the caller carries on with nothing - 200 times in a plain run. It is declared in
`stage-codegen.py` now (with the derivation in the comment) and the codegen fixpoint loop is running for r271.
It may also be behind some of the text rendering: a method called 200 times a session with no result is a good
candidate for whatever the UI is failing to do.

The same run also produced a `stray guest load from uncommitted memory recovered (reads 0)` crash with
`far 0x0a0d824f9e`, x2 `0xdfffdf9e`, x3 `0xdfffdf`, from `image+0x2dc1518` - a separate thread and a separate
problem, parked for later.

## r271: 0x826C8B90 declared and emitted (2026-12-07)

Declared in `stage-codegen.py` with the derivation in the comment, and taken through the pipeline:
`python stage-codegen.py` (33 functions, 603 jump tables) -> `node tu-fixpoint.mjs` -> **analysis clean, 0
forward-unknown branches, 0 undefined label uses** -> build `r271-miss826c`, and the symbol file shows

    0000000001b53d50 T __imp__sub_826C8B90
    0000000001b53d50 W sub_826C8B90

so the function is in the image now. The three configs are banked as
`build/dao-{overrides,codegen-options,manifest}.r271-miss826c.toml`.

**The fixpoint driver had a bug worth remembering.** `tu-fixpoint.mjs` decided convergence by counting
`REX_FATAL` branches in the generated units - but a **failed** analysis writes no units, so `holes()` returned 0
and the loop declared a fixpoint at the exact moment the config was at its worst (it did this on the first run of
this build, exiting after one round with "FIXPOINT: no forward-unknown branches" while the analysis was failing
with 17 unresolved calls). The round now also requires that reconcile and fix-overlaps did not report a failure
and that `label-check.mjs` is clean. With that, the loop converged in one round.

The path that worked, for the next time a declaration is added: `stage-codegen.py`, then `fix-overlaps.mjs` alone,
then `reconcile-codegen.mjs` (**"codegen clean after 3 rounds"** - it is what resolves the unresolved calls a
truncation creates), then `tu-fixpoint.mjs` to settle labels and overlaps.

## r271 boots with all eight packages visible - 0x826C8B90 was the stall (2026-12-07)

The player: **"yeah, it booted and is showing all of the DLC"** - that is r271, with the add-ons visible and the
title update present, on the configuration that hung at "loading downloadable content" for every build from r260
to r270.

**So the whole title-update stall was one missing function.** `0x826C8B90` - a vtable method, reachable only as a
function pointer in two `.rdata` vtables, absent from `.pdata`, never emitted by the analyzer - is called 200
times a session by `sub_8268A070+0x5ac` while the add-ons load, and with the trap returning "no result" every time
the load never completed. Declaring it (r271) and nothing else changed the outcome. That is the same species as
the 31 entry points r260 recovered, and it is the single largest result in this ledger: the difference between a
game that never reaches its front end and one that shows all of its downloadable content.

**What is still open** - and only the screen can say:

- does **New Game** now offer a campaign selection instead of going straight to character creation?
- can **Awakening** and **The Darkspawn Chronicles** be selected, and do they start?
- did the **text rendering** improve (the 200 calls returning nothing were on the UI's path)?
- the log still needs syncing to confirm `Call to invalid` is down to zero and that nothing else moved.

**If the campaign selection appears, the stated goal is essentially met** and the work left is verification:
both campaigns load and are playable, the Russian localisation holds, 30 fps, and the power target.

## Correction: the r271 boot is NOT yet attributable to the fix (2026-12-07)

I recorded "r271 boots with all eight packages visible" one entry ago. That is wrong, and the player caught it:
**"we've moved the Awakening and Chronicles DLC files, so of course they didnt appear."** They had done the bisect
step I asked for, so the run had the *six non-campaign packs only*. Two changes were in play at once - the new
declaration (`0x826C8B90`) and the two campaigns being hidden - and the outcome cannot be attributed to either.

The measurements so far:

    build                     packages visible   outcome
    r269-watch (no fix)       0                  boots (0 mounted, ~47 s, 29-30 fps)
    r271-miss826c (fix)       6 (2 campaigns off) boots, shows those six
    r269-watch (no fix)       8                  stalls at "loading downloadable content"
    r271-miss826c (fix)       8                  ** NOT YET RUN **

**The decisive run is r271 with the two campaigns put back.** If it boots with all eight, the missing vtable
method was indeed the stall. If it stalls again, the campaigns are the stall and the fix is innocent of it (still
worth having - 200 calls a session returning nothing is a real defect either way, and it is on the UI's path).

Compare against r269 with six packs too, if it is cheap: that would separate "the six packs are harmless" from
"the fix helped", which is the one ambiguity left.

## r271 with six packs: character creation reaches the origin, then aborts - and a second missing function (2026-12-07)

The player's runs, with the two campaigns still hidden (six packages mounted in both):

- **r271, six packs**: the front end and character creation work; **choosing an origin aborts**, and **loading a
  save never gets past the loading screen**.
- The abort is a **guest `abort()`**, not a host one: `pc sub_82602630+0x394` <- `sub_82600CD0+0x48` <-
  `sub_82600C80+0x64` <- `sub_8257D590+0x148` <- `sub_8257BD70+0x264` <- `sub_8257BD20+0x64` <-
  `sub_82624BC0+0x2c4` <- `sub_826CF090+0xaf0` <- ... <- `XThread::Execute`. A guest assert, in the character /
  save path.

**And the log shows the same species of defect again**, in the run that aborted:

    5,119 calls to the same address 0x82535E40, every one from sub_82518468+0xf8

`0x82535E40` is another vtable method the analyzer never emitted - it is referenced once as a data word
(0x8219D258, a vtable) and nowhere as a branch target, so nothing points the analyzer at it:

    0x82535E40  lwz r10,0x378(r3); lwz r11,0x374(r3); subf r9,r11,r10; rlwinm. r9,r9,0,0,0x1d; beq ...
                a container end-minus-begin/size helper, then iterating and calling a virtual at +0x30c

It is a **clean boundary**: the previous `.pdata` entry (0x82535A08, length 0x438) ends exactly at 0x82535E40 and
ends with an unconditional backward branch (`b 0x82535D5C` after `bne 0x82535D60`), so nothing falls through into
it, and the next entry starts at 0x82535E98 - the gap holds this one function. Declaring it truncates nothing.

**The crash is plausibly downstream of the dead calls**: the helper returns nothing, so whatever container logic
depends on it is wrong, and the game asserts. That is the same story as `0x826C8B90` and the loading screen.

### r272-miss8253

`0x82535E40` declared alongside `0x826C8B90`, through the same pipeline (fix-overlaps -> reconcile ->
tu-fixpoint: analysis clean, 0 forward-unknown branches, 0 undefined labels on round 2). Both symbols are in the
build's symbol file. Configs banked as `build/dao-*.r272-miss8253.toml`.

**One call that is still outstanding from the r271 batch**: `0x82C1DC88`, two calls only, a three-instruction
setter (`lwz r11,0x1d0(r3); stw r4,0xc8(r11); blr`) referenced once at 0x820BE2F4 (a vtable). Its gap
(0x82C1DA0C-0x82C1DD18) holds several small functions, so declaring it is a slightly bigger step than the other
two; left for now because two calls cannot explain a crash.

## The origin abort was a REX_FATAL my own gate did not count (2026-12-07)

The player's r272 results, and the diagnosis behind the crash:

- **1. origin selection: still aborts. 2. loading a save: works now** (`0x82535E40` fixed it). **3. all eight
  packages: it boots and shows the DLC, but the campaign list offers only "Dragon Age: Origins".**
- The last line of the aborting session is not a guest assert at all, it is the recompiler:

      [critical] [core] [FATAL] Unresolved call from 0x82602724 to 0x82602740

  and in the generated unit:

      // FATAL: unresolved function 0x82602740 (no CallTarget in FunctionNode)
      REX_FATAL("Unresolved call from 0x82602724 to 0x82602740");

  **`tu-fixpoint.mjs` counted only `ERROR: conditional branch to unknown address`**, so a config with unresolved
  calls was reported as a clean fixpoint and shipped. That is the second time this session a gate was blind to
  its own blind spot; the driver now counts `FATAL: unresolved function` too and will not report a fixpoint while
  any remain.

- **Six sites, four targets, all of them plain `b` (not `bl`) transfers into a range the analyzer will not treat as
  a call target**: 0x82602740 (interior to a declared 0x82602738 `{size=584}`, with 0x82602630 pinned to end at
  0x8260272C), 0x8256D5BC (interior to 0x8256D2D0), 0x82ACD1D4 (4 bytes *before* the declared 0x82ACD1D8), and
  0x825FE240 (8 bytes past the declared 0x825FE238, with 0x825fe218 pinned to end at 0x825FE234).
- **Two of them are real block boundaries and resolved outright**: 0x82602740 and 0x825FE240 both sit immediately
  after a `bl` to the allocator/free helpers. Declared, and the fatal that killed character creation is gone.
- **Two are not functions and declaring them is worse**: 0x8256D5BC and 0x82ACD1D4 are mid-expression (`and
  r28,r10,r11` and `subfic r10,r26,0` immediately before), tail-merged blocks the linker folded into a shared
  body, reached by a cross-function branch. Declared, the gates went from 0 to **8** forward-unknown branches
  (all in sub_8256D2D0, to 0x8256D694 / 0x8256D69C / 0x8256D6C0) plus two self-referential unresolved calls -
  strictly worse than the three sites they were meant to fix. Reverted, and the reason is in the comment.
  Resolving them properly means letting the enclosing function's extent cover the whole .pdata range, i.e.
  relaxing the inner declarations 0x8256D5E8 and 0x82ACD1D8 - a change to the generator's own output, not to the
  declaration list.

### r273-nofatal

`0x82602740` and `0x825FE240` declared (alongside `0x826C8B90` and `0x82535E40`), gates: 0 forward-unknown
branches, 0 undefined labels, **3 unresolved calls left** (the two tail-merged blocks, documented). All four
symbols verified in the build's symbol file; configs banked as `build/dao-*.r273-nofatal.toml`.

**Still the goal, and now the only thing left of it**: the campaign list shows only Dragon Age: Origins. The
front end has the campaign step (it did not before), so what remains is why Awakening and the Darkspawn Chronicles
are not offered - and the six manifests that were dumped from the card, next to the campaigns' own, are the
evidence for that.

## The manifests say what the campaigns are, and the shim is likely what hides them (2026-12-07)

The player sent the seventeen manifests the port dumped. The `ExtendedModuleUID` column is the answer:

    file                 UID              ExtendedModuleUID   Name
    DAO_PRC_CP_1         DAO_PRC_CP_1     Single Player       PRC_CP1_Cailan
    DAO_PRC_CP_2         DAO_PRC_CP_2     Single Player       PRC_CP2_Shale
    DAO_PRC_CP_3         DAO_PRC_CP_3     Single Player       PRC_CP3_Gift
    DAO_PRC_CP_7         DAO_PRC_CP_7     Single Player       PRC_CP7_AntiGift
    DAO_PRC_DRK_DAO      ...              Single Player       ...
    DAO_PRC_NRX_1        ...              Single Player       PRC1 - Grey Warden Base
    DAO_PRC_PROMO_1..5   ...              Single Player       PRC - Memory Band, ...
    DAO_PRC_PROMO_C2     ...              Single Player       PROMO_DA_Collectors
    DAO_PRC_PROMO_LNP    ...              Single Player       PROMO_LionsPaw
    DAO_PRC_PROMO_ME     ...              Single Player       PROMO_MassEffect
    DAO_PRC_DRK_EP1      DAO_PRC_DRK_EP1  DAO_PRC_EP_1        DAO_PRC_DRK_EP1
    ---
    DAO_PRC_DRK          DAO_PRC_DRK      DAO_PRC_DRK         DAO_PRC_DRK        <- campaign
    DAO_PRC_EP_1         DAO_PRC_EP_1     DAO_PRC_EP_1        PRC_EP1            <- campaign

**Every add-in that works extends `Single Player`.** The two campaigns are the only ones with anything else, and
both of them ship with that field **empty** - `build/_drk_extract/DAO_PRC_DRK/manifest.xml` has
`ExtendedModuleUID=""` - which the port's shim then fills with the add-in's *own* UID.

**That means the shim is the only thing that touches the two campaigns.** Every other add-in already ships with a
non-empty value, so `PatchManifestModule` never fires for them (it looks for exactly `ExtendedModuleUID=""`).
Turning **DLC manifest module OFF** therefore changes *nothing* except the campaigns - a surgical experiment, not
a blunt one:

- if the campaigns appear in the list with the shim **off**, then filling that field is what has been hiding them
  - and the r201-era reading ("an add-in with an empty ExtendedModuleUID is abandoned as damaged") was wrong, or
  at least wrong for the title-update engine, and the whole shim is unnecessary;
- if they still do not appear, the field is not the lever and the next question is how the engine decides a module
  is a *campaign* - noting that `D:\modules\DAO_PRC_DRK\dao_prc_drk.cif` is present and opened.

Structurally the seventeen are identical: `AddInItem` carries the same nine attributes, the same element set
(`Title`, `Description`, `FileList`, `Folder`, `GameVersion`, `Image`, `Publisher`, `Rating`, `ReleaseDate`), and
no element distinguishes a campaign. `Priority` runs 500/501/502/110 for the campaigns against 1-301 for the rest.

## The gate was blind in a third way, and now counts every REX_FATAL

r273's abort is `[FATAL] Unresolved branch from 0x82602748 to 0x82602728` - a *backward* branch into a split-off
tail. `holes()` matched `// ERROR: conditional branch to unknown address` but then kept only targets *greater than*
the enclosing function's start, so a backward unknown branch was never counted. There are exactly **five**
`REX_FATAL` sites in the generated tree and the gate now lists all five (probe: `build/_fatal_probe.mjs`):

    dao_recomp.154.cpp  0x8256d5e8 -> 0x8256D5BC  [call]
    dao_recomp.2.cpp    0x825fe240 -> 0x825FE230  [branch]
    dao_recomp.236.cpp  0x82acd1d8 -> 0x82ACD1D4  [call]
    dao_recomp.24.cpp   0x82602740 -> 0x82602728  [branch]

**And two of them are mine**: after declaring `0x82602740` and `0x825FE240`, their bodies branch back into the
region *before* them, which the pins `end = 0x8260272C` (on 0x82602630) and `end = 0x825FE234` (on 0x825fe218)
cut off. So the declarations traded a call fatal for a branch fatal in the same place - the pins in those two
functions are simply too short (`.pdata` says 0x82602630 spans to 0x8260281C and 0x825fe218 to 0x825FE26C).
The fix is to pin those two to their full `.pdata` extents and drop my two declarations, which needs an explicit
`end` form in `stage-codegen.py` (it only emits `{}` today) - next build.

## The shim was hiding the campaigns, and a corrected extent made things far worse (2026-12-07)

**The player, with DLC manifest module OFF: "the campaigns are now showing up! Origins and Awakening are loading
into the character creation menu, but crash after I select the class. The other dlc campaign doesn't load and
crashes on the loading screen."** The settings lines confirm the mechanism - `dlc_manifest_module=false` in the
four runs where the campaigns appeared, `true` in the fifth. Combined with the seventeen dumped manifests (the two
campaigns are the only add-ins that do not ship `ExtendedModuleUID="Single Player"`, and the only ones the shim
touches), this closes the question: **the shim was the last thing hiding the campaigns, and it is unnecessary.**

**r274/r275 default the shim back to OFF**, with the measurement in both comments. The row stays for the launch
engine.

**All five runs then died on the same fatal**, which is a single defect, not a path:

    [FATAL] Unresolved branch from 0x82602748 to 0x82602728

at character creation (after the class) for Origins and Awakening, and on the loading screen for the Darkspawn
Chronicles.

**The real cause is two extents in `dao-reference/config/DAO.toml` that start 8 bytes too late** -
`{ address = 0x825FE238, size = 0x60 }` and `{ address = 0x82602738, size = 0x248 }`. Both branch targets that the
recompiler cannot resolve (0x825FE240 and 0x82602740) sit exactly 8 bytes in, immediately after a `bl` to the
alloc/free helper - i.e. the extents should be `0x825FE240 size 0x58` and `0x82602740 size 0x240`.

**Tried, and it went badly: 5 `REX_FATAL` sites became 405.** The corrected extents fight the pins the pipeline
re-derives for itself (`fix-labels` re-pins 0x82602630 and 0x825fe218 from the forward references it sees, and
`fix-overlaps` truncates again), so each new split produced a fresh set of unresolved branches inside the big
functions (sub_82F15460 alone accounted for most of them). Reverted, and the note to pick it up from is in
`stage-codegen.py`. Doing it properly means the pipeline must stop re-pinning those two - a change to
`fix-labels.mjs`/`fix-overlaps.mjs` (a "locked pins" list), not another attempt at the config.

**Two mistakes of mine found on the way, both worth recording:**

- `tu-fixpoint.mjs` ended up with **two `holes()` declarations** after the gate edit - a `SyntaxError`, so the
  driver had not actually run for the last few rounds and the generated tree was left in an intermediate state
  (that is where the 405 came from, not the DAO.toml change by itself). Fixed, and the driver now reports
  `forward-unknown branches`, `unresolved calls` and `undefined label uses` separately and refuses to call a
  fixpoint while any are non-zero.
- The gate now counts every `REX_FATAL` in the generated tree (probe `build/_fatal_probe.mjs`). It had been blind
  in three different ways, and each blind spot cost a build.

**r275-shimoff** is the current tree: 5 fatal sites (2 call at 0x8256D5BC, 1 call at 0x82ACD1D4, 2 branch at
0x825FE230 and 0x82602728), shim OFF by default, four declared functions, gates otherwise clean.

## Zero REX_FATAL sites: the rule was "a declaration inside a .pdata function splits it" (2026-12-07)

**The whole generated tree is now free of `REX_FATAL`** - the game can no longer abort on an unresolved call or an
unresolved branch anywhere in 52,000 recompiled functions:

    FIXPOINT: analysis clean, no forward-unknown branches, no unresolved calls, no undefined labels
    REX_FATAL sites: 0

**The rule, which is what the last four builds were circling.** `REX_FATAL` comes from a call or branch whose
target the analyzer cannot place. Every one of the sites traced back to the same thing: **a declaration that
starts *inside* an existing `.pdata` function splits that function in two, and any branch or call that crosses the
split becomes unresolvable.** The fix is to *delete* the splitting declaration and let the `.pdata` extent stand
whole - not to correct it, not to declare the target, both of which I tried and both of which made it worse
because they split the same function again in a different place.

Four deletions, and each removed one or both of the fatals in its region:

    dao-reference/config/DAO.toml   { address = 0x825FE238, size = 0x60  }   deleted
    dao-reference/config/DAO.toml   { address = 0x82602738, size = 0x248 }   deleted
    dao-reference/config/DAO.toml   { address = 0x8256D5E8, size = 0x11C }   deleted
    stage-codegen.py                0x82ACD1D8 removed from the character-creation indirect list

Each of the four sits inside a `.pdata` function that spans it - 0x825FE218 (len 0x54, to 0x825FE26C), 0x82602630
(len 0x1EC, to 0x8260281C), 0x8256D2D0 (len 0x3FC, to 0x8256D6CC), 0x82ACD0F0 (len 0x1F8, to 0x82ACD2E8) - and in
every case the branch target the recompiler could not resolve was *before* the declared start, in the half the
split cut off. The five fatals went 5 -> 3 -> 0 as they were removed.

**And the 405-fatal scare was my own broken driver.** The first attempt at correcting (rather than deleting) those
extents looked catastrophic, but `tu-fixpoint.mjs` had just gained a **duplicate `holes()` declaration** in the
gate work, so it was throwing `SyntaxError` instead of driving the fixers and the generated tree was left in an
intermediate state. With the driver fixed, deleting the declarations converged in one pass. Worth remembering
before believing any alarming number this pipeline reports.

**Also**: the forward-only filter in `holes()` was why the `beq 0x82602728` that aborted r273 was invisible - it
branches *backward*. The gate counts every `REX_FATAL` now (probe `build/_fatal_probe.mjs`).

**r276-nofatal** carries all four deletions plus everything else. Configs banked as
`build/dao-*.r276-nofatal.toml`. The four functions the deletions restore are emitted whole:
`sub_82602630`, `sub_825FE218`, `sub_8256D2D0`, `sub_82ACD0F0`.

## All three campaigns start; three separate issues left, two of them fixed (2026-12-07)

The player, on r276-nofatal: **Origins** creates a character and loads into the game (but the in-game UI, notably
the dialogue UI, does not show); **Awakening** creates a character and crashes on loading into the game;
**Chronicles** loads into the game with stretched triangles (re-run with mesh tracing on). All eight packages
mounted in every run. **Character creation is solved** - that was the `0x82602728` branch fatal, removed by the
`.pdata` split rule.

### Awakening's crash: a null XMA context, in the port

    ==== memory access fault ====  pc image+0x308e00 = XMAIsInputBuffer0Valid_entry+0x0
    far 0x0000000000000000   x0 = 0
    frame #00 sub_82B18D08+0xa8   #01 sub_82B19FD0+0x104

`XMAIsInputBuffer0Valid_entry` did `XMA_CONTEXT_DATA::LoadWord(context_ptr, 0)` with a **null context**: the guest
called the import with `x0 = 0`, `mapped_void` resolved to a null host pointer, and the raw dereference took the
process down. The port's XMA decoder was already logging `XmaContext 64: Invalid packet index. Input read offset:
21605` at the time, so the audio object it is polling is not in a good state either.

**r277 (in r278) makes the whole XMA context path null-safe** in `rex/audio/xma/context.h` - `LoadWord` returns 0
and `Store` returns early when the pointer is null - rather than fifteen entry points each needing a check, and
`XMAIsInputBuffer0Valid_entry` logs the null (first 8, then every 5000th) and reports "not valid". A null read
returning 0 is what the import means anyway; crashing the process helps nobody.

### Chronicles' stretched triangles: three vtable methods the analyzer never emitted

The mesh-trace run's `Call to invalid` targets:

    103 x 0x82C43B68   `lwz r3,0x134(r3); blr`                     SIX .rdata references - a vtable row
     99 x 0x82C1D6C0   `addi r3,r3,0x3ac; b 0x82c77738`            a "this"-adjusting thunk
      1 x 0x82C1DC88   `lwz r11,0x1d0(r3); stw r4,0xc8(r11); blr`  a setter
    828 x 0x00000000   (the teardown family, still open)

All three are reachable only as function pointers in `.rdata`, so nothing branches to them and the analyzer never
emitted them; every call returned "no result", which is exactly the shape that stretches geometry. **All three sit
in `.pdata` gaps** (after 0x82C435F8 which ends 0x82C43AF0, after 0x82C1D5F8 which ends 0x82C1D6A0, after
0x82C1D988 which ends 0x82C1DA0C), so declaring them splits nothing - the rule that decides it now. r278 declares
all three and all three are in its symbol file.

### r278-campaignfuncs

Carries the XMA null-safety and the three declarations. **0 REX_FATAL sites**, analysis clean, 0 unresolved label
uses. Configs banked as `build/dao-*.r278-campaignfuncs.toml`.

**Still open**: Origins' missing in-game UI (the dialogue UI in particular) - no log evidence yet, needs a
description of exactly what is and is not on screen; the 828 null-pointer calls in the teardown family; and the
mesh issue, which may or may not be the three functions above.

## Awakening loads; two misses left; the triangles have a strong lead (2026-12-07)

**Awakening loads into the game now** - the null-safe XMA context fixed it exactly as diagnostic'd. And the miss
count collapsed: from hundreds and thousands to **2** (`Call to invalid` per session, both runs with all eight
packages mounted and mesh tracing on).

**Those 2 are two more functions the analyzer never emitted, and both are in `.pdata` GAPS** (the rule again):

    0x822B8CC0  `lwz r11,0(r3); li r4,4; lwz r11,0x38(r11); mtctr r11; bctr`
                a virtual-dispatch thunk - tail-calls `object->vtable[0x38/4](object, 4)` - 1 .rdata ref
    0x82C3FC68  `lwz r11,0x17c(r3); rlwinm r10,r11,0,0x18,0x18; ...` a flag test, 1 .rdata ref

gaps: after 0x822B8C08 (ends 0x822B8C50, next 0x822B90D8) and after 0x82C3FB90 (ends 0x82C3FC28, next
0x82C3FCB0). Declared in r279; **0 REX_FATAL sites** still. A thunk that dispatches `vtable[0x38]` is exactly the
shape a UI system calls, so **the Origins dialogue softlock may be this one** - it is the first thing to re-test.

**The stretched triangles: the port is drawing out-of-bounds vertices on purpose.** The log reports
`vertex fetch bounds: log and submit` and counts **48-50 `vertex fetch out of bound` per 30-swap window** - i.e.
those fetches are submitted, not skipped. An out-of-bounds vertex read is garbage by definition, and a garbage
vertex is exactly what stretches a triangle across the screen. `dao_deko_skip_oob_vertex_fetch` defaults to
**false**; a test mode exists for it (`DaoTestMode::skip_out_of_bounds_vertex_fetch`, guest_boot.cpp:301), and with
it on the port logs `vertex fetch bounds: log and skip`.

**So the triangle test needs no build**: select that test mode in the launch menu and see whether the stretched
triangles go away. The settings line in the log will say which it was.

**A false alarm worth recording**: the mesh-trace run looked like it had **625 NaN vertices**, but every one of
those matches is the trace's own `nan 0 inf 0` field. There are no NaN vertices in it. Do not read a grep count
as a diagnosis without looking at the line.

**Origins' missing dialogue UI** still has no log evidence: the only anomalies in those sessions are the 2 misses
above, both now declared. If r279 does not fix it, the next question is what the UI *does* - the answer that
separates "the dialogue system is not drawing" from "the whole 2D pass is not drawing" is whether the HUD and the
pause menu are also missing, and that is a question, not a log.

## r280: the out-of-bounds vertex fetch is a menu row now (2026-12-07)

The player asked the obvious question - *"how do I select that? it's not in the launch menu"* - and they were
right: `dao_deko_skip_oob_vertex_fetch` was only reachable through an internal test mode
(`DaoTestMode::skip_out_of_bounds_vertex_fetch`), not through any row. Pointing at it was my mistake, and it is
exactly the thing the port's own rule forbids: **a diagnostic the player cannot reach from the launch menu is not
a diagnostic.**

r280 adds the row. `DaoTestOptions::skip_oob_vertex_fetch` (test_menu.h), a Debug tools row

    {"Skip out-of-bounds vertex", kOnOff, 2, &DaoTestOptions::skip_oob_vertex_fetch,
     "off = draw them anyway (stretched triangles); on = skip the draw and log it"}

with the key `skip_oob_vertex` in `kDebugKeys` (the rows save and load generically from those two tables, so no
other plumbing), and `guest_boot.cpp` now ORs the option into the cvar alongside the existing test mode.

Why it matters: the renderer reports `vertex fetch bounds: log and submit` and counts **48-50 `vertex fetch out of
bound` per 30-swap window** - it is drawing vertices read from outside the buffer the draw declares, which is the
signature of a triangle stretched across the screen. With the row on the log line becomes
`vertex fetch bounds: log and skip`, so a report says which way the run was without any guesswork.

**This is a test, not the fix**: if skipping removes the stretched triangles, the real work is finding why those
draws are out of bounds. But it separates a geometry bug from a renderer bug in one run.

## Origins' UI works; the triangles are not the out-of-bounds fetch (2026-12-07)

The r280 results, three for three:

- **Origins' UI works** - dialogue, pause menu, the lot. That was `0x822B8CC0`, the virtual-dispatch thunk
  (`object->vtable[0x38/4](object, 4)`) that had been returning nothing on every call. A missing virtual thunk was
  exactly the shape of "the UI never appears", and the guess was right.
- **All three campaigns now play**: Origins, Awakening, Chronicles. Origins was the last one softlocked.
- **The stretched triangles are NOT out-of-bounds vertex fetches.** Both r280 runs had the new row on -
  `vertex fetch bounds: log and skip` - and the triangles stayed. That hypothesis is dead, cleanly, in one run.
- **And the miss count is 0** in one of the two runs (`Call to invalid` appears 5 times in the other, all the same
  family). Every function the runtime was reporting as missing is now in the image.

**The next suspect is cross-frame geometry reuse**, which the same log names: `persistent vertex/index reuse
enabled`. A ring slot still holding the previous frame's bytes is the other classic way to stretch a triangle
across the screen, and it has precedent in this port - the r192 face artifact was exactly that class ("an index
ring slot sized by the buffer's declaration instead of the draw's index count", per the test-menu note).

**r281 adds the row for it**, because `dao_deko_no_persistent_geometry` was reachable only through the internal
test mode `no_persistent_geometry` - the same mistake the out-of-bounds row fixed in r280:

    Debug tools -> "Fresh geometry each frame"   key "fresh_geometry"
    off = reuse vertex/index buffers across frames (current)
    on  = one buffer per draw per frame

With it on the log says `persistent vertex/index reuse disabled by test menu`, so a report says which way it was
run. Again a test rather than a fix - but it is the last cheap way to tell a stale-buffer bug from something in
the guest's own mesh data, and if it *does* remove the triangles the work becomes "why is the reuse slot stale",
which is a much smaller question than "why do triangles stretch".

## Both cheap triangle hypotheses are dead; the trace is looking at the wrong draw (2026-12-07)

- **Cross-frame reuse is ruled out**: the r281 run's log says `persistent vertex/index reuse disabled by test
  menu` and the player reports the meshes are still wrong. So the two cheap suspects - out-of-bounds vertex fetch
  (r280) and stale ring reuse (r281) - are both eliminated, each in one run.
- **The player's recollection is the best lead**: *"There used to be a problem before, where I think indexes
  somehow got read as vertices? Maybe that's what's happening again? Only seems to happen in Chronicles for now."*
  That matches the r192 incident's family (an index ring slot sized by the declaration rather than by what was
  written), and "only Chronicles" makes it data-dependent.

**The mesh trace is not covering the offending draw.** Every `mesh trace frame` line in the run is for **draw 50**,
which is a full-screen quad:

    mesh trace frame 1 draw 50 VS B6A542575A864702 PS E5BD5265FFFFF68E prim 6 fetch 95 guest 124B00D0
    endian 2 stride 20 vertices 4 requested 80 declared 20 words copied 80 bound 80 attr end 20
    source frame-new indexed 0 effective 0 index 00000000 index count 0/4 vertex limit 4 offset 0 multi 0
    attr [fmt=57 off=0 signed integer] [fmt=37 off=3 signed integer]

`indexed 0` with `index count 0/4` is correct for a non-indexed quad, so the `0/6`, `0/252`, `0/17` counts seen
elsewhere are the same thing - not the anomaly. (The two fields that *would* show index-as-vertex are `source`
and `index count x/y`, and the trace prints them; it simply never prints the bad draw.)

**And the renderer source I had been reading is not the one that is built.** `DAO-Horizon/analysis/
_deko3d_backend_r173.cpp` is a stale analysis copy; the compiled file is
**`DAO-Horizon/build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp`** (560 KB, mesh trace at line
3216, `DumpAttributeStats` just below it). Edit that one.

**Next instrument**: `DumpAttributeStats` already computes, per attribute, `nan`/`inf` counts, the min/max of each
component and the *farthest* vertex (`worst_mag`). A stretched triangle is exactly a draw whose decoded position
spread is absurd, so the trace should print a line **when the spread is large** rather than only for distinct
streams - that catches the offending draw by its symptom instead of by guessing which stream matters. That is the
next build.

## "Companion characters" points at skinned meshes, and the trace for them was unreachable (2026-12-07)

The player's answer - **the stretched triangles are on the companion characters at the start of the game** - is the
most specific report yet, and it changes the diagnosis. Characters are **skinned meshes**, and the backend's own
note about them is the mechanism:

    // ... end up (a skinned character, a prop): the persistent pool refuses anything that changed twice, and the
    // engine rewrites a skinned mesh every frame. The guest can write the range while this copy reads it, and a

A skinned mesh is rewritten **every single frame** by the engine while the port copies it. A copy that overlaps
the guest's write is a **torn read**, and a torn vertex buffer is garbage vertices - stretched triangles. That also
explains why turning the reuse off did nothing: `kFreshGeometry` changes *which* buffer the copy fills, not the
fact that it copies a range the guest is concurrently writing. And it explains the selectivity: characters are
rewritten per frame, static world geometry is not.

There is a precedent in this port's own notes: *"r81: the other way a skinned draw throws a vertex away - the bone
palette. The shader indexes its world..."* - skinned draws have had a second failure mode all along.

**The renderer already has the trace for exactly this, and it was unreachable.** `kTraceSkinning` (bit 8 of
`dao_deko_geometry_fixes`) logs, per skinned draw:

    skinning frame N draw D: no integer 8_8_8_8 bone index in this stream
    skinning frame N draw D: K distinct bone indices in the first vertices; ...
    skinning palette bone B: c32 (..) c33 (..) c34 (..)
    skinning palette frame N draw D: K of 224 vec4 constants c[32..255] hold anything

but it was reachable only as the `trace_skinning` test mode, which is not in the launch menu.

**r282 adds the Debug tools row "Skinning trace"** (`skinning_trace`) next to "Mesh trace", ORing bit 8 in
`guest_boot.cpp` alongside the existing test mode. **It also needs arming**: the skinning samples are gated on
`trace_capture_armed_`, which is set by **holding L + R + Minus + X** through a present, and the port logs
`geometry capture armed for the next swap with submitted draws (L+R+Minus+X held)` when it takes - so a report
says whether the capture armed or not rather than leaving it to guesswork. `skinning_samples_` is reset on arming
and capped at 64 per capture, so one chord press in the companion scene is a clean sample.

**The renderer source that is BUILT** is
`DAO-Horizon/build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp`
(`analysis/_deko3d_backend_r173.cpp` is a stale copy - editing it changes nothing). Bits at line 8925
(`kEffectiveIndices = 1, kFreshGeometry = 2, kReferenceFetch = 4, kTraceSkinning = 8, kDisableIndexSemantics = 16,
kMeshTrace = 32`), the skinning trace at 3409 and its loggers at 3277-3320.

## The skinning trace found it: the skinned draws decode to NaN, and read past their declared range (2026-12-07)

The r282 skinning trace ran (160 lines, 16 captures). The header lines it produced are the finding:

    vertex anomaly frame 1506 draw 96 VS 078112DB44FC5D8D PS 5F28C330F6514317 fetch 95 guest 158A3398
      stride 36 available 1072 bound 1368 vertices 38 position fmt 38 off 0: nan 6 inf 0
      max|component| 3.33707e+38 source frame-new
      [fmt=38 off=0 sig=1 int=1] [fmt=6 off=4 ...] ... [fmt=31 off=8 sig=1 int=1]

    vertex anomaly frame 1507 draw 100 ... stride 36 available 8272 bound 10620 vertices 295
      position fmt 38 off 0: nan 77 inf 0 max|component| 3.4028e+38 source frame-new

    buffer provenance: guest 158A3398 1368 bytes, pages 88227..88227 (1), written by the guest 0,
      newest serial 0 (now 118668)

    vertex range/s: 9 draw(s) read past their fetch constant's declared size, 67824 bytes copied instead
      of the declaration (the console's vfetch does not bound a read by that field)

Three things line up:

1. **The position attribute is decoded as an INTEGER** (`fmt 38 off 0 sig=1 int=1`) and the decode yields
   **NaN and FLT_MAX** (`3.4028e+38` is exactly FLT_MAX, the bit pattern of a dword reinterpreted as a float) -
   6 bad vertices in one draw, **77 of 295** in another. That is a vertex stream being read as something it is
   not, which is the player's *"indexes somehow got read as vertices"* instinct in a different place: not the
   index buffer this time, but the **position attribute**.
2. **The draws read past their fetch constant's declared size** - 8272 bytes declared, 10620 needed, i.e. **65
   vertices' worth of extra data**, against 77 bad vertices in that draw. The numbers are the same order, and the
   port's note says the console does not bound the read by that field, so the port copies the extra range.
3. **The port's own provenance record says the guest never wrote those pages** (`written by the guest 0, newest
   serial 0`) - yet the bytes are there (`vertex bytes ... E32EA3A7 003CAA3D FF000000 ...`) and some of them
   decode to NaN. Either the game filled that buffer by a path the port's write tracking does not see (a file
   load through the port's own loader, or a DMA path), or the shadow holds stale content there.

**Caveat before this is over-claimed**: the trace's `nan`/`max|component|` numbers come from the *trace's own*
decode, and a signed-integer dword reinterpreted as a float produces exactly FLT_MAX and NaN bit patterns. So the
"77 NaN vertices" is strong but not by itself proof that the GPU sees NaN - it proves the port's decode of that
attribute yields them. The `fmt 38 int=1` position is the part that looks wrong regardless.

**The question that decides the next move**: are the stretched triangles *always* on those companions, or do they
come and go? "Always" fits a static misread (wrong attribute/offset, or a buffer the port never sees written).
"Come and go" fits a torn or stale copy. The bone indices also deserve a note: 96 of the 256 index bytes seen are
beyond what 224 palette constants can hold, and `bone 94`'s palette entry was `(9.9e-08 -0.9263 0 0) / (1 9.9e-08
0 0)` - a degenerate matrix.

## "Always" - so it is a static misread, and the bytes say the buffer is not what we think (2026-12-07)

The player's answer is **always**, which rules out a torn or stale copy and puts this squarely in "the port reads
the vertex stream from the wrong place, or with the wrong meaning". Decoding `fmt 38` settles what the layout is
supposed to be:

    rex/graphics/xenos.h      k_8_8_8_8 = 6, k_2_10_10_10 = 7, k_10_11_11 = 16, k_11_11_10 = 17,
                              k_16_16 = 25, k_16_16_16_16 = 26, k_16_16_FLOAT = 31,
                              k_16_16_16_16_FLOAT = 32, k_32 = 33, k_32_32 = 34,
                              k_32_32_32_32 = 35, k_32_FLOAT = 36, k_32_32_FLOAT = 37,
                              k_32_32_32_32_FLOAT = 38, k_32_32_32_FLOAT = 57

So the anomalous skinned vertex is a perfectly ordinary 36-byte one:

    off  0 (byte  0): k_32_32_32_32_FLOAT   the position, 4 floats
    off  4 (byte 16): k_8_8_8_8
    off  5 (byte 20): k_8_8_8_8  (integer - the bone indices the skinning logger reads)
    off  6 (byte 24): k_8_8_8_8
    off  7 (byte 28): k_8_8_8_8
    off  8 (byte 32): k_16_16_FLOAT

The offsets are dwords (`at.offset * 4`), so the layout is consistent and unremarkable - which means the fault is
not in the layout but in **the bytes**, and `DumpBindingBytes` already printed them:

    vertex bytes frame 1506 draw 96 fetch 95 guest E32EA3A7 003CAA3D FF000000 00000000 C4E79AFF ...
    vertex bytes frame 1506 draw 96 fetch 95 conv  A7A32EE3 3DAA3C00 000000FF 00000000 FF9AE7C4 ...

(guest is the raw guest word in big-endian order, conv the little-endian copy the GPU reads - they match, so the
byte-swap is correct.) Read as the four position floats, that first vertex is

    x = 0xE32EA3A7 = -4.2e+21      y = 0x003CAA3D = 5.5e-39 (denormal ~0)
    z = 0xFF000000 = -1.7e+38      w = 0x00000000 = 0.0

**A position of (-4e21, ~0, -1.7e38, w=0).** That is not a mesh vertex under any format, and **w = 0 is a
perspective divide by zero** - the classic "one vertex flies off to infinity and drags its triangle with it",
which is exactly what a stretched triangle looks like. And `buffer provenance` says the page was
**never written by the guest** (`written by the guest 0, newest serial 0`), so the port cannot point at a guest
write that put those bytes there.

Two readings are left, and they need different work:

1. **The address is wrong** - `fetch.address << 2` (or the fetch constant index, `fetch 95`) does not name the
   buffer the shader means, so the port reads unrelated memory that the game never filled (which is what the
   provenance line is saying) and passes it through faithfully. The port's own read of the fetch constant would
   have to be wrong, or the binding it picks for the draw would.
2. **The address is right and the bytes are the console's own** - the game really does have non-vertex data at
   that offset for these vertices, and the console's vertex-fetch path does something the port does not.

**Decisive next instrument** (not built yet): print, for an anomalous draw, the **decoded position of the first 8
vertices as floats** and **how many vertices in the draw have `w != 1.0`** (and how many have `|xyz| > 1e4`), plus
the first 8 **indices** the draw will actually use. If w is 0 or non-1 across the whole draw, the port is reading
a stream that is not the position. If only some are, the position attribute is fine and the fault is in which
vertices the index buffer selects. That single line separates reading (1) from (2) and it is cheap.

## r283: the discriminator for the "always" misread (2026-12-07)

The player answered **always** - so the stretched triangles are a **static misread**, not a torn or stale copy, and
the reuse/timing family is out for good.

Decoding `fmt 38` against the SDK's own enum (`rex/graphics/xenos.h`) settles the layout:
`k_32_32_32_32_FLOAT = 38`, `k_8_8_8_8 = 6`, `k_16_16_FLOAT = 31`. So the anomalous skinned vertex is an ordinary
36-byte one - position (4 floats) at byte 0, four `k_8_8_8_8` streams at bytes 16/20/24/28, `k_16_16_FLOAT` at
32. **The layout is not the problem. The bytes are.** `DumpBindingBytes` had already printed them, and the first
vertex's position decodes to

    x = 0xE32EA3A7 = -4.2e+21     y = 0x003CAA3D = 5.5e-39 (denormal ~ 0)
    z = 0xFF000000 = -1.7e+38     w = 0x00000000 = 0.0

**w = 0 is a perspective divide by zero** - one vertex thrown to infinity, dragging its triangle across the
screen, which is exactly what the player is looking at. And `buffer provenance` says that page was **never written
by the guest** (`written by the guest 0, newest serial 0`), so there is no guest write to point at for those bytes.

Two readings remain: (1) the fetch address or the fetch constant the port picks does not name the buffer the
shader means, so it reads memory the game never filled; or (2) the address is right and the port must handle that
data the way the console's vfetch does. **r283 prints the discriminator** on the attribute stats line that already
exists: `w!=1 N` and `|xyz|>1e4 N` for the whole draw.

- **w != 1 for the whole draw** -> the port is reading something that is not the position at all (reading 1).
- **w != 1 for only some vertices** -> the position attribute is fine and the fault is in which vertices the draw
  selects (reading 2, and the index buffer becomes the subject).

Same procedure as r282: **Debug tools -> "Skinning trace" on, then hold L+R+Minus+X** in the companion scene. The
new counters ride on the `vertex attr` line for every traced stream, not just the anomalous ones.

## The frame capture (2026-12-07): what the artifact is, and the port's own checks are clean

The player captured frames with the controller chord (`dump-frame-1933`, `dump-frame-2630`, 12 and 16 render
targets each). Two of them answer questions that no log line was going to:

**`dump-frame-2630-00`** (960x540, the colour target with the HUD) and **`dump-frame-2630-08`** (960x768, the scene
without it) both show it plainly: **long wedges of the fog colour radiating across the screen from far away**,
crossing the character. That is the "one vertex thrown to infinity, dragging its triangle" picture, and it is
present in the **raw scene target**, so it is geometry and not a UI or compositing fault. The character itself is
stretched too (a spike off the head, the sword blade drawn out).

The port's own guards, from the same log:

    raced the guest : 0        <- the torn-copy detector never fired
    0 copy races, 0 dropped torn
    vertex range frame 3996 draw 592 ... declares 268 words (1072 bytes) but the draw reads 1368
      (vertices 38 stride 36 attr end 36); copying 1368
    vertex range frame 3996 draw 593 ... declares 2068 words (8272 bytes) but the draw reads 10620
      (vertices 295 stride 36 attr end 36); copying 10620

So **the copy is not torn and the port extends it to cover everything the draw reads** (by design - the code's own
comment says the console's vfetch is not bounded by that field). The garbage is in what it copies.

**The numbers line up too well to ignore**: the declared size is 1072 bytes = 29.8 vertices at stride 36, the draw
uses 38, so **the last ~8 vertices come from past the declared end - and the scan found exactly 6 NaN** in that
draw. For the other: 8272/36 = 229.8 declared against 295 used, i.e. ~65 past the end, against **77 NaN**. The
anomaly is a *small tail*, not the whole buffer, which is why the models are mostly right and only some triangles
fly off.

**A build I wasted, to be honest about it**: r283's `w!=1` / `|xyz|>1e4` counters went into `DumpAttributeStats`,
which the *anomaly* path does not call - the `vertex anomaly` line comes from a different scan. So r283 produced
nothing new and the counters need to move. That is the next change, along with a count of vertices whose
`|component| > 1e6` and the **index of the first and last bad vertex**, which decides tail-versus-scattered in one
line.

**And note what the scan actually reports**: `nan 6 inf 0 max|component| 3.33707e+38`. `-4.2e21` and `-1.7e38` are
*finite*, so "6 NaN" understates it - `max|component|` at 1e38 is the stretching vertex, and any counter must
catch huge-but-finite as well as NaN.

**Also worth a look next time**: the three anomalous fetch addresses are 158A3398, 15938398 and 14885398 - all
ending in 0x398. That may be ordinary alignment, but three buffers sharing those low bits is worth one check.

## The tail is real, and the override that handles it was dead code (2026-12-07)

Following the tail rather than adding more counting, and it paid:

    draw 592/586/96:  declares 268 words (1072 bytes) but the draw reads 1368 (vertices 38 stride 36); copying 1368
    draw 593/100:     declares 2068 words (8272 bytes) but the draw reads 10620 (vertices 295 stride 36); copying 10620

**The declared size and the binding disagree about the stride.** 1072 / 38 = **28.2 bytes per vertex**; 8272 / 295 =
**28.0 bytes per vertex**. The binding decodes **36**. So the fetch constant's size is consistent with a 28-byte
vertex and the port has always used 36 - which makes the draw read 38 x 36 = 1368 bytes out of a buffer described
as 1072, and the ~8 vertices past that (= 65 past for the other, = 12 vertices' worth) are what the scan reports
as 6 NaN / 77 NaN. **The tail is the stretching vertices**, and the numbers match at both sizes.

**And the port has had the override for this the whole time - it has simply never run.** In
`deko3d_backend.cpp`:

    const uint32_t implied = vertex_count ? (avail / vertex_count) & ~3u : 0;
    if (stride_implied_ && implied >= 4) {
      if (implied != stride && trace_draw)
        Log("stride override frame %u draw %u VS %016llX fetch %u decoded %u -> implied %u (avail %u vertices %u)", ...);
      stride = implied;
    }

`stride_implied_` is declared `bool stride_implied_ = false;` at the bottom of the class and **is never assigned
anywhere**. Grepping the whole file finds exactly two lines in its life: the declaration and that `if`. So the
implied-stride path - the one thing in the renderer written specifically for "the size field belongs to another
buffer", the phrase in its own comment - has been unreachable since it was written.

**r284 makes it reachable** and gives it a Debug tools row: `dao_deko_vertex_stride_implied`, the one assignment
the flag has ever had, set from a new **"Implied vertex stride"** row. With it on the override logs
`stride override frame N draw D ... decoded 36 -> implied 28 (avail 1072 vertices 38)` per draw, so the run says
which of the two is telling the truth. (If 28 is right, the attribute list cannot be - position 16 bytes + four
k_8_8_8_8 + k_16_16_FLOAT does not fit in 28 - so this run decides between "the binding's stride is wrong" and
"the port's whole attribute decode of this stream is wrong", and either way it is that stream and not the mesh.)

**Also found and usable with no build**: `VertexTest` has a **`palette`** experiment (experiment 7, reachable as a
launch test mode) which byte-swaps every vertex-shader constant before upload - and the bone palette lives in
those constants, which is the other candidate for "skinned meshes only, always wrong". Worth one run next to the
stride row.

## r285: the Debug tools panel scrolled off the screen, and now scrolls inside it (2026-12-07)

The player could not reach the row: *"The debug menu is getting full, I need a scroll feature so I can select the
vertex stride thing."* They were right, and it was my doing: **the panel opens at `kDlgY = 220` and grew downward
with every diagnostic added to it.** At `kDebugPanelRows = 10` it reached

    220 + kDbgRowsY 88 + kDbgRowPitch 54 * 10 + 34 = 882

on a 720-tall screen - **162 px past the bottom edge, so the last two rows could not be seen or tapped at all.**
"Implied vertex stride" is row 9 of 10. The row existed; the panel simply never showed it. I added four rows to a
menu that had no room for them and did not notice, which is exactly the kind of thing the player's own rule about
keeping diagnostics in the menu is meant to prevent.

**r285 gives the panel a window.** `kDbgVisibleRows = 6`, `kDbgPanelH` is computed from that instead of from every
row (so the panel now ends at y = 666), a `g_dbg_scroll` with one `DbScrollTo(sel)` rule keeps the selected row
inside the window, and the title carries a **`rows n-m of T`** marker - without it a window looks like the whole
list, which is how a row went missing. The window is scrolled by:
  * the **pad**: Up/Down move the selection and `DbScrollTo` follows it;
  * **touch**: the tapped row is `(ty - rows_y) / pitch + g_dbg_scroll`, bounded to the visible window.

Both the touch hit test and the drawing read the same scroll, so what is on screen is what a tap hits.

## "Implied vertex stride broke the image completely" - a clean negative, and a mistake of mine (2026-12-07)

Two results from the r284/r285 test, and one is my error:

**1. The implied stride is wrong; the binding's stride is right.** Turning "Implied vertex stride" on "broke the
image completely", so 36 bytes per vertex is the real layout (position `k_32_32_32_32_FLOAT` at 0, four `k_8_8_8_8`
at 16/20/24/28, `k_16_16_FLOAT` at 32) and the 28 the declared size implies is not. That kills the stride
hypothesis cleanly and, with it, the reading that the declared size is a stride source at all: **the fetch
constant's size field really is just short/unrelated, and the port's copy-extension past it (r191) is legitimate.**
The dead-code flag now has its answer and can stay off.

**2. My mistake, for the second time: I sent the player to `vertex test: palette`, and there is no such entry in
the launch menu.** I had already been told that the internal `DaoTestMode` values are not reachable, and I
referenced one again. **The rule from here: only ever name a row that has been verified to exist in the menu** -
a Debug tools row I added myself, or a main-menu row in `kRows`. Anything reachable only as a `DaoTestMode` value
does not exist for the player, and saying otherwise wastes their evening.

**What that leaves.** The bad vertices are *few* (6 of 38, 77 of 295) inside a buffer whose layout is now confirmed
correct at 36 bytes per vertex. So the question is no longer "which layout" but **where the bad ones are**:

- **a contiguous tail** -> the draw over-reads (a vertex count the port inflates, e.g. by keeping a strip-reset
  index as a real vertex - the port's own comment at the range extension names exactly that) or the guest has not
  filled the buffer that far;
- **scattered** -> the data itself, and the fetch address or the guest's content is the subject.

**r286 prints that**, on the anomaly line itself (not in `DumpAttributeStats`, which is the mistake that wasted
r283): `huge N first X last Y` for vertices whose component passes 1e5 or is NaN/inf, plus `indexed`,
`index count` and `index base` - so a run also says whether the bad vertices are even referenced by the draw.

**Also learned from the code**: the anomaly scan **samples only four streams per frame** and remembers each
(address, format, stride, offset) for 30 frames (`ScanVertexData`, r83's change). So the repeated `vertex anomaly`
lines in a run are a sample across frames, not every draw of every frame - worth knowing before reading a run as
"only these draws are affected".

## r287: the palette row exists now, and the handoff is one section again (2026-12-07)

The player, for the third time: *"There is still no vertex test: palette..."* They were right, and the reason was
mine twice over:

1. **I kept telling them to use a `DaoTestMode` value.** Test modes are not in the launch menu - they had already
   told me. **r287 makes the suggestion real: Debug tools -> "Bone palette byteswap"** (`palette_swap`), which sets
   `dao_deko_vertex_test` to 7 (`VertexTest::palette`, the 8th enumerator) and byte-swaps every vertex-shader
   constant at upload. That is the experiment, and now it is a row.
2. **And my own notes kept repeating it.** `analysis/_handoff.md` had grown **six stacked copies** of the "Where it
   stands" section, because every update replaced only the header line and inserted the new text above the old -
   so the file still said "Test 2, no build needed: the launch menu's `vertex test: palette` mode" two sections
   down. That is what the player was reading. **Collapsed: 824 lines to 229, one section, and the block now opens
   with "THIS SECTION IS THE ONLY COPY. When updating it, replace it - do not prepend a new one above it."**

**Lesson, and it is the same shape as the panel-height one**: a note that says "do this in the menu" is only
useful if both the menu *and* the note are true. I checked neither.

## r287 result: the palette byteswap is out, and the logs never reached the character (2026-12-07)

**The palette byteswap is a clean negative**: *"just makes my screen black. menus react, but nothing is
displayed"* - swapping every vertex-shader constant destroys the picture, so the constants are already in the order
the GPU wants and the palette's byte order is not the bug. That is the fifth hypothesis eliminated in one run each
(out-of-bounds fetch, cross-frame reuse, torn copies, implied stride, palette byteswap).

**And the log cannot answer the tail question yet**: the three runs stop at frame **170 / 218 / 315**. A full
Chronicles session reaches frame 5000+, and the character scene is what produces the anomalies. Because these runs
never got there they contain **0 `vertex anomaly`, 0 `vertex range frame` and 0 `skinning frame` lines** - every
`vertex attr frame` line present is draw 50, the full-screen quad. So `huge/first/last` and the index fields r286
added have not been exercised once.

**Also noticed in those settings lines**: `fault_recovery=false` in all three (it has been true in every earlier
run). Worth confirming it is deliberate - with it off a stray guest access ends the game instead of reading 0 and
carrying on, which is the opposite of what a session chasing a rendering defect usually wants.

## The index buffer starts four bytes past the vertex buffer's declared end (2026-12-07)

The two runs the player captured (Chronicles and Origins, both `mesh_trace=1`) gave the first anomaly line with
the r286 fields, and the arithmetic is conclusive:

    vertex anomaly frame 788 draw 527 VS 078112DB44FC5D8D fetch 95 guest 15938398
      stride 36 available 8272 bound 10620 vertices 295 position fmt 38 off 0:
      nan 77 inf 0 huge 148 first 1 last 229 max|component| 3.4028e+38
      indexed 1 index count 1344 index base 1593A3EC source persistent
    buffer provenance: guest 15938398 10620 bytes, pages 88376..88378 (3), written by the guest 0,
      newest serial 0 (now 273316)

    vertex buffer  15938398 .. 1593A3E8   (declared 8272 bytes)
    index buffer   1593A3EC               <- FOUR bytes past the declared end
    draw reads to  1593AD14               -> 2344 bytes INTO the index buffer

    declared 8272 / 295 vertices = 28.04 bytes per vertex
      8 (k_16_16_16_16_FLOAT) + 16 (four k_8_8_8_8) + 4 (k_16_16_FLOAT) = 28
      16 (k_32_32_32_32_FLOAT) + 16 + 4 = 36            <- what the port decodes
    8272 / 36 = 229.9                                     <- and `last 229`

**The player's original recollection was literally right: what is being read as vertices is the index buffer.**
The bad range also ends exactly where a 36-byte stride runs out of the declared 8272 bytes, so everything past
vertex 229 can only be index data. But it *starts* at index 1, and an over-read alone cannot explain that - a
36-byte step through 28-byte data misaligns **every** vertex after the first, which is what `first 1` is saying.
So there are two things wrong and they have the same root: the layout is 28 bytes and the port assumes 36.

**And the port's own notes describe this artifact twice, in its own words:**

  * r78, `deko3d_backend.cpp:3391`: *"a strip with an offset of 0 keeps its reset index as a real vertex, which is
    exactly the 'one vertex pulled far away' the artifact looks like"*;
  * r192, `CopyIndices`: *"the overrun went straight into the allocation after it - the vertex data the same draw
    is about to be given. A mesh with its own vertices overwritten by index values draws as a fan of shards from
    one point, every frame, on that mesh alone, and no other counter can see it."*

Both mechanisms are index values and vertex data colliding, both have diagnostics in the backend, and **both
diagnostics are gated on `trace_draw`** - so they only print for the draws the *tracer* samples, which is a
different set from the draws the *anomaly scan* samples. That is why nothing in five runs of logs connected them.

**r288 puts them on the anomaly line, unconditionally**: `holds N` (how many vertices the copied range can supply
at its stride), the index element size, the index range `lo..hi`, and the count of indices equal to the restart
index. Then:
  * `range hi > holds` -> the draw references vertices that do not exist, and the subject is the index or vertex
    count decode (or the element size - 16 vs 32 bit);
  * `restart > 0` and the range ending at the restart index -> r78's "one vertex pulled far away", which is a
    mechanism the port already knows how to substitute and therefore knows how to fix.

**Also**: Origins produced **0 anomalies and 0 range-extension lines** in its run while Chronicles produced 1 and
38 - the first real evidence for "only Chronicles", though the scan samples four streams a frame so it is not
proof on its own.

## r289: the vertex range goes to the card, because 32 bytes cannot settle a layout (2026-12-07)

The r288 run gave the answer to both of the questions it was built for, and both were "no":

    vertex anomaly frame 2702 draw 523 ... guest 15938398 stride 36 available 8272 bound 10620 vertices 295
      position fmt 38 off 0: nan 77 inf 0 huge 148 first 1 last 229
      indexed 1 index 16-bit count 1344 range 0..294 restart 0 base 1593A3EC source persistent

  * **`restart 0`** - r78's strip-reset mechanism is not in play;
  * **`range 0..294` against `vertices 295`** (and `range 0..37` against `vertices 38` on the other draw) - the
    indices reference exactly the vertices the port draws, so nothing is over-referenced and the vertex count is
    right. The index hypothesis is out.

So the anomaly is **in the data or in how it is decoded**, and the raw bytes say which. `DumpBindingBytes` prints
32 bytes of the two anomalous buffers, and they are enough to *falsify* the port's layout:

    draw 523  guest BE2DD026 003CD03F FF000000 00000000 3E263EFF 19CB7DFF F439F539 862F2E28
    draw 591  guest E32EA3A7 003CAA3D FF000000 00000000 C4E79AFF 39C32D00 B53713A9 9C2EA9AA

**`FF000000 00000000` is byte-identical in both meshes.** Two different characters do not share their eighth
through sixteenth bytes as vertex positions; that is not position data. And read as `k_16_16_16_16_FLOAT`
(4 halves) the first eight bytes of draw 523 are `(-1.14, -32.75, ~0, -34.0)` - character-scale values - where the
port's 4-float read gives `(-0.17, ~0, -1.7e38, 0)`. The declared size agrees with the half-float reading:
1072 bytes / 38 vertices = **28.2**, and 8 + 16 + 4 = **28**, against the port's 16 + 16 + 4 = 36.

**But 32 bytes is not a layout**, and inferring one from a log has already cost several builds. So r289 writes the
whole range out: **Debug tools -> "Dump vertex buffer"** (up to eight files, 256 KB each) puts
`sdmc:/switch/dao-horizon/vbuf-<guest>.bin` on the card **in the guest's own byte order**, so the fetch
instruction's offsets can be read straight against the file. The log line names each file, its stride, its vertex
count and its attribute list.

With those files the layout can be established by arithmetic on the PC instead of by another round trip: stride,
attribute offsets, the position's format, and whether the half-float reading produces a coherent mesh.

## THE LAYOUT IS PROVEN: 28 bytes, four half-floats at offset 0 (2026-12-08)

The player ran "Dump vertex buffer" and sent `vbuf-15938398.bin` (10620 bytes - the copied range, in the guest's own
byte order). Decoding it under competing layouts, on the PC:

    layout                                    n    bad  nan   range
    stride 36, 4x f32 @0  (what the port does) 295  115   58   x[-3.4e38, 1.83] ...
    stride 28, 4x f16 @0  (half-float position) 295    0    0   x[-0.05,0.05] y[0.08,0.12] z[1.94,1.98]
                                                                 v0=(0.0266,0.0897,1.9531) v1=(0.0327,0.1176,1.9678)
    stride 28, 3x f32 @0                        295    0    0   x~0, y[1.56,1.83], z~0   (degenerate: 1-D)

**Zero bad vertices and zero NaN, with a three-dimensional spread.** The port reads the position as **four dwords**
where the data is **two** - twice the size it is - and every attribute after it is displaced by exactly that.

That matches the second layout seen in the same session, which is the *correct* one for this kind of mesh:

    [fmt=32 off=0] [6@2] [6@3] [6@4] [6@5] [31@6]   stride 28     <- right
    [fmt=38 off=0] [6@4] [6@5] [6@6] [6@7] [31@8]   stride 36     <- what the port produced

everything shifted by two dwords, and `fmt 38` (k_32_32_32_32_FLOAT) where the data is `fmt 32`
(k_16_16_16_16_FLOAT).

## The mechanism: vfetch_mini

`horizon-reference/sdk/src/graphics/pipeline/shader/translator.cpp`, ParseVertexFetchInstruction:

    const auto& full_op = op.is_mini_fetch() ? previous_full_op : op;
    ...
    instr.attributes.data_format = op.data_format();     <- the MINI op
    instr.attributes.offset      = op.offset();          <- the MINI op
    instr.attributes.stride      = full_op.stride();     <- the FULL op
    instr.attributes.is_signed   = op.is_signed();       <- the MINI op
    instr.attributes.is_integer  = !op.is_normalized();  <- the MINI op

A `vfetch_mini` is the *narrow* form of the instruction. Its `format` field is not the 6-bit `xenos::VertexFormat`
the full form carries, and **38 is exactly what a narrow format index reads as when bits of the neighbouring field
are included** (`format : 6` sits at bits 16-21, next to `reserved2 : 2` and `exp_adjust : 6` in the same dword).
The fields that were already taken from `full_op` - `stride`, `fetch_constant_index`, `src`, `is_index_rounded` -
are documented in `ucode.h` as "applicable only to vfetch_full (the address from vfetch_full is reused in
vfetch_mini)", which is the same relationship the other attribute fields have.

**That also explains why it is only some meshes**: only shaders whose fetches use the mini form take this path.

## r290: the fix candidate, switchable

`dao_vfetch_mini_from_full` (defined in translator.cpp, off by default) makes the attribute fields come from
`full_op` when the instruction is a mini. Debug tools -> **"Mini fetch from full"**. The translator logs once, when
it first fires:

    vfetch_mini: attribute fields taken from the preceding full fetch (format 38 -> 32, offset ... -> ...)

so the log says whether the switch changed anything, whether or not the picture does. **This is a fix candidate
rather than a probe**: if the companions render correctly with it on, the cause is found and it becomes the default.

## PROOF: the position is four half-floats, and `w` is 1.0 for all 295 vertices (2026-12-08)

The dumped buffer, decoded at **stride 28 with four big-endian halves at offset 0** (guest byte order):

    v0: +0.0266  +0.0897  +1.9531  +1.0000
    v1: +0.0327  +0.1176  +1.9678  +1.0000
    v2: +0.0352  +0.0860  +1.9678  +1.0000
    v3: -0.0463  +0.1139  +1.9570  +1.0000
    box  x[-0.0522,+0.0522] y[+0.0847,+0.1189] z[+1.9443,+1.9785] w[+1.0000,+1.0000]
    distinct values per component: 42, 10, 19, **1**

**The fourth component is exactly 1.0 for every one of the 295 vertices and has exactly one distinct value.** That
is a homogeneous position - the signature of a position attribute and of nothing else. The raw halves of vertex 0
are `26D0 2DBE 3FD0 3C00` = `0.0266, 0.0897, 1.9531, 1.0`.

So the attribute is **`k_16_16_16_16_FLOAT` (fmt 32) at offset 0, stride 28, in guest byte order**, and the port
reads it as **`k_32_32_32_32_FLOAT` (fmt 38) at offset 0, stride 36**. That is the defect, and it is now
arithmetic rather than inference - no hypothesis left in it.

**Two consequences worth stating:**

  * the port's own `stride_implied_` computes exactly the right stride for this stream
    (`(avail / vertex_count) & ~3 = (1072 / 38) & ~3 = 28`) - which is why turning it on in r284 changed the
    picture at all, and why it destroyed it: **the stride was corrected without the format**, so a 16-byte
    position read started sliding into the next vertex;
  * the port's byte-swap swaps **dwords**, which for a half-float attribute **reverses the halves inside each
    dword** - so even with the right format, `(x, y, z, w)` would arrive as `(y, x, w, z)`. The backend already has
    an experiment that does the halfword swap (`word << 16 | word >> 16` in `TryVertexExperiment`, under
    `VertexTest::components`), but only for `k_16_16` and `k_16_16_FLOAT`, not for `k_16_16_16_16_FLOAT`.

## The mini-fetch hypothesis is dead

"Mini fetch from full" (r290) fired and reported:

    vfetch_mini: attribute fields taken from the preceding full fetch (format 38 -> 57, offset 3 -> 0)

`57` is `k_32_32_32_FLOAT` - three floats, not the two-dword half-float position the data says - and applying that
globally produced *"what it looks like when a GPU dies"*. **And the anomalous attributes did not change at all
with the switch on**, so they come from **full** fetches: the mini path is not this bug. Leave the row off.

## r291: the raw instruction words

The parser says `fmt 38`, the hardware must say `fmt 32`. Either the parse of those words is wrong or the words are
not the ones this draw uses - and only the raw bits can say which. `dao_dump_vfetch` (Debug tools -> **"Dump vfetch
instructions"**) logs, once per distinct instruction and capped at 400:

    vfetch raw <w0> <w1> <w2> -> fmt <n> off <n> stride <n> mini <0|1> fc <n> signed <n> integer <n> exp <n>

Deduplicated on the three words, so a whole scene is a readable list of distinct instructions rather than a flood.

## The parser is NOT the bug, and the game really does use both layouts (2026-12-08)

Decoding the raw words from r291 by hand against the bitfield in `ucode.h` (`format : 6` at bits 16-21 of word 2,
`stride : 8` at bits 0-7 of word 3, `is_mini_fetch` at bit 30 of word 2):

    words                          fmt  off  stride  mini
    1039675392  2505352     9  ->   38    0     9      0     <- four floats, 36 bytes
     905474048  2112193     7  ->   32    0     7      0     <- four HALVES, 28 bytes
     100143104  2504328     6  ->   38    0     6      0
     771248128  2505352     8  ->   38    0     8      0
     100143104  3750536     5  ->   57    0     5      0

**The parser is right.** The instruction really does say format 38 and stride 9, with the mini bit clear - and 38 is
`k_32_32_32_32_FLOAT` and 32 is `k_16_16_16_16_FLOAT`, the layout the dumped buffer matches to the byte.

**And the two layouts are two different shaders.** The log timestamps batch them: `03:33:44.405` and `.420` are
stride-9 translations, `.425` is a stride-7 one, each a group of six instructions (one shader's whole fetch chain).
So the game legitimately has shaders that read a four-float position and shaders that read four halves, and the port
reproduces both correctly.

**So the defect is not the parse and not the format.** It is that **the stride-9 draw was given a buffer whose
content is in the stride-7 layout** - the port bound the four-float layout to data that is four halves. The subject
is therefore *which buffer belongs to which draw*, not how the instruction is decoded.

**One caveat that has to be ruled out first**: the dump was written for one draw at one moment, and guest memory is
reused. `vbuf-15938398.bin` may hold a different mesh than the anomaly it was captured beside. The dump line names
its own stride and attribute list (`stride 36 vertices 295 attr[fmt=38 off=0]...`), so the pairing is consistent
within that one draw - but whether *that* address is ever drawn by the stride-7 shader in the same session is not
known, and that is the question to answer next.

**Next probe**: log, per draw, the shader's identity beside the fetch constant, the guest address and the stride -
capped and deduplicated, the way `dump_vfetch` is - so one run shows whether a single guest address is drawn by both
shaders across a session (memory reuse the port mishandles) or whether the port pairs a mesh with the wrong draw.

## r292: the draw-to-buffer pairing log (2026-12-08)

The parser is faithful (r291) and the game really does use both layouts, so the remaining question is a **pairing**
one: the stride-9 shader (position = four floats) was handed a buffer whose content is the stride-7 layout (four
halves, `w = 1.0` for all 295 vertices). Two readings:

  * one guest address is drawn by **both** shaders across a session - memory is reused and the port pairs the two
    wrongly - in which case the fix is in how the port decides a buffer's owner;
  * or the port pairs a mesh with the **wrong draw**, in which case the fix is in the draw setup.

**r292 logs, per draw, which buffer each binding reads**: `draw vbuf VS <hash> fetch <n> guest <addr> stride <n>
declared <bytes> words <n> vertices <n> indexed <n>`, deduplicated through a bit map (one bit test per binding) and
capped at 400 lines, so a whole scene reads as a list of distinct (shader, constant, address, stride) combinations.
It shares the **"Dump vfetch instructions"** row - the same question seen from the draw instead of from the shader -
so the player turns on one row and one run answers both halves.

If the same `guest` address appears under two different `VS` hashes with two different strides, it is reuse. If each
address appears under exactly one shader, the port is pairing correctly and the subject moves to what the *contents*
of that buffer are at draw time - which is what the r289 dump was for, and why the caveat about reuse has to be
settled before anything else: the dump holds one moment of a reused address.

## r293: the fix candidates, as switches (2026-12-08)

The player asked, reasonably, for fixes to try rather than more probes: *"any chance we could try some fixes? Maybe
several ones in the debug menu that I could try on/off, maybe a combination of a couple"*. Two independent switches,
on top of the ones already there:

**"Half-float position"** (`dao_deko_half_position`) - in the attribute binding, when the fetch constant's declared
size implies a **smaller** stride than the binding asks for and the binding has a `k_32_32_32_32_FLOAT` attribute:
read that attribute (the lowest offset) as **`DkVtxAttribSize_4x16` with `DkVtxAttribType_Float`**, move every other
attribute down by the eight bytes the position no longer occupies, and take the implied stride. deko3d expresses the
correct read directly, so this is the whole fix for the layout half of the problem - no byte-level trickery needed.
It logs once: `half-float position: VS ... fetch ... guest ... stride A -> B (declared N, M vertices)`.

**"Vertex endian 8-in-16"** (`dao_deko_endian_8in16`) - uses `xenos::Endian::k8in16` instead of the fetch
constant's endian for the vertex conversion (both copy paths read the same local, so the pool and the fresh copy are
covered). The fetch constant asks for `k8in32`, which swaps bytes within each **32-bit** word - right for 32-bit
components and wrong for 16-bit ones, where it reverses the two halves *and* their bytes. Half data needs `k8in16`:
swap bytes within each 16-bit unit, leaving the units in place.

**Why two switches**: the layout and the byte order are independent questions, and only one of them is settled by
the dumped buffer. The buffer was decoded in the **guest's** byte order, so it proves the format, the offset and the
stride; it says nothing about how the port's conversion mangles the halves on the way to the GPU. Both need to be
right for the picture to be right.

**The four combinations, and what each tells us** (all with everything else off):

    half_position  endian_8in16   if the picture is right
    ---------------------------------------------------------------------------------------------
        off            off        (baseline - the stretched triangles)
        on             off        the layout is the whole story; the conversion was already correct
        off            on         the conversion alone fixes it, which would mean the format is the
                                  four floats the instruction says and only the byte order is wrong
        on             on         both, as the dumped buffer's evidence implies

There is also the existing **"Implied vertex stride"** row, which changes the stride *without* the format - r284
showed that alone destroys the picture, and that is consistent: an 8-byte-wide data item read as 16 bytes wide
slides into its neighbour. It is kept for that reason, not as a candidate.

## r294: the switches are scoped to the defect's own signature (2026-12-08)

The player's report on r293 was blunt and correct: **"both of these broke everything."** That was my scoping error,
not a refutation of the diagnosis:

  * `endian_8in16` re-byte-ordered **every** vertex stream in the game, including all the 32-bit ones;
  * `half_position` fired on any binding whose declared size merely implied a smaller stride - and the port's own
    notes say the size field "belongs to another buffer or was never updated for this one" often enough that this
    is common.

Two correct ideas applied to the whole world. **The port already knows which draws are defective**: the
`vertex range short` case, where the draw reads past what the fetch constant declares. Nine of those per session,
exactly the skinned character meshes whose far vertices fly.

**r294 gates both switches on that condition** (`range_short`, set where the port already extends the copy). Now:
`range_short` is false for every healthy stream, so the endian conversion and the attribute layout are untouched for
everything else, and the fix applies only to the draws that exhibit the defect. The log line
`half-float position: VS ... stride A -> B` still says when it fires.

**The lesson, and it generalises past this bug: a fix switch that is not scoped to the defect's signature will break
the world, and then it tells you nothing.** r293's failure was uninformative by construction. r294's is not: if the
companions come right with one or both switches on, the cause is confirmed; and if they do not, the switches did
nothing to anything else either, so the run is clean evidence rather than noise.

## r295: the pairing question, closed at the draw (2026-12-08)

The player asked the question this file should have been organised around all along: *"didn't you say you saw exactly
what the issue was? ... What's making it so hard to fix, if the problem is known?"* The honest answer:

**Four things are each individually proven and cannot all be true of the same draw.**

  1. the bytes at guest 15938398 decode cleanly as four half-floats at offset 0, stride 28 (`w = 1.0` for all 295);
  2. the port binds that draw as four floats at offset 0, stride 36;
  3. the port's parse of the instruction is faithful (the raw words say fmt 38, stride 9);
  4. the game really has both kinds of shader in the same scene.

If (3) holds, the console reads four floats at stride 36 for that draw and renders correctly - so the bytes at that
moment must BE four floats. But (1) says they are halves. **So one link is wrong and it was never established
which.** And the measurement meant to establish it was **r292, whose dedup key included the address** - which
changes every frame for the sprite ring - so the log filled with sprites, reached its cap, and never contained a
character draw. Two fixes (r293, r294) were then built on top of an open question, which is exactly why a global
switch "broke everything" and told us nothing.

**r295 closes it at the draw, where correlation cannot be lost:**

  * for each anomalous draw it decodes the same bytes under the **alternative** layout - four halves at offset 0,
    the stride the declared size implies - and prints both verdicts side by side:
    `vertex layout check VS ... stride ...: bound fmt 38 bad N of M (huge K) | as 4x16 stride 28 bad N (nan K worst X)`;
  * it remembers which shaders have been given that guest address and says
    `** this address has been drawn by another shader too` when a second one appears - which is memory reuse, and
    decides whether the port pairs a buffer with the wrong draw.

**Both facts come from the same function call, at the same instant, about the same draw** - so they cannot be
mis-correlated the way a log file and an address can. That is the question to answer before another fix is written.

## r296: the fix is now the renderer's own decision, per draw, with proof (2026-12-08)

r295's measurement, taken inside the draw and on the same bytes at the same instant, is unambiguous:

    vertex layout check VS 078112DB44FC5D8D fetch 95 guest 15938398 stride 36:
      bound fmt 38   bad 148 of 295 (huge 148)
      as 4x16 stride 28   bad 0 (nan 0 worst 1.98)

**148 bad vertices bound, zero bad as four half-floats at stride 28** - and no "another shader" warning, so that
address belongs to this shader alone. Not reuse, not a pairing mix-up: **the binding is wrong for the draw.**

**r296 makes the renderer decide per draw instead of per switch.** Before the copy and before the attributes are
bound, it decodes the positions *both* ways - the bound layout and four half-floats at the stride the declared size
implies - and uses the alternative **only when the bound one is provably bad and the alternative provably sane**.
When it fires it logs `vertex layout fix VS ... bound fmt 38 stride 36 bad 148 of 295 -> using 4x16 float at offset
0, stride 28 (0 bad)`.

**Why this cannot repeat r293's failure**: that gate was "the declared size is short" and r294's was "the declaration
implies a smaller stride". **Both fire on healthy draws too** - the port's own notes say the size field often belongs
to another buffer - which is why one broke the whole picture and the other did nothing. A healthy draw's bound
layout decodes *cleanly*, so `bound bad > 0 && alt bad == 0` is false for it by construction. The condition is the
defect's signature rather than a guess about it.

**On by default** (`auto_layout = 1`), because the player asked for fixes rather than switches and this one proves
itself per draw. It is a row in Debug tools, so it can be turned off if it misbehaves - and if it does, the
`vertex layout fix` lines in the log say exactly which draws it touched.

## r297: MY fix was half-applied - the stride was set after the buffer state read it (2026-12-08)

r296's log shows the fix firing exactly where it should, sixteen times:

    vertex layout fix VS 078112DB44FC5D8D fetch 95 guest 15938398: bound fmt 38 stride 36 bad 148 of 295
      -> using 4x16 float at offset 0, stride 28 (0 bad)

**And it changed nothing useful, because of an ordering bug of mine.** The buffer state is built at

    buffers[binding] = DkVtxBufferState{stride, 0};          // line 3330

and r296 computed the half-float override and set `stride = implied` **three hundred lines later**, in the attribute
loop at line 3627. So the attributes were told to read eight-byte half positions while the buffer still stepped 36
bytes per vertex: the fix was applied to one half of the pipeline and not the other, which is worse than not applied
- the position read from the right bytes with the wrong spacing.

**r297 moves the decision above `dkCmdBufBindVtxBuffer`**, so `stride` is already the implied one when the buffer
state is built, and the attribute offsets and formats below it agree. The log line now reports both numbers:
`vertex layout fix VS ...: bound stride 36 -> 28, position attribute at byte 0 read as 4x16 float (r297: applied
before the buffer state is built)`.

**The lesson, and it is the same shape as the two before it**: a fix that touches several places in one pipeline has
to be verified at the place the *value is consumed*, not where it is computed. I checked that the block ran (the log
said so) and treated that as the fix being applied. It was not.

## r297 works; r298 makes the verdict stick (2026-12-08)

The player's report on r297: *"I think it's an improvement? The companions don't explode right away, and when they do,
they do it for a frame, rather than constantly."* **The layout diagnosis was right and the fix works.** The remaining
intermittency has a specific cause, and it is mine again:

**r296/r297 decide afresh for every draw by scanning the data.** Anything that moves between draws breaks that
decision - a shadow pass with a different vertex count, a frame where the fetch constant's declared size differs, a
mesh rewritten mid-frame (skinned meshes are) - and one draw that scans clean falls back to four floats **for that
frame**, which is exactly a one-frame explosion.

**r298 remembers the verdict per (shader, fetch constant, stride)** - deliberately **not** per address, because a
skinned mesh's buffer address moves every frame. Once a binding is known to be a half-float layout it stays one,
whether or not a later scan happens to agree. The log cap also went from 16 to 64 lines, so the next log shows how
widely it fires rather than being clipped at the first few.

**Where this leaves the bug**: the layout is now corrected consistently, and what remains is intermittent. If it
persists, the next suspect is the thing the analysis document was right about in spirit - runtime shader ucode
rewriting (`shader ucode rewritten at ... the quick cache held a different microcode`, 810 times across the logs) -
because a draw that runs while a shader is being re-translated could use a binding from the previous version.

## r299: the cache was poisoning itself - "starts perfect, grows progressively worse" (2026-12-08)

The player's report on r298 is a textbook signature and it named the cause exactly:

  * r297 (re-decide every draw, `bound bad > 0 && alt bad == 0`): *"the companions don't explode constantly, only
    for a frame"* - **unstable**;
  * r298 (cache the verdict per shader/fetch constant/stride): *"it starts off perfect, but then grows
    progressively worse"* - **drifting**.

**r298's cache is the drift.** A cached "use half-floats" for a (shader, fetch constant, stride) triple is applied
to **every** later draw carrying that triple - including the ones whose data really is four floats. The session
therefore degrades as it draws more meshes through that shader. The cache poisons itself, and that is the mirror
image of r297's instability: one carries too little between draws, the other carries too much.

**r299 removes the cache and scores both layouts on the draw's own bytes**: `layout_fix = (layout_alt_bad <
layout_bound_bad)` - whichever decodes cleaner wins. Nothing is carried between draws, so it cannot drift; and a
mesh that really is four floats scores 0 bad as bound, so it is left alone by construction rather than by a rule
about when to trust a cache.

**The general lesson, now three times over in this one fix**: a decision that has to hold across draws must be
derived from something stable *about the draw*, not from a scan of data that is rewritten every frame, and not from
a cache keyed on identity that several different meshes share. r293 was scoped globally, r294's gate was too loose,
r296's override landed after its consumer, r297 carried too little, r298 carried too much. **The layout itself was
never in question after r295.**

## r300: the log now says which rows the run was taken on (2026-12-08)

The player asked a fair clarifying question - *"'nothing to enable' - so do you want auto vertex layout
disabled?"* - and the answer is no: it defaults on and it is the fix. **But I could not prove that from their log**,
because the launch-settings line never printed the debug rows, so a saved `settings.txt` silently overriding the
build default (exactly what happened at r267 with `dlc_manifest_module`) would have been invisible.

**r300 adds `auto_layout=`, `half_position=`, `endian_8in16=` and `dump_vfetch=` to that line.** This is the same
class of blind spot as the panel height and the menu-row rule: a claim I make about the player's configuration that
their evidence cannot confirm.

**And a second artifact, reported for the first time**: *"some triangles stretched over the entire screen that
appear to have the color of the landscape in the background... I think that was the case before also"*. That is a
**different bug from the character one** - landscape geometry, not a skinned character - and its shape (a far vertex
with the *world's* colour) is the plain "one vertex flung away" case rather than a skinning failure. The r295 layout
check runs on any anomalous stream, so a run with r300 will say whether those draws are anomalous too, and what the
alternative layout scores for them.

## r301: the defect has TWO forms, and r299 only handled one (2026-12-08)

The r300 log named it. Streams my fix never touched, because it only looked for a `k_32_32_32_32_FLOAT` position:

    VS 06727E2F0075EEB2 guest 165CC358 stride 24: bound fmt 32 bad 111 of 331   | as 4x16 stride 20 bad 0
    VS 47FF012242FE4CBF guest 16D7F38C stride 20: bound fmt 32 bad 635 of 1625  | as 4x16 stride 24 bad 0
    VS 47FF012242FE4CBF guest 16B3338C stride 20: bound fmt 32 bad 1222 of 2877 | as 4x16 stride 24 bad 0

**`fmt 32` is `k_16_16_16_16_FLOAT`** - those streams are already half-floats and still decode to hundreds of bad
vertices, because their **stride** is wrong (20 against 24, 24 against 20). And 2877 vertices is not a character:
**that is world geometry, which is the player's *"triangles stretched over the entire screen with the colour of the
landscape"*.** Both artifacts are one bug in two forms. The second form also fails the old `implied < stride` test,
because there the declaration implies a **larger** stride.

**r301 handles both.** It finds the position in either format, scores the bound reading against four halves at the
implied stride, and takes the alternative whenever it is strictly better. The only difference between the forms is
whether the other attributes move down by the eight bytes a 16-byte position gives up - carried in
`half_shift_bytes`, which is 8 for the float form and 0 for the halves form.

**Also worth recording from that log**: 3620 `vertex layout check` lines and 1238 `vertex range` lines, against 64
layout fixes - so the two forms were both present in quantity, and the fix was reaching only the small subset it
recognised. `another shader too` never fired once, which closes the memory-reuse question for good.

## r301 improved the meshes; the log contradicts itself about the rest (2026-12-08)

**Progress is real**: anomalous streams went from **3620 to 336**, and the player reports *"the meshes got better"*.
The layout fix fired 64 times, all on the two known character buffers (`078112DB44FC5D8D`, fmt 38, 36 -> 28).

**But a new artifact appeared** - the player's screenshot shows a **giant black wedge across most of the screen**
(*"there's a weird screen bug now"*) - and the log contains a contradiction I cannot resolve from it:

    vertex layout check VS 47FF012242FE4CBF stride 40: bound fmt 32 bad 225 of 1349 | as 4x16 stride 40 bad 0
    vertex anomaly      VS 47FF012242FE4CBF stride 52 ... position fmt 32 off 0 ... (hundreds bad)

**Same offset (0), same format (`fmt 32` = `k_16_16_16_16_FLOAT`), same stride** - and one of my two scans reports
hundreds of bad vertices while the other reports **zero**. Both read the same buffer. **One of them is measuring
wrong**, and until that is settled every count in the log is suspect - including the 336, which may be as false as
the 64 are real.

**r302 makes the two agree on which attribute is the position** (both now take the lowest offset; the anomaly scan
had taken the first float-ish format in list order while the fix took the lowest, so they could disagree about what
they were looking at). That removes one source of divergence, but not necessarily this one.

**Where the black wedge fits**: a far vertex with no lighting is the plain "one vertex flung away" case. If the
streams above really do decode badly as bound, they are world meshes and that is the wedge; if the layout check is
the one telling the truth, they render correctly and the wedge is elsewhere. **The contradiction has to be settled
before either reading can be acted on** - which is the same lesson as r293 through r301, arriving from the other
side: this time it is my *instrument* disagreeing with itself rather than my fix disagreeing with the consumer.

## r303: the per-attribute 16-bit endian conversion (2026-12-08)

The r302 log resolved the contradiction, and it was mine on both sides:

    anomaly scan decodes  `converted`  - the byte-swapped, GPU-order copy      (line 3469)
    layout check decodes  `src`        - the guest's own byte order             (line 3536)

For a **16-bit component** the copy uses the fetch constant's `k8in32` - swap bytes within each **32-bit** word -
which reverses the two halves as well as their bytes. So a four-half position reaches the GPU as **(y, x, w, z)**
and the anomaly scan reports garbage that is not in the data. **Both readings were right; they were reading
different bytes.** That is also the residual visual artifact.

**r303 converts 16-bit attributes per attribute, by swapping bytes within each 16-bit unit.** This is the r293 switch
put where it belongs: **per attribute, and only for 16-bit formats** - r293 applied `k8in16` to the whole vertex
range, which corrupted every 32-bit attribute in the game and broke the world, which is exactly why it failed.
`k_8_8_8_8` is included for the reason it always was (the whole-range 32-bit swap reversed its four bytes), and
`k_16_16_16_16_FLOAT` - the four-half case - was missing entirely.

It lives in `TryVertexExperiment`, which was already doing per-attribute conversion for `k_8_8_8_8`, `k_16_16` and
`k_16_16_FLOAT` but only under a test mode. `dao_deko_half_components` defaults **on** and has a Debug tools row
("16-bit attribute endian"), so it can be turned off if some 16-bit attribute turns out not to want it.

**Anomalous streams across the three builds: 3620 -> 336 -> 12**, and the 12 that remained were all half-float
positions - this issue - rather than layouts.

## r303 works, but the run had the layout fix switched off (2026-12-09)

The r303 log's first settings line - the one added at r300 for exactly this - reads:

    ... auto_layout=0 half_position=0 endian_8in16=0 dump_vfetch=0

**"Auto vertex layout" was OFF for this run**, so the fix that stopped the companions exploding was disabled. And
the numbers agree with that reading precisely:

  * `vertex anomaly` = **3**, from 336 - the per-attribute endian conversion (r303) removed the false anomalies it
    was meant to remove, because the scan decodes the converted copy and the halves were arriving reversed;
  * `vertex layout fix` = **0**;
  * the 3 that remain are exactly the two character buffers the layout fix repairs -
    `078112DB44FC5D8D`, fmt 38, stride 36, guests 158A3398 and 15938398, nan 6 and 77.

**So r303 is doing its job and the layout fix was simply not switched on.** A saved `settings.txt` overrides the
build default, which is the r267 trap; the r300 settings line is what made it visible instead of costing another
round. The player needs "Auto vertex layout" back on.

**Worth noting for the record**: the log is otherwise clean - no `another shader` warning, no unexpected formats,
and the only conversion lines are `fmt 25` (`k_16_16`) at byte 0 with 6 vertices, which is a UI quad.

## r304: the stale `auto_layout 0` had silently disabled the fix twice - rename the key (2026-12-09)

Both r303 runs came back with the same first settings line:

    ... auto_layout=0 half_position=0 endian_8in16=0 dump_vfetch=0

**"Auto vertex layout" was off in both**, so the fix that stopped the companions exploding never ran - and the
player saw *"still megafucked"* with no way to know why. A saved `settings.txt` overrides the build default, and
their file held `auto_layout 0` from an earlier round of testing. That is the r267 trap exactly, and it has now cost
two runs.

**r304 renames the key to `layout_fix`.** That is the convention the picture rows already use and document:

    "auto" became "auto_mode" with the four-way row, and "auto_mode2" with the default moving to off; "aa" and
    "aa_strength" became "aa2" and "aa_strength2". Each rename leaves the older file's value unmatched, so the new
    default applies instead of a setting saved before the row changed meaning.

The stale `auto_layout 0` no longer matches anything, so the row comes up **on**, which is its default and what the
fix needs. The r300 settings line prints the state, so the next log proves it in its first few lines.

**The pattern worth naming**: I have now spent two of the player's runs on a switch state rather than on the game,
and both times the log *would* have said so - because I added that line only at r300. **Print the state of every
switch that changes what a run means.** That is the same rule as the `.pdata` split and the menu-height one: make
the evidence carry the fact, rather than remembering to ask.

## r305: r303's conversion was applied to every 16-bit attribute - narrowed to the four-half case (2026-12-09)

The r304 log settled it in one line: `auto_layout=1` (the key rename worked, the layout fix was running), and yet

    vertex anomaly      0
    vertex layout fix   0
    vertex endian:      8

**zero fixes and zero anomalies** against a player report of *"still fucked, in the same exact way"*. The only thing
left that had changed was r303's conversion itself - and reading its condition back:

    const bool half_components = ... && (fmt == k_8_8_8_8 || fmt == k_16_16 || fmt == k_16_16_FLOAT ||
                                         fmt == k_16_16_16_16_FLOAT);

**every 8- and 16-bit attribute in the game, on by default.** UVs and colours live in `k_16_16` and
`k_16_16_FLOAT` and do not want a byte swap; the four-half position does. And the zero anomalies are the tell: the
scan decodes the *converted* copy, so it was reading the mangled data as clean while the screen showed the damage.

**r305 narrows the condition to `k_16_16_16_16_FLOAT` alone**, and the other formats keep exactly the behaviour they
had before r303.

**This is r293's mistake in miniature, and I made it while writing a comment about r293's mistake.** The note I put
above the r303 change says *"per attribute, and only for 16-bit formats"* - and I then listed four formats without
asking which of them actually appears in the defective binding. The four-half case was the finding; the other three
were me generalising one step too far, again, and defaulting it on.

**Two runs were also lost to a stale `settings.txt` before this** (`auto_layout 0`, renamed to `layout_fix` in
r304). The lesson from both is the same one, and it is now the third time: **scope the change to the binding the
evidence names, and make the log print the state so a run cannot be spent on a switch I cannot see.**

## r306: the four-half conversion is OFF - back to the "much better" state (2026-12-09)

The player's report on r305: *"now the menus arent fucked, but ALL meshes are completely broken, including the ones
that aren't skinned. They appear to be broken in the same way as the two previous builds."*

**So the narrowing (r305) fixed the UI, and the four-half conversion itself is what breaks geometry** - and not just
the skinned meshes I scoped it to, because `TryVertexExperiment` is on the path for any attribute it handles. Menus
clean and every mesh broken is exactly what a per-attribute conversion that produces the wrong bytes looks like
once it stops corrupting the UI's 16-bit attributes.

**r306 turns `dao_deko_half_components` off**, which restores byte-for-byte the rendering the player called *"much
better, small flashes of stray triangles here and there"* at r302 - keeping the layout fix (the real win: the
companion explosions), the r300 settings line, and the r304 key rename.

**No log this run** (the player pointed at a saves folder), so this is a decision on their description alone - which
is enough here, because the correct move with two regressions in a row and a known-good build behind them is to
stop, not to guess again.

**What the r303-r305 thread cost, and what it was worth**: the layout fix came out of r295's measurement and stands.
The endian change came out of a genuine contradiction in my own instruments, and its *diagnosis* is still right - a
four-half position does need its halves swapped - but every attempt to apply it through `TryVertexExperiment` broke
geometry, so it is not the place for it. **`TryVertexExperiment` builds a separate buffer for one attribute and
rebinds it; anything it gets wrong takes the whole draw with it, skinned or not**, which is a much larger blast
radius than it looks from the call site.

## r307: the layout fix was 87% of the frame - sample instead of sweep (2026-12-09)

The player reverted to r302 and gave the best report yet, including the cost nobody had measured:

> auto vertex layout seems to be what makes the meshes in Chronicles render less awfully, but it also seems to
> heavily degrade performance in Origins and Awakening. On death, there is no death menu that allows me to load or
> quit game, causing a softlock. half-precision float option didnt seem to do much.

**Their log names the cost exactly:**

    [dao-deko3d] 10.00 FPS over 11 swaps
    timing over 11 swaps (1100 ms): CPU draw/copy submission 999.88 ms total / 1.05 ms peak (13244 calls)
    draw phases ms: sync 1 setup 28 tex 42 state 13 vtx 874 uni 17 draw 2

**`vtx 874` of a 1000 ms frame.** The layout fix scored up to 4096 vertices **twice** - bound reading and
alternative - on every stream of every draw. Origins and Awakening draw far more streams than Chronicles, which is
precisely where the player felt it. **The fix was correct and its cost was unmeasured; the two are not separable and
I shipped only the first.**

**r307 samples 64 vertices spread evenly across the mesh instead of sweeping**, and only runs the alternative pass
when the bound reading is already known to be bad. Defective streams score 30-50% bad, so a 64-vertex sample cannot
miss them; a clean stream is recognised after one pass of 256 decodes instead of 32,768.

**Also confirmed from their runs**: `half_position` was on in five of six sessions and the player reports it *"didnt
seem to do much"* - correct, and expected: on its own it reinterprets the position without moving the stride or the
other attributes, which is exactly the half-applied state r297 fixed. Its gate is now `layout_fix` only, so the row
can no longer do harm on its own.

**Still open**: the death menu. No session shows a fatal, an unresolved branch or a stall at the end - all six exit
cleanly - so there is no log signature to work from yet.

## The death menu: alive guest, invisible UI (2026-12-09)

The player's answer settled the shape of it: *"the world keeps moving, the osd keeps advancing, it's probably a UI
issue of the menu just not popping up."* **The guest is running**, so it is not a hang, not an unresolved branch, not
a stall - and the log agrees, with no fatal and a clean exit in all six sessions.

Searched their logs for the two mechanisms that would explain a UI screen failing to appear:

  * **a missing resource**: the only `MISSING` entries are the add-on probes (`\dao_prc_cp_2\core\override`,
    `\dao_prc_drk\core\textures` and so on), ten occurrences each, identical across sessions - normal add-on path
    probing, not a UI screen failing to load;
  * **skipped draws**: only the per-second summary lines, with every reason at the same count because they are one
    line each, so nothing stands out.

**So the menu is not failing to load.** Two possibilities remain and they need different fixes:

  1. the game never pushes the screen (guest logic), or
  2. the screen is submitted but **draws invisibly** - zero alpha, drawn behind the world, or a blend state the port
     gets wrong.

**The question that separates them costs the player nothing**: when it happens, **do button presses make menu
sounds?** If the D-pad and A click through an invisible menu, the screen exists and it is a render/blend problem. If
the buttons do nothing at all, the screen was never pushed and it is guest logic. A screenshot of the death state
answers it too - the dimming or letterbox behind a modal would be visible even with no text.

## Death menu: guest logic, and the manifest folder is not about it (2026-12-09)

The player answered the diagnostic question: *"pressing dpad doesnt make sounds."* **No menu sounds on input means the
screen was never pushed** - so this is guest logic, not a blend state or an invisible draw. That takes it out of the
renderer entirely.

Searched for the two mechanisms that would make guest logic silently not happen:

  * **fault recovery** (`fault_recovery=true` is set in all six sessions): **no fault or recovery line appears in any
    of them**, only the setting itself. So a recovered bad read is not what diverted the game;
  * **unresolved host calls**: the only `missing` lines are `skip_intro_logos` reporting the two `.bik` intro movies,
    which is deliberate.

**The manifest folder the player included is add-in metadata**, not UI resources - `DAO_PRC_CP_1.xml` and the rest
carry `AddInItem` UID/title/licence blocks with `ExtendedModuleUID="Single Player"`, which is exactly the surface the
`dlc_manifest_module` shim touches. Useful to have for the add-on work; it says nothing about the death screen.

**The question left, and it is about the game rather than the port**: in Dragon Age, a dead *character* with a living
party does not raise a defeat screen - control switches to another member. The defeat screen needs the **whole party**
down. So if only the controlled character is dying, the game may be behaving correctly and the missing thing is the
party-switch presentation, which is a different bug with a different fix.

## r307 validated: 10 FPS -> median 29.5, and the vertex phase 874 ms -> single digits (2026-12-09)

The player's r307 log, over 253 one-second samples:

    >= 28 fps   164   (65%)
     20-28       42
     10-20       44
      < 10        3
    median      29.53

**The frame target of 30 fps is met in the median**, against the same build family that measured
`10.00 FPS` with `draw phases ms: ... vtx 874` two days earlier. The steady-state `vtx` figure is now 0-8 ms
against 874; the remaining expensive seconds (338-408 ms in `vtx`) are a minority and cluster in the stretches with
heavy streaming.

`vertex layout fix` still fires 64 times, so the fix that makes Chronicles render is intact, and `vertex endian: 0`
confirms the r303-r305 conversion is off. `auto_layout=1`.

**So the r302 complaint - *"it also seems to heavily degrade performance in Origins and Awakening"* - is answered,
and the answer was measurable all along**: the scoring sweep was 87% of the frame. Sampling 64 vertices instead of
sweeping 4096 twice fixed it without touching the decision.

**The lesson for the ledger, because it is the fourth of its shape**: the r295 measurement gave the fix, and I
shipped it without timing it. **A fix that runs per draw gets timed before it ships, not after the player reports a
frame rate** - the `draw phases` line existed the whole time and would have shown `vtx 874` on the first run.

## The death screen: the port already documents this exact bug (2026-12-09)

The player confirmed **the whole party is dead**, so it is a genuine defeat-screen failure, not the normal
party-switch behaviour. Two dead ends first, both cheap and both worth recording:

  * **the movie skip is innocent**: `patches.cpp` hides exactly three files - `dragon_age_ea_logo.bik`,
    `bwlogo.bik`, `edge_logo_withaudio.bik` - so it cannot stall a death sequence;
  * **the manifests are add-in metadata**, not UI resources.

**Then `rex_crash.log` had the lead**: four recoveries, at two PCs twenty bytes apart, all
*"stray guest load from uncommitted memory recovered (reads 0)"*, with the guest address `0x0CE00000`. Resolved
against the symbol dumps they are `sub_82D44BA0`, which disassembles as **matrix/transform code** - five vec4 fields
at 0xBC..0xFC, bit extraction and recompose, and an `lfs f1, 0x5C(r11)` row accessor.

**And the port's own comment above that recovery path names the bug outright:**

    The sibling port (ds2-performance-reference, v105) hit exactly this in UI transitions - a menu pop, a death
    screen - inside a UI stack pop: on the 360 it does not happen, here it ended the game. The access is emulated
    against zeros (a load reads 0, a store is discarded) and the game goes on.

**A death screen, inside a UI stack pop, reading zero from an address the port cannot commit.** That is the
player's symptom exactly: guest alive, no menu, no sound on input. And `memory.h` says *"all memory is
host-committed up front"*, so `0x0CE00000` is a **wild pointer outside the guest's physical range** - the port's own
words, "a wild pointer of the game" - which on the 360 does not happen and here does.

**What r308 does**: the recoveries went only to `rex_crash.log`, which carries no timestamp, so the four in the
player's log could not be tied to anything. They now also write to the session log with the guest address, the pc
and a running count, bounded at 64 so a wild pointer in a hot loop cannot flood it. **A silent recovery that
returns zero for a structure the game then reads is exactly how a screen fails to appear, so it has to be visible
next to the frame it lands on.**

## Russian distro updated to r308, and its DLC section was materially wrong (2026-12-09)

Requested: *"update the Russian distro to work with all of the current changes, including the DLCs and the latest
.nro."*

**What the distro is**: `switch/dao-horizon/{dao.nro, game/, shaders/}` plus `DragonAgeOrigins.nsp` and the README,
bilingual (Russian half up to line ~143, English after). `game/` holds `default.xex`, `default.xexp`, the title
update's data (`packages/core/patch/`, the 13 `.GDA`/`.tlk` files) and `packages/core/{data,env,locale}`, including
the Russian localisation (`locale/ru-ru/`, `coreupdate_ru-ru.tlk`), plus `modules/single player`.

**Done**:

  * **`dao.nro` replaced with r308-straylog** (59,964,981 bytes, sha256 `5278BD3D3F4771D7...`) in both distros. Both
    were on a stale 59,850,293-byte build.
  * **README corrected in both languages, in both distros** (identical files now, 25,068 bytes, 325 lines, LF, UTF-8
    BOM). Three edits:
      - the "Game updates" section claimed **Awakening and The Darkspawn Chronicles do not work** - *"read, loaded
        and then reported as damaged or unknown, and they do not appear in New Game... a limitation of this build"*.
        **That is stale**: the player plays both campaigns. Replaced with the current truth, keeping the add-on list
        that does work.
      - a new **"Что нового в этой сборке (r308)" / "What changed in this build (r308)"** section: the geometry fix,
        the 64-vertex sampling and 30 fps, the two new Debug tools rows with their defaults, the switch-state line,
        and the new log lines.
      - a new **"Известные проблемы" / "Known problems"** section: the missing defeat screen on total party death
        (with the home-menu workaround and the stray-access cause), and the occasional stray triangles.

**On the DLC half**, what the port actually does, now confirmed in code:

  * the README is right that add-ons live in the console's content tree -
    `sdmc:/switch/dao-horizon/dao/0000000000000000/454108C0/00000002/` - and the port mounts either an STFS *file*
    named by its 42 hex characters or a folder with the same name;
  * `DAO_PRC_DRK`'s manifest has **`ExtendedModuleUID=""`**, which is precisely the case `DLC manifest module`
    governs - and why leaving that row **off** (its default since r274) is what makes the campaigns appear;
  * `DAO_PRC_DRK_DAO` is `"Single Player"` and `DAO_PRC_DRK_EP1` is `"DAO_PRC_EP_1"` (it belongs to Awakening);
  * **the add-on content is not bundled and should not be**: 350 MB for Chronicles alone, and it is the player's own
    installation. The distro ships the port, the game folder, the shaders and the title update's *data*.

**Also settled while checking**: the r308 `.nro` contains no `title_update`, `Title Update 6 or 7` or `tu6` strings
at all, so it is a disc-engine build and the `default.xexp` present in `game/` (sha1 `2F097157...`, neither TU6 nor
TU7) is inert for it. `content/install.h` and `kernel/title_update.h` describe `title_update/` for the launcher and
for TU-enabled builds, which is a different configuration from the one shipped here.

**One thing left to the player**: the distro carries **51 old builds, 2.85 GB** of a 9.4 GB folder. They are the
test history and the player reverted to r302 explicitly this session, so nothing was pruned - but it is worth
asking before shipping the folder anywhere.

## Distros: the iteration pile is gone, and one shader inside was a month stale (2026-12-09)

The player asked two things: whether the folders *inside* `dao-horizon` were updated, and whether the rXXX pile
should go. Both had real answers.

**The pile: removed.** 51 builds in each distro, and **every one proven byte-identical to a copy already kept in
`sd/switch/dao-horizon/`** before anything was deleted - so nothing was lost and the test history still exists in
the staging folder. **6.12 GB reclaimed** (3.06 GB each). The folder is now `dao.nro`, `game`, `shaders` (plus
`dao.rar` in the plain one). **The rule that made this safe: prove the duplicate by hash first, delete second.**

**`shaders/`: one file was stale, and it matters.** 535 of 536 matched the build's `romfs/shaders` exactly, but
**`present.frag.dksh` was 2,304 bytes dated 27 Nov where the build ships 7,936 bytes dated 4 Dec** - the
presentation pass, the one that does the upscale and sharpen. Synced into both distros (sha256 `3AF0C2C8B0EAE14D`);
both are now **536/536 identical**. It is a real find for a folder that looked fine: a count-only check would have
passed it, and the README tells players to copy it.

**`game/`: not stale - newer.** The first reading looked alarming (11 missing, 5 extra, 1563 differing against
`local-input/game`), but the direction is the other way:

    packages\core\audio\vo\ru-ru  local-input 343 files 125.3 MB newest 2026-11-24
                                  RU distro   340 files 140.5 MB newest 2026-12-04
    modules\single player\...     local-input 1231 files 1303.4 MB newest 2026-11-24
                                  RU distro   1228 files 1660.6 MB newest 2026-12-04

**The RU-Sound distro carries a newer and fuller Russian voice set than `local-input`** (1.80 GB against 1.43 GB, 4
Dec against 24 Nov), and the "missing" files are a different revision rather than a subset - `ss_deer_pre.fsb` in
the source against `ss_deer.fsb` in the distro, and so on. **So nothing there needed updating.** The *plain* distro
matches `local-input` exactly, which is the older set: that is a choice for the player, not a defect
(a ~400 MB copy if they want both distros on the newer voice).

## The distro now carries the one add-on we actually have, in card layout (2026-12-09)

The player's clarification settled the requirement: *"I replaced the whole dao-horizon. I did not want just the
dao.nro replaced, I wanted the switch/dao-horizon to be prepared to have the DLCs."* That also explains the report
that *"the DLCs didn't load"* - **replacing the whole folder also removed `dao/`, which is where the add-ons and the
saves lived.** Nothing I changed did it.

**What the port reads**, confirmed in its own code (`launcher/dlc_view.cpp:171`): DLC live at
`Content/0000000000000000/454108C0/00000002/`, which on the card is
`sdmc:/switch/dao-horizon/dao/0000000000000000/454108C0/00000002/`.

**Placed**, in both distros, verified by file count and size against the source:

    switch/dao-horizon/dao/0000000000000000/454108C0/00000002/DAO_PRC_DRK_PACKAGE/
        DAO_PRC_DRK/        (70 files, 358.4 MB)  The Darkspawn Chronicles campaign
        DAO_PRC_DRK_DAO/    (36 files)            Blightblood, for Origins
        DAO_PRC_DRK_EP1/    (34 files)            Blightblood, for Awakening

140 files, 358.5 MB. Each add-in folder carries its `manifest.xml`, which is what the launcher and the game look
for (`installed.h`: *"the add-ins in it: its folders with a manifest.xml"*). The folder above them is a label, as on
the console. **It sits under content type `00000002` (marketplace), so it cannot collide with saves, which are
`00000001`.**

**Why only this one**: the other add-ons are in the player's own packages. The 1.89 GB
`e92188f50c483b8a709579b2a65681ae08a92fe6.xcp` in the project root is **encrypted** - high-entropy from byte 0, no
`CON `/`LIVE`/`PIRS` magic, no `DAO_PRC_`, no `manifest.xml`, no `.erf` anywhere in it - so it is not an STFS
package `stfs.py` can read and cannot be split here. **The port's launcher installs dropped packages and writes
exactly this tree**; that is the intended path for the rest.

**And a warning worth more than the add-ons**: replacing the folder also took `dao/`, which holds the **saves**
(`dao/B13EBABEBABEBABE/454108C0/00000001/.../Saves`) - and `stashed/`, the character stash. Worth checking for a
backup before anything else is copied over again.

## The distro now carries all eight add-ons, as the console's own packages (2026-12-09)

The player gave the content tree: `G:\Switch\Recompile Ports\daoxbox\Dragon Age Origins\454108C0\00000002`,
**eight STFS packages already named by their 42-hex content IDs** - which is exactly what the port mounts. All
eight identified with `stfs.py info` and placed, hash-verified, in both distros:

    0.9 MB   15BECF1C…  Promo Item Pack 1         DAO_PRC_PROMO_1   LIVE
    1.8 MB   F1EB863D…  Feastday Combo Pack       DAO_PRC_CP_3      LIVE
    3.0 MB   8ACAF130…  Blood Dragon Armor        DAO_PRC_PROMO_ME  LIVE
  126.0 MB   84A651A0…  Warden's Keep             DAO_PRC_NRX_1     LIVE
  134.1 MB   84679C73…  Return to Ostagar         DAO_PRC_CP_1      LIVE
  196.7 MB   908DD47D…  The Stone Prisoner        DAO_PRC_CP_2      LIVE
  345.2 MB   9DA01BE2…  The Darkspawn Chronicles  DAO_PRC_DRK       PIRS
 1926.7 MB   E92188F5…  Awakening                 DAO_PRC_EP_1      LIVE

2.87 GB, at `switch/dao-horizon/dao/0000000000000000/454108C0/00000002/`. **The hand-extracted
`DAO_PRC_DRK_PACKAGE` was removed** - it came from the `9DA01BE2…` package and is superseded by the package itself.
The README now says the eight are included, in both languages (333 lines).

**A find worth acting on**: the 1.89 GB `e92188f50c483b8a709579b2a65681ae08a92fe6.xcp` in the project root is a **bad
copy of the Awakening package** - same content ID, truncated, and unreadable (`stfs.py`: "not an Xbox 360 package",
no `LIVE`/`PIRS` magic, no filenames). The good one is on G:. The root copy can go.

**Still true and still worth saying**: replacing the whole `dao-horizon` also took `dao/.../00000001/.../Saves` and
`stashed/`. Copying this distro's `dao/` *over* an existing card merges and keeps them; deleting first does not.

## The death screen: a guest function that was never emitted, called 25 times (2026-12-09)

r308's logging was built for exactly this, and it did **not** implicate the stray accesses: they are spread evenly
through the session (20 of them, at 32%-99% of the log), at guest `64BB8000`-`64BB800D`, recovered as zero. Not
death-specific. **Question closed, hypothesis retired.**

What the log does contain, immediately before the last stray accesses, is this - **25 times**:

    Call to invalid or unregistered function at guest address 0x82D1BFA0 (call site 0x00000000)
    [tw2de] invalid-call: r3=0xA4E84010 r4=0x04E00009 r7=0x82D1BFA0 r11=0xFFFFFFF0
    [tw2de] invalid-call thread=0xF8000044 guest_thread=true start=0x8261B618 stack=262144

**A guest function the recompiler never emitted, called indirectly through a vtable slot (`r11`), from a worker
thread.** That is the same class as `0x822B8CC0`, whose declaration fixed Origins' UI, dialogue and pause menu - and
it is **not** in `stage-codegen.py`'s declared list.

**The fix is one declaration, and the trap is documented in the file itself**: a declared start that falls *inside*
an existing `.pdata` function splits it, and any branch or call across the split becomes `REX_FATAL`, which aborts
the game. So the sequence is the one that worked for `0x822B8CC0`:

  1. check `0x82D1BFA0` is **not inside any `.pdata` function** (a gap);
  2. add it to the declared list in `stage-codegen.py`;
  3. rebuild, then re-check `build/generated/dao/` for zero `REX_FATAL` sites with `_fatal_probe.mjs` and
     `tu-fixpoint.mjs` before it goes anywhere near the card.

`reconcile-codegen.mjs` does the gap-safe declaring automatically, **but it reads *branch* targets out of the codegen
log** (`0xADDR from 0xADDR:`) and this is a *call* target, so it will not pick it up; the entry has to be explicit.

**Separately, and immediately actionable**: this run had **`dlc_licenses=0`**. That row is the profile's add-on
licences - the console got them from the purchase, the port cannot see them - and with it off the add-ons stay
hidden even with the eight packages now in the folder. **Turning "DLC licenses" on is what makes the content
placed today actually load.**

## The death screen: this exact bug has been hit before, and a declaration was reverted (2026-12-09)

**First, a correction I owe the player**: the DLCs worked. `dlc_licenses=0` did not hide them, and my claim that it
would was wrong. That row is only for add-ons whose manifest asks for a licence bit the profile lacks; these eight do
not need it. The eight packages I placed are loading.

**The death screen is a twice-seen bug.** `stage-codegen.py` already carries the history:

    # Indirect target observed on the death / load-save screen (2026-12-04 evening, two runs).
    # rex_crash.log named the target 0x822957D0 ... "Call to invalid or unregistered function at guest address
    # 0x822957D0" ... This is the crash the user reported on the death screen.
    #
    # tw2de (2026-12-06): NOT declared any more, and the crash needs a different fix. ... 0x822957D0 sits inside
    # the function sub_82295720, and declaring it splits that function: three of its conditional branches ...
    # then target addresses the split leaves in no unit, so the emitter writes REX_FATAL for each.

**Today's log names a new address for the same symptom**: `0x82D1BFA0`, **25 times**, called indirectly (`r11`) from
worker thread `0xF8000044`. So the death screen has always gone through an indirect target the analyzer never took
for a function entry, and at `0x822957D0` the declaration fix **failed and was reverted**.

**Where it stands**: the generated tree has `sub_82D1BCE8`, `sub_82D1BD98`, `sub_82D1B4F8`, `sub_82D1BBE8` - and no
`sub_82D1BFA0`. So it is either a **gap** (declare it, as with `0x822B8CC0`) or **inside one of the neighbours**
(where declaring splits it and the fix has to be at the call site instead, which is what the note means by "a
different fix"). The function extents decide it, and that check is the next step - not a blind declaration.

**And the honest lesson from the identical earlier attempt**: the symptom - "Call to invalid or unregistered
function at guest address X" - has *two* causes that look the same in the log and need opposite fixes. Declaring
first and discovering the split afterwards cost a round in December; the range check has to come first.

## Death screen: two debug options, and why only one of them can be a row (2026-12-09)

Player's instruction: *"Do both as debug options."* Recorded before implementing, because the two are not the same
kind of thing and one of them cannot be a runtime row at all.

**The measurement that forced this**: in the r309 session `0x82D1BFA0` is still called **25 times**, exactly as
before, despite being emitted and registered (`T __imp__sub_82D1BFA0`, `{ 0x82D1BFA0, sub_82D1BFA0 }` in
`dao_init.cpp`, gates clean). **The single declaration changed nothing at runtime.** And a second address appeared in
the same run: `0x822B8FF0`, twice, in the **same stub cluster as `0x822B8CC0`** - the one whose declaration fixed
Origins' UI, dialogue and pause menu. So the death screen reaches *several* stubs.

**Why the sweep cannot be a row**: declaring functions happens in `stage-codegen.py` and the recompiler - it is a
build-time list, not something a row can change while the game runs. What *can* be a row is a runtime **redirect** for
an unknown indirect target, and that is the shape both options take:

  1. **"Resolve unknown indirect call"** (row, off by default). The dispatcher already logs
     `Call to invalid or unregistered function at guest address X` and returns without doing anything. This row makes
     it, instead, find the function whose address range **contains** X and execute it, logging each resolution so the
     log says exactly which targets it rescued and whether the range guess was sane.
  2. **"Stub cluster sweep"** (row, off by default). A table of the cluster entries - `0x822954A0..0x82295EA0`, plus
     `0x82D1BFA0`'s neighbourhood - built from `audit-functions.py scan()`, which finds function-entry evidence from
     call targets in the image (the same evidence the analyzer missed). An unknown target inside the cluster is
     redirected to the nearest table entry.

**The real prize is option 1**, because it ends the class instead of enumerating it: it is what the December note
means by *"the crash needs a different fix"*. Option 2 is the narrow, testable one.

**Both are off by default** and both log what they do, so a run says which targets were redirected and whether the
menu appeared - the same discipline as the settings line and the vertex-layout logs that have been earning their
keep.

**And the honest note**: the last single-address prediction was wrong, so these get built and gate-checked together,
not guessed one at a time.

## r310: the stub cluster swept - 18 entries, not one (2026-12-09)

**The evidence that made this the right call** (`audit-functions.py audit` over the patched image's section dump):

    0x822B8C90 0x822B8CF0 0x822B8D20 0x822B8D50 0x822B8D80 0x822B8DB0 0x822B8DE0 0x822B8E10
    0x822B8E40 0x822B8E70 0x822B8EA0 0x822B8ED0 0x822B8F00 0x822B8F30 0x822B8F60 0x822B8F90
    0x822B8FC0 0x822B8FF0

**Every 0x30 bytes, each first referenced from `.rdata` at 0x821735xx.** A vtable of small dispatch stubs, reached only
as data pointers - which is exactly why the analyzer never took them as function entries, and exactly what the file's
own note says about the other cluster. `0x822B8CC0` (declared long ago; it fixed Origins' UI, dialogue and pause
menu) is the entry 0x30 below the first, and including it makes the table regular:
`(0x822B8FF0 - 0x822B8CC0) / 0x30 + 1 = 18`.

**Declared as a range** in `stage-codegen.py` rather than one crash at a time. The duplicate-key TOML error was the
check working: `0x822B8CC0` was already in the older list, so the sweep starts at 0x822B8CF0.

**Gates**: `REX_FATAL sites: 0` and `tu-fixpoint` reached a fixpoint (0 unresolved calls, 0 undefined labels), *with*
the 17 new declarations. Emitted and confirmed in the binary: `sub_822B8CF0`, `sub_822B8D20`, `sub_822B8F90`,
`sub_822B8FF0` (`T __imp__sub_822B8FF0`).

**The one open question, unchanged**: `0x82D1BFA0` is declared, emitted, registered - and the trap still fired 25
times for it in r309. That is not explained by the cluster and is not fixed by this build. The sweep may still get
the death menu, because the *other* target the death screen calls, `0x822B8FF0`, is in this table; if the menu appears
and the `0x82D1BFA0` line persists, that line is a red herring and the registry miss needs its own answer.

## r311: the main menu's vtable slot, and the death menu works (2026-12-09)

**The sweep fixed the death screen.** r310's log has no `0x82D1BFA0` call at all any more, and the player confirms the
menu appears. The 18-entry table was the right unit of fix - as the file's own note said, these stubs are only ever
reached as data pointers, so they have to be declared as a table rather than discovered one crash at a time.

**The next one arrived immediately**, and the player's report names it: *"After exiting to main menu, the background
of the menu breaks."*

    Call to invalid or unregistered function at guest address 0x82C1D6C8   (twice, r310)

`0x82C1D6C8` is **8 bytes into `0x82C1D6C0`, which is already declared** - the one form of this fix that can bite,
because a declared start inside an existing function splits it. It is safe only if `sub_82C1D6C0` is exactly 8 bytes.
`audit-functions.py audit` found it as the only static candidate in that range, first referenced from `.rdata` at
`0x820BE0E8`: a data-pointer-only reference, the same evidence as the swept table.

**The gates answered it: `REX_FATAL sites: 0`, fixpoint reached, `T __imp__sub_82C1D6C8` in the binary.** So the stub
does end there and the split did not happen.

**Worth recording as the shape of this bug class**: every one of these is a small dispatch stub that *only* a data
pointer reaches, sitting between or inside functions the analyzer did take. The log message is always identical, the
fix is always a declaration, and the only thing that varies is whether the address is a boundary or a split - which
the two gates answer in one build. **Run the gates first; the gates are the whole safety net.**

## r311 clean; the residual vertex bug is the 16-bit endian, and the numbers never fade (2026-12-10)

**r311 is clean on the stub front**: four sessions, **no** `Call to invalid or unregistered function` at all, and
**zero** stray guest accesses. The death menu and the main menu both hold. The stub class is closed for now.

**The residual vertex flashing is precisely identified** - all 31 remaining anomalies are the same line:

    VS 13B62569FAA6090E guest 148F2398 stride 36: bound fmt 32 bad 19 of 397 | as 4x16 stride 36 bad 0

**Same format (`fmt 32` = `k_16_16_16_16_FLOAT`), same stride, only the byte order differs**: 19 bad as bound, zero
bad read in guest order. That is the 16-bit endian problem found at r303 and rolled back at r305/r306. The player
confirms it matters beyond Chronicles: *"the main game has the same enemies as Chronicles, so fixing the vertex
flashing issue is important."*

**Why the earlier attempt failed and where the fix goes**: r303 applied the swap through `TryVertexExperiment`, which
builds a **separate buffer per attribute and rebinds it**, so a mistake takes the whole draw with it. The fix belongs
in the **vertex copy**: after the range is converted, swap the 16-bit units of **only the attributes whose components
are 16-bit**, leaving 32-bit and 8-bit attributes alone. Same idea, no rebinding, and the `vertex layout check` line
that produced the numbers above verifies it.

**Damage numbers**: the player's detail is *"they pile up and never fade"* - so the text is drawn and positioned
correctly and the **fade never progresses**, rather than being cleared. Two candidates: an element-specific fade
timer, or a UI-update tick that is not advancing for it. The cheap discriminator is whether **any other** fading UI
works - a health-bar damage flash, an XP bar, the party bar. If other fades work it is element-specific; if nothing
in the UI fades, it is a global tick.

## r312: the vertex explosions are fixed - it was the 16-bit endian all along (2026-12-10)

Player: *"Yeah, I think that actually fixed the vertex explosions!"*

**What it was**: the vertex range is converted with the fetch constant's endian, `k8in32` for this data - swap bytes
within each 32-bit word. For two half-floats in one word that reverses the halves as well as their bytes, so a
four-half position arrived as **(y, x, w, z)**. The r301 log named it exactly:

    VS 13B62569FAA6090E guest 148F2398 stride 36: bound fmt 32 bad 19 of 397 | as 4x16 stride 36 bad 0

Same format, same stride, only the byte order.

**Where the fix went, and why that mattered**: in the **vertex copy**, per attribute, after `CopySwapBlock` - only
attributes whose components are 16-bit have their 16-bit units swapped back, and 32-bit and 8-bit attributes are left
alone. **r303 had the same idea and broke three builds** because it went through `TryVertexExperiment`, which
allocates a separate buffer per attribute and **rebinds** it: a mistake there takes the whole draw with it, skinned
or not. The same idea in the copy touches no binding at all.

The r312 row is on by default and its **settings key was renamed** (`half_components` -> `half_endian`), so a stale
saved `0` from the r303-r305 testing cannot silently disable it - the trap that cost two runs earlier the same night.

**Also closed the same night**: the defeat screen (r310's 18-entry stub sweep plus r311's main-menu entry). The stub
class is closed: four sessions, zero unregistered calls, zero stray accesses.

**Still open**: damage numbers pile up and never fade - the fade never progresses, so it is either an
element-specific fade timer or a UI-update tick that is not advancing for it. The discriminator is whether *any*
other UI element fades.

**The distro** carries r312 in both variants with the eight add-on packages, and the README now records the fixes
instead of the old limitation.

## The residual black triangles: indexed draws that read past the declared fetch range (2026-12-10)

r312 cut the vertex anomalies from **31 to 4**, which matches the player's report that the explosions are gone. The
four that remain are a **different shape**, and they name their own cause:

    vertex anomaly ... VS 13B62569FAA6090E fetch 95 guest 1619F39C stride 36 available 10016 bound 7784
                       vertices 278 holds 216 position fmt 32 off 0: nan 8 huge 8
    vertex fetch out of bounds frame 4126 draw 356 action submit VS 13B62569FAA6090E index guest 161A1AC0
                       elements 756 max vertex 277 fetch 95 guest 1619F39C stride 36 attribute 0

**`max vertex 277` against `holds 216`.** The index buffer references vertex 277 while the copied range covers 216
vertices, so the tail of the draw reads stale bytes - `nan 8 huge 8` - and those vertices render as the black
triangles. Nothing is wrong with the format or the byte order here; the **range is short for the indices**.

**The fix, and it is narrow**: extend the copy to cover the largest vertex the **index buffer** references -
`(max_index + 1) * stride` - instead of only what the vertex count implies. **The port already computes that number
and prints it** (`max vertex 277` is in the same log line), so the value is available where the range is decided.

The r191 range extension extends by `reads`, which the vertex count drives; that is why it catches some of these and
not all. This is the same idea measured from the index buffer instead, which is what the draw actually reads.

**Worth noting for the next session**: 378 `vertex fetch out of bounds` lines, all `action submit` - the port
submits these draws deliberately rather than skipping them, and the `Skip out-of-bounds vertex` row is not the lever
for it. The lever is the copied range.

## Correction before building: the short range is not where I said it was (2026-12-10)

I told the player the index maximum was "already computed and printed, so the value is available where the range is
decided", and was about to build on that. **Checking the arithmetic first says otherwise:**

    requested_bytes = vertex_count * stride          (line 3150)
    bytes           = min(requested_bytes, avail)    (line 3151)
    bound_bytes     = reference_pad ? requested : bytes   (line 3202)

With the numbers in the player's own log line - `vertices 278 stride 36 available 10016 bound 7784` - `requested`
is 10008, `avail` is 10016, so `bytes` and therefore `bound` **must be 10008**. The line says **7784**. So the short
range is **not** produced by the vertex count against the available size, and the index maximum is not the missing
input I claimed it was.

**The diagnosis still stands** - `holds 216` against `vertices 278`, and an OOB line naming `max vertex 277`, so the
draw really does read past the copied range and the tail really is stale (nan 8, huge 8). **What is not pinned is
the mechanism**, and 7784 is unexplained.

**The way to pin it**, and the only thing worth building: log the copy's own four numbers (vertex_count, stride,
avail, bytes) for the draws that later report an out-of-bounds attribute, so the copy and the draw are tied to the
same record. Right now the anomaly line and the copy are described by different lines that the reader has to join,
and joining them wrongly is exactly what produced this correction.

**The lesson, which is the same one as r293 through r312 in this file**: "the value is already computed" is a claim
about the code that has to be read, not recalled. It was one grep to check and I had already started writing the
change.
