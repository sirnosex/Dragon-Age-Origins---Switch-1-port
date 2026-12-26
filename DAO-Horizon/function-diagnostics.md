# DAO guest function diagnostics

## Character creation dispatch test

On Windows, the runner shows an OK dialog when it finishes or encounters an error. For unattended runs, set `notify_on_completion = false` at the top of the runner TOML.

From the workspace root, run the test with the Vulkan-enabled desktop build and seed it from the current DAO overrides. The runner scripts New Game and character creation. If DAO requests name entry, the desktop diagnostic supplies a test name through the guest's keyboard completion callback.

```powershell
python -u DAO-Horizon/audit-functions.py run DAO-Horizon/desktop-diagnostic/character-creation-runner.toml DAO-Horizon/build/character-dispatch-test --seed DAO-Horizon/build/dao-overrides.toml --rounds 1 --timeout 0
```

The tester begins tapping Xbox X at 445 seconds after the first input poll, near the first in-engine origin scene on the verified desktop run. After two minutes it switches to A. It continues until DAO exits or you stop the test with Ctrl+C. Use `--seed-logs` with Switch game logs to register confirmed misses before the first launch. Each round writes its own log and frame captures to a new output directory. Check the last captures for the screen the script reached and look for the name completion message in the log. A round with no new miss can also mean the script stalled or hit a different failure. The generated `functions.toml` includes the seed and observed misses. The static audit below can flag references in paths the script never executes.

From the workspace root, stage the manifest and use the locally built ReXGlue host tool to export sections of the original guest image. This mode exits after writing the dump. Keep the dump local because it contains game code and data.

```powershell
python DAO-Horizon/stage-codegen.py
$env:REXGLUE_AUDIT_SECTIONS = Join-Path (Resolve-Path DAO-Horizon/build) 'dao-audit-sections.bin'
try {
    & DAO-Horizon/horizon-reference/sdk/out/win-amd64/rexglue.exe codegen --ignore-stamp DAO-Horizon/build/dao-manifest.toml
    if ($LASTEXITCODE) { throw "Section export failed" }
} finally {
    Remove-Item Env:REXGLUE_AUDIT_SECTIONS
}
python DAO-Horizon/audit-functions.py audit DAO-Horizon/build/dao-audit-sections.bin
```

Pass `--holdout-logs` followed by log paths to temporarily hide their crash targets from the current dispatch table and report which targets the static scan finds. The scan identifies aligned addresses in executable sections referenced by data or reconstructed from adjacent PowerPC instructions. Review these candidates before promoting them to overrides. Game data, jump labels, and addresses constructed at runtime limit accuracy.

## Batch existing crash logs

```powershell
python DAO-Horizon/audit-functions.py logs first.log second.log --output DAO-Horizon/build/functions.toml
python DAO-Horizon/stage-codegen.py --function-batch DAO-Horizon/build/functions.toml
```

The first command only writes a batch when it finds new addresses. Use normal ReXGlue codegen and build steps once after staging the batch.

## Batch desktop launches

This workspace includes the Windows headless diagnostic under `desktop-diagnostic`. Configure the existing Windows ReXGlue build with `-DREXGLUE_DESKTOP_DIAGNOSTIC_DIR=<absolute path to DAO-Horizon/desktop-diagnostic>` and build the `dao-desktop-diagnostic` target from a Visual Studio x64 developer shell. The executable goes into `build/host/desktop-diagnostic`. It uses the same generated PPC code as the Switch diagnostic and runs with a disconnected input driver and no graphics or audio backend.

From the workspace root, run the loop and package one Switch NRO in a single command. Substitute the next unused diagnostic version:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File DAO-Horizon/desktop-diagnostic/build-next-switch.ps1 -Version 9
```

Use `-Seed <previous functions.toml>` if starting from an earlier batch. Use `-CompletedRun <round directory>` to package an existing batch without rerunning the desktop loop. The desktop loop updates the shared generated sources, so run one instance at a time.

## Windows Vulkan frame capture

From a Visual Studio x64 developer shell, enable Vulkan in the existing `build/host` configuration and rebuild the desktop diagnostic:

```powershell
cmake -S DAO-Horizon/horizon-reference/sdk -B DAO-Horizon/build/host -DDAO_DESKTOP_VULKAN=ON
cmake --build DAO-Horizon/build/host --target dao-desktop-diagnostic -j 12
& DAO-Horizon/build/host/desktop-diagnostic/dao-desktop-diagnostic.exe DAO-Horizon/local-input/game --vulkan DAO-Horizon/build/desktop-vulkan-new-frames
```

The runner starts the Xenos backend with the Windows Vulkan driver, disables asynchronous shader compilation, and samples guest output for up to 70 seconds. It saves distinct sampled frames as PPM files in the new directory. The original command without `--vulkan` still runs headlessly. Vulkan frame capture has no controller input or audio output.

`desktop-diagnostic/vulkan-runner.toml` uses the same executable in the function-discovery loop. It gives each launch its own frame directory alongside its log. Use a launch timeout longer than 70 seconds to allow for Vulkan setup and shutdown.

`desktop-diagnostic/vulkan-new-game-runner.toml` selects `--vulkan-new-game`. This mode scripts START and A from the first guest input poll and captures frames for up to 110 seconds. Use `--timeout 130` with the discovery loop. The desktop run under `build/desktop-new-game-scripted/` entered New Game module probing, then continued rendering the menu until capture finished. It exited with status 0 and retained all 16 seeded functions without finding a new target.

The New Game diagnostic maps DAO's `E:\DAGame\BioWare\Dragon Age` prefix to `game:` and checks that both the bare root and `modules\single player\singleplayer.cif` resolve. The rerun under `build/desktop-new-game-e-root/` still showed the main menu after New Game and emitted no additional dispatch miss. It used the existing 16-target build. The unmapped prefix alone does not explain the Windows behavior.

Set `DAO_TRACE_NEW_GAME=1` for Windows guest event and semaphore logs. The trace in `build/desktop-new-game-semaphores.log` shows A releasing semaphore `F8000028` and the loader waking, enumerating save content, and probing module directories before returning to wait on the semaphore. Three stack snapshots under `build/desktop-new-game-trace/` show the menu thread waiting from guest `0x82526278` and the loading worker waiting from guest `0x825E7508`, both through `NtWaitForSingleObjectEx`. The renderer continues presenting menu frames. The guest condition that should trigger the next transition remains unidentified.

### Custom desktop configuration

Provide an already-built desktop DAO diagnostic and a rebuild command. The build command must run codegen and build the desktop diagnostic with the staged batch. Configure the diagnostic to write fatal messages to stdout or stderr. Commands are argument arrays and run from your current directory. Replace these example paths with your own.

```toml
build = ["python", "rebuild-desktop.py", "{batch}"]
launch = ["./desktop/dao-guest-boot.exe"]
```

```powershell
python DAO-Horizon/audit-functions.py run desktop-runner.toml DAO-Horizon/build/desktop-rounds --rounds 10
```

The runner captures each launch in a separate log, rebuilds with the accumulated targets, and checks that the generated dispatch table contains them before retrying. Use `--dispatch` before the subcommand if the desktop dispatch table is generated elsewhere. An optional `--seed` batch triggers a rebuild before the first launch. The output directory must be new. Use the final `functions.toml` with `stage-codegen.py` to carry the findings into one Switch build. A timeout or exit without a new target stops the loop and retains the targets collected so far.
