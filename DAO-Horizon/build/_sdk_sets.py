#!/usr/bin/env python3
"""Manage the SDK change sets for the comparison builds (2026-12-19).

The build compiles the SDK from build/opt-src/horizon-reference/sdk (a copy of the project), while
the canonical sources live in horizon-reference/sdk. A build must therefore see EXACTLY one change
set, so the change sets are materialised here as concrete files and copied into the build tree
before each build:

    set0  the baseline SDK            (r351-csclean, r352-perfpass)
    set1  baseline + the poll change  (r354-pollfast)
    set2  baseline + poll + pacer instrumentation (r355-pacerdiag)

Usage:
    python build/_sdk_sets.py snapshot <set>   # write build/_sdk_sets/<set>/...
    python build/_sdk_sets.py apply <set>       # copy that set into build/opt-src
"""
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CANON = ROOT / 'horizon-reference' / 'sdk'
BUILD = ROOT / 'build' / 'opt-src' / 'horizon-reference' / 'sdk'
STORE = ROOT / 'build' / '_sdk_sets'

FILES = [
    'src/core/threading_posix.cpp',
    'src/system/xevent.cpp',
    'src/system/xsemaphore.cpp',
    'src/ui/switch_perf.cpp',
    'include/rex/graphics/dao_slow_frame_trace.h',
]

# The poll change: a zero-timeout wait must not compute a deadline (one clock_gettime syscall per
# wait). Applied by hand in the canonical file; this is the exact text of the change.
POLL_OLD = """    const auto deadline = timeout == std::chrono::milliseconds::max()
                              ? std::chrono::steady_clock::time_point::max()
                              : std::chrono::steady_clock::now() + timeout;
    std::unique_lock<std::mutex> lock(mutex_, std::defer_lock);
    if (timeout == std::chrono::milliseconds::max()) {
      lock.lock();
    } else {
"""
POLL_NEW = """    //
    // CPU round (2026-12-15): a zero-timeout poll does not need a deadline at all, and computing one
    // costs a clock_gettime (svcGetSystemTick - a kernel syscall on Horizon) per poll. The DAO
    // update thread polls a zero-timeout wait ~11,000-23,000 times per frame, so that syscall was
    // ~11,000-23,000 kernel round trips per frame for a wait that never waits. The poll takes the
    // lock if it is free and reports the timeout otherwise - the same outcome the deadline
    // produced, without reading the clock.
    const bool zero_timeout = timeout.count() <= 0;
    const auto deadline = timeout == std::chrono::milliseconds::max()
                              ? std::chrono::steady_clock::time_point::max()
                              : (zero_timeout ? std::chrono::steady_clock::time_point::min()
                                              : std::chrono::steady_clock::now() + timeout);
    std::unique_lock<std::mutex> lock(mutex_, std::defer_lock);
    if (timeout == std::chrono::milliseconds::max()) {
      lock.lock();
    } else if (zero_timeout) {
      // One attempt, no waiting: the state cannot be read without the lock, so a held lock is a
      // timeout (this is what the deadline path did on its first failed try_lock).
      if (!lock.try_lock()) {
        return WaitResult::kTimeout;
      }
    } else {
"""


def read(path):
    return path.read_text(encoding='utf-8')


def write(path, text):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text, encoding='utf-8', newline='\n')


def baseline_text(path):
    """The canonical file with the poll change reverted (set0)."""
    text = read(path)
    if path.name == 'threading_posix.cpp':
        text = text.replace(POLL_NEW, POLL_OLD)
        if POLL_NEW in text:
            raise SystemExit('the poll change was not found in threading_posix.cpp')
    return text


def instrument_text(path):
    """The canonical file with the pacer instrumentation reverted (used for set0/set1)."""
    text = read(path)
    if path.name == 'xevent.cpp':
        text = text.replace('RexSwitchDaoGuestSignalEx(this, guest_object(), handle(), "event-set");',
                            'RexSwitchDaoGuestSignal(this, "event-set");')
        text = text.replace('RexSwitchDaoGuestSignalEx(this, guest_object(), handle(), "event-pulse");',
                            'RexSwitchDaoGuestSignal(this, "event-pulse");')
    elif path.name == 'xsemaphore.cpp':
        text = text.replace('RexSwitchDaoGuestSignalEx(this, guest_object(), handle(), "semaphore-release");',
                            'RexSwitchDaoGuestSignal(this, "semaphore-release");')
    elif path.name == 'switch_perf.cpp':
        text = text.replace("""  u32 detail;
  u32 guest_ptr;   // the signalled object's guest dispatch header (0 when not known)
  u32 handle;      // the signalled object's guest kernel handle (0 when not known)
  const char* kind;""", """  u32 detail;
  const char* kind;""")
        text = text.replace("""static void DaoSyncRecordLocked(u64 tick, u64 start, const void* object, u32 detail, const char* kind,
                                u32 guest_ptr = 0, u32 handle = 0) {""",
                            """static void DaoSyncRecordLocked(u64 tick, u64 start, const void* object, u32 detail, const char* kind) {""")
        text = text.replace("""  g_dao_sync[g_dao_sync_count++ % kDaoSyncCapacity] = {tick, start, tid, object, detail, guest_ptr, handle,
                                                        kind};""",
                            """  g_dao_sync[g_dao_sync_count++ % kDaoSyncCapacity] = {tick, start, tid, object, detail, kind};""")
        text = text.replace("""  return (RexDaoCpuProfileMode && RexDaoCpuProfileMode() == 4) ||
         g_wait_profile_on.load(std::memory_order_relaxed);""",
                            """  return RexDaoCpuProfileMode && RexDaoCpuProfileMode() == 4;""")
        text = text.replace("""  if (object) {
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
  }""", """  if (object) slot->object.store(u32(uintptr_t(object)), std::memory_order_relaxed);""")
        text = text.replace("""
void RexSwitchDaoGuestSignalEx(const void* object, uint32_t guest_ptr, uint32_t handle,
                               const char* operation) {
  if (!object || !RexSwitchDaoSlowTraceEnabled()) return;
  mutexLock(&g_dao_sync_mutex);
  if (std::find(std::begin(g_dao_watched), std::end(g_dao_watched), object) != std::end(g_dao_watched))
    DaoSyncRecordLocked(armGetSystemTick(), 0, object, 0, operation, guest_ptr, handle);
  mutexUnlock(&g_dao_sync_mutex);
}
""", "")
        text = text.replace(""" " detail %08X guest %08X handle %08X\\n", e.tick, e.start, e.kind, e.object, e.tid,
                       e.detail, e.guest_ptr, e.handle);""",
                            """ " detail %08X\\n", e.tick, e.start, e.kind, e.object, e.tid, e.detail);""")
    elif path.name == 'dao_slow_frame_trace.h':
        text = text.replace("""// The same, with the guest-side identity of the signalled object: the address of its guest dispatch
// header and its guest kernel handle. The report can otherwise only name a host pointer, and the
// guest handle is what the guest code itself uses to signal the object.
void RexSwitchDaoGuestSignalEx(const void* object, uint32_t guest_ptr, uint32_t handle,
                                const char* operation);
""", "")
    return text


def snapshot(name):
    out = STORE / name
    if out.exists():
        shutil.rmtree(out)
    for rel in FILES:
        src = CANON / rel
        if name == 'set0':
            text = baseline_text(src)
            if rel in ('src/system/xevent.cpp', 'src/system/xsemaphore.cpp', 'src/ui/switch_perf.cpp',
                       'include/rex/graphics/dao_slow_frame_trace.h'):
                text = instrument_text(src)
        elif name == 'set1':
            text = read(src)
            if rel in ('src/system/xevent.cpp', 'src/system/xsemaphore.cpp', 'src/ui/switch_perf.cpp',
                       'include/rex/graphics/dao_slow_frame_trace.h'):
                text = instrument_text(src)
        else:
            text = read(src)
        write(out / rel, text)
    print(f'snapshot {name}: {len(FILES)} files in {out}')


def apply(name):
    src = STORE / name
    if not src.exists():
        raise SystemExit(f'no snapshot for {name}; run "snapshot {name}" first')
    for rel in FILES:
        dst = BUILD / rel
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(src / rel, dst)
    print(f'applied {name} to {BUILD}')


if __name__ == '__main__':
    if len(sys.argv) < 3:
        raise SystemExit(__doc__)
    if sys.argv[1] == 'snapshot':
        snapshot(sys.argv[2])
    elif sys.argv[1] == 'apply':
        apply(sys.argv[2])
    else:
        raise SystemExit(__doc__)
