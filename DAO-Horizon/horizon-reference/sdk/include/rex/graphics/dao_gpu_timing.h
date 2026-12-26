#pragma once

#include <array>
#include <chrono>
#include <memory>
#include <mutex>
#include <vector>
#include <rex/logging.h>
#include <rex/ui/vulkan/device.h>

namespace rex::graphics::dao_gpu {
enum Category : uint32_t {
  other, drawing, edram, resolve, composition, edram_copy, depth_copy,
  depth_shader, host_depth_store, depth_from_color, depth_msaa_remap,
  depth_same_samples, restore_4x_to_1x, restore_1x_to_4x, restore_1x_to_4x_cutout,
  stencil_8400_to_8000, stencil_color_8400_to_8000, stencil_8000_to_8000, stencil_color_to_8400,
  stencil_color_to_4400, stencil_4400_to_8400, stencil_other_color,
  stencil_other_depth, stencil_color_8400_to_8000_cutout, stencil_color_to_8400_cutout,
  stencil_color_to_4400_cutout, experimental_depth_alias_clear, count
};
inline thread_local Category recording_category = other;
struct CategoryScope {
  Category previous = recording_category;
  explicit CategoryScope(Category category) { recording_category = category; }
  ~CategoryScope() { recording_category = previous; }
};
constexpr uint32_t kQueries = 4096;
struct Slot {
  VkQueryPool pool = VK_NULL_HANDLE;
  const void* owner = nullptr;
  uint64_t submission = 0;
  bool active = false, pending = false, truncated = false;
  std::vector<Category> categories;
};
struct Context {
  const ui::vulkan::VulkanDevice* device;
  PFN_vkCmdWriteTimestamp write = nullptr;
  PFN_vkGetQueryPoolResults results = nullptr;
  double period = 0;
  uint32_t bits = 0;
  uint32_t family = 0;
  std::vector<std::unique_ptr<Slot>> slots;
  std::array<double, count> totals{};
  std::array<uint64_t, count> spans{};
  uint64_t buffers = 0, dropped = 0;
  std::chrono::steady_clock::time_point window = std::chrono::steady_clock::now();
};
inline std::mutex mutex;
inline std::vector<std::unique_ptr<Context>> contexts;

// Only inspect a pool after its submission fence has completed. In particular,
// old availability bits must never be mistaken for results before a GPU reset.
inline void Collect(Context& ctx, const void* owner, uint64_t completed) {
  for (auto& ptr : ctx.slots) {
    auto& slot = *ptr;
    if (!slot.pending || slot.owner != owner || slot.submission > completed) continue;
    std::vector<uint64_t> ticks(slot.categories.size() + 1);
    const auto result = ctx.results(ctx.device->device(), slot.pool, 0,
        uint32_t(ticks.size()), ticks.size() * sizeof(uint64_t), ticks.data(),
        sizeof(uint64_t), VK_QUERY_RESULT_64_BIT); // Never WAIT on the CPU.
    if (result == VK_NOT_READY) continue;
    if (result == VK_SUCCESS && !slot.truncated) {
      const uint64_t mask = ctx.bits == 64 ? UINT64_MAX : ((uint64_t(1) << ctx.bits) - 1);
      for (size_t i = 0; i < slot.categories.size(); ++i) {
        const auto category = slot.categories[i];
        ctx.totals[category] += double((ticks[i + 1] - ticks[i]) & mask) * ctx.period / 1e6;
        ++ctx.spans[category];
      }
      ++ctx.buffers;
    } else if (result != VK_SUCCESS) {
      ++ctx.dropped;
      REXGPU_WARN("[gpu-timing] query read failed: {}", int(result));
    }
    slot.pending = false;
  }
  const auto now = std::chrono::steady_clock::now();
  const double seconds = std::chrono::duration<double>(now - ctx.window).count();
  if (seconds >= 5 && (ctx.buffers || ctx.dropped)) {
    REXGPU_INFO("[gpu-timing] {:.1f}s collection window: completed buffers={} dropped/truncated={}; GPU timestamp spans, not CPU waits or frame averages",
                seconds, ctx.buffers, ctx.dropped);
    constexpr const char* names[] = {
      "other", "drawing-and-setup", "edram-transfers", "resolves", "composition",
      "edram-direct-copy", "edram-depth-copy", "edram-depth-setup", "host-depth-scratch-store",
      "depth-from-color", "depth-msaa-remap", "depth-same-samples",
      "dao-restore-4x-to-1x", "dao-restore-1x-to-4x", "dao-restore-1x-to-4x-cutout",
      "stencil-00308400-to-00308000", "stencil-00008400-to-00308000",
      "stencil-00008000-to-00308000",
      "stencil-color-to-00308400", "stencil-00004400-to-00304400",
      "stencil-00304400-to-00308400", "stencil-other-color-source", "stencil-other-depth-source", "stencil-00008400-to-00308000-cutout",
      "stencil-color-to-00308400-cutout", "stencil-00004400-to-00304400-cutout",
      "experimental-depth-alias-clear"
    };
    static_assert(sizeof(names) / sizeof(names[0]) == count);
    for (uint32_t i = 0; i < count; ++i)
      REXGPU_INFO("[gpu-timing] {} spans={} total={:.2f}ms", names[i], ctx.spans[i], ctx.totals[i]);
    ctx.totals = {}; ctx.spans = {}; ctx.buffers = ctx.dropped = 0; ctx.window = now;
  }
}

class Capture {
 public:
  Capture(const ui::vulkan::VulkanDevice* device, VkCommandBuffer buffer,
          const void* owner, uint64_t submission, uint64_t completed, uint32_t family,
          Category initial = other) : buffer_(buffer), current_(initial) {
    std::lock_guard lock(mutex);
    for (auto& ptr : contexts) if (ptr->device == device && ptr->family == family) ctx_ = ptr.get();
    if (!ctx_) {
      auto ptr = std::make_unique<Context>(); ctx_ = ptr.get(); ctx_->device = device;
      ctx_->family = family;
      const auto& ifn = device->vulkan_instance()->functions();
      ctx_->write = reinterpret_cast<PFN_vkCmdWriteTimestamp>(ifn.vkGetDeviceProcAddr(device->device(), "vkCmdWriteTimestamp"));
      ctx_->results = reinterpret_cast<PFN_vkGetQueryPoolResults>(ifn.vkGetDeviceProcAddr(device->device(), "vkGetQueryPoolResults"));
      VkPhysicalDeviceProperties props{};
      ifn.vkGetPhysicalDeviceProperties(device->physical_device(), &props);
      ctx_->period = props.limits.timestampPeriod;
      uint32_t families = 0;
      ifn.vkGetPhysicalDeviceQueueFamilyProperties(device->physical_device(), &families, nullptr);
      std::vector<VkQueueFamilyProperties> queues(families);
      ifn.vkGetPhysicalDeviceQueueFamilyProperties(device->physical_device(), &families, queues.data());
      if (family < families) ctx_->bits = queues[family].timestampValidBits;
      REXGPU_INFO("[gpu-timing] timestamp support: period={}ns bits={} family={}; bounded pools, fence-gated reads, no CPU wait",
                  ctx_->period, ctx_->bits, family);
      contexts.push_back(std::move(ptr));
    }
    if (!ctx_->write || !ctx_->results || !ctx_->bits || ctx_->period <= 0) return;
    Collect(*ctx_, owner, completed);
    for (auto& ptr : ctx_->slots) if (!ptr->active && !ptr->pending) { slot_ = ptr.get(); break; }
    if (!slot_ && ctx_->slots.size() < 32) {
      auto ptr = std::make_unique<Slot>();
      VkQueryPoolCreateInfo info{};
      info.sType = VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO;
      info.queryType = VK_QUERY_TYPE_TIMESTAMP; info.queryCount = kQueries;
      if (device->functions().vkCreateQueryPool(device->device(), &info, nullptr, &ptr->pool) == VK_SUCCESS) {
        slot_ = ptr.get(); ctx_->slots.push_back(std::move(ptr));
      }
    }
    if (!slot_) { ++ctx_->dropped; return; }
    slot_->owner = owner; slot_->submission = submission; slot_->active = true;
    slot_->truncated = false; slot_->categories.clear();
    device->functions().vkCmdResetQueryPool(buffer_, slot_->pool, 0, kQueries);
    ctx_->write(buffer_, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, slot_->pool, 0);
  }
  void Next(Category category) {
    if (!slot_ || category == current_) return;
    if (slot_->categories.size() >= kQueries - 2) { truncated_ = true; return; }
    Boundary(); current_ = category;
  }
  void End() {
    if (!slot_) return;
    Boundary();
    std::lock_guard lock(mutex);
    slot_->active = false; slot_->pending = true;
    slot_->truncated = truncated_;
    if (truncated_) ++ctx_->dropped;
    slot_ = nullptr;
  }
  ~Capture() {
    // Abandoned recording was never submitted; it may safely reuse this pool.
    if (slot_) { std::lock_guard lock(mutex); slot_->active = false; }
  }
 private:
  void Boundary() {
    slot_->categories.push_back(current_);
    ctx_->write(buffer_, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, slot_->pool,
                uint32_t(slot_->categories.size()));
  }
  Context* ctx_ = nullptr; Slot* slot_ = nullptr;
  VkCommandBuffer buffer_; Category current_; bool truncated_ = false;
};

// Device teardown already requires the application's GPU work to be quiescent.
inline void Release(const ui::vulkan::VulkanDevice* device) {
  std::lock_guard lock(mutex);
  for (auto it = contexts.begin(); it != contexts.end();) {
    if ((*it)->device != device) { ++it; continue; }
    for (auto& slot : (*it)->slots) device->functions().vkDestroyQueryPool(device->device(), slot->pool, nullptr);
    it = contexts.erase(it);
  }
}
} // namespace rex::graphics::dao_gpu
