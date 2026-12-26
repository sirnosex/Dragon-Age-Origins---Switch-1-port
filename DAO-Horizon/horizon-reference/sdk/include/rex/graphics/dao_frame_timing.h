#pragma once

#include <array>
#include <algorithm>
#include <chrono>
#include <mutex>
#include <rex/logging.h>
#include <rex/graphics/dao_gpu_progress.h>

namespace rex::graphics::dao_timing {
using Clock = std::chrono::steady_clock;
// Only the Vulkan command thread records and advances this trace.
inline thread_local unsigned trace_budget = 0;
inline thread_local uint64_t trace_frame = 0;
inline void AdvancePassTrace() {
    static thread_local auto last_swap = Clock::now();
    static thread_local auto last_capture = Clock::time_point{};
    const auto now = Clock::now();
    if (trace_budget) REXGPU_INFO("[pass-trace] end swap={}", trace_frame);
    trace_budget = 0;
    ++trace_frame;
    if (now - last_swap >= std::chrono::milliseconds(200) &&
        now - last_capture >= std::chrono::seconds(10)) {
        trace_budget = 2048;
        last_capture = now;
        REXGPU_INFO("[pass-trace] begin swap={} budget={}", trace_frame, trace_budget);
    }
    last_swap = now;
}
inline bool TakePassTraceSlot() {
    if (!trace_budget) return false;
    if (!--trace_budget) {
        REXGPU_INFO("[pass-trace] truncated swap={}", trace_frame);
        return false;
    }
    return true;
}
enum Metric { swap, pipeline, submit, fence, acquire, present, gpu_drain, count };
struct Sample { unsigned calls = 0; double total = 0; double maximum = 0; };
inline std::mutex mutex;
inline std::array<Sample, count> samples{};
inline auto window_start = Clock::now();
inline auto previous_swap = Clock::time_point{};
inline double interval_total = 0;
inline unsigned intervals = 0;
inline unsigned additive_candidates = 0, additive_skipped = 0;
inline uint64_t direct_transfers = 0, direct_regions = 0, direct_pixels = 0;
inline uint64_t shader_color_transfers = 0, shader_depth_transfers = 0;
inline uint64_t direct_depth = 0, scratch_avoided = 0, host_sources_avoided = 0;
inline uint64_t stencil_rebuilds_avoided = 0;
inline void StencilRebuildAvoided() {
    std::lock_guard lock(mutex);
    ++stencil_rebuilds_avoided;
}
inline std::array<uint64_t, 4> depth_types{}; // color->depth, depth format change, MSAA change, same depth shape
inline void DepthType(unsigned type) { std::lock_guard lock(mutex); ++depth_types[type]; }
inline void DepthScratchAvoided() { std::lock_guard lock(mutex); ++scratch_avoided; }
inline void DepthHostSourceAvoided() { std::lock_guard lock(mutex); ++host_sources_avoided; }
inline void EdramTransfers(bool direct, bool depth, uint64_t transfers, uint64_t regions = 0, uint64_t pixels = 0) {
    std::lock_guard lock(mutex);
    if (direct) { direct_transfers += transfers; direct_regions += regions; direct_pixels += pixels; if (depth) direct_depth += transfers; }
    else if (depth) shader_depth_transfers += transfers;
    else shader_color_transfers += transfers;
}
inline void AdditiveDraw(bool skipped) {
    std::lock_guard lock(mutex);
    ++additive_candidates;
    additive_skipped += skipped;
}

class Scope {
public:
    explicit Scope(Metric metric) : metric_(metric), start_(Clock::now()) {}
    ~Scope() {
        const auto now = Clock::now();
        const double ms = std::chrono::duration<double, std::milli>(now - start_).count();
        std::lock_guard lock(mutex);
        auto& s = samples[metric_];
        ++s.calls;
        s.total += ms;
        s.maximum = std::max(s.maximum, ms);
        if (metric_ != swap) return;
        if (previous_swap != Clock::time_point{}) {
            interval_total += std::chrono::duration<double, std::milli>(now - previous_swap).count();
            ++intervals;
        }
        previous_swap = now;
        const double seconds = std::chrono::duration<double>(now - window_start).count();
        if (seconds < 5) return;
        REXGPU_INFO("[frame-timing] {:.1f}s window: swaps={} mean interval={:.2f}ms; CPU wall times below overlap across threads",
                    seconds, samples[swap].calls, intervals ? interval_total / intervals : 0);
        constexpr const char* names[] = {"swap", "pipeline-create", "queue-submit", "fence-wait", "image-acquire", "queue-present", "gpu-drain-before-present"};
        for (unsigned i = 0; i < count; ++i) {
            const auto& value = samples[i];
            REXGPU_INFO("[frame-timing] {} calls={} total={:.2f}ms mean={:.2f}ms max={:.2f}ms",
                        names[i], value.calls, value.total,
                        value.calls ? value.total / value.calls : 0, value.maximum);
        }
        samples = {};
        REXGPU_INFO("[frame-timing] additive candidates={} omitted={}", additive_candidates, additive_skipped);
        additive_candidates = additive_skipped = 0;
        REXGPU_INFO("[edram-copy] direct transfers={} regions={} pixels={}; shader color transfers={} depth transfers={}",
                    direct_transfers, direct_regions, direct_pixels, shader_color_transfers, shader_depth_transfers);
        direct_transfers = direct_regions = direct_pixels = shader_color_transfers = shader_depth_transfers = 0;
        REXGPU_INFO("[depth-transfer] native={} scratch-stores-avoided={} unused-host-sources={} requested color-to-depth={} depth-format-change={} msaa-change={} same-depth-shape={}",
                    direct_depth, scratch_avoided, host_sources_avoided, depth_types[0], depth_types[1], depth_types[2], depth_types[3]);
        direct_depth = scratch_avoided = host_sources_avoided = 0; depth_types = {};
        REXGPU_INFO("[stencil-transfer] zero-source reconstructions avoided={}", stencil_rebuilds_avoided);
        stencil_rebuilds_avoided = 0;
        auto& p = rex::graphics::dao_progress::statistics;
        REXGPU_INFO("[fence-wait] parks={} progress-wakes={} timeouts={} parked={:.2f}ms completed-before-park={} shader-events={} ring-writebacks={}",
                    p.waits.exchange(0), p.wakes.exchange(0), p.timeouts.exchange(0),
                    double(p.wait_us.exchange(0)) / 1000.0, p.completed.exchange(0),
                    p.shader_events.exchange(0), p.ring_writebacks.exchange(0));
        REXGPU_INFO("[fence-write] scratch={} memory={} conditional={}; matched shader={} scratch={} memory={} conditional={}; watched-physical={:08X} last-match={:08X}/{:08X}",
                    p.scratch_writes.exchange(0), p.memory_writes.exchange(0), p.conditional_writes.exchange(0),
                    p.matched_shader.exchange(0), p.matched_scratch.exchange(0), p.matched_memory.exchange(0), p.matched_conditional.exchange(0),
                    p.watched_physical.load(), p.last_address.load(), p.last_value.load());
        intervals = 0;
        interval_total = 0;
        window_start = now;
    }
private:
    Metric metric_;
    Clock::time_point start_;
};
template <typename F> auto Measure(Metric metric, F&& call) {
    Scope scope(metric);
    return call();
}
}
