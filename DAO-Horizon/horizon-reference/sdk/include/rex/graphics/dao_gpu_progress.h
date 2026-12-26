#pragma once
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <mutex>

namespace rex::graphics::dao_progress {
// Exact modulo-32-bit comparison used by DAO sub_82CD7810. Never use a
// signed >= comparison here: fence values may wrap while work is outstanding.
inline bool Pending(uint32_t submitted, uint32_t target, uint32_t retired) {
  return uint32_t(submitted - target) < uint32_t(submitted - retired);
}
class Event {
 public:
  uint64_t Snapshot() const { return epoch_.load(std::memory_order_acquire); }
  void Notify() {
    { std::lock_guard lock(mutex_); epoch_.fetch_add(1, std::memory_order_release); }
    condition_.notify_all();
  }
  bool Wait(uint64_t observed) {
    std::unique_lock lock(mutex_);
    return condition_.wait_for(lock, std::chrono::milliseconds(1),
        [&] { return epoch_.load(std::memory_order_acquire) != observed; });
  }
 private:
  std::atomic<uint64_t> epoch_{0};
  std::mutex mutex_;
  std::condition_variable condition_;
};
inline Event event;
inline Event matched_event;
struct Statistics {
  std::atomic<uint64_t> waits{0}, wakes{0}, timeouts{0}, wait_us{0}, completed{0};
  std::atomic<uint64_t> shader_events{0}, ring_writebacks{0};
  std::atomic<uint64_t> scratch_writes{0}, memory_writes{0}, conditional_writes{0};
  std::atomic<uint64_t> matched_shader{0}, matched_scratch{0}, matched_memory{0}, matched_conditional{0};
  std::atomic<uint32_t> watched_physical{UINT32_MAX}, last_address{0}, last_value{0};
};
inline Statistics statistics;
enum class WriteKind { shader, scratch, memory, conditional };
inline void Write(uint32_t address, uint32_t value, WriteKind kind) {
  const bool matched = address == statistics.watched_physical.load(std::memory_order_acquire);
  switch (kind) {
    case WriteKind::shader: ++statistics.shader_events; if (matched) ++statistics.matched_shader; break;
    case WriteKind::scratch: ++statistics.scratch_writes; if (matched) ++statistics.matched_scratch; break;
    case WriteKind::memory: ++statistics.memory_writes; if (matched) ++statistics.matched_memory; break;
    case WriteKind::conditional: ++statistics.conditional_writes; if (matched) ++statistics.matched_conditional; break;
  }
  if (matched) {
    statistics.last_address.store(address);
    statistics.last_value.store(value);
    matched_event.Notify();
  }
  event.Notify();
}
inline void RingWriteback() { ++statistics.ring_writebacks; event.Notify(); }
} // namespace rex::graphics::dao_progress
