# v24 GPU timestamp diagnostics

v24 preserves all nine v23 startup modes and the fresh per-mode run-N log directories.
The GPU profiler runs in each graphics mode, including Full graphics. The existing
CPU frame timings remain available alongside `[gpu-timing]` records.

## Measurements

- `drawing-and-setup`: commands recorded during guest IssueDraw, including its setup/uploads.
- `edram-transfers`: commands inside PerformTransfersAndResolveClears, which overrides the draw/resolve category.
- `resolves`: guest IssueCopy commands, excluding separately tagged EDRAM transfers/resolve clears.
- `composition`: guest swap/output processing plus the presenter's final draw command buffer, including its final effects/UI pass.
- `other`: commands recorded outside these scopes.

Categories are captured into each deferred command's header at recording time,
then GPU timestamp boundaries are inserted when replay crosses category boundaries.
Final presenter composition is instrumented directly. This avoids attributing all
previously queued drawing to vkQueuePresentKHR or to a CPU function's duration.
These are broad GPU execution spans, not per-shader or individual draw timings.
Bottom-of-pipe boundaries reflect completion order; adjacent stages may overlap
in GPU execution, and barriers at boundaries may charge waiting to a neighboring
category. Instrumentation itself can affect performance.

## Reading the logs

One support line reports timestampPeriod in nanoseconds and timestampValidBits
for the actual command-pool queue family. If unsupported, GPU timestamp capture
is disabled without blocking the game. No claim of NVK timestamp correctness is
made until results are examined on Switch hardware.

Every approximately five seconds, as completed samples arrive, the log reports
completed command buffers, dropped/truncated samples, and total GPU milliseconds
and span counts per category. These are collection windows, not synchronized
frame windows; multiple command buffers form a frame. Compare sustained category
totals over several windows, alongside CPU frame timing and swap counts. A spike
in pipeline creation remains CPU compilation work, separate from these values.
The final in-flight samples may not be printed if the process exits immediately.

## Query lifetime and overhead limits

- 4096 timestamps per command buffer, at most 32 reusable pools per device/family.
- GPU reset occurs at the start of a fresh command buffer, outside render passes.
- Results are inspected only after that owner's submission fence completes.
  This also prevents reading stale availability from a pool before its queued reset executes.
- Reads never use VK_QUERY_RESULT_WAIT_BIT. VK_NOT_READY leaves the pool reserved.
- Exhausted pools drop captures, rather than waiting or growing without bound.
  Boundary overflow discards that buffer's timing totals instead of publishing
  incorrectly attributed tail work; the dropped/truncated counter records it.
- Device teardown releases pools after normal renderer quiescence. DAO's existing
  immediate process-exit path remains unchanged.

Implementation: `horizon-reference/sdk/include/rex/graphics/dao_gpu_timing.h`;
reference SDK changes are preserved in `xenos-vulkan-diagnostics.patch`.

## Validation

The Switch Release target builds and packages as v24. A Windows mock-Vulkan test
in `build/v24-timing-check` exercises the actual header's fence gating, pool reuse,
NOT_READY handling, query bounds, truncated-sample exclusion and resource cleanup.
It passed. This test validates CPU bookkeeping, not NVK hardware timestamps or
visual correctness. Those require the Switch run.

For the first hardware test, use Full graphics, reach character selection and
remain there for at least 30 seconds after pipeline creation settles. Share its
session log. There is no need to repeat every startup mode for this measurement.
