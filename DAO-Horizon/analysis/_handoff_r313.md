# DAO Horizon — handoff as of r313 (2026-12-10, ~03:00 Europe/Moscow)

**Read this whole file before touching anything.** It is written to be self-contained: a fresh session with no
memory of the previous one should be able to pick the work up from here. The previous session ran very long and its
context was exhausted; everything below is either measured from a log or read out of the source, and where it is
neither, it says so.

---

## 1. The goal

**Dragon Age: Origins playable on Nintendo Switch**, via a static recompilation (ReXGlue) with a deko3d renderer:
all **8 add-ons** plus **both campaigns** (Awakening, The Darkspawn Chronicles) working, with the **Russian
localisation**. Target 30 fps, power target ≤ 8 W. Diagnostics live in the launch test menu and the in-game OSD —
**never** in `.toml` files or marker files.

## 2. Current state — r313

**All three campaigns play.** Origins (UI, dialogue, pause menu), Awakening, The Darkspawn Chronicles. Character
creation works for all three. The add-ons load, including both campaign add-ons.

**Build**: `r313-ringrange`, sha256 `CA59960F6398989D…`, in both distros as `dao.nro`.

**Fixed in the last two nights, with causes** (keep these — each one cost hours):

| Fix | Cause | Build |
|---|---|---|
| Campaigns appear / character creation | the `.pdata` split rule: a declaration starting inside a function splits it and every branch across the split becomes `REX_FATAL`; deleting the extents took the tree from 5 fatal sites to 0 | r274–r276 |
| Awakening crash (`XMAIsInputBuffer0Valid_entry`) | null XMA context; `LoadWord`/`Store` made null-safe | r277 |
| Origins' missing UI, dialogue, pause menu | the guest thunk `0x822B8CC0` was never emitted — a vtable-only entry point | — |
| **Defeat screen / death menu** | small dispatch stubs the game reaches **only through a data pointer**, so the analyzer never took them for function entries. 18 of them at `0x822B8CC0`–`0x822B8FF0`, step `0x30`, plus the main menu's `0x82C1D6C8` (**8 bytes into the already-declared `0x82C1D6C0`** — the gates proved it a clean boundary) | r310, r311 |
| **Vertex explosions / stretched triangles** | the vertex range is converted with `k8in32` (swap within each 32-bit word), which for two half-floats in one word reverses the halves: a four-half position arrived as **(y, x, w, z)**. Fixed **in the vertex copy**, per attribute, for 16-bit attributes only — **not** via `TryVertexExperiment`, whose per-attribute buffer + rebind broke three builds | r312 |
| 10 fps in Origins/Awakening | the r295 layout-fix scoring swept up to 4096 vertices **twice per stream per draw** — `vtx 874 ms` of a 1000 ms frame. Now samples 64 and short-circuits | r307 |

**Open — the two remaining known issues:**

1. **Black triangles still flash occasionally** (worst in Origins, where the same enemies appear). **Diagnosis is
   established, the fix is not.** The copy and the draw use **different vertex counts** for the same draw:
   ```
   holds 308   vertices 397     bound 11116   end 14284   available 14304
   holds 216   vertices 278     bound  7784   end 10000   available 10016
   ```
   `bound = holds × stride + attr_end`, so `bound` is what was *copied*, and it is derived from `holds`.
   **`holds` < `vertices` in both cases**, so the range is sized from the smaller count. This is why the r191
   range extension cannot save it: it compares `reads` against `bytes`, both computed from the *copy's* count, so
   from its own inputs the range looks sufficient and it correctly does nothing.
   **The exact next step is one read: which count the submitted draw actually uses — `holds` or `vertices`.**
   Note `CopyEffectiveIndices` (`deko3d_backend.cpp:8263`) already returns `max_index + 1` in its `vertices`
   out-parameter, and the call site (line 3061) **does** assign it to `vertex_count`. So the disagreement is between
   that value and whatever the out-of-bounds check prints `max vertex 396` from — the clamp
   (`VGT_MAX_VTX_INDX`) is the prime suspect.
   r313 (`range_short` bypasses the persistent cache) is a build worth keeping — it fires the extension 77 times a
   session — but it does **not** fix this.

2. **Damage numbers never fade.** They pile up above the character and stay. The player's detail — *"pile up and
   never fade"* — means the text is drawn and positioned correctly and only the **fade never progresses**. Two
   candidates: an element-specific fade timer, or a UI-update tick that is not advancing for it.
   **The cheap discriminator, not yet answered: does anything else in the UI fade?** (health-bar damage flash, XP
   bar, party bar). Other things fading ⇒ element-specific; nothing fading ⇒ global tick.

## 3. Build recipe (Windows)

```powershell
$env:DEVKITPRO="B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/toolchain/opt/devkitpro"
$env:PATH="$env:DEVKITPRO/tools/bin;$env:DEVKITPRO/devkitA64/bin;$env:PATH"
$env:DAO_VARIANT="tu4"
$cmake="C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe"
& $cmake -S "DAO-Horizon" -B "DAO-Horizon/build/guest-deko3d-game" -DDAO_DEKO3D_BUILD_TAG=rNNN-tag
& $cmake --build "DAO-Horizon/build/guest-deko3d-game" --target dao-guest-boot -j 12
```

Python: `C:\Users\Puff\.dsh\dsh-runtimes\dsh-primary-runtime\dependencies\python\python.exe`

**Stage to**: `sd/switch/dao-horizon/dao-deko3d-rNNN-tag.nro` **and** both distros' `dao.nro`:
```
dist/Dragon-Age-Origins-Switch-RU-Sound/switch/dao-horizon/dao.nro
dist/Dragon-Age-Origins-Switch/switch/dao-horizon/dao.nro
```

## 4. Rules that were expensive to learn — obey these

1. **The two gates, every time, before anything reaches a card.** A declaration that looks right can split a
   function:
   - `node build/_fatal_probe.mjs` → must print **`REX_FATAL sites: 0`**
   - `node tu-fixpoint.mjs` → must print **`FIXPOINT: …`** with 0 unresolved calls, 0 undefined labels
   **If either fails, the declaration comes straight back out.**
2. **Declaring a guest function**: add to `stage-codegen.py` (the only producer of `build/dao-overrides.toml`,
   `dao-codegen-options.toml`, `dao-manifest.toml`), then `python stage-codegen.py`, then **`node tu-fixpoint.mjs`
   forces the codegen** — a plain rebuild can use a stale generated tree and silently omit the function. Verify with
   `aarch64-none-elf-nm … | Select-String sub_XXXXXXXX` and `DEFINE_REX_FUNC(sub_…)` in `build/generated/dao/`.
   `audit-functions.py audit build/dao-audit-sections-patched.bin` ranks candidate entry points from static
   evidence (`.rdata` references are the signature of a vtable-only stub); `audit-functions.py logs <logs>` lists
   new targets from sessions.
3. **A stale `settings.txt` overrides the build default.** Every time a row's meaning changes, **rename its key** in
   `kDebugKeys` (the port's own convention: `aa`→`aa2`, `auto_mode`→`auto_mode3`). This cost two runs.
4. **Print the state of every switch that changes what a run means.** `guest_boot.cpp`'s launch-settings line prints
   `auto_layout=`, `half_position=`, `endian_8in16=`, `dump_vfetch=`. Add to it, don't remove from it.
5. **Verify at the consumer, not where the value is computed.** r296 set `stride` 300 lines *after* `DkVtxBufferState`
   had already read it; the log said the fix fired and the picture was untouched.
6. **Never tell the player to use a row that is not in `kDebugRows`.** Add the row first.
7. **When adding a Debug tools row, check the panel height.** It reached 882 px on a 720-tall screen and the last two
   rows were unreachable. The panel scrolls (r285) — add to the scroll bounds.
8. **Read the file; do not recall it.** Every wrong claim in the previous session came from memory — "the value is
   already in hand", "`vertex_count` is zero there", "the cap refuses it" — and each was one grep from the truth.
9. **Scope a fix to the defect's own signature.** r293's global endian switch and r294's loose gate both broke the
   world and proved nothing. **A fix that is not scoped tells you nothing when it fails.**
10. **Time a per-draw fix before shipping it.** r295's layout fix was correct and ate 87% of the frame for six builds
    before the player reported the frame rate.

## 5. Where things are

- **The compiled renderer** is
  `DAO-Horizon/build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp` (~9.8k lines).
  `DAO-Horizon/analysis/_deko3d_backend_r173.cpp` is a **stale copy — editing it changes nothing.**
- `DAO-Horizon/stage-codegen.py` — the declared-function list and the codegen inputs.
- `DAO-Horizon/reconcile-codegen.mjs`, `tu-fixpoint.mjs`, `audit-functions.py`, `name a probe …` — the gate and
  audit tooling.
- `DAO-Horizon/horizon-reference/sdk/` — the SDK, including the exception handler
  (`src/core/exception_handler_switch.cpp`) and the function dispatcher
  (`src/system/function_dispatcher.cpp`, `InvalidFunctionTrap` at line 51 — it **returns rather than aborting**,
  which is why an unregistered call produces a silent no-op instead of a crash).
- **Logs**: the player puts sessions at `B:\Downloads\log\sessions\` or `B:\Downloads\Results\log\sessions\`.
- **`analysis/_handoff.md`** — the standing handoff. **Its "Where it stands" block is the only copy: REPLACE that
  block, never prepend a new one above it.** Six stacked copies once made the player ask for a feature that was
  already recorded. This file supersedes that block as of r313.

## 6. The distro (what the player copies to the card)

```
switch/dao-horizon/
    dao.nro                     r313
    game/                       default.xex, the title-update data, Russian localisation (ru-ru)
    shaders/                    536 files, hash-identical to the build's romfs
    dao/0000000000000000/454108C0/00000002/      the 8 add-on packages, 2.87 GB
```

The eight packages (console's own, named by 42-hex content ID — **never unpack them**):
`15BECF1C…` Promo Item Pack 1 · `F1EB863D…` Feastday Combo Pack · `8ACAF130…` Blood Dragon Armor ·
`84A651A0…` Warden's Keep · `84679C73…` Return to Ostagar · `908DD47D…` The Stone Prisoner ·
`9DA01BE2…` The Darkspawn Chronicles · `E92188F5…` Awakening.

Source of truth for the add-ons: `G:\Switch\Recompile Ports\daoxbox\Dragon Age Origins\454108C0\00000002`.
**`DAO_PRC_DRK`'s manifest has `ExtendedModuleUID=""`** — the case the `DLC manifest module` row governs, and why
leaving that row **off** is what makes the campaigns appear. `DLC licenses` is not needed for these eight.

**Replacing the whole `dao-horizon` folder also removes `dao/…/00000001/…/Saves` and `stashed/`.** Copying the
distro's `dao/` *over* an existing card merges and keeps them; deleting first does not. Warn the player.

## 7. How to test with the player

They copy the distro to the card and report. Useful asks, in order of value:
1. **A session log** — `B:\Downloads\Results\log\sessions\`. The launch-settings line names the switch states in the
   first lines; `vertex layout fix`, `vertex anomaly`, `vertex fetch out of bounds`, `vertex range/s`,
   `Call to invalid or unregistered function`, and `stray guest` are the lines that matter.
2. **Whether a visual symptom changed at all** — "same as before" is a real result and better than silence.
3. **One discriminating question rather than a new probe.** (The damage-number fade question above is the current
   example.)

## 8. Immediate next steps

1. **Size the vertex copy from the draw's vertex count, not the copy's** — start with the one read in §2.1.
2. **Ask the damage-number fade question.**
3. **A real session on Origins and Awakening.** They have not been exercised since r302; r303–r313 were tested
   almost entirely inside Chronicles. This is the actual goal and it is the least-verified part of the work.
4. Fold the state above into `_handoff.md`'s "Where it stands" block (replace, do not prepend).
