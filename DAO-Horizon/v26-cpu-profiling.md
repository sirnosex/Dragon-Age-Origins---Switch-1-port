# v26 CPU profiling

GPU timestamps from v24 and direct EDRAM copies from v25 remain enabled.
All ten existing startup modes and separate `log/tests/<mode>/run-N` directories
are retained. v26 activates the existing Switch SDK CPU profiler for these runs,
with a DAO-specific 10 ms sampling cadence and launch-readiness handshake.

## Output

Each run gets `rex_profile.log` alongside its normal session/stderr/crash logs.
Reports approximately every ten seconds include:

- Kernel per-thread CPU tick deltas, names, priorities and affinity. CPU 100%
  means one core; the existing report also normalizes the tracked total by the
  process's allowed cores. This is separate from percentages in sample histograms.
- Sampled PCs, link registers and available x29 stacks, with kernel-wait samples
  separated from user-code PC histograms. Addresses are relative to the NRO image
  and can be decoded with the exact version's retained ELF / addr2line. This can
  identify codegen guest functions, video/audio decoding, shader translation,
  NVK compilation, command processing and spin loops without guessing from CPU load.
- Existing runtime/driver counters for faults, fence calls, submissions, cache
  cleaning, window calls and sleeps. These help identify busy-wait overhead.
- New sampler/reporter CPU use and CPU-tick/pause/context/resume failure counts,
  so unavailable kernel services or failed sampling are visible rather than
  interpreted as zero CPU load.

## Launch and sampling behavior

The SDK overlay thread starts before the test menu. DAO's atomic readiness hook
holds off report-file creation and sampling until the selected run has a fresh
log directory and SetupEnvironment succeeds. An old stacks_profile.flag or config
cannot trigger sampling into a shared pre-menu directory. No flag file is needed.
The existing eight-second post-launch warmup is retained.

The profiler takes at most one registered thread sample per 10 ms iteration,
round-robin across threads (100 Hz total, not 100 Hz per thread). Kernel CPU usage
is the primary measure of which threads are busy; round-robin sample counts alone
are not their CPU share. Sleeping threads are sampled too to distinguish waits.
Stack samples briefly pause the target thread; while paused, the existing sampler
does only context/memory system calls and bounded stack reads, without allocation
or stdio. It resumes after a successful pause even if context retrieval fails.

This is diagnostic instrumentation and may affect pacing. Its own CPU use is
reported, but pause-induced effects are not fully represented by that figure.
Frame-pointer omission can limit stack depth; PCs/LRs remain useful. Kernel API
failures and small sample counts limit conclusions. Ignore the initial startup
baseline report when comparing steady intervals.

## Test

Use Full graphics boot. Let an intro video play for 30 seconds if practical, then
remain at the main menu for 30-60 seconds. There is no need to reach character
selection or run for an hour. Share `rex_profile.log` plus the normal DAO session
log from that same run. The former identifies CPU work; the latter provides GPU
timings, compilation counts and EDRAM-copy activity for comparison.

Artifact: `build/guest-vulkan/dao-guest-boot-v26-test-menu.nro`.
Sphaira title: `DAO Xenos Vulkan diagnostic v26`.
Preserved ELF: `build/guest-vulkan/dao-guest-boot-v26-test-menu.elf`.
Cross-compilation and package/symbol checks cover inclusion; actual CPU sampling,
kernel service permissions and runtime overhead still need Switch validation.
