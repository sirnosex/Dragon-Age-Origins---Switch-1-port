#include "dao_init.h"
#include <rex/hook.h>
#include <rex/cvar.h>
#include <rex/graphics/dao_gpu_progress.h>

REXCVAR_DEFINE_BOOL(dao_fence_progress_wait, true, "GPU",
                    "Park DAO's D3D BlockOnFence polling step until GPU progress or a 1 ms timeout");

REX_HOOK_RAW(sub_82CC4338) {
  namespace progress = rex::graphics::dao_progress;
  // Restrict to the proven BlockOnFence call site. Other uses of this helper
  // retain the original behavior. The saved nonvolatile r30 is its fence target.
  const bool candidate = REXCVAR_GET(dao_fence_progress_wait) && ctx.lr == 0x82CD78A8;
  const uint32_t waiter = ctx.r3.u32;
  const uint32_t target = ctx.r30.u32;
#if !DAO_DEKO3D_FENCE_WAIT
  const uint64_t observed = candidate ? progress::event.Snapshot() : 0;
#endif
  __imp__sub_82CC4338(ctx, base);
  if (!candidate || !ctx.r3.u32) return;

  // Read guest memory outside the progress mutex: memory faults and the
  // runtime's global lock must not be nested under the notification lock.
  const uint32_t device = REX_LOAD_U32(waiter);
  const uint32_t retired_pointer = REX_LOAD_U32(device + 10896);
  const uint32_t physical = REX_KERNEL_MEMORY()->GetPhysicalAddress(retired_pointer);
  progress::statistics.watched_physical.store(physical, std::memory_order_release);
#if DAO_DEKO3D_FENCE_WAIT
  // Arm the address and snapshot before re-reading the fence so a write in
  // between the recheck and the wait is observable.
  const uint64_t observed = progress::matched_event.Snapshot();
  auto& event = progress::matched_event;
#else
  auto& event = progress::event;
#endif
  const uint32_t submitted = REX_LOAD_U32(device + 10908);
  const uint32_t retired = REX_LOAD_U32(retired_pointer);
  if (!progress::Pending(submitted, target, retired)) {
    ++progress::statistics.completed;
    return;
  }
  static std::atomic<bool> logged{false};
  if (!logged.exchange(true)) {
    REXLOG_INFO("[fence-wait] BlockOnFence device={:08X} retired-word={:08X} physical={:08X} target={:08X} submitted={:08X} retired={:08X}; notification wait with 1 ms fallback, original checks retained",
                device, retired_pointer, physical, target, submitted, retired);
  }
  const auto start = std::chrono::steady_clock::now();
  ++progress::statistics.waits;
  if (event.Wait(observed)) ++progress::statistics.wakes;
  else ++progress::statistics.timeouts;
  progress::statistics.wait_us.fetch_add(uint64_t(std::chrono::duration_cast<std::chrono::microseconds>(
      std::chrono::steady_clock::now() - start).count()), std::memory_order_relaxed);
  // Preserve the helper's return and register side effects. Its caller reloads
  // the retired fence after every wake/timeout; waking never means completion.
}
