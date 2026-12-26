// DAO r185: compiling a shader on the console.
//
// Every shader this port draws with was translated and compiled on the PC (`tools/scripts/xenos2glsl.py` then
// `uam`) and packed into the NRO's romfs. That is necessary today because the guest's shaders are precompiled
// Xbox 360 microcode - the game never compiles anything - and because deko3d consumes only .dksh binaries,
// so the renderer's LoadShader can do nothing but look a .dksh up, dump the ucode to <SD>/shaders/missing/
// and skip the draw.
//
// uam - devkitPro's deko3d shader compiler (Mesa's GLSL frontend and nouveau's nv50_ir, vendored under
// horizon-reference/app/thirdparty/uam, with uam_api.h) - also builds as a Switch library, so the console can
// compile GLSL itself. The reference engine uses it exactly that way and ships no shader at all: its pre-pass
// translates the containers in the game files, the renderer translates the ones the game creates at run time,
// and uam compiles them on the console (horizon-reference/app/src/renut_engine/gpu/nx_shaders/xenos_glsl.h).
//
// This file is the first step here: a self test. It compiles the GLSL of a shader the romfs already carries
// (deko3d-aa.frag -> aa.frag.dksh) and compares the bytes with the shipped file, so one session log says
// whether the on-console compiler reproduces what the offline toolchain produced - before the
// missing-shader path is wired to it.
//
// uam_api.h: init() and every compile() must run on ONE thread (Mesa's frontend keeps a static gl_context),
// and that thread needs a large stack (Mesa's parser and nv50_ir recurse deeply: 8 MB on the Switch).
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <mutex>
#include <set>
#include <vector>

#include <malloc.h>
#include <sys/stat.h>
#include <switch.h>

#include <rex/logging.h>

#include "uam_api.h"

#include "dao_runtime_shader_glsl.h"  // generated: kProbeGlsl / kProbeName
#include "dao_shader_translate.h"

namespace {

constexpr size_t kCompileStack = 8u << 20;      // uam_api.h asks for 8 MB
constexpr const char* kProbeDksh = "romfs:/shaders/aa.frag.dksh";
constexpr const char* kWriteDir = "sdmc:/switch/dao-horizon/shaders/console/";

// 16 bytes from a given offset as hex: with the first differing offset, it says whether the two .dksh files
// differ in the header (a stamp) or in the body (the code generator's flags).
template <typename Bytes>
std::string HexAt(const Bytes& b, size_t at) {
  char out[64];
  int n = 0;
  for (size_t i = at; i < b.size() && i < at + 16; i++)
    n += std::snprintf(out + n, sizeof(out) - n, "%02X ", uint8_t(b[i]));
  return out;
}

Thread g_probe_thread{};
void* g_probe_stack = nullptr;
bool g_probe_ran = false;

std::string ReadFile(const char* path) {
  std::string out;
  FILE* f = std::fopen(path, "rb");
  if (!f) return out;
  char buf[4096];
  size_t n;
  while ((n = std::fread(buf, 1, sizeof(buf), f)) > 0) out.append(buf, n);
  std::fclose(f);
  return out;
}

void ProbeMain(void*) {
  uam::init(true);
  const uam::Result r = uam::compile(uam::Stage::Fragment, kProbeGlsl);
  if (!r.ok) {
    REXLOG_INFO("[dk] [uam] self test: compiling {} on the console FAILED: {}", kProbeName, r.log.c_str());
  } else {
    const std::string shipped = ReadFile(kProbeDksh);
    const bool same = !shipped.empty() && shipped.size() == r.dksh.size() &&
                      std::memcmp(shipped.data(), r.dksh.data(), r.dksh.size()) == 0;
    REXLOG_INFO("[dk] [uam] self test: {} compiled on the console: {} bytes, {} the shipped {}-byte file",
                kProbeName, r.dksh.size(),
                shipped.empty() ? "NO SHIPPED FILE to compare with" : (same ? "IDENTICAL to" : "DIFFERENT from"),
                shipped.size());
    // r187: the bytes the console produced go to the card, because a difference has to be looked at. Same size
    // and different content points at the code generator's flags (uam_api.h's setFNXF_XIII_LRFlags passes;
    // skip anything the CLI sets by default) or at a stamp in the .dksh header - the first differing offset and
    // the first 16 bytes of each say which.
    if (!same && !shipped.empty()) {
      size_t at = 0;
      while (at < shipped.size() && at < r.dksh.size() && shipped[at] == r.dksh[at]) ++at;
      REXLOG_INFO("[dk] [uam] self test: first differing byte at {} of {}", at, r.dksh.size());
      REXLOG_INFO("[dk] [uam] self test: shipped {} | console {}", HexAt(shipped, at), HexAt(r.dksh, at));
      std::string dir = kWriteDir;
      for (auto& c : dir) if (c == '/') { std::string part = dir.substr(0, size_t(&c - dir.data()) + 1); mkdir(part.c_str(), 0777); }
      mkdir(dir.c_str(), 0777);
      const std::string path = dir + kProbeName;
      if (FILE* f = std::fopen(path.c_str(), "wb")) {
        std::fwrite(r.dksh.data(), 1, r.dksh.size(), f);
        std::fclose(f);
        REXLOG_INFO("[dk] [uam] self test: the console-compiled {} written to {}", kProbeName, path);
      } else {
        REXLOG_INFO("[dk] [uam] self test: could not write {}", path);
      }
    }
  }
  if (!r.log.empty()) REXLOG_INFO("[dk] [uam] self test compiler output: {}", r.log.c_str());
  uam::shutdown();
}

}  // namespace


/* --- the runtime compile worker (r188) --------------------------------------------------------- */

// On a miss the renderer has the shader's ucode and its disassembly in hand. This takes the disassembly, runs
// the ported translator (dao_shader_translate.cpp) and uam, and writes the resulting .dksh into the player's
// shader folder - which is the renderer's second lookup path - so the console compiles the shader once and the
// next session (or the retry in the cached path) loads it as an ordinary file.
//
// It runs on a thread of its own: uam must not be reentered, works on ONE thread, recurses deeply (8 MB stack)
// and takes long enough that the draw stream must not wait for it. The draw is skipped meanwhile, exactly as it
// was before the compiler existed.
namespace {

constexpr unsigned kJobPollUs = 2000;  // 2 ms: the thread costs nothing while it waits

struct CompileJob {
  std::string name;      // shader_<hash>.<stage>, the translator's display name
  std::string out_path;  // where the .dksh goes
  std::string text;      // the disassembly
  bool fragment = true;
};

std::mutex g_job_mutex;
std::vector<CompileJob> g_jobs;
std::set<std::string> g_requested;  // one job per shader, however many draws miss it
Thread g_worker{};
void* g_worker_stack = nullptr;
bool g_worker_started = false;
std::atomic<uint32_t> g_compiled{0};
std::atomic<uint32_t> g_compile_failed{0};
std::atomic<uint32_t> g_translate_failed{0};

void WriteDksh(const std::string& path, const std::vector<uint8_t>& bytes) {
  std::string dir = path.substr(0, path.find_last_of('/'));
  for (size_t slash = dir.find('/', 6); slash != std::string::npos; slash = dir.find('/', slash + 1))
    mkdir(dir.substr(0, slash).c_str(), 0777);
  mkdir(dir.c_str(), 0777);
  if (FILE* f = std::fopen(path.c_str(), "wb")) {
    std::fwrite(bytes.data(), 1, bytes.size(), f);
    std::fclose(f);
  }
}

// r190: a shader the console could not translate or compile is the only one worth writing to missing/ now. The
// compiler takes the disassembly from memory, so the per-miss dump the renderer used to make is redundant; on a
// failure the text is what the offline pipeline needs to reproduce it (xenos2glsl.py reads exactly this text).
void DumpFailed(const CompileJob& job, const std::string& reason) {
  const size_t slash = job.out_path.find_last_of('/');
  const std::string dir = slash == std::string::npos ? std::string() : job.out_path.substr(0, slash + 1) + "missing/";
  if (dir.empty()) return;
  for (size_t at = dir.find('/', 6); at != std::string::npos; at = dir.find('/', at + 1))
    mkdir(dir.substr(0, at).c_str(), 0777);
  mkdir(dir.c_str(), 0777);
  // shader_<hash>.frag -> shader_<hash>.ucode.frag, the name the offline pipeline uses.
  const size_t dot = job.name.find_last_of('.');
  const std::string dump = dot == std::string::npos ? job.name : job.name.substr(0, dot) + ".ucode" + job.name.substr(dot);
  const std::string path = dir + dump;
  if (FILE* f = std::fopen(path.c_str(), "wb")) {
    std::fwrite(job.text.data(), 1, job.text.size(), f);
    std::fclose(f);
  }
  REXLOG_INFO("[dk] [uam] the ucode of {} written to {} ({})", job.name, path, reason);
}

void CompileJobNow(const CompileJob& job) {
  const dao::shaders::TranslateResult r = dao::shaders::Translate(job.text, job.fragment, job.name);
  if (!r.ok) {
    ++g_translate_failed;
    REXLOG_INFO("[dk] [uam] {} could not be translated on the console: {}", job.name, r.error);
    DumpFailed(job, "translation failed");
    return;
  }
  const uam::Result c = uam::compile(job.fragment ? uam::Stage::Fragment : uam::Stage::Vertex, r.glsl.c_str());
  if (!c.ok) {
    ++g_compile_failed;
    REXLOG_INFO("[dk] [uam] {} translated but did not compile: {}", job.name, c.log);
    DumpFailed(job, "compile failed");
    return;
  }
  WriteDksh(job.out_path, c.dksh);
  ++g_compiled;
  REXLOG_INFO("[dk] [uam] {} compiled on the console ({} bytes, {} GLSL lines) -> {}", job.name, c.dksh.size(),
              r.glsl.empty() ? 0 : std::count(r.glsl.begin(), r.glsl.end(), '\n') + 1, job.out_path);
}

void WorkerMain(void*) {
  uam::init(true);
  for (;;) {
    CompileJob job;
    bool have = false;
    {
      std::lock_guard<std::mutex> lock(g_job_mutex);
      if (!g_jobs.empty()) {
        job = std::move(g_jobs.front());
        g_jobs.erase(g_jobs.begin());
        have = true;
      }
    }
    if (!have) {
      svcSleepThread(uint64_t(kJobPollUs) * 1000ull);
      continue;
    }
    CompileJobNow(job);
  }
}

}  // namespace

// Queue a shader for the console to translate and compile. Never blocks: the renderer calls it from the draw
// stream when a .dksh was not found anywhere.
extern "C" void DaoRuntimeShaderEnqueue(const char* name, int fragment, const char* text, size_t text_len,
                                       const char* out_path) {
  if (!name || !text || !out_path || !text_len) return;
  {
    std::lock_guard<std::mutex> lock(g_job_mutex);
    if (!g_requested.insert(name).second) return;
    CompileJob job;
    job.name = name;
    job.out_path = out_path;
    job.text.assign(text, text_len);
    job.fragment = fragment != 0;
    g_jobs.push_back(std::move(job));
  }
  if (g_worker_started) return;
  g_worker_started = true;
  g_worker_stack = memalign(0x1000, kCompileStack);
  if (!g_worker_stack) {
    REXLOG_INFO("[dk] [uam] no memory for the {} MB compile worker stack", kCompileStack >> 20);
    return;
  }
  if (R_FAILED(threadCreate(&g_worker, WorkerMain, nullptr, g_worker_stack, kCompileStack, 0x2C, -2)) ||
      R_FAILED(threadStart(&g_worker))) {
    REXLOG_INFO("[dk] [uam] could not start the compile worker");
    return;
  }
  REXLOG_INFO("[dk] [uam] compile worker up ({} MB stack, uam initialised on it)", kCompileStack >> 20);
}

// What the console has compiled so far, for the renderer's per-second line.
extern "C" uint32_t DaoRuntimeShaderCompiled(void) { return g_compiled.load(); }
extern "C" uint32_t DaoRuntimeShaderFailures(void) {
  return g_compile_failed.load() + g_translate_failed.load();
}

// Called once from the renderer's SetupContext, on its thread. It runs the compile on a thread of its own
// (uam is not reentrant) with its own explicitly allocated stack, and waits for it: the self test is a
// diagnostic, and its one compile happens before the first frame.
extern "C" void DaoRuntimeShaderSelfTest(void) {
  if (g_probe_ran) return;
  g_probe_ran = true;
  g_probe_stack = memalign(0x1000, kCompileStack);
  if (!g_probe_stack) {
    REXLOG_INFO("[dk] [uam] self test: no memory for the %zu MB compile stack", kCompileStack >> 20);
    return;
  }
  if (R_FAILED(threadCreate(&g_probe_thread, ProbeMain, nullptr, g_probe_stack, kCompileStack, 0x2C, -2))) {
    REXLOG_INFO("[dk] [uam] self test: could not create the compile thread");
    free(g_probe_stack);
    g_probe_stack = nullptr;
    return;
  }
  if (R_FAILED(threadStart(&g_probe_thread))) {
    REXLOG_INFO("[dk] [uam] self test: could not start the compile thread");
    threadClose(&g_probe_thread);
    free(g_probe_stack);
    g_probe_stack = nullptr;
    return;
  }
  threadWaitForExit(&g_probe_thread);
  threadClose(&g_probe_thread);
  free(g_probe_stack);
  g_probe_stack = nullptr;
}
