/**
 * @file        switch_perf.cpp
 * @brief       Performance measurement on the console, without a debugger
 * DAO v26 opts in after its test-menu log directory is selected, at 100 Hz
 * total round-robin sampling rather than this SDK's original 1 kHz cadence.
 *
 * The first boot that reached the title screen ran at 5-10 fps, with two cores at 97% and the
 * GPU at 99.7% according to the Horizon OC monitor. That does not tell what to optimize: it takes
 * knowing which thread spends the CPU and in which function. Horizon has no perf and no debugger
 * on a retail console, so it is measured from inside. Every 10 s a report is appended to
 * <NRO folder>/log/rex_profile.log:
 *
 *  - Game FPS: guest presents (IssueSwap).
 *  - Faults per second by type: each one costs an exception, or two with the resume through the
 *    kernel.
 *  - Exact CPU of each thread: the kernel keeps each thread's CPU time (svcGetInfo with
 *    InfoType_ThreadTickCount, 13.0.0+), with its priority, its preferred core and its core mask.
 *  - Where it is spent: sampling at 1 kHz. A high-priority thread pauses a busy thread
 *    (svcSetThreadActivity), reads its pc, its lr and its stack through the x29 chain
 *    (svcGetThreadContext3) and resumes it. The stacks also tell what a thread stopped in the
 *    kernel is waiting for. Addresses come out as image+0x...; they are translated with addr2line
 *    on the ELF.
 *
 * Threads: by wrapping libnx's threadCreate and threadClose (--wrap in rexglue_switch.cmake). Every
 * thread goes through there, pthread ones included, so Mesa's and the SDK's show up too. The name
 * comes from pthread_setname_np (switch_libc_supplement.c).
 *
 * libnx calls: also with --wrap, the calls that cost IPC or walk memory are counted, along with the
 * time the calling thread spends inside: fences (zero-timeout queries and waits), submission
 * kickoffs, new NvMaps (with and without CPU cache), GPU addresses and mappings, armDCacheClean, the
 * window queue and svcSleepThread. Every fence query is at least one ioctl even when the GPU has
 * already finished (see docs/platform-notes.md), so the count per second is needed before changing
 * anything.
 *
 * Careful with the pause: while a thread is paused nothing is done that could take a lock (no
 * malloc, no stdio): if the paused thread held it, this one would wait forever. Between pause and
 * resume there are only system calls. If pausing fails (for example because the SDK had already
 * suspended the thread) it is left alone: resuming it would break that suspension.
 *
 * It goes in the executable (rexglue_switch_startup): the SDK calls RexSwitchPerfCount from
 * libraries, and the wrappers have to be defined before libnx.a enters the link.
 */

#include <algorithm>
#include <atomic>
#include <cinttypes>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>
#include <rex/graphics/dao_slow_frame_trace.h>

#include <switch.h>

#include "rex/ui/switch_saltynx.h"

extern "C" {
void _start(void);
/* rexglue log folder, ending in '/' (switch_crash_hooks.c). */
const char* RexSwitchLogDir(void);
int RexDaoCpuProfileMode(void) __attribute__((weak));
const char* RexDaoPresentSnapshot(uint32_t* frame, uint32_t* submitted, uint32_t* presented) __attribute__((weak));
/*
 * From the guest memory core (guest_memory_switch.cpp): how much backing is
 * committed and how much is mapped in total, counting the 360 mirrors.
 */
size_t RexGmCommittedBytes(void);
size_t RexGmMappedBytes(void);
/* 0 = untested, 1 = permissions (watched pages readable), 2 = unmapping. */
int RexGmProtectionMode(void);
Result __real_threadCreate(Thread* t, ThreadFunc entry, void* arg, void* stack_mem,
                           size_t stack_sz, int prio, int cpuid);
Result __real_threadClose(Thread* t);
Result __real_nvFenceWait(NvFence* f, s32 timeout_us);
Result __real_nvGpuChannelKickoff(NvGpuChannel* c);
Result __real_nvMapCreate(NvMap* m, void* cpu_addr, u32 size, u32 align, NvKind kind, bool is_cpu_cacheable);
Result __real_nvAddressSpaceAllocFixed(NvAddressSpace* a, bool sparse, u64 size, iova_t iova);
Result __real_nvioctlNvhostAsGpu_MapBufferEx(u32 fd, u32 flags, u32 kind, u32 nvmap_handle, u32 page_size,
                                             u64 buffer_offset, u64 mapping_size, u64 input_offset, u64* offset);
void __real_armDCacheClean(void* addr, size_t size);
Result __real_nwindowQueueBuffer(NWindow* nw, s32 slot, const NvMultiFence* fence);
Result __real_nwindowDequeueBuffer(NWindow* nw, s32* out_slot, NvMultiFence* out_fence);
Result __real_bqDequeueBuffer(Binder* b, bool async, u32 width, u32 height, s32 format, u32 usage, s32* buf,
                              NvMultiFence* fence);
void __real_svcSleepThread(s64 nano);
}

// tw2de (as futari-nx): declared here rather than through rex/cvar.h (this file is built without fmt's include path).
namespace rex::cvar {
std::string GetFlagByName(std::string_view name);
}  // namespace rex::cvar

namespace {

constexpr size_t kMaxThreads = 160;
constexpr u64 kSampleIntervalNs = 1000000ULL;  // 1 ms
constexpr u64 kSecondNs = 1000000000ULL;      // tick for the console overlays

/* internal resolution published to the overlays. The game sets it when choosing the video mode. */
std::atomic<uint32_t> g_resolution{(1280u << 16) | 720u};
constexpr u64 kPassiveIntervalNs = 100000000ULL;  // 100 ms, without pausing threads
// Next to the rexglue logs, in <NRO folder>/log/.
std::string StackFlagPath() {
  return std::string(RexSwitchLogDir()) + "stacks_profile.flag";
}
constexpr u64 kReportSeconds = 10;
/*
 * Let the game start first. This only delays stack sampling and the first report, which read the
 * SD and pause threads. The console overlays (FPS and resolution) are published from second zero:
 * see the warm-up loop in ProfilerMain.
 */
constexpr u64 kStartDelayNs = 8000000000ULL;
constexpr size_t kMaxSamples = 1 << 15;
constexpr size_t kFrames = 10;
// 0-32 renderer/audio counters (see RexSwitchPerfAdd); 40-55 host-runtime overhead (include/rex/sys_counters.h).
constexpr unsigned kCounterCount = 64;
// In <NRO folder>/log/ (switch_crash_hooks.c computes it at startup).
std::string ReportPath() {
  return std::string(RexSwitchLogDir()) + "rex_profile.log";
}

struct Slot {
  std::atomic<u32> handle{0};
  std::atomic<u32> dao_sample_handle{0};
  char name[32]{};
  // Only the profiler thread touches these:
  u32 seen = 0;
  u64 last_ticks = 0;
  bool busy = true;
  double cpu = 0.0;
};
Slot g_slots[kMaxThreads];
// Exclusive core for the hottest guest thread (the game's main thread): -1 = off. See ApplyExclusiveCore.
std::atomic<int> g_exclusive_core{-1};
std::atomic<bool> g_light_core{false};
std::atomic<bool> g_core_render{false};

struct Sample {
  u64 pc;
  u64 lr;
  u64 frames[kFrames];  // return addresses along the x29 chain
  u16 slot;
  u64 tick;  // when it was taken (armGetSystemTick), to separate those from long frames
};

/*
 * Long frame windows. The renderer calls RexSwitchPerfHitch with the interval of every frame over
 * 45 ms; the report separates the samples taken inside those intervals and says what each thread was
 * doing right then (section "during the hitches"). Only works with stacks_profile.flag.
 */
constexpr size_t kMaxHitches = 256;
struct WindowHitch {
  u64 start;
  u64 end;
};
WindowHitch g_hitches[kMaxHitches];
u32 g_num_hitches = 0;
Mutex g_hitch_mutex{};
struct DaoSyncEvent {
  u64 tick, start, tid;
  const void* object;
  u32 detail;
  u32 guest_ptr;   // the signalled object's guest dispatch header (0 when not known)
  u32 handle;      // the signalled object's guest kernel handle (0 when not known)
  const char* kind;
};
constexpr size_t kDaoSyncCapacity = 8192;
DaoSyncEvent g_dao_sync[kDaoSyncCapacity]{};
size_t g_dao_sync_count = 0;
Mutex g_dao_sync_mutex{};
const void* g_dao_watched[32]{};
size_t g_dao_watch_cursor = 0;
struct DaoFileRead {
  u64 start, end, offset, tid;
  u32 requested, actual, status;
  char name[80];
};
constexpr size_t kDaoReadCapacity = 4096;
DaoFileRead g_dao_reads[kDaoReadCapacity]{};
size_t g_dao_read_count = 0;
Mutex g_dao_read_mutex{};

/*
 * dao_wait_profile: per call site, how long every guest wait blocks and how many there are, with zero-timeout
 * polls kept apart from blocking waits. XObject::Wait has no zero-timeout fast path: a poll still pays two
 * XThread::CheckTitleTermination() calls, a GuestWaitScope registration and a real condvar syscall, so in a pc
 * sample one long block per frame and thousands of short polls look the same while the fixes are opposite. The
 * table is fixed-size open addressing: a full table drops the wait (counted) instead of allocating, because the
 * wait path must not take a lock or the heap. Every field is a relaxed atomic; only the report takes the lock.
 */
constexpr size_t kWaitProfileSlots = 4096;  // power of two: the index is a mask
// Duration buckets in nanoseconds; the last is the overflow (>= 64 ms), so a 30 ms block and a sub-microsecond
// poll can never share a bucket.
constexpr u64 kWaitProfileBucketNs[] = {200,    500,    1000,    4000,     16000,
                                        64000,  256000, 1000000, 4000000,  16000000,
                                        64000000};
constexpr const char* kWaitProfileBucketName[] = {"<200",      "<500",      "<1000",     "<4000",
                                                  "<16000",    "<64000",    "<256000",   "<1000000",
                                                  "<4000000",  "<16000000", "<64000000", ">=64000000"};
constexpr unsigned kWaitProfileBucketCount = 12;

struct WaitProfileSlot {
  // Packed identity: 0 = empty, else 1 + ((guest LR << 13) | (thread hash << 1) | poll). One slot holds exactly
  // one (call site, thread, poll) triple and never grows a second sub-entry.
  std::atomic<u64> key{0};
  std::atomic<u32> calls{0};
  std::atomic<u32> hits{0};    // r99: zero-timeout polls that found the object already signalled
  std::atomic<u64> ns{0};
  std::atomic<u32> hist[kWaitProfileBucketCount]{};
  std::atomic<u32> object{0};  // r99: low 32 bits of the most recently waited-on object
};
WaitProfileSlot g_wait_profile[kWaitProfileSlots];
std::atomic<u64> g_wait_profile_dropped{0};
std::atomic<bool> g_wait_profile_on{false};
Mutex g_wait_profile_mutex{};

// r99: thread attribution. A waiting thread claims a small index on its first wait and its id is kept here so
// the report can name it from the profiler's own thread table (g_slots). Anything that cannot be named shows ".".
constexpr size_t kWaitProfileThreads = 24;
struct WaitProfileThreadInfo {
  std::atomic<u32> hash{0};
  std::atomic<u32> tid{0};
};
WaitProfileThreadInfo g_wait_profile_threads[kWaitProfileThreads];
std::atomic<u32> g_wait_profile_threads_used{0};

thread_local u32 t_wait_profile_hash = 0xFFFFFFFFu;

// One svcGetThreadId per thread, on its first wait; afterwards the hash is a thread-local read.
u32 WaitProfileThreadHash() {
  if (t_wait_profile_hash != 0xFFFFFFFFu) return t_wait_profile_hash;
  u64 tid = 0;
  svcGetThreadId(&tid, CUR_THREAD_HANDLE);
  u32 h = u32(tid) * 2654435761u;
  h ^= h >> 15;
  h &= 0xFFFu;
  if (h == 0) h = 1;  // 0 would make the packed key look empty
  const u32 index = g_wait_profile_threads_used.fetch_add(1, std::memory_order_relaxed);
  if (index < kWaitProfileThreads) {
    g_wait_profile_threads[index].tid.store(u32(tid), std::memory_order_relaxed);
    g_wait_profile_threads[index].hash.store(h, std::memory_order_relaxed);
  }
  t_wait_profile_hash = h;
  return h;
}

unsigned WaitProfileBucket(u64 ns) {
  for (unsigned i = 0; i < kWaitProfileBucketCount - 1; ++i) {
    if (ns < kWaitProfileBucketNs[i]) return i;
  }
  return kWaitProfileBucketCount - 1;
}

// Open addressing, linear probe. nullptr when the table is full: the caller counts a drop, the table never grows.
WaitProfileSlot* WaitProfileSlotFor(u32 lr, u32 thread_hash, bool poll) {
  const u64 stored = ((u64(lr) << 13) | (u64(thread_hash & 0xFFFu) << 1) | (poll ? 1u : 0u)) + 1;
  const u32 mask = u32(kWaitProfileSlots - 1);
  u32 i = (u32(lr) * 2654435761u ^ (thread_hash * 2246822519u) ^ (poll ? 0x9E3779B9u : 0u)) & mask;
  for (size_t n = 0; n < kWaitProfileSlots; ++n) {
    WaitProfileSlot& s = g_wait_profile[i];
    const u64 current = s.key.load(std::memory_order_acquire);
    if (current == stored) return &s;
    if (current == 0) {
      u64 expected = 0;
      if (s.key.compare_exchange_strong(expected, stored, std::memory_order_acq_rel)) return &s;
      if (expected == stored) return &s;
      // Another thread claimed this slot for a different key; probe on, as in any linear probe.
    }
    i = (i + 1) & mask;
  }
  return nullptr;
}

/*
 * r99: guest critical-section profile. How long each RtlEnterCriticalSection caller had to wait is already in
 * the wait profile above (the blocking acquire goes through XObject::Wait); this adds the other half - how long
 * the section was then HELD, which separates "a long critical section" from "many short contends". Enabled by
 * the dao_critsec_profile flag, keyed by the guest address of the section.
 */
constexpr size_t kCritSecSlots = 4096;  // the run touches >512 distinct sections; at 512 the table dropped ~107k
struct CritSecSlot {
  std::atomic<u32> key{0};        // guest address low 32 bits + 1, 0 = empty
  std::atomic<u32> acquires{0};
  std::atomic<u64> hold_ns{0};
  std::atomic<u64> max_hold_ns{0};
  std::atomic<u32> owner_tid{0};
  std::atomic<u64> acquired_tick{0};
  // r341-r351: the call site that took the section, the host function that took it, the number of
  // times the spin won the lock without parking, and the total time the section's waiters were
  // parked. The guest's own return address cannot name the caller (the recompiler elides the LR
  // stores, so every guest frame slot holds poison), so the host return address is recorded
  // instead - it names the real acquiring function.
  std::atomic<u32> site{0};        // the guest LR of the call that took it
  std::atomic<u64> holder{0};      // the host return address of that call
  std::atomic<u32> spin_wins{0};   // acquires that won on the spin instead of parking
  std::atomic<u64> wait_ns{0};     // total time the waiters of this section were parked
};
CritSecSlot g_critsec[kCritSecSlots];
std::atomic<bool> g_critsec_on{false};
std::atomic<u64> g_critsec_dropped{0};

CritSecSlot* CritSecSlotFor(const void* cs) {
  const u32 id = u32(uintptr_t(cs));
  const u32 stored = id + 1;
  const u32 mask = u32(kCritSecSlots - 1);
  u32 i = (id * 2654435761u) & mask;
  for (size_t n = 0; n < kCritSecSlots; ++n) {
    CritSecSlot& s = g_critsec[i];
    const u32 current = s.key.load(std::memory_order_acquire);
    if (current == stored) return &s;
    if (current == 0) {
      u32 expected = 0;
      if (s.key.compare_exchange_strong(expected, stored, std::memory_order_acq_rel)) return &s;
      if (expected == stored) return &s;
    }
    i = (i + 1) & mask;
  }
  return nullptr;
}

Sample g_samples[kMaxSamples];
size_t g_sample_count = 0;
u64 g_pause_failures = 0, g_context_failures = 0, g_resume_failures = 0;

std::atomic<u64> g_counters[kCounterCount];

/*
 * Wrapped libnx calls (see the file header): how many, how much time inside and, where it makes
 * sense, how many bytes. They are constant-initialized, so they are valid even if someone calls
 * before the constructors.
 */
enum : unsigned {
  kFenceQuery,     // nvFenceWait with wait 0
  kFenceWait,       // nvFenceWait with wait
  kKickoff,           // nvGpuChannelKickoff
  kNvMapCached,     // nvMapCreate with CPU cache
  kNvMapNoCache,     // nvMapCreate without CPU cache
  kReserveAddress,  // nvAddressSpaceAllocFixed
  kMappingGpu,          // nvioctlNvhostAsGpu_MapBufferEx
  kCacheClean,        // armDCacheClean
  kQueueBuffer,       // nwindowQueueBuffer
  kDequeueBuffer,     // bqDequeueBuffer
  kSleep0,            // svcSleepThread(0)
  kSleepYield,        // svcSleepThread(-1 o -2)
  kSleepShort,        // up to 1 ms
  kSleepLong,        // over 1 ms
  kCallsCount,
};
struct Calls {
  std::atomic<u64> n{0};
  std::atomic<u64> ticks{0};
  std::atomic<u64> bytes{0};
};
Calls g_calls[kCallsCount];

/*
 * DAO r85: which call site asks the core to be given up. The yield count above says how often (about 70,000 a second
 * before this run), not who: the SDK's waiting loops, libnx and the guest spin hints all end in svcSleepThread(-1).
 * Every -1/-2 call records its caller and the 10 s report prints the busiest six, as image+0x... offsets that resolve
 * against the build's .elf symbol table. Sixteen bytes per call, no locks: the counts are approximate on purpose.
 */
constexpr unsigned kYieldSites = 64;
struct YieldSite {
  std::atomic<u64> addr{0};
  std::atomic<u32> count{0};
};
YieldSite g_yield_sites[kYieldSites];
inline void NoteYieldSite(const void* ra) {
  const u64 a = reinterpret_cast<u64>(ra);
  YieldSite& s = g_yield_sites[(u32(a) * 2654435761u) >> 26];
  s.addr.store(a, std::memory_order_relaxed);
  s.count.fetch_add(1, std::memory_order_relaxed);
}

inline void Note(unsigned id, u64 from, u64 bytes = 0) {
  const u64 ticks = armGetSystemTick() - from;
  Calls& l = g_calls[id];
  l.n.fetch_add(1, std::memory_order_relaxed);
  l.ticks.fetch_add(ticks, std::memory_order_relaxed);
  if (bytes) {
    l.bytes.fetch_add(bytes, std::memory_order_relaxed);
  }
}

/*
 * Automatic A/B tests. Each report (10 s) removes one part of the GPU work: those commands (draw or
 * dispatch) stop being recorded, but everything else stays the same, so the state does not break.
 * The image looks wrong while the mode lasts; that is expected. If with "nothing" it is just as
 * slow, the cost is not in the work but in something fixed (submissions, driver).
 */
struct Mode {
  u32 mask;
  const char* name;
};
constexpr Mode kModes[] = {
    {0, "normal"},
    {1, "no draws"},
    {2, "no transfers"},
    {4, "no resolves"},
    {8, "no texture loads"},
    {16, "no presentation effect"},
    {32, "no tile dispatch"},
    {63, "nothing"},
};
constexpr size_t kModeCount = sizeof(kModes) / sizeof(kModes[0]);

/*
 * A/B tests, started by hand
 *
 * They used to be enabled with this constant and rotate on their own from startup. That is no good:
 * the game takes a while to reach a race, and on the way it spent its time in modes with drawing
 * turned off. Once they were left on by mistake and the game did not even reach the title screen.
 *
 * Now the player starts the rotation with L+R+ZL from inside the race, which is the only place where
 * the measurement is useful. From then on it removes one part of the GPU work per report, goes once
 * through the eight modes and returns to "normal".
 *
 * How to read it. If with "nothing" the game is just as slow, the cost is not in the GPU work but
 * in something fixed: submissions, the driver, or the guest itself. If FPS shoots up, the mode where
 * it rises most points to the culprit.
 */
std::atomic<bool> g_ab_active{false};
std::atomic<u32> g_skip_mask{0};

extern "C" void RexSwitchPerfToggleAb(void) {
  const bool new_value = !g_ab_active.load(std::memory_order_relaxed);
  g_ab_active.store(new_value, std::memory_order_relaxed);
  if (!new_value) {
    g_skip_mask.store(0, std::memory_order_relaxed);
  }
}

/*
 * Horizon limits how much memory a process may map (LimitableResource_Memory). Our
 * guest memory model maps each chunk several times (the shadow and once per 360
 * view), so that limit is the real ceiling, not free memory. When it runs out,
 * even committing 4 KB fails with 2001-0103 (resource exhausted).
 */
void LimitOfMapping(u64* used_mb, u64* cap_mb, u64* process_mb, u64* total_mb) {
  *used_mb = *cap_mb = *process_mb = *total_mb = 0;
  u64 v = 0;
  if (R_SUCCEEDED(svcGetInfo(&v, InfoType_UsedMemorySize, CUR_PROCESS_HANDLE, 0))) {
    *process_mb = v >> 20;
  }
  if (R_SUCCEEDED(svcGetInfo(&v, InfoType_TotalMemorySize, CUR_PROCESS_HANDLE, 0))) {
    *total_mb = v >> 20;
  }
  Handle reslimit = INVALID_HANDLE;
  if (R_FAILED(svcGetInfo(&v, InfoType_ResourceLimit, CUR_PROCESS_HANDLE, 0))) {
    return;
  }
  reslimit = static_cast<Handle>(v);
  s64 actual = 0, cap = 0;
  if (R_SUCCEEDED(svcGetResourceLimitCurrentValue(&actual, reslimit, LimitableResource_Memory))) {
    *used_mb = static_cast<u64>(actual) >> 20;
  }
  if (R_SUCCEEDED(svcGetResourceLimitLimitValue(&cap, reslimit, LimitableResource_Memory))) {
    *cap_mb = static_cast<u64>(cap) >> 20;
  }
  svcCloseHandle(reslimit);
}

u64 g_base = 0, g_text_lo = 0, g_text_hi = 0;
Thread g_thread;

void Register(Handle h) {
  if (!h) {
    return;
  }
  for (auto& s : g_slots) {
    u32 expected = 0;
    if (s.handle.compare_exchange_strong(expected, h)) {
      s.dao_sample_handle.store(0);
      s.name[0] = 0;
      return;
    }
  }
}

void Unregister(Handle h) {
  if (!h) {
    return;
  }
  for (auto& s : g_slots) {
    u32 expected = h;
    if (s.handle.compare_exchange_strong(expected, 0)) {
      return;
    }
  }
}

bool InText(u64 addr) { return addr >= g_text_lo && addr < g_text_hi; }

void PrintAddr(FILE* f, u64 addr) {
  if (InText(addr)) {
    std::fprintf(f, "image+0x%" PRIx64, addr - g_base);
  } else {
    std::fprintf(f, "0x%016" PRIx64, addr);
  }
}

/*
 * Is the pc right after a system call? Then the thread is waiting in the kernel,
 * not using CPU.
 */
bool AfterSvc(u64 pc) {
  if (!InText(pc) || pc < g_text_lo + 4) {
    return false;
  }
  // A thread blocked in the kernel reports either the svc itself or the instruction after it as its pc
  // (on this firmware the svc itself: every thread showed 0 % in the kernel with only the pc - 4 check).
  auto is_svc = [](u32 insn) { return (insn & 0xFFE0001Fu) == 0xD4000001u; };
  return is_svc(*reinterpret_cast<const u32*>(pc - 4)) ||
         (InText(pc + 4) && is_svc(*reinterpret_cast<const u32*>(pc)));
}

struct Count {
  u64 addr;
  u32 n;
};

std::vector<Count> Histogram(std::vector<u64>& addrs) {
  std::sort(addrs.begin(), addrs.end());
  std::vector<Count> out;
  for (u64 a : addrs) {
    if (out.empty() || out.back().addr != a) {
      out.push_back({a, 1});
    } else {
      ++out.back().n;
    }
  }
  std::sort(out.begin(), out.end(), [](const Count& x, const Count& y) { return x.n > y.n; });
  return out;
}

/*
 * Exclusive core (RexSwitchPerfExclusiveCore): once the hottest guest thread ("XThread...", the game's main
 * thread in gameplay) uses more than 60 % of a core, it is pinned to core K alone and every other registered
 * thread loses core K from its mask (threads pinned to K alone are left alone). Re-applied at every report
 * so that threads created later move off K too. Same work, different placement: the main thread no longer
 * shares its core with the ring thread and the C20 worker, which run at a higher priority (0x2C < 0x3B).
 */
void ApplyExclusiveCore(FILE* f, const std::vector<size_t>& order) {
  static u32 pinned = 0;
  const int k = g_exclusive_core.load(std::memory_order_relaxed);
  if (k < 0 || k > 2) return;
  const u64 bit = 1ull << k;
  if (!pinned) {
    for (size_t i : order) {
      const Slot& s = g_slots[i];
      if (std::strncmp(s.name, "XThread", 7) != 0) continue;
      if (s.cpu < 60.0) break;
      if (R_SUCCEEDED(svcSetThreadCoreMask(s.handle.load(), k, bit))) {
        pinned = s.handle.load();
        std::fprintf(f, "-- exclusive core %d for \"%s\" (CPU %.1f%%)\n", k, s.name, s.cpu);
      }
      break;
    }
    if (!pinned) return;
  }
  // 20 + K: also raise the second-hottest guest thread (UE3's render thread, the main thread's critical
  // path since C45) above the ring thread and the C20 worker (0x2C), which preempted it on cores 0-1.
  static u32 raised = 0;
  if (g_core_render.load(std::memory_order_relaxed) && !raised) {
    for (size_t i : order) {
      const Slot& s = g_slots[i];
      if (s.handle.load() == pinned || std::strncmp(s.name, "XThread", 7) != 0) continue;
      if (s.cpu < 35.0) break;
      if (R_SUCCEEDED(svcSetThreadPriority(s.handle.load(), 0x2B))) {
        raised = s.handle.load();
        std::fprintf(f, "-- priority 0x2B for \"%s\" (CPU %.1f%%)\n", s.name, s.cpu);
      }
      break;
    }
  }
  const bool light = g_light_core.load(std::memory_order_relaxed);
  for (size_t i = 0; i < kMaxThreads; ++i) {
    const u32 h = g_slots[i].handle.load();
    if (!h || h == pinned) continue;
    s32 preferred = -1;
    u64 mask = 0;
    if (R_FAILED(svcGetThreadCoreMask(&preferred, &mask, h))) continue;
    // Light guest threads (audio, streaming: under 35 % of a core) may use the main thread's spare time on K,
    // which leaves cores 0-1 to the ring and render threads. Same priority as the main thread (0x3B): they
    // only run on K while it waits.
    if (light && std::strncmp(g_slots[i].name, "XThread", 7) == 0 && g_slots[i].cpu < 35.0) {
      if (mask == 0x6 || mask == 0x5 || mask == 0x3) svcSetThreadCoreMask(h, -3, mask | bit);
      continue;
    }
    if (!(mask & bit) || mask == bit) continue;
    const u64 new_entry = mask & ~bit;
    if (preferred == k || (preferred >= 0 && !(new_entry & (1ull << preferred)))) preferred = -1;
    svcSetThreadCoreMask(h, preferred, new_entry);
  }
}

/*
 * dao_wait_profile report: snapshot and clear (stated in the line), so each interval is independent. Entries are
 * ranked by total nanoseconds, not by count: one blocking wait of 30 ms can cost more than 100,000 polls and must
 * not be hidden by them. The same entries are listed again by count, because the two rankings are what separates
 * "one long block per frame" (ns ranking on top, low count) from "thousands of short polls" (count ranking on
 * top). Called once per report even when disabled: the table is still reset, so enabling it starts clean.
 */
// The name of the thread that owns a wait-profile hash, resolved against the profiler's own thread table.
const char* WaitProfileThreadName(u32 hash) {
  u32 tid = 0;
  bool have_tid = false;
  for (auto& t : g_wait_profile_threads) {
    if (t.hash.load(std::memory_order_relaxed) == hash && hash != 0) {
      tid = t.tid.load(std::memory_order_relaxed);
      have_tid = true;
      break;
    }
  }
  if (!have_tid) return ".";
  for (auto& s : g_slots) {
    const u32 h = s.handle.load(std::memory_order_relaxed);
    if (!h) continue;
    u64 slot_tid = 0;
    if (R_SUCCEEDED(svcGetThreadId(&slot_tid, h)) && u32(slot_tid) == tid) return s.name[0] ? s.name : ".";
  }
  return ".";
}

void ReportWaitProfile(FILE* f, double frames, bool enabled) {
  struct Row {
    u32 lr;
    u32 thread;
    bool poll;
    u32 calls;
    u32 hits;
    u64 ns;
    u32 object;
    u32 hist[kWaitProfileBucketCount];
  };
  std::vector<Row> rows;
  rows.reserve(kWaitProfileSlots);
  mutexLock(&g_wait_profile_mutex);
  for (size_t i = 0; i < kWaitProfileSlots; ++i) {
    WaitProfileSlot& s = g_wait_profile[i];
    const u64 key = s.key.load(std::memory_order_relaxed);
    if (!key) continue;
    const u64 packed = key - 1;
    Row r{};
    r.lr = u32(packed >> 13);
    r.thread = u32((packed >> 1) & 0xFFFu);
    r.poll = (packed & 1) != 0;
    r.calls = s.calls.load(std::memory_order_relaxed);
    r.hits = s.hits.load(std::memory_order_relaxed);
    r.ns = s.ns.load(std::memory_order_relaxed);
    r.object = s.object.load(std::memory_order_relaxed);
    for (unsigned b = 0; b < kWaitProfileBucketCount; ++b)
      r.hist[b] = s.hist[b].load(std::memory_order_relaxed);
    rows.push_back(r);
    // Zero the counters before the key: a wait that races this reset then adds to the fresh interval instead of
    // being orphaned under an already-cleared key.
    s.calls.store(0, std::memory_order_relaxed);
    s.hits.store(0, std::memory_order_relaxed);
    s.ns.store(0, std::memory_order_relaxed);
    s.object.store(0, std::memory_order_relaxed);
    for (unsigned b = 0; b < kWaitProfileBucketCount; ++b) s.hist[b].store(0, std::memory_order_relaxed);
    s.key.store(0, std::memory_order_relaxed);
  }
  const u64 dropped = g_wait_profile_dropped.exchange(0, std::memory_order_relaxed);
  mutexUnlock(&g_wait_profile_mutex);
  if (!enabled) return;

  u64 total_calls = 0, total_ns = 0, poll_calls = 0, poll_hits = 0, blocking_calls = 0;
  u64 hist[kWaitProfileBucketCount] = {};
  for (const Row& r : rows) {
    total_calls += r.calls;
    total_ns += r.ns;
    if (r.poll) {
      poll_calls += r.calls;
      poll_hits += r.hits;
    } else {
      blocking_calls += r.calls;
    }
    for (unsigned b = 0; b < kWaitProfileBucketCount; ++b) hist[b] += r.hist[b];
  }
  std::fprintf(f,
               "\n[wait-profile] dao_wait_profile (snapshot and clear each interval): %llu waits, %.1f/frame over "
               "%.0f frames | %.1f ms waiting | mean %.0f ns | polls %llu (%llu already signalled), blocking %llu | "
               "call sites %zu, dropped %llu\n",
               (unsigned long long)total_calls, frames > 0.0 ? double(total_calls) / frames : 0.0, frames,
               double(total_ns) / 1e6, total_calls ? double(total_ns) / double(total_calls) : 0.0,
               (unsigned long long)poll_calls, (unsigned long long)poll_hits, (unsigned long long)blocking_calls,
               rows.size(), (unsigned long long)dropped);
  std::fprintf(f, "[wait-profile] duration histogram (ns):");
  for (unsigned b = 0; b < kWaitProfileBucketCount; ++b)
    std::fprintf(f, " %s=%llu", kWaitProfileBucketName[b], (unsigned long long)hist[b]);
  std::fputc('\n', f);
  if (rows.empty()) return;

  // r130: the per-thread aggregate. The ranking below is by call site, which answers "what is being waited on"; this
  // answers the other half - "which thread is parked, and for how much of the interval". Read it beside the
  // profiler's own per-thread lines from the same interval, which carry that thread's CPU% and its share of samples
  // taken at an SVC (AfterSvc: a thread parked in the kernel is not using CPU). A thread with a high CPU% and a low
  // blocked total is burning cycles, not waiting - and a thread that is burning without being instruction-bound is
  // stalling on memory, which is the distinction this was added to make.
  struct ThreadRow {
    u32 hash = 0;
    u64 calls = 0, polls = 0, poll_hits = 0, blocking = 0, ns = 0;
  };
  std::vector<ThreadRow> threads;
  for (const Row& r : rows) {
    auto it = std::find_if(threads.begin(), threads.end(),
                           [&](const ThreadRow& t) { return t.hash == r.thread; });
    if (it == threads.end()) {
      threads.push_back(ThreadRow{r.thread, 0, 0, 0, 0, 0});
      it = threads.end() - 1;
    }
    it->calls += r.calls;
    it->ns += r.ns;
    if (r.poll) {
      it->polls += r.calls;
      it->poll_hits += r.hits;
    } else {
      it->blocking += r.calls;
    }
  }
  std::sort(threads.begin(), threads.end(),
            [](const ThreadRow& a, const ThreadRow& b) { return a.ns > b.ns; });
  std::fprintf(f, "[wait-profile] per thread, parked time over the interval (compare with the CPU%% above):\n");
  for (const ThreadRow& t : threads) {
    std::fprintf(f,
                 "[wait-profile]   %-20s %llu waits, %.2f ms blocked, mean %.0f ns | polls %llu (%llu already "
                 "signalled), blocking %llu\n",
                 WaitProfileThreadName(t.hash), (unsigned long long)t.calls, double(t.ns) / 1e6,
                 t.calls ? double(t.ns) / double(t.calls) : 0.0, (unsigned long long)t.polls,
                 (unsigned long long)t.poll_hits, (unsigned long long)t.blocking);
  }

  const size_t top = rows.size() < 12 ? rows.size() : 12;
  std::vector<size_t> order(rows.size());
  for (size_t i = 0; i < rows.size(); ++i) order[i] = i;
  std::sort(order.begin(), order.end(), [&](size_t a, size_t b) { return rows[a].ns > rows[b].ns; });
  std::fprintf(f, "[wait-profile] top %zu by total ns (what the block costs):\n", top);
  for (size_t k = 0; k < top; ++k) {
    const Row& r = rows[order[k]];
    std::fprintf(f, "[wait-profile]   %-20s %llu calls, %.3f ms, mean %.0f ns, P %u, hits %llu, obj %08x, LR ",
                 WaitProfileThreadName(r.thread), (unsigned long long)r.calls, double(r.ns) / 1e6,
                 r.calls ? double(r.ns) / double(r.calls) : 0.0, r.poll ? 1u : 0u,
                 (unsigned long long)r.hits, r.object);
    PrintAddr(f, r.lr);
    std::fputc('\n', f);
  }
  std::sort(order.begin(), order.end(), [&](size_t a, size_t b) { return rows[a].calls > rows[b].calls; });
  std::fprintf(f, "[wait-profile] top %zu by count (how often the call site is hit):\n", top);
  for (size_t k = 0; k < top; ++k) {
    const Row& r = rows[order[k]];
    std::fprintf(f, "[wait-profile]   %-20s %llu calls, %.3f ms, mean %.0f ns, P %u, hits %llu, obj %08x, LR ",
                 WaitProfileThreadName(r.thread), (unsigned long long)r.calls, double(r.ns) / 1e6,
                 r.calls ? double(r.ns) / double(r.calls) : 0.0, r.poll ? 1u : 0u,
                 (unsigned long long)r.hits, r.object);
    PrintAddr(f, r.lr);
    std::fputc('\n', f);
  }
}

// The profiler thread-table name for a raw thread id.
const char* ThreadNameForTid(u32 tid) {
  for (auto& s : g_slots) {
    const u32 h = s.handle.load(std::memory_order_relaxed);
    if (!h) continue;
    u64 slot_tid = 0;
    if (R_SUCCEEDED(svcGetThreadId(&slot_tid, h)) && u32(slot_tid) == tid) return s.name[0] ? s.name : ".";
  }
  return ".";
}

void ReportCritSecProfile(FILE* f, bool enabled) {
  struct Row {
    u32 cs;
    u32 acquires;
    u32 owner;
    u64 hold_ns;
    u64 max_hold_ns;
    u32 site;
    u64 holder;
    u32 spin_wins;
    u64 wait_ns;
  };
  std::vector<Row> rows;
  mutexLock(&g_wait_profile_mutex);
  for (size_t i = 0; i < kCritSecSlots; ++i) {
    CritSecSlot& s = g_critsec[i];
    const u64 key = s.key.load(std::memory_order_relaxed);
    if (!key) continue;
    Row r{};
    r.cs = u32(key - 1);
    r.acquires = s.acquires.load(std::memory_order_relaxed);
    r.owner = s.owner_tid.load(std::memory_order_relaxed);
    r.hold_ns = s.hold_ns.load(std::memory_order_relaxed);
    r.max_hold_ns = s.max_hold_ns.load(std::memory_order_relaxed);
    r.site = s.site.load(std::memory_order_relaxed);
    r.holder = s.holder.load(std::memory_order_relaxed);
    r.spin_wins = s.spin_wins.load(std::memory_order_relaxed);
    r.wait_ns = s.wait_ns.load(std::memory_order_relaxed);
    rows.push_back(r);
    s.acquires.store(0, std::memory_order_relaxed);
    s.hold_ns.store(0, std::memory_order_relaxed);
    s.max_hold_ns.store(0, std::memory_order_relaxed);
    s.acquired_tick.store(0, std::memory_order_relaxed);
    s.site.store(0, std::memory_order_relaxed);
    s.holder.store(0, std::memory_order_relaxed);
    s.spin_wins.store(0, std::memory_order_relaxed);
    s.wait_ns.store(0, std::memory_order_relaxed);
    s.key.store(0, std::memory_order_relaxed);
  }
  const u64 dropped = g_critsec_dropped.exchange(0, std::memory_order_relaxed);
  mutexUnlock(&g_wait_profile_mutex);
  if (!enabled) return;
  u64 total_acquires = 0, total_hold_ns = 0, max_hold_ns = 0;
  for (const Row& r : rows) {
    total_acquires += r.acquires;
    total_hold_ns += r.hold_ns;
    if (r.max_hold_ns > max_hold_ns) max_hold_ns = r.max_hold_ns;
  }
  std::fprintf(f,
               "\n[critsec] profile: %llu acquires, %.1f ms held in total, longest hold %.2f ms | sites %zu, dropped "
               "%llu\n",
               (unsigned long long)total_acquires, double(total_hold_ns) / 1e6, double(max_hold_ns) / 1e6,
               rows.size(), (unsigned long long)dropped);
  const size_t top = rows.size() < 8 ? rows.size() : 8;
  std::vector<size_t> order(rows.size());
  for (size_t i = 0; i < rows.size(); ++i) order[i] = i;
  std::sort(order.begin(), order.end(), [&](size_t a, size_t b) { return rows[a].hold_ns > rows[b].hold_ns; });
  for (size_t k = 0; k < top; ++k) {
    const Row& r = rows[order[k]];
    // The site is the guest's own return address; the holder is the host function that took the
    // section - with the guest's LR stores elided, the host address is the only attribution left.
    std::fprintf(f,
                 "[critsec]   %-20s cs %08x, %llu acquires, %.1f ms held, max %.2f ms, mean %.1f us | spin wins %llu, "
                 "waited %.1f ms | site %08x, holder %016llx\n",
                 ThreadNameForTid(r.owner), r.cs, (unsigned long long)r.acquires, double(r.hold_ns) / 1e6,
                 double(r.max_hold_ns) / 1e6, r.acquires ? double(r.hold_ns) / 1e3 / double(r.acquires) : 0.0,
                 (unsigned long long)r.spin_wins, double(r.wait_ns) / 1e6, r.site,
                 (unsigned long long)r.holder);
  }
}

void Report(u64 elapsed_ticks, u64 tick_freq, u64 counters_last[kCounterCount],
            const char* mode) {
  const double seconds = double(elapsed_ticks) / double(tick_freq);

  u64 counters_now[kCounterCount];
  for (unsigned i = 0; i < kCounterCount; ++i) {
    counters_now[i] = g_counters[i].load(std::memory_order_relaxed);
  }

  // CPU of each thread over the interval, as % of one core.
  std::vector<size_t> order;
  unsigned cpu_tick_failures = 0;
  for (size_t i = 0; i < kMaxThreads; ++i) {
    Slot& s = g_slots[i];
    const u32 h = s.handle.load();
    if (!h) {
      s.seen = 0;
      continue;
    }
    u64 ticks = 0;
    if (R_FAILED(svcGetInfo(&ticks, InfoType_ThreadTickCount, h, UINT64_MAX))) {
      ++cpu_tick_failures;
      continue;
    }
    if (s.seen != h) {  // new thread: no interval yet
      s.seen = h;
      s.last_ticks = ticks;
      s.busy = true;
      s.cpu = 0.0;
      continue;
    }
    s.cpu = double(ticks - s.last_ticks) * 100.0 / double(elapsed_ticks);
    s.last_ticks = ticks;
    /*
     * All threads are sampled, including those that use no CPU. In a hang caused by
     * a wait, the thread that matters is exactly that one: the stopped one.
     */
    s.busy = true;
    order.push_back(i);
  }
  std::sort(order.begin(), order.end(),
            [](size_t a, size_t b) { return g_slots[a].cpu > g_slots[b].cpu; });

  FILE* f = std::fopen(ReportPath().c_str(), "a");
  if (!f) {
    g_sample_count = 0;
    return;
  }

  ApplyExclusiveCore(f, order);

  static u64 profiler_last_ticks = 0;
  u64 profiler_ticks = 0;
  const Result profiler_tick_rc = svcGetInfo(&profiler_ticks, InfoType_ThreadTickCount,
                                            g_thread.handle, UINT64_MAX);
  const double profiler_cpu = R_SUCCEEDED(profiler_tick_rc) && profiler_last_ticks && elapsed_ticks
      ? double(profiler_ticks - profiler_last_ticks) * 100.0 / double(elapsed_ticks) : 0.0;
  if (R_SUCCEEDED(profiler_tick_rc)) profiler_last_ticks = profiler_ticks;
  std::fprintf(f, "[cpu-profile] CPU values use 100%% per core; sampler/reporter CPU %.2f%%; tick-query failures=%u; sampler tick-query result=0x%X\n",
      profiler_cpu, cpu_tick_failures, unsigned(profiler_tick_rc));
  std::fprintf(f, "[cpu-profile] pause/context/resume failures=%llu/%llu/%llu; PC percentages describe samples, not CPU utilization\n",
      (unsigned long long)g_pause_failures, (unsigned long long)g_context_failures,
      (unsigned long long)g_resume_failures);
  g_pause_failures = g_context_failures = g_resume_failures = 0;

  u64 lim_used = 0, lim_cap = 0, proc_used = 0, proc_total = 0;
  LimitOfMapping(&lim_used, &lim_cap, &proc_used, &proc_total);

  double total_cpu = 0.0;
  for (size_t i : order) {
    total_cpu += g_slots[i].cpu;
  }
  // tw2de (2026-11-12): the scale from the cores the process may use (an application has cores 0-2: 300%, not 400%).
  unsigned process_cores = 0;
  {
    u64 mask = 0;
    if (R_FAILED(svcGetInfo(&mask, InfoType_CoreMask, CUR_PROCESS_HANDLE, 0)) || !mask)
      mask = 0x7;
    for (unsigned i = 0; i < 64; ++i)
      process_cores += unsigned((mask >> i) & 1);
  }
  std::fprintf(f,
               "==== %.1f s | mode: %s | game %.1f fps | CPU total %.0f%% (%u00%% = %u cores) | faults/s: "
               "emulated read %.0f, SDK handler %.0f, emulated retry %.0f, SEH %.0f, "
               "physical committed %.0f, views %.0f, pinned emulated %.0f | guest %zu/%zu MB (backing/mapped) | "
               "mapping limit %llu/%llu MB, process %llu/%llu MB | "
               "samples %zu | watching: %s | samplers: %.0f new/s, %.0f stalls/s\n",
               seconds, mode, double(counters_now[0] - counters_last[0]) / seconds, total_cpu, process_cores,
               process_cores,
               double(counters_now[1] - counters_last[1]) / seconds,
               double(counters_now[2] - counters_last[2]) / seconds,
               double(counters_now[3] - counters_last[3]) / seconds,
               double(counters_now[4] - counters_last[4]) / seconds,
               double(counters_now[17] - counters_last[17]) / seconds,
               double(counters_now[18] - counters_last[18]) / seconds,
               double(counters_now[28] - counters_last[28]) / seconds,  // tw2de (2026-10-30): RexGmPin
               RexGmCommittedBytes() >> 20, RexGmMappedBytes() >> 20,
               (u64)lim_used, (u64)lim_cap, (u64)proc_used, (u64)proc_total, g_sample_count,
                (RexGmProtectionMode() == 1   ? "permissions (readable pages)"
                 : RexGmProtectionMode() == 2 ? "unmapping (every read faults)"
                                              : "untested"),
                double(counters_now[20] - counters_last[20]) / seconds,
                double(counters_now[19] - counters_last[19]) / seconds);
  // Work the game sends to the GPU, per presented frame. One screen is
  // 1280x720 = 921,600 pixels.
  const auto delta = [&](unsigned id) { return double(counters_now[id] - counters_last[id]); };
  const double frames = delta(0);
  // Mix clipping before conversion to 16 bits (21 samples above 1.0, 22 buffers with a peak of 0.98 or
  // more, 23 maximum peak of the interval in ten-thousandths) and the console mode, for the crackling
  // in handheld mode.
  const u64 audio_peak = g_counters[23].exchange(0, std::memory_order_relaxed);
  std::fprintf(f,
               "     audio: %.0f client blocks mixed, %.0f requests without data, "
               "%.0f/%.0f audout buffers with non-zero PCM, %.0f saturated samples (above 1.0 before clipping), "
               "%.0f buffers with a peak of 0.98 or more, maximum peak %.3f | console in %s mode\n",
               delta(24), delta(25), delta(26), delta(27), delta(21), delta(22), double(audio_peak) / 10000.0,
               rex::ui::switch_saltynx::BaseMode(appletGetOperationMode() == AppletOperationMode_Console)
                   ? "docked"
                   : "handheld");
  // Reverse-NX state as is, without interpretation. A whole test session was wasted because its
  // overlay said "Docked" while "Controlled by system" was Yes, and in that case its mode does not
  // rule: it only mirrors the console's. This shows at a glance which of the two is happening.
  {
    const auto reverse = rex::ui::switch_saltynx::ReverseState();
    const bool real = appletGetOperationMode() == AppletOperationMode_Console;
    if (!reverse.has) {
      std::fprintf(f, "     Reverse-NX: no block (console %s, it rules)\n",
                   real ? "docked" : "in hand");
    } else {
      std::fprintf(f,
                   "     Reverse-NX: says %s, rules %s (Controlled by system %s), the game has asked: %s; "
                   "real console %s -> obeying %s\n",
                   reverse.in_base ? "docked" : "handheld", reverse.by_default ? "the console" : "Reverse-NX",
                   reverse.by_default ? "Yes" : "No", reverse.plugin_active ? "yes" : "no",
                   real ? "docked" : "in hand",
                   rex::ui::switch_saltynx::BaseMode(real) ? "docked" : "handheld");
    }
  }
  // The cores the process may use. (Clocks and temperatures are not read here: clkrst and ts sessions are few
  // system-wide, and an overlay such as Status Monitor needs them; it shows both.)
  {
    static u64 cores_mask = 0;
    static bool started = false;
    if (!started) {
      started = true;
      if (R_FAILED(svcGetInfo(&cores_mask, InfoType_CoreMask, CUR_PROCESS_HANDLE, 0))) {
        cores_mask = 0;
      }
    }
    unsigned cores = 0;
    for (unsigned i = 0; i < 64; ++i) {
      cores += unsigned((cores_mask >> i) & 1);
    }
    std::fprintf(f, "     process cores %u (mask 0x%llX)\n", cores, (unsigned long long)cores_mask);
  }
  // libnx calls: per second, with the ms per second the calling threads spend inside.
  {
    static u64 last[kCallsCount][3];
    double n[kCallsCount], ms[kCallsCount], mb[kCallsCount];
    for (unsigned i = 0; i < kCallsCount; ++i) {
      const u64 vn = g_calls[i].n.load(std::memory_order_relaxed);
      const u64 vt = g_calls[i].ticks.load(std::memory_order_relaxed);
      const u64 vb = g_calls[i].bytes.load(std::memory_order_relaxed);
      n[i] = double(vn - last[i][0]) / seconds;
      ms[i] = double(vt - last[i][1]) * 1000.0 / double(tick_freq) / seconds;
      mb[i] = double(vb - last[i][2]) / 1048576.0 / seconds;
      last[i][0] = vn;
      last[i][1] = vt;
      last[i][2] = vb;
    }
    std::fprintf(f,
                 "     libnx per second (calls and ms inside): fences queried %.0f (%.1f ms), waited %.0f "
                 "(%.1f ms) | kickoff %.0f (%.1f ms) | NvMap new %.1f cached (%.1f MB) and %.1f uncached "
                 "(%.1f MB), %.1f ms | GPU addresses %.1f (%.1f ms), mappings %.1f (%.1f MB, %.1f ms) | "
                 "armDCacheClean %.0f (%.1f MB, %.1f ms) | window queue %.1f (%.1f ms), dequeue buffer %.1f "
                 "(%.1f ms) | svcSleepThread: 0 %.0f, yield %.0f, up to 1 ms %.0f (%.1f ms), more %.0f\n",
                 n[kFenceQuery], ms[kFenceQuery], n[kFenceWait], ms[kFenceWait], n[kKickoff],
                 ms[kKickoff], n[kNvMapCached], mb[kNvMapCached], n[kNvMapNoCache], mb[kNvMapNoCache],
                 ms[kNvMapCached] + ms[kNvMapNoCache], n[kReserveAddress], ms[kReserveAddress],
                 n[kMappingGpu], mb[kMappingGpu], ms[kMappingGpu], n[kCacheClean], mb[kCacheClean], ms[kCacheClean],
                 n[kQueueBuffer], ms[kQueueBuffer], n[kDequeueBuffer], ms[kDequeueBuffer], n[kSleep0],
                 n[kSleepYield], n[kSleepShort], ms[kSleepShort], n[kSleepLong]);
  }
  // DAO r85: the busiest yield call sites (see NoteYieldSite).
  {
    u32 top_n[6] = {}, top_i[6] = {};
    for (unsigned i = 0; i < kYieldSites; i++) {
      const u32 c = g_yield_sites[i].count.exchange(0, std::memory_order_relaxed);
      if (!c) continue;
      for (unsigned k = 0; k < 6; k++) {
        if (c > top_n[k]) {
          for (unsigned j = 5; j > k; j--) { top_n[j] = top_n[j - 1]; top_i[j] = top_i[j - 1]; }
          top_n[k] = c;
          top_i[k] = i;
          break;
        }
      }
    }
    std::fprintf(f, "     yields by caller per second:");
    if (!top_n[0]) {
      std::fprintf(f, " none\n");
    } else {
      for (unsigned k = 0; k < 6; k++) {
        if (!top_n[k]) break;
        std::fprintf(f, " ");
        PrintAddr(f, g_yield_sites[top_i[k]].addr.load(std::memory_order_relaxed));
        std::fprintf(f, " %.0f,", double(top_n[k]) / seconds);
      }
      std::fprintf(f, "\n");
    }
  }
  // Host-runtime overhead (rex/sys_counters.h): wake-ups spent polling and lock stalls, per second.
  std::fprintf(f,
               "     system per second: alertable waits: %.0f poll-slice wakes, %.0f woken by APC hint | "
               "WaitMultiple: %.0f parked, %.0f woken by signal, %.0f safety re-polls, %.0f legacy 1 ms polls | "
               "timestamp timer ticks %.0f | UpdateGuestClock %.0f calls, %.0f contended | ObjectTable lookups "
               "%.0f, %.0f contended | VolumeChangeMask %.0f | vblank thread wakes %.0f | native audio DSP calls "
               "%.0f, %.0f mismatches | critical-section host waits %.0f | signals with nobody blocked (no wake "
               "syscall, thread_signal_skip_idle) %.0f\n",
               delta(40) / seconds, delta(41) / seconds, delta(42) / seconds, delta(43) / seconds,
               delta(44) / seconds, delta(45) / seconds, delta(46) / seconds, delta(47) / seconds,
               delta(48) / seconds, delta(49) / seconds, delta(50) / seconds, delta(51) / seconds,
               delta(52) / seconds, delta(53) / seconds, delta(54) / seconds, delta(55) / seconds,
               delta(56) / seconds);
  if (frames > 0) {
    std::fprintf(f,
                 "     per frame: %.0f draws | scissor %.1f screens | %.1f submits | "
                 "%.1f resolves (%.2f screens) | transfers: %.1f calls, %.1f render "
                 "targets, %.1f draws | %.1f textures loaded | %.2f MB of shared "
                 "memory uploaded | pipelines created in the interval: %.0f\n",
                 delta(5) / frames, delta(6) / frames / 921600.0, delta(7) / frames,
                 delta(9) / frames, delta(10) / frames / 921600.0, delta(11) / frames,
                 delta(12) / frames, delta(13) / frames, delta(14) / frames,
                 delta(15) / frames / 1048576.0, delta(16));
    std::fprintf(f,
                 "     draws by surface width: 1600+ %.0f | 1280-1599 %.0f | "
                 "640-1279 %.0f | 256-639 %.0f | under 256 %.0f\n",
                 delta(28) / frames, delta(29) / frames, delta(30) / frames, delta(31) / frames,
                 delta(32) / frames);
  }

  for (unsigned i = 0; i < kCounterCount; ++i) {
    counters_last[i] = counters_now[i];
  }

  std::vector<Sample> samples(g_samples, g_samples + g_sample_count);
  g_sample_count = 0;
  std::sort(samples.begin(), samples.end(),
            [](const Sample& a, const Sample& b) { return a.slot < b.slot; });

  // What each thread was doing during the long frames of this interval.
  {
    std::vector<WindowHitch> v;
    mutexLock(&g_hitch_mutex);
    v.assign(g_hitches, g_hitches + g_num_hitches);
    g_num_hitches = 0;
    mutexUnlock(&g_hitch_mutex);
    const u32 nt = static_cast<u32>(v.size());
    if (nt && (!samples.empty() || RexSwitchDaoSlowTraceEnabled())) {
      std::sort(v.begin(), v.end(), [](const WindowHitch& a, const WindowHitch& b) { return a.start < b.start; });
      double ms_total = 0.0;
      for (const WindowHitch& w : v) {
        ms_total += double(w.end - w.start) * 1000.0 / double(tick_freq);
      }
      const auto inside = [&v](u64 t) {
        auto it = std::upper_bound(v.begin(), v.end(), t, [](u64 x, const WindowHitch& w) { return x < w.start; });
        return it != v.begin() && t <= (it - 1)->end;
      };
      const bool slow_trace = RexSwitchDaoSlowTraceEnabled();
      std::fprintf(f, "\n== during the hitches: %u frames over %u ms (%.0f ms in total) ==\n",
                   nt, slow_trace ? 40u : 150u, ms_total);
      if (slow_trace) {
        std::vector<DaoSyncEvent> sync;
        sync.reserve(kDaoSyncCapacity);
        mutexLock(&g_dao_sync_mutex);
        const size_t count = std::min(g_dao_sync_count, kDaoSyncCapacity);
        for (size_t i = g_dao_sync_count - count; i < g_dao_sync_count; ++i)
          sync.push_back(g_dao_sync[i % kDaoSyncCapacity]);
        mutexUnlock(&g_dao_sync_mutex);
        for (const auto& w : v) {
          std::fprintf(f, "[slow-frame] ticks %" PRIu64 "..%" PRIu64 " duration %.2f ms\n",
                       w.start, w.end, double(w.end - w.start) * 1000.0 / tick_freq);
          unsigned emitted = 0;
          for (const auto& m : samples) {
            if (m.tick < w.start || m.tick > w.end ||
                std::strncmp(g_slots[m.slot].name, "Eclipse::Update", sizeof("Eclipse::Update") - 1))
              continue;
            std::fprintf(f, "  update stack tick %" PRIu64 " pc 0x%" PRIx64 " lr 0x%" PRIx64,
                         m.tick, m.pc, m.lr);
            for (u64 frame : m.frames) {
              if (!frame) break;
              std::fprintf(f, " 0x%" PRIx64, frame);
            }
            std::fputc('\n', f);
            if (++emitted == 4) break;
          }
        }
        std::vector<DaoFileRead> reads;
        reads.reserve(kDaoReadCapacity);
        mutexLock(&g_dao_read_mutex);
        const size_t reads_recorded = g_dao_read_count;
        const size_t retained = std::min(reads_recorded, kDaoReadCapacity);
        for (size_t i = reads_recorded - retained; i < reads_recorded; ++i)
          reads.push_back(g_dao_reads[i % kDaoReadCapacity]);
        mutexUnlock(&g_dao_read_mutex);
        std::fprintf(f, "[guest-read] retained %zu of %zu completed reads since startup\n",
                     retained, reads_recorded);
        for (const auto& read : reads) {
          const auto frame = std::lower_bound(v.begin(), v.end(), read.start,
              [](const WindowHitch& w, u64 tick) { return w.end < tick; });
          if (frame == v.end() || frame->start > read.end) continue;
          std::fprintf(f, "[guest-read] ticks %" PRIu64 "..%" PRIu64 " %.3f ms tid %" PRIu64
                       " offset %" PRIu64 " bytes %u/%u status %08X file %s\n",
                       read.start, read.end, double(read.end - read.start) * 1000.0 / tick_freq,
                       read.tid, read.offset, read.actual, read.requested, read.status, read.name);
        }
        // Include waits that span a slow frame even when their completion is just outside it.
        for (const auto& e : sync) {
          const auto overlap = std::lower_bound(v.begin(), v.end(), e.start ? e.start : e.tick,
              [](const WindowHitch& w, u64 tick) { return w.end < tick; });
          if (overlap == v.end() || overlap->start > e.tick) continue;
      std::fprintf(f, "[guest-sync] tick %" PRIu64 " start %" PRIu64 " %s object %p tid %" PRIu64
                       " detail %08X guest %08X handle %08X\n", e.tick, e.start, e.kind, e.object, e.tid,
                       e.detail, e.guest_ptr, e.handle);
        }
      }
      for (size_t i : order) {
        std::vector<u64> pcs;
        std::vector<const Sample*> all;
        size_t inside_svc = 0;
        for (const Sample& m : samples) {
          if (m.slot != i || !inside(m.tick)) {
            continue;
          }
          all.push_back(&m);
          if (AfterSvc(m.pc)) {
            ++inside_svc;
          } else {
            pcs.push_back(m.pc);
          }
        }
        if (all.size() < 5) {
          continue;
        }
        const Slot& s = g_slots[i];
        std::fprintf(f, "-- thread \"%s\": %zu samples during the hitches, %.0f%% waiting in the kernel\n",
                     s.name[0] ? s.name : "?", all.size(), double(inside_svc) * 100.0 / double(all.size()));
        const auto h = Histogram(pcs);
        for (size_t k = 0; k < h.size() && k < 25; ++k) {
          std::fprintf(f, "   %5.1f%%  pc ", double(h[k].n) * 100.0 / double(all.size()));
          PrintAddr(f, h[k].addr);
          std::fputc('\n', f);
        }
        std::sort(all.begin(), all.end(), [](const Sample* a, const Sample* b) {
          return std::memcmp(a->frames, b->frames, sizeof(a->frames)) < 0;
        });
        std::vector<std::pair<const Sample*, u32>> stack_groups;
        for (const Sample* m : all) {
          if (stack_groups.empty() || std::memcmp(stack_groups.back().first->frames, m->frames, sizeof(m->frames)) != 0) {
            stack_groups.push_back({m, 1});
          } else {
            ++stack_groups.back().second;
          }
        }
        std::sort(stack_groups.begin(), stack_groups.end(), [](const auto& a, const auto& b) { return a.second > b.second; });
        for (size_t k = 0; k < stack_groups.size() && k < 10; ++k) {
          std::fprintf(f, "   %5.1f%%  stack", double(stack_groups[k].second) * 100.0 / double(all.size()));
          for (size_t j = 0; j < kFrames && stack_groups[k].first->frames[j]; ++j) {
            std::fputs(j == 0 ? " " : " <- ", f);
            PrintAddr(f, stack_groups[k].first->frames[j]);
          }
          std::fputc('\n', f);
        }
      }
    }
  }

  for (size_t i : order) {
    const Slot& s = g_slots[i];
    /*
     * Threads that use no CPU are listed too, with less detail: in a hang their
     * stacks are needed to know what they are waiting for.
     */
    const bool active = s.cpu >= 1.0;
    u64 tid = 0;
    svcGetThreadId(&tid, s.handle.load());
    // Horizon priority, preferred core and allowed cores: who can take the CPU from whom.
    s32 priority = -1;
    s32 preferred = -1;
    u64 mask = 0;
    svcGetThreadPriority(&priority, s.handle.load());
    svcGetThreadCoreMask(&preferred, &mask, s.handle.load());
    std::fprintf(f,
                 "\n-- thread %" PRIu64 " \"%s\": CPU %.1f%% | priority 0x%X, preferred core %d, "
                 "mask 0x%llX\n",
                 tid, s.name[0] ? s.name : "?", s.cpu, static_cast<unsigned>(priority),
                 static_cast<int>(preferred), static_cast<unsigned long long>(mask));

    auto lo = std::lower_bound(samples.begin(), samples.end(), i,
                               [](const Sample& a, size_t v) { return a.slot < v; });
    auto hi = std::upper_bound(samples.begin(), samples.end(), i,
                               [](size_t v, const Sample& a) { return v < a.slot; });
    const size_t n = size_t(hi - lo);
    if (n == 0) {
      std::fprintf(f, "   no samples\n");
      continue;
    }
    std::vector<u64> pcs, lrs;
    size_t in_svc = 0;
    for (auto it = lo; it != hi; ++it) {
      if (AfterSvc(it->pc)) {
        ++in_svc;
        continue;
      }
      pcs.push_back(it->pc);
      lrs.push_back(it->lr);
    }
    std::fprintf(f, "   %zu samples, %.0f%% waiting in the kernel\n", n,
                 double(in_svc) * 100.0 / double(n));
    const auto pc_hist = Histogram(pcs);
    const size_t busy = pcs.size();
    // tw2de (as futari-nx): every pc of an active thread with its raw count, so tools/switch_hot_functions.py can
    // add a function's addresses up into its self time (the top 80 split hot functions and dropped their tail).
    for (size_t k = 0; k < pc_hist.size() && k < (active ? 100000u : 3u); ++k) {
      std::fprintf(f, "   %5.1f%%  pc ", double(pc_hist[k].n) * 100.0 / double(busy));
      PrintAddr(f, pc_hist[k].addr);
      std::fprintf(f, " x%u\n", unsigned(pc_hist[k].n));
    }
    const auto lr_hist = Histogram(lrs);
    for (size_t k = 0; k < lr_hist.size() && k < (active ? 40u : 3u); ++k) {
      std::fprintf(f, "   %5.1f%%  lr ", double(lr_hist[k].n) * 100.0 / double(busy));
      PrintAddr(f, lr_hist[k].addr);
      std::fputc('\n', f);
    }

    // Full stacks, waits included: they say what the thread is waiting for.
    std::vector<const Sample*> by_stack;
    for (auto it = lo; it != hi; ++it) {
      by_stack.push_back(&*it);
    }
    std::sort(by_stack.begin(), by_stack.end(), [](const Sample* a, const Sample* b) {
      return std::memcmp(a->frames, b->frames, sizeof(a->frames)) < 0;
    });
    struct StackCount {
      const Sample* s;
      u32 n;
    };
    std::vector<StackCount> stacks;
    for (const Sample* s : by_stack) {
      if (stacks.empty() ||
          std::memcmp(stacks.back().s->frames, s->frames, sizeof(s->frames)) != 0) {
        stacks.push_back({s, 1});
      } else {
        ++stacks.back().n;
      }
    }
    std::sort(stacks.begin(), stacks.end(),
              [](const StackCount& a, const StackCount& b) { return a.n > b.n; });
    for (size_t k = 0; k < stacks.size() && k < (active ? 30u : 3u); ++k) {
      std::fprintf(f, "   %5.1f%%  stack", double(stacks[k].n) * 100.0 / double(n));
      for (size_t j = 0; j < kFrames && stacks[k].s->frames[j]; ++j) {
        std::fputs(j == 0 ? " " : " <- ", f);
        PrintAddr(f, stacks[k].s->frames[j]);
      }
      std::fputc('\n', f);
    }
    // Kernel waits (svc) grouped by their first callers only: full stacks of waits are scattered across many
    // distinct stacks and never reach the list above, so a contended lock had no visible owner.
    if (active && in_svc) {
      struct Wait {
        u64 frames[5];
        u32 n;
      };
      std::vector<Wait> waits;
      for (auto it = lo; it != hi; ++it) {
        if (!AfterSvc(it->pc)) continue;
        Wait e{};
        for (size_t j = 0; j < 5 && j < kFrames; ++j) e.frames[j] = it->frames[j];
        auto same = std::find_if(waits.begin(), waits.end(), [&](const Wait& o) {
          return std::memcmp(o.frames, e.frames, sizeof(e.frames)) == 0;
        });
        if (same == waits.end()) {
          e.n = 1;
          waits.push_back(e);
        } else {
          ++same->n;
        }
      }
      std::sort(waits.begin(), waits.end(), [](const Wait& a, const Wait& b) { return a.n > b.n; });
      for (size_t k = 0; k < waits.size() && k < 12; ++k) {
        std::fprintf(f, "   %5.1f%%  wait", double(waits[k].n) * 100.0 / double(n));
        for (size_t j = 0; j < 5 && waits[k].frames[j]; ++j) {
          std::fputs(j == 0 ? " " : " <- ", f);
          PrintAddr(f, waits[k].frames[j]);
        }
        std::fputc('\n', f);
      }
    }
  }
  /*
   * dao_wait_profile is refreshed here, at the report's cadence and never on the wait path, and cached in an
   * atomic the hooks read with one relaxed load. The tick guard keeps the by-name lookup to at most one a second.
   */
  {
    static u64 wait_profile_last_read = 0;
    const u64 wait_profile_now = armGetSystemTick();
    if (wait_profile_now - wait_profile_last_read >= armGetSystemTickFreq()) {
      wait_profile_last_read = wait_profile_now;
      const std::string value = rex::cvar::GetFlagByName("dao_wait_profile");
      g_wait_profile_on.store(std::atoi(value.c_str()) != 0, std::memory_order_relaxed);
      const std::string critsec = rex::cvar::GetFlagByName("dao_critsec_profile");
      g_critsec_on.store(std::atoi(critsec.c_str()) != 0, std::memory_order_relaxed);
    }
  }
  ReportWaitProfile(f, frames, g_wait_profile_on.load(std::memory_order_relaxed));
  ReportCritSecProfile(f, g_critsec_on.load(std::memory_order_relaxed));
  std::fputc('\n', f);
  std::fclose(f);
}

/*
 * The one-second tick for the console overlays, separate from the profile loop.
 *
 * Two loops use it: the warm-up one (from second zero) and the normal one (from kStartDelayNs on).
 * When it lived only in the normal loop there was neither FPS nor resolution until 8 seconds had
 * passed: they appeared with the EA logo instead of with the first splash screen, which comes much
 * earlier.
 *
 * It is cheap: two counter reads and a few bytes in shared memory. Update also re-attaches the
 * block if it is missing, so the overlay can be opened at any time.
 */
struct TicOverlay {
  u64 tic = 0;
  u64 presented = 0;
  double media[10] = {};
  size_t pos = 0;

  void Boot(u64 now) {
    tic = now;
    presented = g_counters[0].load(std::memory_order_relaxed);
    // Publish what is known right away: the resolution is valid from the first instant (g_resolution
    // starts at 1280x720 and the game corrects it when choosing the video mode), so the overlay's RES
    // row can show up even before the first frame.
    const uint32_t res = g_resolution.load(std::memory_order_relaxed);
    rex::ui::switch_saltynx::Update(0.0, 0.0, res >> 16, res & 0xFFFF, presented);
  }

  // Once per second. `with_clocks` turns off the Reverse-NX part, which is better
  // left alone during warm-up.
  void Step(u64 now, u64 freq, bool with_clocks) {
    if (now - tic < freq) {
      return;
    }
    const double seconds = double(now - tic) / double(freq);
    const u64 presented_now = g_counters[0].load(std::memory_order_relaxed);
    const double fps = seconds > 0.0 ? double(presented_now - presented) / seconds : 0.0;
    media[pos] = fps;
    pos = (pos + 1) % 10;
    double sum = 0.0;
    size_t how_many = 0;
    for (double v : media) {
      if (v > 0.0) {
        sum += v;
        ++how_many;
      }
    }
    const uint32_t res = g_resolution.load(std::memory_order_relaxed);
    rex::ui::switch_saltynx::Update(fps, how_many ? sum / double(how_many) : fps, res >> 16, res & 0xFFFF,
                                        presented_now);
    // Reverse-NX is also told that the game keeps asking for the mode (its overlay requires it to show the
    // controls). (The clock sysmodule is no longer asked for its docked clocks: sys-clk support was removed.)
    if (with_clocks)
      (void)rex::ui::switch_saltynx::BaseMode(appletGetOperationMode() == AppletOperationMode_Console);
    presented = presented_now;
    tic = now;
  }
};

// sa2-nx, second CPU round (2026-10-12): what one access of FPCR costs on this CPU. The recompiled code switches the
// host's float flush mode with `msr fpcr`, and every choice between "a test in each conversion" and "a switch" (the
// generator's fp_moves_modeless, fp_mode_lookahead and fp_copy_pairs) hangs on that cost, which had never been
// measured on the A57. Four loops of the same shape, the best of five runs each: empty, a read, a write of the
// value already there, a write that toggles FZ (what a real switch does). Run once, for the report's header.
struct FpcrCost {
  double read_ns, write_same_ns, write_toggle_ns;
};
FpcrCost MeasureFpcrCost(u64 tick_freq) {
  constexpr int kCount = 200000;
  u64 saved;
  asm volatile("mrs %0, fpcr" : "=r"(saved));
  const auto loop = [&](int kind) {
    u64 best = ~u64(0);
    for (int run = 0; run < 5; ++run) {
      u64 v = saved;
      const u64 t0 = armGetSystemTick();
      for (int i = 0; i < kCount; ++i) {
        if (kind == 1) {
          asm volatile("mrs %0, fpcr" : "=r"(v));
        } else if (kind == 2) {
          asm volatile("msr fpcr, %0" : : "r"(v));
        } else if (kind == 3) {
          v ^= u64(1) << 24;  // FZ
          asm volatile("msr fpcr, %0" : : "r"(v));
        } else {
          asm volatile("" : "+r"(v));
        }
      }
      const u64 t = armGetSystemTick() - t0;
      if (t < best) best = t;
      asm volatile("msr fpcr, %0" : : "r"(saved));
    }
    return double(best) * 1e9 / double(tick_freq) / double(kCount);
  };
  const double empty = loop(0);
  return {loop(1) - empty, loop(2) - empty, loop(3) - empty};
}

void ProfilerMain(void*) {
  const u64 tick_freq = armGetSystemTickFreq();

  /*
   * The overlay first, without waiting for kStartDelayNs. Those 8 seconds are for stack sampling and
   * the first report (which read the SD and pause threads), not for this: publishing FPS and
   * resolution is a few bytes in shared memory, and it has to show already at the first splash screen.
   * During warm-up the tick keeps running every second, so attaching the block is also retried if
   * SaltyNX is slow.
   */
  TicOverlay overlay;
  const u64 start = armGetSystemTick();
  overlay.Boot(start);
  const u64 warmup = (kStartDelayNs / 1000000ULL) * tick_freq / 1000ULL;
  while (armGetSystemTick() - start < warmup) {
    __real_svcSleepThread(kPassiveIntervalNs);
    overlay.Step(armGetSystemTick(), tick_freq, false);
  }

  // DAO's run directory is selected by the menu after this thread has started.
  // Wait without sampling or opening a report, even if an old SD flag exists.
  if (RexDaoCpuProfileMode) {
    while (!RexDaoCpuProfileMode()) {
      __real_svcSleepThread(kPassiveIntervalNs);
      overlay.Step(armGetSystemTick(), tick_freq, false);
    }
  }
  const u64 sample_interval_ns = RexDaoCpuProfileMode ? 10000000ULL : kSampleIntervalNs;

  // Invasive sampling is only enabled explicitly, for diagnostics.
  // The normal mode keeps FPS, CPU and counters, without stopping the game.
  bool sample_stacks = false;
  if (FILE* flag = std::fopen(StackFlagPath().c_str(), "r")) {
    sample_stacks = true;
    std::fclose(flag);
  }
  // tw2de (as futari-nx): also from the config, so a profiling config works without copying the flag file to
  // the SD card (the title defines the cvar switch_profile_stacks).
  {
    const std::string value = rex::cvar::GetFlagByName("switch_profile_stacks");
    if (value == "true" || value == "1") sample_stacks = true;
  }
  // tw2de (2026-10-24): the 10 s report (rex_profile.log: thread CPU, faults, call counters) only when asked for
  // (switch_profile_report, or with the stacks, which need it): it was written on every run, from this thread at the
  // top priority. The overlay's FPS and resolution are published either way.
  bool write_report = sample_stacks;
  {
    const std::string value = rex::cvar::GetFlagByName("switch_profile_report");
    if (value == "true" || value == "1") write_report = true;
  }

  u64 counters_last[kCounterCount]{};
  const int dao_profile = RexDaoCpuProfileMode ? RexDaoCpuProfileMode() : 0;
  const bool dao_targeted_stacks = dao_profile >= 3;
  if (RexDaoCpuProfileMode) {
    sample_stacks = dao_profile >= 2;
    write_report = dao_profile >= 1;
  }
  for (unsigned i = 0; i < kCounterCount; ++i) {
    counters_last[i] = g_counters[i].load(std::memory_order_relaxed);
  }
  if (!write_report) {
    // The overlay only, once a second. An A/B cycle (RexSwitchPerfToggleAb) reports through the loop below.
    while (!g_ab_active.load(std::memory_order_relaxed)) {
      __real_svcSleepThread(kPassiveIntervalNs);
      overlay.Step(armGetSystemTick(), tick_freq, true);
    }
  }
  if (FILE* f = std::fopen(ReportPath().c_str(), "w")) {
    std::fprintf(f, "image 0x%016" PRIx64 ", code up to 0x%016" PRIx64 "\n\n", g_base,
                 g_text_hi);
    std::fprintf(f, "Stack sampling: %s, interval %.1f ms; reports every %llu s\n",
                 dao_targeted_stacks
                     ? "targeted (the named hot threads, plus any XThread above 8% CPU)"
                     :
                     sample_stacks ? "active (all registered threads)" : "disabled",
                 double(sample_interval_ns) / 1e6,
                 (unsigned long long)kReportSeconds);
    const FpcrCost fpcr = MeasureFpcrCost(tick_freq);
    std::fprintf(f,
                 "FPCR on this CPU (per access, loop overhead taken off): read %.1f ns, write of the same value "
                 "%.1f ns, write that toggles the flush mode %.1f ns (one cycle is 0.98 ns at 1020 MHz)\n",
                 fpcr.read_ns, fpcr.write_same_ns, fpcr.write_toggle_ns);
    std::fclose(f);
  }

  // The console overlays read from SaltyNX's shared memory. That is already running from second
  // zero (see the warm-up loop above); only the normal loop continues here.

  // A short first report just to set the starting CPU time.
  u64 report_start = armGetSystemTick();
  Report(1, tick_freq, counters_last, "startup");
  report_start = armGetSystemTick();

  size_t rr = 0;
  size_t mode_index = 0;
  while (true) {
    __real_svcSleepThread(sample_stacks ? sample_interval_ns : kPassiveIntervalNs);

    for (size_t tries = 0; sample_stacks && tries < kMaxThreads; ++tries) {
      const size_t idx = rr;
      rr = (rr + 1) % kMaxThreads;
      Slot& s = g_slots[idx];
      const u32 h = s.handle.load();
      if (!h || !s.busy) {
        continue;
      }
      if (dao_targeted_stacks && s.dao_sample_handle.load() != h) {
        // r105: a guest thread the game never named shows up as "XThread<id>". One of them ran at 16-21% of a core
        // in the r104 profile and was not sampled at all, so fall back to the CPU figure the report already keeps.
        if (!(s.cpu >= 8.0 && std::strncmp(s.name, "XThread", 7) == 0)) {
          continue;
        }
      }
      if (R_FAILED(svcSetThreadActivity(h, ThreadActivity_Paused))) {
        ++g_pause_failures;
        break;
      }
      ThreadContext ctx;
      const Result rc = svcGetThreadContext3(&ctx, h);
      if (R_FAILED(rc)) ++g_context_failures;
      if (R_SUCCEEDED(rc) && g_sample_count < kMaxSamples) {
        Sample& out = g_samples[g_sample_count++];
        out = {};
        out.pc = ctx.pc.x;
        out.lr = ctx.lr;
        out.slot = static_cast<u16>(idx);
        out.tick = armGetSystemTick();
        // The stack, with the thread still paused: it is our own memory and
        // there are no locks. Only frames within the region of its sp.
        MemoryInfo smi;
        u32 spi = 0;
        if (R_SUCCEEDED(svcQueryMemory(&smi, &spi, ctx.sp)) && (smi.perm & Perm_R)) {
          const u64 lo = smi.addr, hi = smi.addr + smi.size;
          u64 fp = ctx.fp;
          // tw2de (2026-10-20, SASRT's report): x29 can hold anything (recompiled code uses it as a general
          // register); fp + 16 wrapped past 2^64 for fp near it and passed, and the walk read 0xFFFFFFFFFFFFFFF8.
          for (size_t k = 0; k < kFrames && fp >= lo && fp < hi && hi - fp >= 16 && (fp & 7) == 0; ++k) {
            out.frames[k] = reinterpret_cast<const u64*>(fp)[1];
            const u64 next = reinterpret_cast<const u64*>(fp)[0];
            if (next <= fp) {
              break;
            }
            fp = next;
          }
        }
      }
      if (R_FAILED(svcSetThreadActivity(h, ThreadActivity_Runnable))) ++g_resume_failures;
      break;
    }

    const u64 now = armGetSystemTick();
    // Once per second, FPS and resolution for the overlay (the profile report runs every 10 s).
    overlay.Step(now, tick_freq, true);
    if (now - report_start >= kReportSeconds * tick_freq) {
      Report(now - report_start, tick_freq, counters_last, kModes[mode_index].name);
      if (g_ab_active.load(std::memory_order_relaxed)) {
        mode_index = (mode_index + 1) % kModeCount;
        g_skip_mask.store(kModes[mode_index].mask, std::memory_order_relaxed);
        if (mode_index == 0) {
          // Full cycle: it turns itself off and the game looks right again.
          g_ab_active.store(false, std::memory_order_relaxed);
        }
      }
      report_start = armGetSystemTick();
    }
  }
}

/*
 * tw2de (2026-10-22): stall watchdog. When the game has not presented a frame (counter 0) for 4 s, every
 * registered thread is paused in turn, its pc, lr, priority and x29 chain read, and resumed; then written to
 * <log dir>/rex_stall.log, with what the run-time shader compiler is doing (g_rex_uam_*). A thread of its own at
 * 0x2A on any core, independent of the profiler (whose report takes newlib's locks): after the path is set up it
 * takes no lock of the process (no malloc, no stdio streams, no fsdev; the file system service directly), so a
 * deadlock on any of those does not stop it. Again at 15 s and 40 s of the same stall; at most 8 dumps in a run.
 */
}  // namespace
extern "C" {
extern volatile u64 g_rex_fault_loop_far, g_rex_fault_loop_pc, g_rex_fault_loop_count, g_rex_fault_loop_tick;
extern volatile u32 g_rex_fault_loop_esr;
volatile u64 g_rex_uam_compile_start = 0;  // armGetSystemTick at the compile's start, 0 when none runs
volatile u64 g_rex_uam_compile_hash = 0;   // FNV-1a 64 of its GLSL
volatile u32 g_rex_uam_compile_stage = 0;
volatile u32 g_rex_uam_compile_size = 0;
volatile u64 g_rex_uam_compiles = 0;
volatile u64 g_rex_uam_compile_end = 0;    // tw2de: armGetSystemTick when the last run-time compile ended
}
namespace {

Thread g_stall_thread;
FsFileSystem* g_stall_fs = nullptr;
char g_stall_path[FS_MAX_PATH];
char g_stall_buf[96 * 1024];
size_t g_stall_len = 0;
s64 g_stall_off = 0;

struct StallSample {
  u32 handle;
  u64 pc, lr, sp;
  s32 prio;
  bool ok;
  u64 frames[16];
};
StallSample g_stall_samples[kMaxThreads];

__attribute__((format(printf, 1, 2))) void StallPut(const char* fmt, ...) {
  if (g_stall_len >= sizeof(g_stall_buf) - 1) return;
  va_list ap;
  va_start(ap, fmt);
  const int n = std::vsnprintf(g_stall_buf + g_stall_len, sizeof(g_stall_buf) - g_stall_len, fmt, ap);
  va_end(ap);
  if (n > 0) g_stall_len = std::min(sizeof(g_stall_buf) - 1, g_stall_len + size_t(n));
}

void StallFlush() {
  if (!g_stall_fs || !g_stall_len) return;
  FsFile f;
  if (R_SUCCEEDED(fsFsOpenFile(g_stall_fs, g_stall_path, FsOpenMode_Write | FsOpenMode_Append, &f))) {
    if (R_SUCCEEDED(fsFileWrite(&f, g_stall_off, g_stall_buf, g_stall_len, FsWriteOption_Flush)))
      g_stall_off += s64(g_stall_len);
    fsFileClose(&f);
  }
  g_stall_len = 0;
}

Mutex g_stall_mutex;  // tw2de (2026-10-22): the watchdog and RexStallDumpNote share the buffers

void StallDump(u64 stalled_ms, u64 frames, u64 tick_freq, const char* note = nullptr) {
  mutexLock(&g_stall_mutex);
  // Raw first (threads paused one at a time, nothing but system calls meanwhile), formatted after.
  for (size_t i = 0; i < kMaxThreads; ++i) {
    StallSample& out = g_stall_samples[i];
    out = {};
    const u32 h = g_slots[i].handle.load();
    if (!h || h == threadGetCurHandle()) continue;
    out.handle = h;
    svcGetThreadPriority(&out.prio, h);
    if (R_FAILED(svcSetThreadActivity(h, ThreadActivity_Paused))) continue;
    ThreadContext ctx;
    if (R_SUCCEEDED(svcGetThreadContext3(&ctx, h))) {
      out.ok = true;
      out.pc = ctx.pc.x;
      out.lr = ctx.lr;
      out.sp = ctx.sp;
      MemoryInfo smi;
      u32 spi = 0;
      if (R_SUCCEEDED(svcQueryMemory(&smi, &spi, ctx.sp)) && (smi.perm & Perm_R)) {
        const u64 lo = smi.addr, hi = smi.addr + smi.size;
        u64 fp = ctx.fp;
        for (size_t k = 0; k < 16 && fp >= lo && fp < hi && hi - fp >= 16 && (fp & 7) == 0; ++k) {
          out.frames[k] = reinterpret_cast<const u64*>(fp)[1];
          const u64 next = reinterpret_cast<const u64*>(fp)[0];
          if (next <= fp) break;
          fp = next;
        }
      }
    }
    svcSetThreadActivity(h, ThreadActivity_Runnable);
  }
  auto rel = [](u64 a) -> u64 { return (a >= g_text_lo && a < g_text_hi) ? a - g_base : a; };
  if (note)
    StallPut("==== note: %s; image 0x%016" PRIx64 "; addresses in the image are image+offset\n", note, g_base);
  else
    StallPut("==== stall: no game frame for %" PRIu64 " ms (%" PRIu64 " frames so far); image 0x%016" PRIx64
             "; addresses in the image are image+offset\n",
             stalled_ms, frames, g_base);
  if (!note && frames == 0)
    StallPut("     no guest frame has been presented yet: the stall is before the first swap (r173)\n");
  const u64 cs = g_rex_uam_compile_start;
  if (cs)
    StallPut("uam: compile #%" PRIu64 " running for %" PRIu64 " ms (stage %u, %u bytes of GLSL, FNV %016" PRIx64 ")\n",
             u64(g_rex_uam_compiles), (armGetSystemTick() - cs) * 1000 / tick_freq, unsigned(g_rex_uam_compile_stage),
             unsigned(g_rex_uam_compile_size), u64(g_rex_uam_compile_hash));
  else
    StallPut("uam: no compile running (%" PRIu64 " so far)\n", u64(g_rex_uam_compiles));
  // tw2de (2026-10-22): exception_handler_switch.cpp's repeated-fault detector.
  if (const u64 n = g_rex_fault_loop_count)
    StallPut("fault loop: %" PRIu64 " faults in a row at far 0x%016" PRIx64 " pc image+0x%" PRIx64
             " esr %08X, last %" PRIu64 " ms ago\n",
             n, u64(g_rex_fault_loop_far), rel(u64(g_rex_fault_loop_pc)), unsigned(g_rex_fault_loop_esr),
             (armGetSystemTick() - g_rex_fault_loop_tick) * 1000 / tick_freq);
  else
    StallPut("fault loop: none\n");
  if (RexDaoPresentSnapshot) {
    uint32_t frame, submitted, presented;
    const char* phase = RexDaoPresentSnapshot(&frame, &submitted, &presented);
    StallPut("deko3d presentation: %s frame %u, last submitted %u, last presented %u\n",
             phase, frame, submitted, presented);
  }
  for (size_t i = 0; i < kMaxThreads; ++i) {
    const StallSample& s = g_stall_samples[i];
    if (!s.handle) continue;
    StallPut("-- \"%s\" handle %08X prio 0x%02X%s\n", g_slots[i].name[0] ? g_slots[i].name : "?", s.handle,
             unsigned(s.prio), s.ok ? "" : " (could not pause)");
    if (!s.ok) continue;
    StallPut("   pc %s0x%" PRIx64 " lr %s0x%" PRIx64 "\n   stack", rel(s.pc) != s.pc ? "image+" : "", rel(s.pc),
             rel(s.lr) != s.lr ? "image+" : "", rel(s.lr));
    for (size_t k = 0; k < 16 && s.frames[k]; ++k)
      StallPut(" %s0x%" PRIx64, rel(s.frames[k]) != s.frames[k] ? "image+" : "", rel(s.frames[k]));
    StallPut("\n");
  }
  StallPut("\n");
  StallFlush();
  mutexUnlock(&g_stall_mutex);
}

void StallMain(void*) {
  const u64 tick_freq = armGetSystemTickFreq();
  u64 last = g_counters[0].load(std::memory_order_relaxed);
  u64 last_change = armGetSystemTick();
  unsigned dumps_this_stall = 0, dumps = 0;
  static const u64 kAtMs[] = {4000, 15000, 40000};
  while (dumps < 8) {
    __real_svcSleepThread(250000000LL);
    const u64 now = armGetSystemTick();
    const u64 c = g_counters[0].load(std::memory_order_relaxed);
    if (c != last) {
      last = c;
      last_change = now;
      dumps_this_stall = 0;
      continue;
    }
    // tw2de (2026-12-04): a freeze before the first presented frame used to be invisible here - counter 0
    // read as "not in game yet" - and that is exactly what the r172 runs do (the log stops on the first draw,
    // ~1.1 s in, and rex_stall.log stays empty). It dumps like any other stall now; the line says "0 frames so
    // far", and the deko3d presentation phase says whether the renderer ever got to submit.
    if (dumps_this_stall >= 3) continue;  // this stall dumped enough
    const u64 ms = (now - last_change) * 1000 / tick_freq;
    if (ms >= kAtMs[dumps_this_stall]) {
      StallDump(ms, c, tick_freq);
      ++dumps_this_stall;
      ++dumps;
    }
  }
}

}  // namespace
// tw2de (2026-10-22): every thread's stack now, into rex_stall.log under "==== note: <note>" (at most 16 a run).
extern "C" void RexStallDumpNote(const char* note) {
  static std::atomic<unsigned> notes{0};
  if (!g_stall_fs || notes.fetch_add(1) >= 16) return;
  StallDump(0, 0, armGetSystemTickFreq(), note);
}
namespace {

void StartStallWatchdog() {
  // The path once, here (fsdev and snprintf are fine at start-up): the file is created empty for this run.
  char file_path[FS_MAX_PATH];
  std::snprintf(file_path, sizeof(file_path), "%srex_stall.log", RexSwitchLogDir());
  if (fsdevTranslatePath(file_path, &g_stall_fs, g_stall_path) < 0 || !g_stall_fs) {
    g_stall_fs = nullptr;
    return;
  }
  // tw2de (2026-11-08): the last run's dumps kept as rex_stall.prev.log when it had any (a hang's stacks were
  // lost to the next start before they were read).
  {
    s64 size = 0;
    FsFile prev;
    if (R_SUCCEEDED(fsFsOpenFile(g_stall_fs, g_stall_path, FsOpenMode_Read, &prev))) {
      fsFileGetSize(&prev, &size);
      fsFileClose(&prev);
    }
    if (size > 0) {
      char prev_path[FS_MAX_PATH];
      std::snprintf(prev_path, sizeof(prev_path), "%.*s.prev.log", int(std::strlen(g_stall_path)) - 4, g_stall_path);
      fsFsDeleteFile(g_stall_fs, prev_path);
      fsFsRenameFile(g_stall_fs, g_stall_path, prev_path);
    }
  }
  fsFsDeleteFile(g_stall_fs, g_stall_path);
  fsFsCreateFile(g_stall_fs, g_stall_path, 0, 0);
  // -2 is the process's default core only: any of the three (0x7), so a core held by a busy thread does not stop it.
  if (R_SUCCEEDED(__real_threadCreate(&g_stall_thread, StallMain, nullptr, nullptr, 0x8000, 0x2A, -2))) {
    svcSetThreadCoreMask(g_stall_thread.handle, -3, 0x7);  // -3: the ideal core unchanged
    threadStart(&g_stall_thread);
  }
}

/* Priority 102: after switch_crash_hooks.c, before the SDK. */
__attribute__((constructor(102))) void StartProfiler() {
  g_base = reinterpret_cast<u64>(&_start);
  MemoryInfo mi;
  u32 page_info = 0;
  if (R_SUCCEEDED(svcQueryMemory(&mi, &page_info, g_base))) {
    g_text_lo = mi.addr;
    g_text_hi = mi.addr + mi.size;
  }
  Register(envGetMainThreadHandle());
  std::strncpy(g_slots[0].name, "main (UI)", sizeof(g_slots[0].name) - 1);
  // 0x2A: above everything in the game (audio runs at 0x2B), so the samples
  // are taken on time. It sleeps almost all the time.
  if (R_SUCCEEDED(__real_threadCreate(&g_thread, ProfilerMain, nullptr, nullptr, 0x10000, 0x2A,
                                      -2))) {
    threadStart(&g_thread);
  }
  StartStallWatchdog();
}

}  // namespace

extern "C" {

/*
 * tw2de: optional per-thread hooks for an app-side profiler (app/src/profiler, ported from
 * UnleashedRecomp-NX). Weak: titles that do not define them pay one null check per thread event.
 */
void RexSwitchAppThreadCreated(u32 handle) __attribute__((weak));
void RexSwitchAppThreadNamed(u32 handle, const char* name) __attribute__((weak));
void RexSwitchAppThreadClosed(u32 handle) __attribute__((weak));

Result __wrap_threadCreate(Thread* t, ThreadFunc entry, void* arg, void* stack_mem,
                           size_t stack_sz, int prio, int cpuid) {
  const Result rc = __real_threadCreate(t, entry, arg, stack_mem, stack_sz, prio, cpuid);
  if (R_SUCCEEDED(rc) && t) {
    Register(t->handle);
    if (RexSwitchAppThreadCreated) {
      RexSwitchAppThreadCreated(t->handle);
    }
  }
  return rc;
}

Result __wrap_threadClose(Thread* t) {
  if (t) {
    Unregister(t->handle);
    if (RexSwitchAppThreadClosed) {
      RexSwitchAppThreadClosed(t->handle);
    }
  }
  return __real_threadClose(t);
}


/* libnx calls that cost IPC or walk memory. See g_calls. */
Result __wrap_nvFenceWait(NvFence* f, s32 timeout_us) {
  const u64 from = armGetSystemTick();
  const Result rc = __real_nvFenceWait(f, timeout_us);
  Note(timeout_us == 0 ? kFenceQuery : kFenceWait, from);
  return rc;
}

/*
 * tw2de (2026-10-27): a kickoff that timed out is tried again after waiting for the GPU.
 *
 * The map-load crash of 2026-10-27: every kickoff that failed returned 0xD5C, description 6 of Module_LibnxNvidia,
 * which is LibnxNvidiaError_Timeout (Nvidia's error 5), not InsufficientMemory (7, 0xF5C): the driver gave up waiting
 * (for room in the channel, or for the GPU) while 2 submissions were still running, with no GPU error reported. A
 * submission that timed out was not taken (the entries stay in the channel, the fence is not moved), so it is given
 * again after waiting up to a second for the channel's last submission, up to four times. Each try is logged
 * (RexSwitchGpuKickoffRetried, deko3d.log), with whether that wait finished: a GPU that is stuck shows there.
 */
extern "C" void RexSwitchGpuKickoffFailed(NvGpuChannel* channel, uint32_t rc) __attribute__((weak));
extern "C" void RexSwitchGpuKickoffRetried(NvGpuChannel* channel, uint32_t attempt, uint32_t rc, uint32_t wait_rc,
                                           uint64_t waited_us) __attribute__((weak));

Result __wrap_nvGpuChannelKickoff(NvGpuChannel* c) {
  const u64 from = armGetSystemTick();
  Result rc = __real_nvGpuChannelKickoff(c);
  for (u32 attempt = 1; rc == MAKERESULT(Module_LibnxNvidia, LibnxNvidiaError_Timeout) && attempt <= 4;
       attempt++) {
    const u64 wait_from = armGetSystemTick();
    NvFence last = c->fence;  // the channel's last accepted submission
    const Result wait_rc = __real_nvFenceWait(&last, 1000000);
    svcSleepThread(s64(attempt) * 2000000);
    const u64 waited_us = armTicksToNs(armGetSystemTick() - wait_from) / 1000;
    rc = __real_nvGpuChannelKickoff(c);
    if (RexSwitchGpuKickoffRetried)
      RexSwitchGpuKickoffRetried(c, attempt, rc, wait_rc, waited_us);
  }
  Note(kKickoff, from);
  // A kickoff still failing is reported (and the GPU's error read) before deko3d stops the game
  // (app/thirdparty/plume/plume_deko3d_commands.cpp; weak: nothing without the renderer).
  if (R_FAILED(rc) && RexSwitchGpuKickoffFailed)
    RexSwitchGpuKickoffFailed(c, rc);
  return rc;
}

Result __wrap_nvMapCreate(NvMap* m, void* cpu_addr, u32 size, u32 align, NvKind kind, bool is_cpu_cacheable) {
  const u64 from = armGetSystemTick();
  const Result rc = __real_nvMapCreate(m, cpu_addr, size, align, kind, is_cpu_cacheable);
  Note(is_cpu_cacheable ? kNvMapCached : kNvMapNoCache, from, size);
  return rc;
}

Result __wrap_nvAddressSpaceAllocFixed(NvAddressSpace* a, bool sparse, u64 size, iova_t iova) {
  const u64 from = armGetSystemTick();
  const Result rc = __real_nvAddressSpaceAllocFixed(a, sparse, size, iova);
  Note(kReserveAddress, from, size);
  return rc;
}

Result __wrap_nvioctlNvhostAsGpu_MapBufferEx(u32 fd, u32 flags, u32 kind, u32 nvmap_handle, u32 page_size,
                                             u64 buffer_offset, u64 mapping_size, u64 input_offset, u64* offset) {
  const u64 from = armGetSystemTick();
  const Result rc = __real_nvioctlNvhostAsGpu_MapBufferEx(fd, flags, kind, nvmap_handle, page_size, buffer_offset,
                                                          mapping_size, input_offset, offset);
  Note(kMappingGpu, from, mapping_size);
  return rc;
}

void __wrap_armDCacheClean(void* addr, size_t size) {
  const u64 from = armGetSystemTick();
  __real_armDCacheClean(addr, size);
  Note(kCacheClean, from, size);
}

/*
 * The presentation interval (masseffect_interval_swap).
 *
 * It is reapplied on every present, not when the chain is created, on purpose: the WSI sets it to 1
 * when creating the swapchain, and the chain is recreated when switching from docked to handheld.
 * With 0 nothing is touched and the swapchain mode rules (IMMEDIATE -> interval 0).
 *
 * libnx only accepts interval 0 if the NWindow has three or more buffers; the Horizon WSI always
 * configures exactly 3, so the condition holds. 2 is always accepted.
 *
 * Warning: it is 0 and must stay that way. Measured: with the current frame time, setting 2 sends
 * 22 % of the frames to 66.7 ms. It only makes sense with a median frame time below 31 ms.
 */
std::atomic<unsigned> g_interval_swap{0};

void RexSwitchPerfHitch(u64 start, u64 end);

/*
 * TW2 (2026-11-13, tw2de_async_present): the window's two binder calls off the presenting thread.
 *
 * nwindowQueueBuffer and the bqDequeueBuffer inside nwindowDequeueBuffer are binder transactions answered by the
 * compositor's process: measured 1.40 and 1.33 ms a call in the prologue's heaviest 10 s (rex_profile.log's "window
 * queue" / "dequeue buffer"), 2.7 ms a frame in which the renderer's feed thread, the frame's limit there, only
 * waits. With the setting on, a helper thread makes them: the queue call returns at once, the helper queues the
 * buffer and right away dequeues the next one, which the next nwindowDequeueBuffer call takes (waiting for the helper
 * if it is not there yet). The same calls on the window in the same order (queue N, dequeue, queue N+1, ...), so the
 * same buffers at the same vblanks; only the caller no longer waits for the answers. A dequeue that finds no free
 * buffer blocks the helper as it blocked the caller, and the caller then waits at its next dequeue: the pacing at the
 * frame cap is the same.
 * RexSwitchPerfPresentQuiesce: before the swapchain lets go of the window (libnx refuses to release its buffers
 * while one is dequeued), the buffer dequeued ahead is cancelled.
 */
struct AsyncPresent {
  Mutex mutex = 0;
  CondVar work = 0, done = 0;
  Thread thread{};
  std::atomic<int> state{0};  // 0 not asked yet, 1 on (the helper runs), -1 off
  bool queue_pending = false; // a queue call the helper has not finished (the dequeue after it included)
  NWindow* nw = nullptr;
  s32 queue_slot = -1;
  bool queue_has_fence = false;
  NvMultiFence queue_fence{};
  bool held = false;          // the dequeue made ahead, not yet taken by a caller
  Result held_rc = 0;
  s32 held_slot = -1;
  NvMultiFence held_fence{};
};
AsyncPresent g_async;

void AsyncPresentMain(void*) {
  AsyncPresent& a = g_async;
  mutexLock(&a.mutex);
  for (;;) {
    while (!a.queue_pending) condvarWait(&a.work, &a.mutex);
    NWindow* const nw = a.nw;
    const s32 slot = a.queue_slot;
    const bool has_fence = a.queue_has_fence;
    const NvMultiFence fence = a.queue_fence;
    mutexUnlock(&a.mutex);
    const u64 from = armGetSystemTick();
    __real_nwindowQueueBuffer(nw, slot, has_fence ? &fence : nullptr);
    Note(kQueueBuffer, from);
    s32 next = -1;
    NvMultiFence next_fence{};
    const Result rc = __real_nwindowDequeueBuffer(nw, &next, &next_fence);
    mutexLock(&a.mutex);
    a.held = true;
    a.held_rc = rc;
    a.held_slot = next;
    a.held_fence = next_fence;
    a.queue_pending = false;
    condvarWakeAll(&a.done);
  }
}

// Whether the helper makes the calls (decided at the first queue call: the config is read by then).
bool AsyncPresentOn() {
  AsyncPresent& a = g_async;
  int state = a.state.load(std::memory_order_acquire);
  if (state == 0) [[unlikely]] {
    const std::string value = rex::cvar::GetFlagByName("tw2de_async_present");
    state = -1;
    if (value == "true" || value == "1") {
      // Cores 0 and 2 (not the feed thread's core 1), at the top priority the process may use: it runs for
      // microseconds between its waits.
      if (R_SUCCEEDED(threadCreate(&a.thread, AsyncPresentMain, nullptr, nullptr, 0x10000, 0x2C, 2))) {
        svcSetThreadCoreMask(a.thread.handle, 2, 0x5);
        if (R_SUCCEEDED(threadStart(&a.thread))) state = 1;
      }
    }
    a.state.store(state, std::memory_order_release);
  }
  return state > 0;
}

// The queue call handed to the helper. False: not handed (the caller makes it).
bool AsyncPresentQueue(NWindow* nw, s32 slot, const NvMultiFence* fence) {
  AsyncPresent& a = g_async;
  mutexLock(&a.mutex);
  while (a.queue_pending) condvarWait(&a.done, &a.mutex);
  if (a.held) {
    // A buffer dequeued ahead that no caller took: this slot did not come from it. Not expected (a caller dequeues
    // before it queues); the caller makes this call itself.
    mutexUnlock(&a.mutex);
    return false;
  }
  a.nw = nw;
  a.queue_slot = slot;
  a.queue_has_fence = fence != nullptr;
  if (fence) a.queue_fence = *fence;
  a.queue_pending = true;
  condvarWakeOne(&a.work);
  mutexUnlock(&a.mutex);
  return true;
}

Result __wrap_nwindowDequeueBuffer(NWindow* nw, s32* out_slot, NvMultiFence* out_fence) {
  AsyncPresent& a = g_async;
  if (a.state.load(std::memory_order_acquire) <= 0) return __real_nwindowDequeueBuffer(nw, out_slot, out_fence);
  mutexLock(&a.mutex);
  while (a.queue_pending) condvarWait(&a.done, &a.mutex);
  if (a.held && a.nw == nw) {
    a.held = false;
    const Result rc = a.held_rc;
    if (R_SUCCEEDED(rc)) {
      if (out_slot) *out_slot = a.held_slot;
      if (out_fence) *out_fence = a.held_fence;
    }
    mutexUnlock(&a.mutex);
    return rc;
  }
  mutexUnlock(&a.mutex);
  return __real_nwindowDequeueBuffer(nw, out_slot, out_fence);
}

void RexSwitchPerfPresentQuiesce(NWindow* nw) {
  AsyncPresent& a = g_async;
  if (a.state.load(std::memory_order_acquire) <= 0) return;
  mutexLock(&a.mutex);
  while (a.queue_pending) condvarWait(&a.done, &a.mutex);
  if (a.held && a.nw == nw) {
    a.held = false;
    if (R_SUCCEEDED(a.held_rc)) nwindowCancelBuffer(nw, a.held_slot, &a.held_fence);
  }
  mutexUnlock(&a.mutex);
}

Result __wrap_nwindowQueueBuffer(NWindow* nw, s32 slot, const NvMultiFence* fence) {
  const u64 from = armGetSystemTick();
  const unsigned request = g_interval_swap.load(std::memory_order_relaxed);
  if (request != 0 && nw != nullptr && nw->swap_interval != request) {
    nwindowSetSwapInterval(nw, request);
  }
  const Result rc = AsyncPresentOn() && AsyncPresentQueue(nw, slot, fence) ? 0 : __real_nwindowQueueBuffer(nw, slot, fence);
  if (!AsyncPresentOn())
    Note(kQueueBuffer, from);
  // tw2de (2026-10-27): every gap of more than 150 ms between two presents is a hitch for the stack report
  // (RexSwitchPerfHitch: "during the hitches" in rex_profile.log, with switch_profile_stacks). Nothing called it before.
  // 150 ms: the stops looked for (0.5-1 s), not a busy fight's slow frames (15 FPS is 67 ms).
  static u64 last_present = 0;
  const u64 now = armGetSystemTick();
  if (!RexSwitchDaoSlowTraceEnabled() && last_present && now - last_present > armNsToTicks(150000000))
    RexSwitchPerfHitch(last_present, now);
  last_present = now;
  return rc;
}

Result __wrap_bqDequeueBuffer(Binder* b, bool async, u32 width, u32 height, s32 format, u32 usage, s32* buf,
                              NvMultiFence* fence) {
  const u64 from = armGetSystemTick();
  const Result rc = __real_bqDequeueBuffer(b, async, width, height, format, usage, buf, fence);
  Note(kDequeueBuffer, from);
  return rc;
}

void __wrap_svcSleepThread(s64 nano) {
  const u64 from = armGetSystemTick();
  __real_svcSleepThread(nano);
  Note(nano == 0 ? kSleep0 : nano < 0 ? kSleepYield : nano <= 1000000 ? kSleepShort : kSleepLong, from);
  if (nano < 0) NoteYieldSite(__builtin_return_address(0));
}

/*
 * Counters: 0 = guest present, 1 = read emulated through the shadow,
 * 2 = fault resolved by an SDK handler, 3 = retry emulated through the
 * shadow, 4 = SEH. 28..32 = draws per surface width from IssueDraw
 * (1600 or more, 1280-1599, 640-1279, 256-639, under 256).
 */
// A long frame, in armGetSystemTick ticks (see WindowHitch).
void RexSwitchPerfHitch(u64 start, u64 end) {
  mutexLock(&g_hitch_mutex);
  if (g_num_hitches < kMaxHitches)
    g_hitches[g_num_hitches++] = {start, end};
  mutexUnlock(&g_hitch_mutex);
}

bool RexSwitchDaoSlowTraceEnabled() {
  // The wait profile asks the same questions the slow trace answers (who signals the object the
  // pacer polls, and how long the signal took to arrive), and it runs in a different mode
  // ("Wait + lock profile" sets mode 3, the slow trace is mode 4). Without this the wait profile
  // would report the poll and the object but never the producer.
  return (RexDaoCpuProfileMode && RexDaoCpuProfileMode() == 4) ||
         g_wait_profile_on.load(std::memory_order_relaxed);
}

static void DaoSyncRecordLocked(u64 tick, u64 start, const void* object, u32 detail, const char* kind,
                                u32 guest_ptr = 0, u32 handle = 0) {
  u64 tid = 0;
  svcGetThreadId(&tid, CUR_THREAD_HANDLE);
  g_dao_sync[g_dao_sync_count++ % kDaoSyncCapacity] = {tick, start, tid, object, detail, guest_ptr, handle,
                                                        kind};
}

u64 RexSwitchDaoWaitBegin(const void* object, u32 guest_lr) {
  if (!object) return 0;
  const u64 start = armGetSystemTick();
  mutexLock(&g_dao_sync_mutex);
  if (std::find(std::begin(g_dao_watched), std::end(g_dao_watched), object) == std::end(g_dao_watched))
    g_dao_watched[g_dao_watch_cursor++ % std::size(g_dao_watched)] = object;
  DaoSyncRecordLocked(start, start, object, guest_lr, "wait-begin LR");
  mutexUnlock(&g_dao_sync_mutex);
  return start;
}

void RexSwitchDaoWaitEnd(u64 start, const void* object, u32 result) {
  const u64 tick = armGetSystemTick();
  mutexLock(&g_dao_sync_mutex);
  DaoSyncRecordLocked(tick, start, object, result, "wait-end host-result");
  mutexUnlock(&g_dao_sync_mutex);
}

/*
 * dao_wait_profile sampling. Begin returns the tick only when the profile is on, so the caller skips the guest LR
 * lookup and the disabled cost is one relaxed load in End. End records every wait, zero-timeout polls included:
 * the slow trace above skips those (timeout_ms != 0), and a poll still pays a real condvar syscall, so leaving
 * them out is exactly what would hide "thousands of short polls".
 */
uint64_t RexSwitchWaitProfileBegin() {
  if (!g_wait_profile_on.load(std::memory_order_relaxed)) return 0;
  return armGetSystemTick();
}

void RexSwitchWaitProfileEnd(uint64_t begin, uint32_t guest_lr, bool poll, const void* object,
                             bool found_signalled) {
  if (!g_wait_profile_on.load(std::memory_order_relaxed) || begin == 0) return;
  const u32 thread_hash = WaitProfileThreadHash();
  const u64 ns = armTicksToNs(armGetSystemTick() - begin);
  WaitProfileSlot* slot = WaitProfileSlotFor(guest_lr, thread_hash, poll);
  if (!slot) {
    g_wait_profile_dropped.fetch_add(1, std::memory_order_relaxed);
    return;
  }
  slot->calls.fetch_add(1, std::memory_order_relaxed);
  slot->ns.fetch_add(ns, std::memory_order_relaxed);
  slot->hist[WaitProfileBucket(ns)].fetch_add(1, std::memory_order_relaxed);
  if (poll && found_signalled) slot->hits.fetch_add(1, std::memory_order_relaxed);
  if (object) {
    slot->object.store(u32(uintptr_t(object)), std::memory_order_relaxed);
    // A guest signal is only recorded for a watched object (RexSwitchDaoGuestSignal checks the
    // watch list), and until now only a *timed* wait fed that list - so the object the update
    // thread polls tens of thousands of times per frame was never watched, and the report could
    // name the poll but never the producer that signals it. Feed the list from here as well,
    // once per object per thread: the poll count is far too high to take the lock every time.
    static thread_local const void* last_watched = nullptr;
    if (object != last_watched) {
      last_watched = object;
      mutexLock(&g_dao_sync_mutex);
      if (std::find(std::begin(g_dao_watched), std::end(g_dao_watched), object) == std::end(g_dao_watched))
        g_dao_watched[g_dao_watch_cursor++ % std::size(g_dao_watched)] = object;
      mutexUnlock(&g_dao_sync_mutex);
    }
  }
}

// r99: called after a FRESH (non-recursive) critical-section acquire, and on the final release.
// r341-r351: the call site and the host function that took the section are recorded with it.
extern "C" void RexSwitchCritSecEnter(const void* cs, uint32_t site, uint64_t holder) {
  if (!g_critsec_on.load(std::memory_order_relaxed)) return;
  CritSecSlot* slot = CritSecSlotFor(cs);
  if (!slot) {
    g_critsec_dropped.fetch_add(1, std::memory_order_relaxed);
    return;
  }
  slot->acquires.fetch_add(1, std::memory_order_relaxed);
  u64 tid = 0;
  svcGetThreadId(&tid, CUR_THREAD_HANDLE);
  slot->owner_tid.store(u32(tid), std::memory_order_relaxed);
  slot->site.store(site, std::memory_order_relaxed);
  slot->holder.store(holder, std::memory_order_relaxed);
  slot->acquired_tick.store(armGetSystemTick(), std::memory_order_relaxed);
}

// r341: the acquire won on the spin instead of parking on the host waiter.
extern "C" void RexSwitchCritSecSpin(const void* cs) {
  if (!g_critsec_on.load(std::memory_order_relaxed)) return;
  CritSecSlot* slot = CritSecSlotFor(cs);
  if (!slot) {
    g_critsec_dropped.fetch_add(1, std::memory_order_relaxed);
    return;
  }
  slot->spin_wins.fetch_add(1, std::memory_order_relaxed);
}

// r341: the parked wait, attributed to the section it was waiting for.
extern "C" void RexSwitchCritSecWait(const void* cs, uint64_t wait_ns) {
  if (!g_critsec_on.load(std::memory_order_relaxed)) return;
  CritSecSlot* slot = CritSecSlotFor(cs);
  if (!slot) {
    g_critsec_dropped.fetch_add(1, std::memory_order_relaxed);
    return;
  }
  slot->wait_ns.fetch_add(wait_ns, std::memory_order_relaxed);
}

extern "C" void RexSwitchCritSecLeave(const void* cs) {
  if (!g_critsec_on.load(std::memory_order_relaxed)) return;
  CritSecSlot* slot = CritSecSlotFor(cs);
  if (!slot) return;
  const u64 begin = slot->acquired_tick.load(std::memory_order_relaxed);
  if (!begin) return;
  const u64 hold = armTicksToNs(armGetSystemTick() - begin);
  slot->hold_ns.fetch_add(hold, std::memory_order_relaxed);
  u64 prev = slot->max_hold_ns.load(std::memory_order_relaxed);
  while (hold > prev && !slot->max_hold_ns.compare_exchange_weak(prev, hold, std::memory_order_relaxed)) {
  }
  // Clear it, so a leave with no matching enter (a section acquired by a path that is not hooked) cannot reuse a
  // stale tick and report an impossible hold.
  slot->acquired_tick.store(0, std::memory_order_relaxed);
}

void RexSwitchDaoGuestSignal(const void* object, const char* operation) {
  if (!object || !RexSwitchDaoSlowTraceEnabled()) return;
  mutexLock(&g_dao_sync_mutex);
  if (std::find(std::begin(g_dao_watched), std::end(g_dao_watched), object) != std::end(g_dao_watched))
    DaoSyncRecordLocked(armGetSystemTick(), 0, object, 0, operation);
  mutexUnlock(&g_dao_sync_mutex);
}

void RexSwitchDaoGuestSignalEx(const void* object, uint32_t guest_ptr, uint32_t handle,
                               const char* operation) {
  if (!object || !RexSwitchDaoSlowTraceEnabled()) return;
  mutexLock(&g_dao_sync_mutex);
  if (std::find(std::begin(g_dao_watched), std::end(g_dao_watched), object) != std::end(g_dao_watched))
    DaoSyncRecordLocked(armGetSystemTick(), 0, object, 0, operation, guest_ptr, handle);
  mutexUnlock(&g_dao_sync_mutex);
}

void RexSwitchDaoFileRead(u64 start, u64 end, u64 offset, u32 requested, u32 actual,
                          u32 status, const char* name) {
  DaoFileRead read{start, end, offset, 0, requested, actual, status, {}};
  svcGetThreadId(&read.tid, CUR_THREAD_HANDLE);
  std::strncpy(read.name, name, sizeof(read.name) - 1);
  mutexLock(&g_dao_read_mutex);
  g_dao_reads[g_dao_read_count++ % kDaoReadCapacity] = read;
  mutexUnlock(&g_dao_read_mutex);
}

void RexSwitchPerfExclusiveCore(int core) {
  // 10 + K: core K, light guest threads allowed on it too.
  // 10 + K: light guest threads allowed on K; 20 + K: the render thread raised above the ring thread.
  // Both may be combined: 30 + K.
  if (core < 0) return;
  g_core_render.store(core >= 20, std::memory_order_relaxed);
  g_light_core.store((core % 20) >= 10, std::memory_order_relaxed);
  g_exclusive_core.store(core % 10, std::memory_order_relaxed);
}

void RexSwitchPerfResolution(unsigned w, unsigned h) {
  g_resolution.store(((w & 0xFFFF) << 16) | (h & 0xFFFF), std::memory_order_relaxed);
}

// See g_interval_swap, next to the nwindowQueueBuffer wrapper. 0 = touch nothing (the normal case).
void RexSwitchPerfIntervalSwap(unsigned vblanks) {
  g_interval_swap.store(vblanks, std::memory_order_relaxed);
}

void RexSwitchPerfCount(unsigned id) {
  if (id < kCounterCount) {
    g_counters[id].fetch_add(1, std::memory_order_relaxed);
  }
  if (id == 0) {
    // Counter 0 is presents. The console overlay clears the "alive" mark and the resolution mark and
    // only waits 100 ms, so it has to be answered on every frame, not once per second. It is writing a
    // few bytes to shared memory.
    const uint32_t res = g_resolution.load(std::memory_order_relaxed);
    rex::ui::switch_saltynx::Beat(res >> 16, res & 0xFFFF);
  }
}

/*
 * 5 draws, 6 scissor area of the draws (pixels), 7 queue submissions,
 * 9 resolves, 10 resolve area, 11 render target transfer calls,
 * 12 render targets transferred, 13 transfer draws, 14 textures loaded,
 * 15 shared memory bytes uploaded, 16 pipelines created, 17 physical memory
 * chunks committed on touch, 18 chunks mapped into a view on touch,
 * 21 clipped audio samples, 22 audio buffers with a peak of 0.98 or more,
 * 28 accesses emulated through the shadow on memory pinned for the GPU (tw2de 2026-10-30, RexGmPin),
 * 29 stray guest accesses to uncommitted memory recovered by reading 0 / discarding the store
 *    (tw2de 2026-12-04, guest_fault_recovery: the alternative was 2345-0102).
 */
void RexSwitchPerfAdd(unsigned id, u64 value) {
  if (id >= kCounterCount) {
    return;
  }
  // tw2de (2026-10-25): counted per thread and added to the shared counters every 256 calls. Every guest wait
  // and release counts here (the object table's lookups, the skipped idle notifies: ~2,900 a frame in the 2026-10-25
  // [syncwait] run), and one atomic add per call on counters three cores share moved their cache lines between the
  // cores each time. Counter 0 (presents, read live for the FPS) and 23 (a maximum) stay immediate; a report sees the
  // others up to 255 calls late per thread.
  if (id == 0 || id == 23) {
    g_counters[id].fetch_add(value, std::memory_order_relaxed);
    return;
  }
  static thread_local u64 pending[kCounterCount] = {};
  static thread_local u32 calls = 0;
  pending[id] += value;
  if (++calls >= 256) {
    calls = 0;
    for (unsigned i = 0; i < kCounterCount; ++i) {
      if (pending[i]) {
        g_counters[i].fetch_add(pending[i], std::memory_order_relaxed);
        pending[i] = 0;
      }
    }
  }
}

/* max counter (23 = audio mix peak in ten-thousandths; the report resets it to 0). */
void RexSwitchPerfMax(unsigned id, u64 value) {
  if (id >= kCounterCount) {
    return;
  }
  u64 actual = g_counters[id].load(std::memory_order_relaxed);
  while (value > actual && !g_counters[id].compare_exchange_weak(actual, value, std::memory_order_relaxed)) {
  }
}

/*
 * Bits: 1 draws, 2 transfers, 4 resolves, 8 texture loads,
 * 16 presentation effect, 32 tiled dispatch.
 */
bool RexSwitchPerfSkip(unsigned bit) {
  return (g_skip_mask.load(std::memory_order_relaxed) & bit) != 0;
}

void RexSwitchPerfSetThreadName(u32 handle, const char* name) {
  if (!handle || !name) {
    return;
  }
  if (RexSwitchAppThreadNamed) {
    RexSwitchAppThreadNamed(handle, name);
  }
  for (auto& s : g_slots) {
    if (s.handle.load() == handle) {
      char tmp[sizeof(s.name)]{};
      std::strncpy(tmp, name, sizeof(tmp) - 1);
      std::memcpy(s.name, tmp, sizeof(tmp));
      // r104: GPU Commands as well. It is now the busiest thread at the heavy scene (90.9%) and it was the
      // only one of the three the targeted sampler did not cover.
      const bool dao_target =
          std::strncmp(name, "DragonAge::Rend", sizeof("DragonAge::Rend") - 1) == 0 ||
          std::strncmp(name, "Eclipse::Update", sizeof("Eclipse::Update") - 1) == 0 ||
          std::strncmp(name, "GPU Commands", sizeof("GPU Commands") - 1) == 0;
      s.dao_sample_handle.store(dao_target ? handle : 0);
      return;
    }
  }
}

}  // extern "C"
