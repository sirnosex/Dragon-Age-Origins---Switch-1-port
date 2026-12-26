# v27: park the render thread's fence poll

## Trace

The v26 CPU profile repeatedly sampled DragonAge::Rend in RexSwitchGuestPriority,
RexSwitchSpinHint and guest sub_82CC4338, under sub_82CD7810. Generated source
confirms that sub_82CD7810 is the D3D BlockOnFence loop; the existing DAO PC
reference independently names the same functions in DAORecomp/gpu/video.cpp.

The loop keeps its device in r31 and requested fence in r30. It reads a retired
fence pointer at device+10896 and the submitted counter at device+10908. It
continues while unsigned(submitted-target) < unsigned(submitted-retired), which
also handles counter wrap. The helper at sub_82CC4338 performs 33 translated
spin hints, checks device flags/progress and performs its original long-wait
device-loss check. At the default 0x3B guest priority the translated hints do not
block, so repeated helper calls keep a core busy while progress is outstanding.

The host PM4 EVENT_WRITE_SHD handler writes event values/counters to guest
physical memory. Primary-ring read-pointer writebacks are additional command
processor progress points. v27 publishes a host progress epoch AFTER those
existing writes. It does not change guest fence values, the point at which the
backend retires them, or GPU submission ordering. Ring notifications are general
progress, not proof that a particular fence has completed.

## Change

fence_wait.cpp provides a strong override for sub_82CC4338 while calling its
always-original __imp__ implementation exactly once on every invocation. Only
the known BlockOnFence call site (guest LR 0x82CD78A8) gets the added wait.
Other callers retain their original behavior.

The hook snapshots the progress epoch before the original helper. If the helper
returns nonzero and the exact guest completion predicate still says pending, it
parks on a condition variable until the epoch changes or one millisecond passes.
Snapshot + mutex-protected epoch checks prevent a notification between the
completion check and parking from being lost. Guest-memory reads happen outside
the progress mutex, avoiding lock nesting with guest-memory fault handling.

The original parent reloads and tests the retired word after every return. A
notification never declares completion. The one-millisecond timeout bounds the
delay for asynchronous/uninstrumented writes, device-state changes, teardown and
the original helper's device-loss logic. This remains a bounded periodic recheck
when there is no notification; it is not an indefinite wait or an unconditional
fixed sleep. No guest register or helper result is changed after the original
returns. Extra scheduling latency is possible; hardware A/B testing is required.

## Menu and diagnostics

All ten v26 modes remain. Full graphics and the other existing modes enable
dao_fence_progress_wait. New mode Original render polling (comparison) disables
it, retaining CPU/GPU profiling and v25 direct copies so the wait can be isolated.
Its logs go to reference-polling/run-N; every launch still creates a fresh run.

The session log records the first matched device/retired pointer/target values.
Every frame-timing window adds [fence-wait] parks, notification wakes, timeouts,
total parked wall time, already-completed checks, PM4 shader events and ring
writebacks. Totals are diagnostic counters, not frame times. Some counter
increments may straddle a report boundary.

CPU reports remain in each run's rex_profile.log. GPU timestamps, EDRAM-copy
counters, guest-function batch and the v21 TLS fix are retained.

## Validation and test

The Switch target builds and packages as DAO Xenos Vulkan diagnostic v27.
The Windows mock-context test exercises the actual hook and progress event:
fence wrap/completion, notification-before-wait, asynchronous notifications,
bounded timeout, original return/register side effects, call-site filtering and
the reference-mode guard. It passed (build/v27-fence-check/check.cpp).

Test Full graphics at the main menu for 30-60 seconds, then Original render
polling in the same scene. Send rex_profile.log and the session log from both.
The expected benefit is reduced render-thread CPU polling. GPU-bound FPS may
remain low, and no hardware improvement is claimed before those measurements.

Artifact: build/guest-vulkan/dao-guest-boot-v27-test-menu.nro and matching .elf.
External source changes are preserved in xenos-vulkan-diagnostics.patch; the
shared event/predicate lives in horizon-reference/sdk/include/rex/graphics/dao_gpu_progress.h.
