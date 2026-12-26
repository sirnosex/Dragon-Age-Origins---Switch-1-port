/**
 * @file        system/function_dispatcher.cpp
 * @brief       Guest function dispatch coordinator for recompiled code
 *
 * @copyright   Copyright (c) 2026 Tom Clay <tomc@tctechstuff.com>
 *              All rights reserved.
 *
 * @license     BSD 3-Clause License
 *              See LICENSE file in the project root for full license text.
 *
 * @remarks     Derived from Xenia's runtime::Processor (Ben Vanik, 2020).
 *              Stripped of emulation-era dead code and renamed to reflect its
 *              role as a function dispatch table rather than a CPU emulator.
 */

#include <rex/assert.h>
#include <rex/dbg.h>
#include <rex/logging.h>
#include <rex/perf/counter.h>
#include <rex/memory.h>
#include <rex/ppc/context.h>
#include <rex/runtime.h>
#include <rex/system/function_dispatcher.h>
#include <rex/system/thread_state.h>
#include <cstring>
#include <rex/system/xthread.h>
#include <rex/types.h>  // tw2de (2026-12-07): rex::byte_swap, for reading guest (big-endian) words
REXCVAR_DECLARE(bool, log_diagnostics);  // tw2de (2026-10-25): sdk/src/system/xobject.cpp

#if REX_PLATFORM_SWITCH
// The always-accessible alias of guest memory (see core/guest_memory_switch.h), declared at file scope because
// an `extern "C"` declaration is not allowed inside a function body, and declared exactly as xmemory.cpp
// declares it, which is the form that links.
extern "C" void* RexGmShadowFor(uint64_t window_address);
#endif

namespace rex::runtime {

namespace {

FunctionDispatcher* GetBoundFunctionDispatcher() {
  Runtime* runtime = Runtime::instance();
  return runtime ? runtime->function_dispatcher() : nullptr;
}

}  // namespace




static void InvalidFunctionTrap(PPCContext& ctx, uint8_t* /*base*/) {
  // tw2de (2026-12-04): the call site is what makes this actionable. The target is a guest address with no entry
  // in the function table (the generated code names its functions sub_XXXXXXXX by guest address), and the return
  // address in LR is the instruction after the call that made it - so this one line says what was called and where
  // from, and audit-functions.py promotes the target to a forced entry point.
  //
  // tw2de (2026-12-06): it returns rather than aborting, so one diagnostic run reaches and reports every miss
  // instead of only the first. A memory-probe dump lived here while hunting the updated image's bad indirect call
  // (that one is solved); probing guest memory from the trap faulted on unmapped pages and ended the run early, so
  // only the registers remain.
  static uint32_t miss_detail_count = 0;
  const uint32_t miss_index = ++miss_detail_count;
  [[maybe_unused]] const bool miss_detail = miss_index <= 8 || (miss_index % 1000) == 0;
  // tw2de (2026-12-07): the summary line was one per miss and that is still far too much - the r266 session that
  // spent its time inside one container-clear loop logged **1,275,414** misses, ~120 MB, and rotated the whole
  // beginning of the session out of the file (including the launch settings line, which is why that run cannot
  // be attributed to a configuration any more). The first two hundred in full, then every thousandth with the
  // running index; the detail block below keeps its own, tighter gate.
  const bool miss_summary = miss_index <= 200 || (miss_index % 1000) == 0;
  if (miss_summary) {
    REXLOG_ERROR("Call to invalid or unregistered function at guest address 0x{:08X} (call site 0x{:08X}) (#{})",
                 ctx.last_indirect_target, uint32_t(ctx.lr), miss_index);
  }
  // tw2de (2026-12-07): ctx.lr cannot name the call site any more. `elide_lr_stores` drops the guest-to-guest
  // `ctx.lr = <return address>` store (the game's callers never read it back), so by the time a call is made
  // through a function pointer the value in ctx.lr is whatever the last kernel import left there - usually 0,
  // which is why the line above so often says "call site 0x00000000". The host return address is the fact that
  // survives: REX_CALL_INDIRECT_FUNC calls the trap directly, so __builtin_return_address(0) is the address
  // inside the *recompiled caller*, and the build's own symbol file names it - subtract the image base printed
  // in rex_profile.log / rex_crash.log ("image 0x...") and look up the largest sub_* below the result in
  // sd/switch/dao-horizon/<build>.syms.txt. That is the function that made the call, and the guest address of
  // its indirect call is then one disassembly away.
  // tw2de (2026-12-07): the caller, the thread and the registers go with the summary's gate - they were six more
  // lines per miss, and a miss loop must cost the card nothing.
  if (miss_summary) {
    REXLOG_ERROR("[tw2de] invalid-call host caller {} (subtract the image base, then look up sub_* in the build's syms)",
                 static_cast<const void*>(__builtin_return_address(0)));
  }

#if REX_PLATFORM_SWITCH
  // tw2de (2026-12-07): what the calling frame was holding. A miss that reports "call site 0x00000000" and a
  // target of 0 or a heap address is a call through an object whose vtable or callback field was never written,
  // and the question that decides the fix is whether the object itself is constructed at all. The registers are
  // not enough (the caller has usually already loaded the bad field), so walk the caller's stack - the pointer
  // it passed is in its own frame - and print the first words of every stack word that looks like a guest
  // object. Reads go through RexGmShadowFor, the always-accessible alias (the same helper xmemory.cpp's crash
  // context dump uses), so the report itself cannot fault, and the whole thing is bounded to the first eight
  // misses and eight objects each.
  {
    static uint32_t inspected_misses = 0;
    if (inspected_misses < 8) {
      inspected_misses++;
      rex::memory::Memory* mem = Runtime::instance() ? Runtime::instance()->memory() : nullptr;
      if (mem) {
        uint8_t* gbase = mem->virtual_membase();
        int shown = 0;
        for (uint32_t off = 0; off < 0x400 && shown < 8; off += 4) {
          uint32_t value = 0;
          std::memcpy(&value, gbase + ctx.r1.u32 + off, sizeof(value));
          value = rex::byte_swap(value);
          const bool heap_like = value >= 0xA0000000u && value < 0xC0000000u;
          const bool data_like = value >= 0x83200000u && value < 0x84000000u;
          if (!heap_like && !data_like) {
            continue;
          }
          const uint8_t* p =
              static_cast<const uint8_t*>(RexGmShadowFor(reinterpret_cast<uint64_t>(gbase + value)));
          if (!p) {
            continue;
          }
          uint32_t w[8];
          std::memcpy(w, p, sizeof(w));
          for (uint32_t& word : w) {
            word = rex::byte_swap(word);
          }
          REXLOG_ERROR(
              "[tw2de] invalid-call object r1+{:#06x}={:08X}: {:08X} {:08X} {:08X} {:08X} {:08X} {:08X} "
              "{:08X} {:08X}",
              off, value, w[0], w[1], w[2], w[3], w[4], w[5], w[6], w[7]);
          shown++;
        }
      }
    }
  }
#endif
  if (!miss_summary) {
    return;
  }
  REXLOG_ERROR("[tw2de] invalid-call thread=0x{:X}", rex::thread::current_thread_id());
  {
    const auto* dao_thread = rex::system::XThread::GetCurrentThread();
    REXLOG_ERROR("[tw2de] invalid-call guest_thread={} name='{}'", dao_thread && dao_thread->is_guest_thread(),
                 dao_thread ? dao_thread->name() : "<none>");
    if (dao_thread) {
      const auto* cp = dao_thread->creation_params();
      REXLOG_ERROR("[tw2de] invalid-call thread start=0x{:08X} context=0x{:08X} stack={} flags=0x{:08X}",
                   cp ? cp->start_address : 0, cp ? cp->start_context : 0, cp ? cp->stack_size : 0,
                   cp ? cp->creation_flags : 0);
      REXLOG_ERROR("[tw2de] invalid-call thread startup=0x{:08X} start=0x{:08X} ctx=0x{:08X}",
                   cp ? cp->xapi_thread_startup : 0, cp ? cp->start_address : 0, cp ? cp->start_context : 0);
    }
  }
  REXLOG_ERROR("[tw2de] invalid-call: r1=0x{:08X} r3=0x{:08X} r4=0x{:08X} r5=0x{:08X} r6=0x{:08X} r7=0x{:08X} r11=0x{:08X} r31=0x{:08X} ctr=0x{:08X}",
               ctx.r1.u32, ctx.r3.u32, ctx.r4.u32, ctx.r5.u32, ctx.r6.u32, ctx.r7.u32, ctx.r11.u32, ctx.r31.u32,
               ctx.ctr.u32);

#if REX_PLATFORM_SWITCH
  // tw2de (2026-12-07): a miss that happens inside a guest loop repeats - the r264 session logged 1,248 of them
  // and the per-miss detail (the raw stack lines, the object dump and the chain scan) is up to ~50 lines each,
  // which rotated the session's log out from under itself, exactly like the fault storm did before it was rate
  // limited. The one-line summary above stays for every miss and carries the index; the detail is kept for the
  // first eight and every five-hundredth.
  if (miss_detail) {
    Runtime* rt = Runtime::instance();
    rex::memory::Memory* mem = rt ? rt->memory() : nullptr;
    if (mem) {
      uint8_t* gbase = mem->virtual_membase();
      REXLOG_ERROR("[tw2de] invalid-call chain walk: r1=0x{:08X} base={} image={}", ctx.r1.u32,
                   static_cast<const void*>(gbase), ctx.last_indirect_target);
      // the raw first words, whatever they are, plus a wide scan for code addresses
      // tw2de (2026-12-07): guest memory is BIG-endian and the host reads it as the port always does - through
      // the little-endian alias - so every word here has to be swapped before it means anything. Without this
      // the raw dump printed 0xF835EAA1 for the guest's 0xA1EAF835, which made every stack line here read as
      // nonsense and cost a session's diagnosis.
      // tw2de (2026-12-07): and the scan must not touch the guest window directly. It ran to r1+0x8000, but a
      // 256 KB guest stack that starts at r1 = 0x7042EF70 ends at 0x70430000 - 0x1090 later - so every scan
      // walked ~0x6F70 bytes past the top of the stack and faulted, once per 4 bytes, and *every* "Unhandled
      // guest access violation (#N): read of guest 0x704300xx" in the reports from r206 to r267 is that fault,
      // not a guest bug: reads off the end of the stack, 4 bytes apart, on the thread that missed. The port
      // recovers them (reads 0, PC += 4), so they were only noise - but they were *my* noise, they polluted the
      // fault counters, and stage 3b's recovery is not something a diagnostic should be exercising. Reads go
      // through RexGmShadowFor now, the always-mapped alias, which returns NULL for an uncommitted address, so
      // the walk stops at the top of the stack instead of faulting past it.
      for (uint32_t off = 0; off < 0x40; off += 16) {
        uint32_t w[4] = {0, 0, 0, 0};
        const uint8_t* p =
            static_cast<const uint8_t*>(RexGmShadowFor(reinterpret_cast<uint64_t>(gbase + ctx.r1.u32 + off)));
        if (!p) {
          break;
        }
        std::memcpy(w, p, sizeof(w));
        REXLOG_ERROR("[tw2de] invalid-call raw r1+0x{:04X}: {:08X} {:08X} {:08X} {:08X}", off,
                     rex::byte_swap(w[0]), rex::byte_swap(w[1]), rex::byte_swap(w[2]), rex::byte_swap(w[3]));
      }
      int shown = 0;
      for (uint32_t off = 0; off < 0x8000 && shown < 40; off += 4) {
        const uint8_t* p =
            static_cast<const uint8_t*>(RexGmShadowFor(reinterpret_cast<uint64_t>(gbase + ctx.r1.u32 + off)));
        if (!p) {
          REXLOG_ERROR("[tw2de] invalid-call chain walk stopped at r1+0x{:04X}: not committed", off);
          break;
        }
        uint32_t value = 0;
        std::memcpy(&value, p, sizeof(value));
        value = rex::byte_swap(value);
        if (value >= 0x82000000u && value < 0x84000000u) {
          REXLOG_ERROR("[tw2de] invalid-call chain r1+0x{:04X} -> 0x{:08X}", off, value);
          shown++;
        }
      }
      REXLOG_ERROR("[tw2de] invalid-call chain walk done: {} code-like words found", shown);
    }
  }
#endif


}

#if REX_PLATFORM_SWITCH
// tw2de (2026-12-07): watch a guest address that the guest only ever reaches through an *indirect* call. The
// generated code calls its own functions directly (`bl sub_XXXXXXXX`), so the dispatcher never sees those - but
// every virtual call, callback and function pointer goes through ResolveIndirectFunction, and that is where the
// whole add-in incident lives. Wrapping one of those lets a diagnostic log the arguments and the *return value*
// of a single method, which is the thing the hang needs: the manifest parser advances its cursor by the value
// the class-C "consume" method returns (`r10 = *(vtable+0xc); bctrl; stw r3, 0xac(r31)`), so if that method
// returns what it was given, the parse loops forever behind a loading screen that never finishes.
//
// Watching a *destructor* (vtable slot 0) is the other half: it is called once per node, with the node in r3, so
// the log shows the node pointers the walk actually sees - including any that are not objects at all.
struct WatchedIndirectCall {
  uint32_t address;
  const char* label;
  PPCFunc* target;
  uint32_t calls;
};
WatchedIndirectCall g_watched_indirect[] = {
    {0x827466F8, "class-C consume (vtable slot 3)", nullptr, 0},
    {0x82731B98, "class-C destructor (vtable slot 0)", nullptr, 0},
};

template <size_t kIndex>
void WatchedIndirectTrap(PPCContext& ctx, uint8_t* base) {
  WatchedIndirectCall& watched = g_watched_indirect[kIndex];
  const uint32_t call = ++watched.calls;
  const bool show = call <= 40 || (call % 5000) == 0;
  if (show) {
    REXLOG_ERROR("[tw2de] watch #{} {} 0x{:08X}: r3=0x{:08X} r4=0x{:08X} r5=0x{:08X} lr=0x{:08X}", call,
                 watched.label, watched.address, ctx.r3.u32, ctx.r4.u32, ctx.r5.u32, uint32_t(ctx.lr));
  }
  if (watched.target) {
    watched.target(ctx, base);
  }
  if (show) {
    REXLOG_ERROR("[tw2de] watch #{} {} returned 0x{:08X}", call, watched.label, ctx.r3.u32);
  }
}
#endif

PPCFunc* ResolveIndirectFunction(uint32_t guest_address) {
  FunctionDispatcher* dispatcher = GetBoundFunctionDispatcher();
  if (!dispatcher) {
    return &InvalidFunctionTrap;
  }

  if (PPCFunc* func = dispatcher->GetFunction(guest_address)) {
#if REX_PLATFORM_SWITCH
    if (guest_address == g_watched_indirect[0].address) {
      g_watched_indirect[0].target = func;
      return &WatchedIndirectTrap<0>;
    }
    if (guest_address == g_watched_indirect[1].address) {
      g_watched_indirect[1].target = func;
      return &WatchedIndirectTrap<1>;
    }
#endif
    return func;
  }

  return &InvalidFunctionTrap;
}

FunctionDispatcher::FunctionDispatcher(rex::memory::Memory* memory, ExportResolver* export_resolver)
    : memory_(memory), export_resolver_(export_resolver) {}

FunctionDispatcher::~FunctionDispatcher() = default;

bool FunctionDispatcher::Execute(ThreadState* thread_state, uint32_t address) {
  SCOPE_profile_cpu_f("cpu");
  PROFILE_FUNCTION_DISPATCHED();

  PPCFunc* fn = GetFunction(address);
  if (!fn) {
    REXCPU_ERROR("Execute({:08X}): function not in function table", address);
    return false;
  }

  auto* ctx = thread_state->context();
  auto* previous_thread_state = ThreadState::Get();

  // Rebind the active guest thread for cross-module callbacks.
  ThreadState::Bind(thread_state);

  // Pad out stack a bit, as some games seem to overwrite the caller by about 16 to 32b.
  ctx->r1.u64 -= 64 + 112;

  uint64_t previous_lr = ctx->lr;
  ctx->lr = 0xBCBCBCBC;

  fn(*ctx, memory_->virtual_membase());

  ctx->lr = previous_lr;
  ctx->r1.u64 += 64 + 112;
  ThreadState::Bind(previous_thread_state);

  return true;
}

uint64_t FunctionDispatcher::Execute(ThreadState* thread_state, uint32_t address, uint64_t args[],
                                     size_t arg_count) {
  SCOPE_profile_cpu_f("cpu");

  auto* ctx = thread_state->context();

  if (arg_count > 0)
    ctx->r3.u64 = args[0];
  if (arg_count > 1)
    ctx->r4.u64 = args[1];
  if (arg_count > 2)
    ctx->r5.u64 = args[2];
  if (arg_count > 3)
    ctx->r6.u64 = args[3];
  if (arg_count > 4)
    ctx->r7.u64 = args[4];
  if (arg_count > 5)
    ctx->r8.u64 = args[5];
  if (arg_count > 6)
    ctx->r9.u64 = args[6];
  if (arg_count > 7)
    ctx->r10.u64 = args[7];

  // FIXME: stack-arg path assumes 32-bit values; 64-bit and float args are wrong.
  if (arg_count > 8) {
    auto stack_arg_base =
        memory_->TranslateVirtual(static_cast<uint32_t>(ctx->r1.u64) + 0x54 - (64 + 112));
    for (size_t i = 8; i < arg_count; i++) {
      memory::store_and_swap<uint32_t>(stack_arg_base + ((i - 8) * 8),
                                       static_cast<uint32_t>(args[i]));
    }
  }

  if (!Execute(thread_state, address)) {
    return 0xDEADBABE;
  }
  return ctx->r3.u64;
}

uint64_t FunctionDispatcher::ExecuteTrap(ThreadState* thread_state, uint32_t address,
                                         uint64_t args[], size_t arg_count) {
  auto* ctx = thread_state->context();
  PPCContext saved = *ctx;

  uint64_t result = Execute(thread_state, address, args, arg_count);

  *ctx = saved;
  ctx->fpscr.restoreGuestBits(saved.fpscr.csr);
  return result;
}

uint64_t FunctionDispatcher::ExecuteInterrupt(ThreadState* thread_state, uint32_t address,
                                              uint64_t args[], size_t arg_count) {
  SCOPE_profile_cpu_f("cpu");
  PROFILE_INTERRUPT_DISPATCHED();

  // Hold the global lock during interrupt dispatch.
  // Wait until nobody is inside an "interrupts disabled" section (mtmsrd r13 ... mtmsrd rN),
  // then release at once. The handler itself runs WITHOUT the global lock, so other guest
  // threads' mfmsr/mtmsrd can't block behind a handler that is spinning.
  {
    auto wait_for_interrupts_enabled = global_critical_region_.Acquire();
  }

  auto* ctx = thread_state->context();
  assert_true(arg_count <= 5);

  if (arg_count > 0)
    ctx->r3.u64 = args[0];
  if (arg_count > 1)
    ctx->r4.u64 = args[1];
  if (arg_count > 2)
    ctx->r5.u64 = args[2];
  if (arg_count > 3)
    ctx->r6.u64 = args[3];
  if (arg_count > 4)
    ctx->r7.u64 = args[4];

  // TLS ptr must be zero during interrupts. Some games check this and early-exit
  // routines when under interrupts.
  auto pcr_address = memory_->TranslateVirtual(static_cast<uint32_t>(ctx->r13.u64));
  uint32_t old_tls_ptr = memory::load_and_swap<uint32_t>(pcr_address);
  memory::store_and_swap<uint32_t>(pcr_address, 0);

  if (!Execute(thread_state, address)) {
    return 0xDEADBABE;
  }

  // Restore TLS ptr.
  memory::store_and_swap<uint32_t>(pcr_address, old_tls_ptr);

  return ctx->r3.u64;
}

// rexglue function table management

bool FunctionDispatcher::InitializeFunctionTable(uint32_t code_base, uint32_t code_size,
                                                 uint32_t image_base, uint32_t image_size,
                                                 bool is_entrypoint) {
  std::lock_guard<std::recursive_mutex> lock(dispatch_mutex_);

  if (is_entrypoint && entrypoint_code_base_ != 0) {
    REXLOG_ERROR("InitializeFunctionTable: entrypoint already registered at {:08X}",
                 entrypoint_code_base_);
    return false;
  }

  uint32_t new_table_end = image_base + image_size + (code_size + kThunkReserveSize) * 2;
  uint32_t new_code_end = code_base + code_size + kThunkReserveSize;
  for (const auto& existing : module_tables_) {
    uint32_t existing_table_end =
        existing.image_base + existing.image_size + (existing.code_size + kThunkReserveSize) * 2;
    uint32_t existing_code_end = existing.code_base + existing.code_size + kThunkReserveSize;
    if (image_base < existing_table_end && new_table_end > existing.image_base) {
      REXLOG_ERROR("Module image range [{:08X}, {:08X}) overlaps existing [{:08X}, {:08X})",
                   image_base, new_table_end, existing.image_base, existing_table_end);
      return false;
    }
    if (code_base < existing_code_end && new_code_end > existing.code_base) {
      REXLOG_ERROR("Module code range [{:08X}, {:08X}) overlaps existing [{:08X}, {:08X})",
                   code_base, new_code_end, existing.code_base, existing_code_end);
      return false;
    }
  }

  if (!memory_->InitializeFunctionTable(code_base, code_size, image_base, image_size)) {
    REXLOG_ERROR("Failed to initialize guest memory function table");
    return false;
  }

  module_tables_.push_back({
      .code_base = code_base,
      .code_size = code_size,
      .image_base = image_base,
      .image_size = image_size,
      .next_thunk_address = code_base + code_size,
      .thunk_limit = code_base + code_size + kThunkReserveSize,
  });

  if (is_entrypoint) {
    entrypoint_code_base_ = code_base;
  }

  if (REXCVAR_GET(log_diagnostics)) REXLOG_INFO("Function table initialized for module: code={:08X}-{:08X}, image={:08X}-{:08X}",
              code_base, code_base + code_size, image_base, image_base + image_size);
  return true;
}

FunctionDispatcher::ModuleTableInfo* FunctionDispatcher::FindModuleByAddress(
    uint32_t guest_address) {
  for (auto& mod : module_tables_) {
    if (guest_address >= mod.code_base && guest_address < mod.thunk_limit) {
      return &mod;
    }
  }
  return nullptr;
}

uint32_t FunctionDispatcher::FindCallerModuleBase(uint32_t guest_address) {
  std::lock_guard<std::recursive_mutex> lock(dispatch_mutex_);
  if (auto* mod = FindModuleByAddress(guest_address)) {
    return mod->code_base;
  }
  return 0;
}

bool FunctionDispatcher::SetFunction(uint32_t guest_address, ::PPCFunc* func) {
  std::lock_guard<std::recursive_mutex> lock(dispatch_mutex_);
  assert_true(!module_tables_.empty());

  if (!FindModuleByAddress(guest_address)) {
    REXLOG_ERROR("SetFunction: address {:08X} outside all registered module ranges", guest_address);
    return false;
  }

  function_table_[guest_address] = func;

  if (!memory_->SetFunction(guest_address, func)) {
    REXLOG_ERROR("SetFunction: dispatcher / Memory module-table state out of sync at {:08X}",
                 guest_address);
    function_table_.erase(guest_address);
    return false;
  }

  if (recording_) {
    recording_addresses_.push_back(guest_address);
  }
  return true;
}

::PPCFunc* FunctionDispatcher::GetFunction(uint32_t guest_address) {
  std::lock_guard<std::recursive_mutex> lock(dispatch_mutex_);
  auto it = function_table_.find(guest_address);
  if (it != function_table_.end()) {
    return it->second;
  }
  return nullptr;
}

uint32_t FunctionDispatcher::AllocateThunk(::PPCFunc* func, uint32_t caller_address) {
  std::lock_guard<std::recursive_mutex> lock(dispatch_mutex_);
  auto* mod = FindModuleByAddress(caller_address);
  if (!mod) {
    if (caller_address != 0) {
      REXLOG_ERROR("AllocateThunk: caller_address {:08X} not in any registered module",
                   caller_address);
      return 0;
    }
    if (entrypoint_code_base_ == 0) {
      REXLOG_ERROR("AllocateThunk: caller_address=0 but no entrypoint registered");
      return 0;
    }
    mod = FindModuleByAddress(entrypoint_code_base_);
    if (!mod) {
      REXLOG_ERROR("AllocateThunk: entrypoint code_base {:08X} not in module_tables_",
                   entrypoint_code_base_);
      return 0;
    }
  }

  if (mod->next_thunk_address >= mod->thunk_limit) {
    REXLOG_ERROR("Thunk address space exhausted for module at {:08X}", mod->code_base);
    return 0;
  }
  uint32_t addr = mod->next_thunk_address;
  mod->next_thunk_address += 4;
  if (!SetFunction(addr, func)) {
    mod->next_thunk_address -= 4;
    return 0;
  }
  return addr;
}

void FunctionDispatcher::RegisterModule(const std::string& module_id, uint32_t code_base,
                                        RegisterFn register_func) {
  std::lock_guard<std::recursive_mutex> lock(dispatch_mutex_);
  if (recording_) {
    REX_FATAL("RegisterModule called while already recording (re-entrancy)");
    return;
  }

  if (module_addresses_.find(module_id) != module_addresses_.end()) {
    REXLOG_WARN("RegisterModule: '{}' is already registered; cleaning up prior batch", module_id);
    UnregisterModule(module_id);
  }

  REXLOG_INFO("Registering module: {} (code_base={:08X})", module_id, code_base);

  recording_addresses_.clear();
  recording_ = true;

  struct RecordingGuard {
    FunctionDispatcher* self;
    ~RecordingGuard() {
      self->recording_ = false;
      self->recording_addresses_.clear();
    }
  } guard{this};

  register_func(this);

  ModuleRegistration reg;
  reg.code_base = code_base;
  reg.addresses = std::move(recording_addresses_);

  size_t count = reg.addresses.size();
  module_addresses_[module_id] = std::move(reg);

  REXLOG_INFO("Module '{}' registered {} functions", module_id, count);
}

std::optional<std::pair<uint32_t, uint32_t>> FunctionDispatcher::UnregisterModule(
    const std::string& module_id) {
  std::lock_guard<std::recursive_mutex> lock(dispatch_mutex_);
  auto it = module_addresses_.find(module_id);
  if (it == module_addresses_.end()) {
    REXLOG_WARN("UnregisterModule: module '{}' not found", module_id);
    return std::nullopt;
  }

  REXLOG_INFO("Unregistering module: {} ({} functions)", module_id, it->second.addresses.size());

  auto table_it = std::find_if(module_tables_.begin(), module_tables_.end(),
                               [code_base = it->second.code_base](const ModuleTableInfo& mti) {
                                 return mti.code_base == code_base;
                               });

  for (uint32_t addr : it->second.addresses) {
    function_table_.erase(addr);
    memory_->SetFunction(addr, nullptr);
  }

  std::optional<std::pair<uint32_t, uint32_t>> cleared_range;
  if (table_it != module_tables_.end()) {
    uint32_t pool_start = table_it->code_base + table_it->code_size;
    uint32_t pool_end = table_it->next_thunk_address;
    for (uint32_t addr = pool_start; addr < pool_end; addr += 4) {
      function_table_.erase(addr);
      memory_->SetFunction(addr, nullptr);
    }
    cleared_range = std::make_pair(pool_start, pool_end);

    if (table_it->code_base == entrypoint_code_base_) {
      entrypoint_code_base_ = 0;
    }
    memory_->DestroyFunctionTable(table_it->code_base);
    module_tables_.erase(table_it);
  }

  module_addresses_.erase(it);

  return cleared_range;
}

}  // namespace rex::runtime
