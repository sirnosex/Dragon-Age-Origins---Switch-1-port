#include "dao_shader_translate.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <set>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

namespace dao::shaders {
namespace {

using std::string;

// --- the tables (xenos2glsl.py's module constants) ------------------------------------------------
const std::set<string> kVectorOps = {
    "add", "mul", "max", "min", "seq", "sgt", "sge", "sne", "frc", "trunc", "floor", "mad",
    "cndeq", "cndge", "cndgt", "dp4", "dp3", "dp2add", "max4", "setp_eq_push", "setp_ne_push",
    "setp_gt_push", "setp_ge_push", "kill_eq", "kill_gt", "kill_ge", "kill_ne", "dst", "cube", "maxa"};
const std::set<string> kScalarOps = {
    "adds", "adds_prev", "muls", "muls_prev", "muls_prev2", "maxs", "mins", "seqs", "sgts", "sges",
    "snes", "frcs", "truncs", "floors", "exp", "logc", "log", "rcpc", "rcpf", "rcp", "rsqc", "rsqf",
    "rsq", "maxas", "maxasf", "subs", "subs_prev", "setp_eq", "setp_ne", "setp_gt", "setp_ge",
    "setp_inv", "setp_pop", "setp_clr", "setp_rstr", "kills_eq", "kills_gt", "kills_ge", "kills_ne",
    "kills_one", "sqrt", "mulsc", "addsc", "subsc", "sin", "cos", "retain_prev"};
const std::set<string> kTwoComponentScalar = {"adds", "muls", "maxs", "mins", "subs", "maxas", "maxasf"};
const std::set<string> kTwoOperandScalar = {"mulsc", "addsc", "subsc"};
const std::set<string> kReplicated = {"dp4", "dp3", "dp2add", "max4", "setp_eq_push", "setp_ne_push",
                                      "setp_gt_push", "setp_ge_push", "kill_eq", "kill_gt", "kill_ge", "kill_ne"};
// Ops whose result may be Inf/NaN from finite operands, and ops whose result is finite whatever the operands.
const std::set<string> kNonfiniteOps = {"rcp", "rcpc", "rcpf", "rsq", "rsqc", "rsqf", "log", "logc", "exp",
                                        "sqrt", "setp_clr"};
const std::set<string> kFiniteOps = {"seq", "sgt", "sge", "sne", "seqs", "sgts", "sges", "snes", "kill_eq",
                                     "kill_gt", "kill_ge", "kill_ne", "kills_eq", "kills_gt", "kills_ge",
                                     "kills_ne", "kills_one", "setp_eq", "setp_ne", "setp_gt", "setp_ge"};

// XENOS_FINITE_SPECIAL=1 (an experiment, off by default): rcp/rsq/log/exp return +-2^60 where Xenos returns
// +-Inf, so the multiplies downstream need no exact helper.
constexpr bool kFiniteSpecial = false;
// XENOS_GENERIC_FETCH=1: the vertex shader takes its vertex ids from the backend (uniform VFetch) instead of
// from the disc's vfetch layout. XENOS_NATIVE_ZERO_WINS / XENOS_STRICT_HELPERS select the exact-multiply
// helper forms; the pipeline's default is the cheap one (see the helpers in Generate).
constexpr bool kGenericFetch = false;
constexpr int kMaxGenericFetches = 32;
constexpr bool kNativeZeroWins = false;
constexpr bool kStrictHelpers = false;

// The Python's Translator._tmp is a class attribute: the counter runs across every shader one process
// translates, and the generated temp names depend on it.
int g_tmp = 0;

struct TranslateError {
  string message;
};

class Translator {
 public:
  Translator(const string& text, bool fragment, const string& name)
      : fragment_(fragment), name_(name), text_(text) {
    size_t start = 0;
    for (;;) {
      const size_t end = text.find('\n', start);
      const size_t stop = end == string::npos ? text.size() : end;
      string line = text.substr(start, stop - start);
      if (!line.empty() && line.back() == '\r') line.pop_back();
      lines_.push_back(std::move(line));
      if (end == string::npos) break;
      start = end + 1;
    }
  }

  TranslateResult Run();

 private:
  [[noreturn]] void Fail(const string& msg) { throw TranslateError{name_ + ": " + msg}; }

  // The taint pass's input: one Edge per emitted ALU part, and the solved sets.
  struct EdgeSrc {
    bool is_ps = false;
    char kind = 0;
    int idx = 0;
    std::set<char> comps;
  };
  struct Edge {
    std::set<std::pair<int, char>> dests;
    std::vector<EdgeSrc> srcs;
    string op;
    bool sat = false;
    bool scalar = false;
  };
  // One control-flow block of the shader (xenos2glsl.py's blocks list): exec/exece holds statements, the
  // others are the control-flow instructions themselves.
  struct Block {
    int index = 0;
    string kind;            // "exec", "jmp", "nop", "loop", "endloop"
    int pred = 0;           // 0 = none, 1 = (p0), -1 = (!p0)
    string cond;            // exec/exece's boolean, or the jump's condition
    int target = 0;         // jmp target label
    int loop = 0;           // the loop register
    bool end = false;       // exece
    std::vector<string> stmts;
  };
  // A vertex attribute (the sidecar JSON's per-in_<n> record; the VS path fills it).
  struct Attr {
    int index = 0;
    int slot = 0;
    int offset_words = 0;
    string format;
    int stride_words = 0;
    bool is_signed = false;
    bool integer = false;
    int exp_adjust = 0;
    int reg = -1;
    int mask = 0;
  };
  // One ALU part: an opcode with an optional _sat, a result token and its operand tokens.
  struct AluPart {
    string op;
    bool sat = false;
    string res;
    std::vector<string> ops;
  };


  // ----- helpers (xenos2glsl.py's Translator helpers) ---------------------------------------------
  void NoteReg(int idx) { if (idx > max_reg_) max_reg_ = idx; }

  void RegRead(int idx, const string& comps) {
    NoteReg(idx);
    const auto it = written_.find(idx);
    for (const char c : comps) {
      if (it == written_.end() || it->second.find(c) == it->second.end()) {
        reads_before_write_.insert(idx);
        break;
      }
    }
  }

  void RegWrite(int idx, const string& comps) {
    NoteReg(idx);
    auto& w = written_[idx];
    for (const char c : comps) w.insert(c);
  }

  // 'r0.__z_' -> target ('r3', 'o1', 'oPos', 'oC0', or empty for "computed, written nowhere") and the
  // per-component source char, 0 for a component the result does not write.
  string ParseResult(const string& tok, char comps[4]) {
    for (int i = 0; i < 4; i++) comps[i] = 0;
    if (tok.empty() || tok[0] == '.') return string();
    string kind;
    size_t kind_len = 0;
    static const char* const kKinds[] = {"oDepth", "oPts", "oPos", "oC", "eA", "eM", "r", "o"};
    for (const char* k : kKinds) {
      const size_t n = std::strlen(k);
      if (tok.compare(0, n, k) == 0) { kind = k; kind_len = n; break; }
    }
    if (kind.empty()) Fail("bad result operand '" + tok + "'");
    string rest = tok.substr(kind_len);
    size_t digits = 0;
    while (digits < rest.size() && std::isdigit(static_cast<unsigned char>(rest[digits]))) digits++;
    const string idx = rest.substr(0, digits);
    const string target = kind + idx;
    const bool has_dot = digits < rest.size();
    string mask;
    if (has_dot) {
      if (rest[digits] != '.') Fail("bad result operand '" + tok + "'");
      mask = rest.substr(digits + 1);
      if (mask.empty()) Fail("bad result mask '" + tok + "'");
    }
    if (mask.empty()) {
      comps[0] = 'x'; comps[1] = 'y'; comps[2] = 'z'; comps[3] = 'w';
    } else if (mask == "_") {
      // every component unwritten
    } else {
      if (mask.size() != 4) Fail("bad result mask '" + tok + "'");
      for (int c = 0; c < 4; c++) {
        const char ch = mask[size_t(c)];
        if (ch == '_') continue;
        if (!std::strchr("xyzw01", ch)) Fail("bad result mask '" + tok + "'");
        comps[c] = ch;
      }
    }
    if (kind == "r") {
      string w;
      for (int c = 0; c < 4; c++)
        if (comps[c]) w += "xyzw"[c];
      RegWrite(std::atoi(idx.c_str()), w);
    } else if (kind == "eA" || kind == "eM") {
      Fail("memexport is not supported");
    } else {
      exports_.insert(target);
    }
    return target;
  }

  // Source operand -> GLSL expression with exactly count components (1, 2 or 4).
  string ParseSource(const string& tok, int count) {
    size_t i = 0;
    bool neg = false;
    if (i < tok.size() && tok[i] == '-') { neg = true; i++; }
    if (i >= tok.size() || (tok[i] != 'r' && tok[i] != 'c')) Fail("bad source operand '" + tok + "'");
    const char kind = tok[i++];
    bool is_abs = false;
    if (tok.compare(i, 4, "_abs") == 0) { is_abs = true; i += 4; }
    string idx_text;
    if (i < tok.size() && tok[i] == '[') {
      i++;
      const size_t close = tok.find(']', i);
      if (close == string::npos) Fail("bad source operand '" + tok + "'");
      const string inner = tok.substr(i, close - i);
      i = close + 1;
      const size_t plus = inner.find('+');
      if (plus != string::npos) idx_text = inner.substr(0, plus);
      else if (inner == "aL" || inner == "a0") idx_text = "0";
      else idx_text = inner;
    } else {
      while (i < tok.size() && std::isdigit(static_cast<unsigned char>(tok[i]))) idx_text += tok[i++];
    }
    const bool relative = tok.find("aL") != string::npos;
    const bool rel_a0 = tok.find("a0") != string::npos;
    if ((relative || rel_a0) && kind != 'c') Fail("aL/a0 on a register is not supported");
    const int idx = std::atoi(idx_text.c_str());
    string swz;
    if (i < tok.size()) {
      if (tok[i] != '.') Fail("bad source operand '" + tok + "'");
      swz = tok.substr(i + 1);
      for (const char c : swz)
        if (!std::strchr("xyzw", c)) Fail("bad source swizzle '" + tok + "'");
    }
    if (swz.empty()) swz = "xyzw";
    if (swz.size() == 1) swz = string(4, swz[0]);
    const int used = (count == 1 || count == 2) ? count : 4;
    const string used_swz = swz.substr(0, size_t(used));
    if (kind == 'r') {
      RegRead(idx, used_swz);
      last_src_kind_ = 'r';
      last_src_idx_ = idx;
      last_src_comps_.clear();
      for (const char c : used_swz) last_src_comps_.insert(c);
    } else {
      last_src_kind_ = 'c';
    }
    string base;
    if (kind == 'r') {
      base = "r" + std::to_string(idx);
    } else if (relative) {
      base = "c[" + std::to_string(idx) + " + aL]";
    } else if (rel_a0) {
      uses_a0_ = true;
      base = "c[clamp(" + std::to_string(idx) + " + a0, 0, 255)]";
    } else {
      base = "c[" + std::to_string(idx) + "]";
    }
    string expr;
    if (count == 1) {
      expr = base + "." + string(1, swz[0]);
    } else if (count == 2) {
      expr = base + "." + swz.substr(0, 2);
    } else if (swz != "xyzw") {
      expr = base + "." + swz.substr(0, 4);
    } else {
      expr = base;
    }
    if (is_abs) expr = "abs(" + expr + ")";
    if (neg) expr = "(-" + expr + ")";
    return expr;
  }

  // Assign value_var (vec4) into target by the result mask.
  std::vector<string> WriteMasked(const string& target, const char comps[4], const string& value_var) {
    std::vector<string> out;
    if (target.empty()) return out;
    if (comps[0] == 'x' && comps[1] == 'y' && comps[2] == 'z' && comps[3] == 'w') {
      out.push_back(target + " = " + value_var + ";");
      return out;
    }
    for (int i = 0; i < 4; i++) {
      const char dst = "xyzw"[i];
      if (!comps[i]) continue;
      if (comps[i] == '0') out.push_back(string(target) + "." + dst + " = 0.0;");
      else if (comps[i] == '1') out.push_back(string(target) + "." + dst + " = 1.0;");
      else out.push_back(string(target) + "." + dst + " = " + value_var + "." + comps[i] + ";");
    }
    return out;
  }

  // ----- fetches (xenos2glsl.py's emit_fetch_texture, tmp_counter, fin, is_dao_scene_reload) ---------
  int TmpCounter() { return ++g_tmp; }  // the Python's Translator._tmp: class-level, so it counts across shaders

  static string Fin(const string& expr) {
    // FINITE_SPECIAL: a texel can be Inf/NaN (an overflowing value in a float target, anything over 65504 in a
    // half-float one) - made finite as it enters the shader. Off by default.
    return kFiniteSpecial ? "clamp(" + expr + ", -XBIG, XBIG)" : expr;
  }

  bool IsDaoSceneReload() const {
    if (!fragment_) return false;
    static const string kPrefix = "SHADER_EF24001AA5CA98DC.";
    if (name_.size() < kPrefix.size()) return false;
    for (size_t i = 0; i < kPrefix.size(); i++)
      if (std::toupper(static_cast<unsigned char>(name_[i])) != kPrefix[i]) return false;
    return true;
  }

  static std::vector<string> SplitAndStrip(const string& s) {
    std::vector<string> out;
    size_t start = 0;
    for (;;) {
      const size_t comma = s.find(',', start);
      const size_t stop = comma == string::npos ? s.size() : comma;
      size_t b = start, e = stop;
      while (b < e && std::isspace(static_cast<unsigned char>(s[b]))) b++;
      while (e > b && std::isspace(static_cast<unsigned char>(s[e - 1]))) e--;
      out.push_back(s.substr(b, e - b));
      if (comma == string::npos) break;
      start = comma + 1;
    }
    return out;
  }

  // Python's repr() for the small offsets that appear in a fetch: always a decimal point.
  static string Repr(double v) {
    char buf[64];
    std::snprintf(buf, sizeof(buf), "%.9g", v);
    string s = buf;
    if (s.find('.') == string::npos && s.find('e') == string::npos) s += ".0";
    return s;
  }

  void EmitFetchTexture(const string& op, const string& rest) {
    // tfetch2D r0, r0.xy, tf0[, FetchValidOnly=false, ...]
    const std::vector<string> parts = SplitAndStrip(rest);
    const string dim0 = op == "tfetch1D" ? "1D" : op == "tfetch2D" ? "2D" : op == "tfetch3D" ? "3D"
                       : op == "tfetchCube" ? "Cube" : "";
    if (dim0.empty()) Fail("unsupported fetch " + op + "\n  " + rest);
    string dim = dim0;
    const int ncomp = dim == "1D" ? 1 : dim == "2D" ? 2 : 3;
    if (parts.size() < 3) Fail("short fetch '" + rest + "'");
    // Sources before the result: tfetch2D r0, r0.xy reads r0 (an interpolator) before writing it.
    string coord = ParseSource(parts[1], ncomp != 3 ? ncomp : 4);
    char comps[4];
    const string target = ParseResult(parts[0], comps);
    if (dim == "Cube") {
      // No cube textures in the backend yet: (sc, tc) from a 2D binding, which the backend fills with a black
      // placeholder for cube fetch constants (objects render, without the reflection).
      coord = "(" + coord + ").yx";
      dim = "2D";
    } else if (ncomp == 3) {
      coord = "(" + coord + ").xyz";
    }
    if (dim == "1D") {
      // The Xenos has no 1D textures: a 1D fetch reads a 2D texture of height 1 (Xenia does the same).
      coord = "vec2(" + coord + ", 0.5)";
      dim = "2D";
    }
    if (parts[2].compare(0, 2, "tf") != 0) Fail("tfetch without a fetch constant\n  " + rest);
    const int slot = std::atoi(parts[2].c_str() + 2);
    const auto prev = textures_.find(slot);
    if (prev != textures_.end() && prev->second != dim)
      Fail("texture slot " + std::to_string(slot) + " used as " + prev->second + " and " + dim);
    textures_[slot] = dim;
    bool use_register_lod = false, use_register_gradients = false, unnormalized = false;
    double off[3] = {0.0, 0.0, 0.0};
    for (size_t i = 3; i < parts.size(); i++) {
      const string& p = parts[i];
      const size_t eq = p.find('=');
      const string k = eq == string::npos ? p : p.substr(0, eq);
      const string v = eq == string::npos ? string() : p.substr(eq + 1);
      if (k == "UseRegisterLOD") { use_register_lod = v == "true"; continue; }
      if (k == "UseRegisterGradients") { use_register_gradients = v == "true"; continue; }
      if (k == "UnnormalizedTextureCoords") { unnormalized = v == "true"; continue; }
      if (k == "OffsetX") { off[0] = std::atof(v.c_str()); continue; }
      if (k == "OffsetY") { off[1] = std::atof(v.c_str()); continue; }
      if (k == "OffsetZ") { off[2] = std::atof(v.c_str()); continue; }
      if (k != "FetchValidOnly" && k != "UseComputedLOD" && k != "MagFilter" && k != "MinFilter" &&
          k != "MipFilter" && k != "AnisoFilter")
        Fail("unsupported tfetch attribute '" + p + "'\n  " + rest);
    }
    const string tmp = "tex_" + std::to_string(TmpCounter());
    if (unnormalized) {
      if (op == "tfetchCube") Fail("unnormalized cube fetch\n  " + rest);
      const int n = op == "tfetch1D" ? 1 : op == "tfetch2D" ? 2 : 3;
      const string raw = ParseSource(parts[1], n != 3 ? n : 4);
      string tc;
      if (IsDaoSceneReload() && n == 2 && slot == 0) {
        // TF0 is the dynamically scaled scene color. TF1 is the full-size packed depth.
        tc = "clamp(ivec2(floor((floor((" + raw + ") + vec2(" + Repr(off[0]) + ", " + Repr(off[1]) +
             ")) + 0.5) * ndc_scale.w)), ivec2(0), textureSize(tf_0, 0) - 1)";
      } else if (n == 1) {
        tc = "ivec2(clamp(int(floor((" + raw + ") + " + Repr(off[0]) + ")), 0, textureSize(tf_" +
             std::to_string(slot) + ", 0).x - 1), 0)";
      } else {
        const string vt = "vec" + std::to_string(n);
        const string it = "ivec" + std::to_string(n);
        const string comp = n == 3 ? ".xyz" : "";
        string offs;
        for (int i = 0; i < n; i++) offs += (i ? ", " : "") + Repr(off[i]);
        tc = "clamp(" + it + "(floor((" + raw + ")" + comp + " + " + vt + "(" + offs + "))), " + it +
             "(0), textureSize(tf_" + std::to_string(slot) + ", 0) - 1)";
      }
      body_.push_back("vec4 " + tmp + " = " + Fin("texelFetch(tf_" + std::to_string(slot) + ", " + tc + ", 0)") + ";");
      for (const string& s : WriteMasked(target, comps, tmp)) body_.push_back(s);
      return;
    }
    if (use_register_lod) {
      body_.push_back("vec4 " + tmp + " = " +
                      Fin("textureLod(tf_" + std::to_string(slot) + ", " + coord + ", tex_lod)") + ";");
      for (const string& s : WriteMasked(target, comps, tmp)) body_.push_back(s);
      return;
    }
    if (use_register_gradients) {
      string dx, dy;
      if (ncomp == 1) { dx = "vec2(tex_grad_h.x, 0.0)"; dy = "vec2(tex_grad_v.x, 0.0)"; }
      else if (dim == "3D") { dx = "tex_grad_h"; dy = "tex_grad_v"; }
      else { dx = "tex_grad_h.xy"; dy = "tex_grad_v.xy"; }
      body_.push_back("vec4 " + tmp + " = " +
                      Fin("textureGrad(tf_" + std::to_string(slot) + ", " + coord + ", " + dx + ", " + dy + ")") + ";");
      for (const string& s : WriteMasked(target, comps, tmp)) body_.push_back(s);
      return;
    }
    // The faithful translation uses the Xenos computed LOD (what Xenia emits); a vertex fetch has no
    // derivatives, so it reads level 0.
    if (fragment_) {
      body_.push_back("vec4 " + tmp + " = " + Fin("texture(tf_" + std::to_string(slot) + ", " + coord + ")") + ";");
    } else {
      body_.push_back("vec4 " + tmp + " = " + Fin("textureLod(tf_" + std::to_string(slot) + ", " + coord + ", 0.0)") + ";");
    }
    for (const string& s : WriteMasked(target, comps, tmp)) body_.push_back(s);
  }

  // ----- the GLSL assembly (xenos2glsl.py's generate) ------------------------------------------------
  static string JoinCond(const std::vector<string>& conds) {
    string out;
    for (size_t i = 0; i < conds.size(); i++) {
      if (i) out += " && ";
      out += conds[i];
    }
    return out;
  }

  string BlockCond(const Block& b) const {
    std::vector<string> conds;
    if (b.pred != 0) conds.push_back(b.pred > 0 ? "p0" : "!p0");
    if (!b.cond.empty()) {
      const string& c = b.cond;
      const bool neg = c[0] == '!';
      const int n = std::atoi(c.c_str() + (neg ? 2 : 1));
      // (uint)!(bools..) was invalid GLSL for a negated condition; compare instead.
      conds.push_back("((bools[" + std::to_string(n / 128) + "][" + std::to_string((n % 128) / 32) + "] >> " +
                      std::to_string(n % 32) + "u) & 1u) " + (neg ? "==" : "!=") + " 0u");
    }
    return JoinCond(conds);
  }

  TranslateResult Generate() {
    std::vector<string> out;
    out.push_back("#version 460");
    out.push_back("// cvhd xenos2glsl: " + name_ + " (" + (fragment_ ? "frag" : "vert") + ")");
    const string ind = indent_;
    // DAO's xenonreload pixel shader receives vPos in r0 from the Xenos PsParamGen; its paired vertex
    // shader exports position only.
    const bool dao_reload = IsDaoSceneReload();
    if (!fragment_) {
      // The same position in a depth pre-pass and in a colour pass (two shaders) must match bit for bit.
      out.push_back("invariant gl_Position;");
      for (const Attr& a : attrs_)
        out.push_back("layout(location = " + std::to_string(a.index) + ") in vec4 in_" + std::to_string(a.index) +
                      ";  // vf" + std::to_string(a.slot) + " offset " + std::to_string(a.offset_words) + " " + a.format);
      for (const auto& t : textures_)  // std::map: sorted by slot, as the Python's sorted()
        out.push_back("layout(binding = " + std::to_string(t.first) + ") uniform sampler" + t.second + " tf_" +
                      std::to_string(t.first) + ";");
    } else {
      for (const int k : reads_before_write_) {
        if (dao_reload && k == 0) continue;
        out.push_back("layout(location = " + std::to_string(k) + ") in vec4 i_" + std::to_string(k) + ";");
      }
      for (const auto& t : textures_)
        out.push_back("layout(binding = " + std::to_string(t.first) + ") uniform sampler" + t.second + " tf_" +
                      std::to_string(t.first) + ";");
    }
    out.push_back("layout(std140, binding = 0) uniform Consts { vec4 c[256]; };");
    out.push_back(
        "layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; "
        "uvec4 loops[8]; };");
    if (kGenericFetch && !fragment_ && !attrs_.empty()) {
      out.push_back("layout(std140, binding = 2) uniform VFetch { ivec4 vswz[" + std::to_string(kMaxGenericFetches) +
                    "]; };");
      out.push_back("float vsel(vec4 v, int s) { return s < 4 ? v[s] : float(s - 4); }");
    }
    std::vector<int> interps, colors;
    for (const string& e : exports_) {
      if (e.size() > 1 && e[0] == 'o' && e[1] != 'C' && e != "oPos" && e != "oPts" && e != "oDepth") {
        bool digits = true;
        for (size_t i = 1; i < e.size(); i++)
          if (!std::isdigit(static_cast<unsigned char>(e[i]))) { digits = false; break; }
        if (digits) interps.push_back(std::atoi(e.c_str() + 1));
      }
      if (e.size() > 2 && e[0] == 'o' && e[1] == 'C') colors.push_back(std::atoi(e.c_str() + 2));
    }
    std::sort(interps.begin(), interps.end());
    std::sort(colors.begin(), colors.end());
    if (!fragment_) {
      for (const int k : interps)
        out.push_back("layout(location = " + std::to_string(k) + ") out vec4 o_" + std::to_string(k) + ";");
    } else {
      for (const int k : colors)
        out.push_back("layout(location = " + std::to_string(k) + ") out vec4 oC_" + std::to_string(k) + ";");
    }
    // Xenos (Shader Model 3) multiplication: +-0 times anything, Inf and NaN included, is 0. XENOS_NATIVE_ZERO_WINS
    // and XENOS_STRICT_HELPERS are off by default, so the cheap exact forms are used.
    if (kNativeZeroWins) {
      out.push_back("vec4 xmul(vec4 a, vec4 b) { return a * b; }");
      out.push_back("float xmuls(float a, float b) { return a * b; }");
      out.push_back("float xdot4(vec4 a, vec4 b) { return dot(a, b); }");
      out.push_back("float xdot3(vec4 a, vec4 b) { return dot(a.xyz, b.xyz); }");
      out.push_back("float xdot2(vec4 a, vec4 b) { return dot(a.xy, b.xy); }");
      out.push_back("vec4 xmad(vec4 a, vec4 b, vec4 c) { return a * b + c; }");
    } else if (kStrictHelpers) {
      out.push_back("vec4 xmul(vec4 a, vec4 b) { return mix(a * b, vec4(0.0), equal(min(abs(a), abs(b)), vec4(0.0))); }");
      out.push_back("float xmuls(float a, float b) { return (min(abs(a), abs(b)) == 0.0) ? 0.0 : a * b; }");
      out.push_back("float xdot4(vec4 a, vec4 b) { vec4 p = xmul(a, b); return p.x + p.y + p.z + p.w; }");
      out.push_back("float xdot3(vec4 a, vec4 b) { vec4 p = xmul(a, b); return p.x + p.y + p.z; }");
      out.push_back("float xdot2(vec4 a, vec4 b) { vec4 p = xmul(a, b); return p.x + p.y; }");
      out.push_back("vec4 xmad(vec4 a, vec4 b, vec4 c) { return xmul(a, b) + c; }");
    } else {
      out.push_back("vec4 xmul(vec4 a, vec4 b) { vec4 p = a * b; return mix(p, vec4(0.0), isnan(p)); }");
      out.push_back("float xmuls(float a, float b) { float p = a * b; return isnan(p) ? 0.0 : p; }");
      out.push_back("vec4 xmad(vec4 a, vec4 b, vec4 c) { vec4 p = a * b + c; return mix(p, c, isnan(p)); }");
      out.push_back("float xmads(float a, float b, float c) { float p = a * b + c; return isnan(p) ? c : p; }");
      out.push_back("float xdot4(vec4 a, vec4 b) { return xmads(a.w, b.w, xmads(a.z, b.z, xmads(a.y, b.y, xmuls(a.x, b.x)))); }");
      out.push_back("float xdot3(vec4 a, vec4 b) { return xmads(a.z, b.z, xmads(a.y, b.y, xmuls(a.x, b.x))); }");
      out.push_back("float xdot2(vec4 a, vec4 b) { return xmads(a.y, b.y, xmuls(a.x, b.x)); }");
    }
    out.push_back("float xclampinf(float v) { return isinf(v) ? sign(v) * 3.402823466e38 : v; }");
    out.push_back("const float XBIG = 1.152921504606847e18;  // 2^60");
    out.push_back("float xflushinf(float v) { return isinf(v) ? 0.0 * sign(v) : v; }");
    out.push_back("void main() {");
    for (int i = 0; i <= max_reg_; i++) {
      if (dao_reload && i == 0) {
        out.push_back(ind + "vec4 r0 = vec4(floor(gl_FragCoord.xy / ndc_scale.w), 0.0, 0.0);");
      } else if (fragment_ && reads_before_write_.count(i)) {
        out.push_back(ind + "vec4 r" + std::to_string(i) + " = i_" + std::to_string(i) + ";");
      } else {
        out.push_back(ind + "vec4 r" + std::to_string(i) + " = vec4(0.0);");
      }
    }
    for (const string& e : exports_) out.push_back(ind + "vec4 " + e + " = vec4(0.0);");
    out.push_back(ind + "bool p0 = false;");
    out.push_back(ind + "float ps = 0.0;");
    out.push_back(ind + "int a0 = 0;");
    out.push_back(ind + "float tex_lod = 0.0;");
    out.push_back(ind + "vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);");
    if (has_loop_) {
      if (has_jump_) Fail("loops together with jumps are not supported");
      out.push_back(ind + "int aL = 0;");
    }
    if (!has_jump_) {
      for (const Block& b : blocks_) {
        if (b.kind == "loop") {
          const int n = b.loop;
          out.push_back(ind + "{ uint lc = loops[" + std::to_string(n / 4) + "][" + std::to_string(n % 4) +
                        "]; int lcount = int(lc & 255u); aL = int((lc >> 8) & 255u); int lstep = int(int((lc >> 16) & "
                        "255u) << 24) >> 24;");
          out.push_back(ind + "for (int li = 0; li < lcount; ++li) {");
          continue;
        }
        if (b.kind == "endloop") {
          out.push_back(ind + "aL += lstep; } }");
          continue;
        }
        if (b.kind != "exec") continue;
        const string cond = BlockCond(b);
        if (!cond.empty()) {
          out.push_back(ind + "if (" + cond + ") {");
          for (const string& s : b.stmts) out.push_back(ind + "  " + s);
          out.push_back(ind + "}");
        } else {
          for (const string& s : b.stmts) out.push_back(ind + s);
        }
      }
    } else {
      out.push_back(ind + "int pc = 0;");
      out.push_back(ind + "while (pc >= 0) {");
      out.push_back(ind + "  switch (pc) {");
      for (size_t i = 0; i < blocks_.size(); i++) {
        const Block& b = blocks_[i];
        out.push_back(ind + "  case " + std::to_string(b.index) + ": {");
        const int nxt = i + 1 < blocks_.size() ? blocks_[i + 1].index : -1;
        if (b.kind == "exec") {
          const string cond = BlockCond(b);
          if (!cond.empty()) {
            out.push_back(ind + "    if (" + cond + ") {");
            for (const string& s : b.stmts) out.push_back(ind + "      " + s);
            out.push_back(ind + "    }");
          } else {
            for (const string& s : b.stmts) out.push_back(ind + "    " + s);
          }
          out.push_back(ind + "    pc = " + std::to_string(b.end ? -1 : nxt) + ";");
        } else if (b.kind == "jmp") {
          const string cond = BlockCond(b);
          if (!cond.empty())
            out.push_back(ind + "    pc = (" + cond + ") ? " + std::to_string(b.target) + " : " + std::to_string(nxt) + ";");
          else
            out.push_back(ind + "    pc = " + std::to_string(b.target) + ";");
        } else {
          out.push_back(ind + "    pc = " + std::to_string(nxt) + ";");
        }
        out.push_back(ind + "  } break;");
      }
      out.push_back(ind + "  default: pc = -1; break;");
      out.push_back(ind + "  }");
      out.push_back(ind + "}");
    }
    if (!fragment_) {
      out.push_back(ind + "gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + "
                    "ndc_offset.z * oPos.w, oPos.w);");
      for (const int k : interps)
        out.push_back(ind + (kFiniteSpecial ? "o_" + std::to_string(k) + " = clamp(o" + std::to_string(k) + ", -XBIG, XBIG);"
                                            : "o_" + std::to_string(k) + " = o" + std::to_string(k) + ";"));
    } else {
      if (!colors.empty()) {
        out.push_back(ind + "// Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.");
        out.push_back(ind + "if (alpha.x > 0.5) {");
        out.push_back(ind + "  uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || "
                      "(f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || "
                      "(f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);");
        out.push_back(ind + "  if (!pass) discard;");
        out.push_back(ind + "}");
      }
      {
        // Capture only: magenta identifies the candidate; green carries its exported alpha.
        static const string kCapture = "SHADER_FED6E97BD0741EBB.";
        bool is_capture = name_.size() >= kCapture.size();
        for (size_t i = 0; is_capture && i < kCapture.size(); i++)
          if (std::toupper(static_cast<unsigned char>(name_[i])) != kCapture[i]) is_capture = false;
        if (is_capture) out.push_back(ind + "if (alpha.w > 0.5) oC0.rgb = vec3(1.0, oC0.w, 1.0);");
      }
      for (const int k : colors)
        out.push_back(ind + "oC_" + std::to_string(k) + " = oC" + std::to_string(k) + ";");
    }
    out.push_back("}");
    TranslateResult r;
    r.ok = true;
    r.fragment = fragment_;
    r.uses_bools = uses_bools_;
    r.uses_a0 = uses_a0_;
    r.has_kill = has_kill_;
    r.max_register = max_reg_;
    for (const auto& t : textures_) r.samplers.push_back({t.first, t.second});
    if (fragment_)
      for (const int k : reads_before_write_) r.inputs.push_back(k);
    for (const string& e : exports_) r.outputs.push_back(e);
    r.glsl = JoinLines(out) + "\n";
    return r;
  }

  static string JoinLines(const std::vector<string>& lines) {
    string out;
    for (size_t i = 0; i < lines.size(); i++) {
      if (i) out += "\n";
      out += lines[i];
    }
    return out;
  }

  // ----- the translate loop (xenos2glsl.py's translate) ----------------------------------------------
  void FlushAlu() {
    if (!pending_) return;
    EmitAlu(pending_vec_, pending_vec_part_, pending_sca_, pending_sca_part_, pending_pred_);
    pending_ = false;
  }

  void EndBlock() {
    FlushAlu();
    if (has_cur_) {
      cur_.stmts = body_;
      blocks_.push_back(std::move(cur_));
      cur_ = Block{};
      has_cur_ = false;
    }
    body_.clear();
  }

  // "/* 12.3 */ exec" (has_dot) or "/* 12 */ dp4 ..." (no dot). False when the line carries no header.
  static bool ParseHeader(const string& line, bool* has_dot, int* a, int* b, string* rest) {
    const string t = Trim(line);
    if (t.compare(0, 2, "/*") != 0) return false;
    size_t i = 2;
    while (i < t.size() && std::isspace(static_cast<unsigned char>(t[i]))) i++;
    const size_t d1 = i;
    while (i < t.size() && std::isdigit(static_cast<unsigned char>(t[i]))) i++;
    if (i == d1) return false;
    const int v1 = std::atoi(t.substr(d1, i - d1).c_str());
    bool dot = false;
    int v2 = 0;
    if (i < t.size() && t[i] == '.') {
      dot = true;
      i++;
      const size_t d2 = i;
      while (i < t.size() && std::isdigit(static_cast<unsigned char>(t[i]))) i++;
      if (i == d2) return false;
      v2 = std::atoi(t.substr(d2, i - d2).c_str());
    }
    while (i < t.size() && std::isspace(static_cast<unsigned char>(t[i]))) i++;
    if (t.compare(i, 2, "*/") != 0) return false;
    i += 2;
    *has_dot = dot;
    *a = v1;
    *b = v2;
    *rest = Trim(t.substr(i));
    return true;
  }

  void EmitFetchVertex(const string& op, const string& rest) {
    // vfetch_full r1.xyz1, r0.x, vf95, DataFormat=..., Stride=7, Signed=true, NumFormat=integer, PrefetchCount=7
    // vfetch_mini r0, Offset=3, DataFormat=..., Signed=true, NumFormat=integer
    const std::vector<string> parts = SplitAndStrip(rest);
    if (parts.empty()) Fail("bad vfetch\n  " + rest);
    int slot = 0;
    size_t pos = 1;
    if (op == "vfetch_full") {
      if (parts.size() < 3) Fail("short vfetch_full\n  " + rest);
      ParseSource(parts[1], 1);  // the index register (r0.x): the host supplies vertex ids
    }
    char comps[4];
    const string target = ParseResult(parts[0], comps);
    if (op == "vfetch_full") {
      if (parts[2].compare(0, 2, "vf") != 0) Fail("vfetch_full without a fetch constant\n  " + rest);
      slot = std::atoi(parts[2].c_str() + 2);
      pos = 3;
    }
    std::map<string, string> kv;
    for (size_t i = pos; i < parts.size(); i++) {
      const size_t eq = parts[i].find('=');
      if (eq == string::npos) Fail("unexpected vfetch attribute '" + parts[i] + "'\n  " + rest);
      kv[parts[i].substr(0, eq)] = parts[i].substr(eq + 1);
    }
    if (op == "vfetch_full") {
      cur_slot_ = slot;
      const auto it = kv.find("Stride");
      stride_words_ = it == kv.end() ? 0 : std::atoi(it->second.c_str());
    }
    // A fetch that writes only constants ('r8.000_': D3D's stand-in for an element the mesh does not have)
    // reads nothing, and the SDK leaves it out of the shader's vertex bindings, so it must not take an input
    // either (in_<n> would shift by one and the position would read the colour).
    bool only_constants = true;
    for (int i = 0; i < 4; i++)
      if (comps[i] && comps[i] != '0' && comps[i] != '1') only_constants = false;
    if (!kGenericFetch && only_constants) {
      for (const string& s : WriteMasked(target, comps, "vec4(0.0)")) body_.push_back(s);
      return;
    }
    Attr attr;
    attr.index = int(attrs_.size());
    attr.slot = cur_slot_;
    {
      const auto it = kv.find("Offset");
      attr.offset_words = it == kv.end() ? 0 : std::atoi(it->second.c_str());
    }
    {
      const auto it = kv.find("DataFormat");
      attr.format = it == kv.end() ? "FMT_UNDEFINED" : it->second;
    }
    attr.stride_words = stride_words_;
    {
      const auto it = kv.find("Signed");
      attr.is_signed = it != kv.end() && it->second == "true";
    }
    {
      const auto it = kv.find("NumFormat");
      attr.integer = it != kv.end() && it->second == "integer";
    }
    {
      const auto it = kv.find("ExpAdjust");
      attr.exp_adjust = it == kv.end() ? 0 : std::atoi(it->second.c_str());
    }
    attrs_.push_back(attr);
    string var = "in_" + std::to_string(attr.index);
    if (kGenericFetch) {
      if (target.empty() || target[0] != 'r') Fail("generic vfetch to " + target + "\n  " + rest);
      attr.reg = std::atoi(target.c_str() + 1);
      attr.mask = 0;
      for (int i = 0; i < 4; i++)
        if (comps[i]) attr.mask |= 1 << i;
      if (attr.index >= kMaxGenericFetches) Fail("more than " + std::to_string(kMaxGenericFetches) + " vfetches\n  " + rest);
      for (int i = 0; i < 4; i++) {
        if (!comps[i]) continue;
        body_.push_back(target + "." + "xyzw"[i] + " = vsel(" + var + ", vswz[" + std::to_string(attr.index) + "]." +
                        "xyzw"[i] + ");");
      }
      return;
    }
    if (kFiniteSpecial) {  // vertex data is an Inf/NaN source the taint analysis does not track: made finite here
      var = "clamp(" + var + ", -XBIG, XBIG)";
      const string fin = "vf_" + std::to_string(TmpCounter());
      body_.push_back("vec4 " + fin + " = " + var + ";");
      var = fin;
    }
    for (const string& s : WriteMasked(target, comps, var)) body_.push_back(s);
  }

  void Translate() {
    for (const string& raw : lines_) {
      // raw.rstrip()
      size_t end = raw.size();
      while (end > 0 && std::isspace(static_cast<unsigned char>(raw[end - 1]))) end--;
      const string line = raw.substr(0, end);
      if (Trim(line).empty()) continue;
      bool has_dot = false;
      int a = 0, b = 0;
      string rest;
      if (ParseHeader(line, &has_dot, &a, &b, &rest) && has_dot) {  // a control-flow instruction
        EndBlock();
        const int idx = a * 2 + b;
        string text = rest;
        const size_t comment = text.find("//");
        if (comment != string::npos) text = text.substr(0, comment);
        text = Trim(text);
        string body;
        const int pred = StripPred(text, &body);
        text = body;
        const size_t sp = text.find_first_of(" \t");
        const string op = sp == string::npos ? text : text.substr(0, sp);
        if (op == "exec" || op == "exece") {
          string cond;
          string r = sp == string::npos ? string() : Trim(text.substr(sp));
          if (!r.empty() && (r[0] == 'b' || (r.size() > 1 && r.compare(0, 2, "!b") == 0))) {
            uses_bools_ = true;
            const size_t comma = r.find(',');
            cond = Trim(comma == string::npos ? r : r.substr(0, comma));
          }
          cur_ = Block{};
          cur_.index = idx;
          cur_.kind = "exec";
          cur_.end = op == "exece";
          cur_.pred = pred;
          cur_.cond = cond;
          has_cur_ = true;
        } else if (op == "jmp" || op == "cjmp") {
          has_jump_ = true;
          const bool is_c = op == "cjmp";
          string r = Trim(text.substr(is_c ? 4 : 3));
          string cond;
          const size_t comma = r.find(',');
          if (comma != string::npos) {
            cond = Trim(r.substr(0, comma));
            r = Trim(r.substr(comma + 1));
          }
          if (r.size() < 2 || r[0] != 'L') Fail("bad jump\n  " + line);
          if (!cond.empty() && cond[0] != 'b' && cond.compare(0, 2, "!b") != 0) Fail("bad jump\n  " + line);
          if (!cond.empty()) uses_bools_ = true;
          Block blk;
          blk.index = idx;
          blk.kind = "jmp";
          blk.pred = pred;
          blk.cond = cond;
          blk.target = std::atoi(r.c_str() + 1);
          blocks_.push_back(std::move(blk));
        } else if (op == "alloc" || op == "cnop" || op == "nop") {
          Block blk;
          blk.index = idx;
          blk.kind = "nop";
          blocks_.push_back(std::move(blk));
        } else if (op == "loop" || op == "endloop") {
          // Structured loops over an integer constant (count | start << 8 | step << 16); aL is the loop
          // register the body indexes the constants with (c[1+aL]).
          const bool is_loop = op == "loop";
          string r = Trim(text.substr(is_loop ? 4 : 7));
          if (r.empty() || r[0] != 'i') Fail("bad loop\n  " + line);
          size_t i = 1, d = i;
          while (i < r.size() && std::isdigit(static_cast<unsigned char>(r[i]))) i++;
          if (i == d) Fail("bad loop\n  " + line);
          const int loop_reg = std::atoi(r.substr(d, i - d).c_str());
          const string tail = Trim(r.substr(i));
          if (tail.empty() || tail[0] != 'L') Fail("bad loop\n  " + line);
          has_loop_ = true;
          Block blk;
          blk.index = idx;
          blk.kind = op;
          blk.loop = loop_reg;
          blocks_.push_back(std::move(blk));
        } else if (op == "call" || op == "ccall" || op == "ret") {
          Fail("control flow " + op + " is not supported\n  " + line);
        } else {
          Fail("unknown control flow '" + text + "'\n  " + line);
        }
        continue;
      }
      string text;
      if (ParseHeader(line, &has_dot, &a, &b, &rest)) {
        text = Trim(rest);
      } else {
        text = Trim(line);
        if (text.compare(0, 7, "label L") == 0) {
          // A jump target: the next control-flow instruction has this index already.
          EndBlock();
          continue;
        }
      }
      if (text == "serialize") continue;
      if (!text.empty() && text[0] == '+') {  // the scalar co-issue of the pending ALU instruction
        if (!pending_) Fail("scalar co-issue without a vector part\n  " + line);
        string body;
        StripPred(text.substr(1), &body);
        AluPart part;
        if (!ParseAluPart(body, &part)) Fail("bad ALU text '" + body + "'\n  " + line);
        pending_sca_ = true;
        pending_sca_part_ = std::move(part);
        continue;
      }
      FlushAlu();
      string body;
      const int pred = StripPred(text, &body);
      if (!has_cur_) Fail("instruction outside an exec block\n  " + line);
      const size_t sp = body.find_first_of(" \t");
      const string op = sp == string::npos ? body : body.substr(0, sp);
      // A predicated fetch ("(p0) tfetch1D r2.zyxw, ...") runs only when the predicate holds.
      const size_t start = body_.size();
      const bool fetch_op = op.compare(0, 6, "tfetch") == 0 ||
                            op == "vfetch_full" || op == "vfetch_mini" || op == "getGradients" ||
                            op == "setGradientH" || op == "setGradientV" || op == "setTexLOD";
      const string args = sp == string::npos ? string() : Trim(body.substr(sp));
      if (op == "vfetch_full" || op == "vfetch_mini") {
        EmitFetchVertex(op, args);
      } else if (op == "setTexLOD") {  // sets the LOD of UseRegisterLOD fetches
        body_.push_back("tex_lod = " + ParseSource(args, 1) + ";");
      } else if (op == "setGradientH" || op == "setGradientV") {
        const char axis = static_cast<char>(std::tolower(static_cast<unsigned char>(op.back())));
        body_.push_back(string("tex_grad_") + axis + " = (" + ParseSource(args, 4) + ").xyz;");
      } else if (op == "getGradients") {
        if (!fragment_) Fail("getGradients outside a fragment shader\n  " + line);
        const std::vector<string> parts = SplitAndStrip(args);
        if (parts.size() < 2) Fail("bad getGradients\n  " + line);
        char comps[4];
        const string target = ParseResult(parts[0], comps);
        const string coord = "gradient_coord_" + std::to_string(TmpCounter());
        body_.push_back("vec2 " + coord + " = " + ParseSource(parts[1], 2) + ";");
        const string result = "gradient_result_" + std::to_string(TmpCounter());
        body_.push_back("vec4 " + result + " = vec4(dFdxCoarse(" + coord + "), dFdyCoarse(" + coord + ")).xzyw;");
        for (const string& s : WriteMasked(target, comps, result)) body_.push_back(s);
      } else if (op.compare(0, 6, "tfetch") == 0 || op == "getTextureBorderColorFrac" ||
                 op == "getTextureComputedLod" || op == "getTextureGradients" || op == "getTextureWeights" ||
                 op == "setTextureLod" || op == "setTextureGradientsHorz" || op == "setTextureGradientsVert") {
        if (op.compare(0, 6, "tfetch") != 0) Fail("texture instruction " + op + " is not supported\n  " + line);
        EmitFetchTexture(op, args);
      }
      if (pred != 0 && body_.size() > start && fetch_op) {
        std::vector<string> inner(body_.begin() + start, body_.end());
        body_.resize(start);
        body_.push_back(string("if (") + (pred > 0 ? "" : "!") + "p0) {");
        for (const string& s : inner) body_.push_back("  " + s);
        body_.push_back("}");
        continue;
      }
      if (fetch_op) continue;
      if (op == "nop") continue;
      AluPart part;
      if (!ParseAluPart(body, &part)) Fail("bad ALU text '" + body + "'\n  " + line);
      const string base = part.op;
      if (kVectorOps.count(base)) {
        pending_ = true;
        pending_vec_ = true;
        pending_sca_ = false;
        pending_vec_part_ = std::move(part);
        pending_pred_ = pred;
      } else if (kScalarOps.count(base)) {
        pending_ = true;
        pending_vec_ = false;
        pending_sca_ = true;
        pending_sca_part_ = std::move(part);
        pending_pred_ = pred;
      } else {
        Fail("unknown instruction '" + body + "'\n  " + line);
      }
    }
    EndBlock();
  }

  // ----- ALU emission (xenos2glsl.py's emit_alu, parse_alu_part, strip_pred) ------------------------
  static string Trim(const string& s) {
    size_t b = 0, e = s.size();
    while (b < e && std::isspace(static_cast<unsigned char>(s[b]))) b++;
    while (e > b && std::isspace(static_cast<unsigned char>(s[e - 1]))) e--;
    return s.substr(b, e - b);
  }

  EdgeSrc LastSrc() const {
    EdgeSrc s;
    s.is_ps = false;
    s.kind = last_src_kind_;
    s.idx = last_src_idx_;
    s.comps = last_src_comps_;
    return s;
  }

  static EdgeSrc PsSrc() {
    EdgeSrc s;
    s.is_ps = true;
    return s;
  }

  // 'mad_sat oPos.xy__, r0.yzzz, c32.xyyy' -> op 'mad', saturate, result, operands.
  bool ParseAluPart(const string& text, AluPart* out) {
    const string t = Trim(text);
    if (t.empty()) return false;
    size_t ws = 0;
    while (ws < t.size() && !std::isspace(static_cast<unsigned char>(t[ws]))) ws++;
    string op = t.substr(0, ws);
    if (op.empty()) return false;
    bool sat = false;
    if (op.size() > 4 && op.compare(op.size() - 4, 4, "_sat") == 0) {
      sat = true;
      op = op.substr(0, op.size() - 4);
    }
    for (const char c : op)
      if (!(std::islower(static_cast<unsigned char>(c)) || std::isdigit(static_cast<unsigned char>(c)) || c == '_'))
        return false;
    const string rest = Trim(ws < t.size() ? t.substr(ws) : string());
    out->op = op;
    out->sat = sat;
    out->ops.clear();
    const size_t comma = rest.find(',');
    out->res = Trim(comma == string::npos ? rest : rest.substr(0, comma));
    if (comma != string::npos) {
      const string tail = rest.substr(comma + 1);
      size_t start = 0;
      for (;;) {
        const size_t c2 = tail.find(',', start);
        const size_t stop = c2 == string::npos ? tail.size() : c2;
        out->ops.push_back(Trim(tail.substr(start, stop - start)));
        if (c2 == string::npos) break;
        start = c2 + 1;
      }
    }
    return true;
  }

  // 0 = unpredicated, 1 = (p0), -1 = (!p0); strips the prefix into out.
  static int StripPred(const string& text_in, string* out) {
    const string text = Trim(text_in);
    if (text.compare(0, 4, "(p0)") == 0) {
      *out = Trim(text.substr(4));
      return 1;
    }
    if (text.compare(0, 5, "(!p0)") == 0) {
      *out = Trim(text.substr(5));
      return -1;
    }
    *out = text;
    return 0;
  }

  void EmitAlu(bool has_vec, const AluPart& vec, bool has_sca, const AluPart& sca, int pred) {
    extra_pred_.clear();
    extra_kill_.clear();
    std::vector<string> stmts;
    bool have_vres = false, have_sres = false;
    string vtarget, vexpr, starget, sexpr;
    char vcomps[4] = {0, 0, 0, 0}, scomps[4] = {0, 0, 0, 0};
    if (has_vec) {
      std::vector<string> a;
      std::vector<EdgeSrc> srcs;
      for (const string& o : vec.ops) {  // sources before the result (read-before-write analysis)
        a.push_back(ParseSource(o, 4));
        srcs.push_back(LastSrc());
      }
      char comps[4];
      const string target = ParseResult(vec.res, comps);
      op_taint_.clear();
      for (const EdgeSrc& s : srcs) op_taint_.push_back(SrcTainted(s));
      Edge e;
      e.dests = DestComps(target, comps);
      e.srcs = srcs;
      e.op = vec.op;
      e.sat = vec.sat;
      e.scalar = false;
      edges_.push_back(std::move(e));
      string expr = VectorExpr(vec.op, a);
      if (vec.sat) expr = "clamp(" + expr + ", 0.0, 1.0)";
      vtarget = target;
      std::memcpy(vcomps, comps, 4);
      vexpr = expr;
      have_vres = true;
    }
    if (has_sca) {
      std::vector<string> a;
      std::vector<EdgeSrc> srcs;
      if (kTwoOperandScalar.count(sca.op)) {
        a.push_back(ParseSource(sca.ops[0], 1));
        srcs.push_back(LastSrc());
        a.push_back(ParseSource(sca.ops[1], 1));
        srcs.push_back(LastSrc());
      } else if (kTwoComponentScalar.count(sca.op)) {
        const string two = ParseSource(sca.ops[0], 2);
        a.push_back("(" + two + ").x");
        a.push_back("(" + two + ").y");
        srcs.push_back(LastSrc());
        srcs.push_back(LastSrc());
      } else if (!sca.ops.empty()) {
        a.push_back(ParseSource(sca.ops[0], 1));
        srcs.push_back(LastSrc());
      }
      if (sca.op.size() >= 5 && sca.op.compare(sca.op.size() - 5, 5, "_prev") == 0) srcs.push_back(PsSrc());
      char comps[4];
      const string target = ParseResult(sca.res, comps);
      op_taint_.clear();
      for (const EdgeSrc& s : srcs) op_taint_.push_back(SrcTainted(s));
      Edge e;
      e.dests = DestComps(target, comps);
      e.srcs = srcs;
      e.op = sca.op;
      e.sat = sca.sat;
      e.scalar = true;
      edges_.push_back(std::move(e));
      string expr = ScalarExpr(sca.op, a);
      if (sca.sat) expr = "clamp(" + expr + ", 0.0, 1.0)";
      starget = target;
      std::memcpy(scomps, comps, 4);
      sexpr = expr;
      have_sres = true;
    }
    // Both parts read their operands before either writes (one instruction).
    const int n = TmpCounter();
    const string ns = std::to_string(n);
    if (have_vres) stmts.push_back("vec4 v" + ns + " = " + vexpr + ";");
    if (have_sres) stmts.push_back("float s" + ns + " = " + sexpr + ";");
    if (!extra_pred_.empty()) stmts.push_back(extra_pred_);
    if (have_sres) stmts.push_back("ps = s" + ns + ";");
    if (have_vres)
      for (const string& s : WriteMasked(vtarget, vcomps, "v" + ns)) stmts.push_back(s);
    if (have_sres)
      for (const string& s : WriteMasked(starget, scomps, "vec4(s" + ns + ")")) stmts.push_back(s);
    if (!extra_kill_.empty()) stmts.push_back(extra_kill_);
    if (pred != 0) {
      std::vector<string> wrapped;
      wrapped.push_back(string("if (") + (pred > 0 ? "" : "!") + "p0) {");
      for (const string& s : stmts) wrapped.push_back("  " + s);
      wrapped.push_back("}");
      stmts.swap(wrapped);
    }
    for (const string& s : stmts) body_.push_back(s);
  }

  // ----- expressions (xenos2glsl.py's exact/mul/dot, src_tainted, vector_expr, scalar_expr) --------
  // The taint pass: the exact (Xenos 0 * x = 0) multiply helpers cost mul+min+compare+select per component and
  // block FFMA fusion, so they are used only where an operand may be Inf/NaN. taint_known_ false = the first
  // pass: every multiply uses them.
  bool Exact() const {
    if (!taint_known_) return true;
    const bool first = !op_taint_.empty() && op_taint_[0];
    const bool second = op_taint_.size() > 1 && op_taint_[1];
    return first || second;
  }

  string Mul4(const string& x, const string& y) {
    return Exact() ? "xmul(" + x + ", " + y + ")" : "(" + x + " * " + y + ")";
  }
  string Mul1(const string& x, const string& y) {
    return Exact() ? "xmuls(" + x + ", " + y + ")" : "(" + x + " * " + y + ")";
  }
  string Dot(int n, const string& x, const string& y) {
    if (Exact()) return "xdot" + std::to_string(n) + "(" + x + ", " + y + ")";
    const string sw = n == 4 ? "" : (n == 3 ? ".xyz" : ".xy");
    return "dot((" + x + ")" + sw + ", (" + y + ")" + sw + ")";
  }

  static bool SrcTaintedIn(const EdgeSrc& src, const std::set<std::pair<int, char>>& tainted, bool ps) {
    if (src.is_ps) return ps;
    if (src.kind != 'r') return false;
    for (const char c : src.comps)
      if (tainted.count({src.idx, c})) return true;
    return false;
  }

  bool SrcTainted(const EdgeSrc& src) const {
    if (!taint_known_) return true;
    return SrcTaintedIn(src, tainted_, ps_tainted_);
  }

  // GLSL expression (vec4) of a vector op with operand expressions a[0..2].
  string VectorExpr(const string& op, const std::vector<string>& a) {
    if (op == "add") return "(" + a[0] + " + " + a[1] + ")";
    if (op == "mul") return Mul4(a[0], a[1]);
    if (op == "max") return "max(" + a[0] + ", " + a[1] + ")";
    if (op == "min") return "min(" + a[0] + ", " + a[1] + ")";
    if (op == "seq") return "vec4(equal(" + a[0] + ", " + a[1] + "))";
    if (op == "sgt") return "vec4(greaterThan(" + a[0] + ", " + a[1] + "))";
    if (op == "sge") return "vec4(greaterThanEqual(" + a[0] + ", " + a[1] + "))";
    if (op == "sne") return "vec4(notEqual(" + a[0] + ", " + a[1] + "))";
    if (op == "frc") return "fract(" + a[0] + ")";
    if (op == "trunc") return "trunc(" + a[0] + ")";
    if (op == "floor") return "floor(" + a[0] + ")";
    if (op == "mad") {
      if (Exact()) return "xmad(" + a[0] + ", " + a[1] + ", " + a[2] + ")";
      return "(" + a[0] + " * " + a[1] + " + " + a[2] + ")";
    }
    if (op == "cndeq") return "mix(" + a[1] + ", " + a[2] + ", vec4(notEqual(" + a[0] + ", vec4(0.0))))";
    if (op == "cndge") return "mix(" + a[1] + ", " + a[2] + ", vec4(lessThan(" + a[0] + ", vec4(0.0))))";
    if (op == "cndgt") return "mix(" + a[1] + ", " + a[2] + ", vec4(lessThanEqual(" + a[0] + ", vec4(0.0))))";
    if (op == "dp4") return "vec4(" + Dot(4, a[0], a[1]) + ")";
    if (op == "dp3") return "vec4(" + Dot(3, a[0], a[1]) + ")";
    if (op == "dp2add") return "vec4(" + Dot(2, a[0], a[1]) + " + (" + a[2] + ").x)";
    if (op == "max4")
      return "vec4(max(max((" + a[0] + ").x, (" + a[0] + ").y), max((" + a[0] + ").z, (" + a[0] + ").w)))";
    if (op == "setp_eq_push" || op == "setp_ne_push" || op == "setp_gt_push" || op == "setp_ge_push") {
      const string cmp = op == "setp_eq_push" ? "== 0.0" : op == "setp_ne_push" ? "!= 0.0"
                       : op == "setp_gt_push" ? "> 0.0" : ">= 0.0";
      extra_pred_ = "p0 = ((" + a[0] + ").w == 0.0 && (" + a[1] + ").w " + cmp + ");";
      return "vec4(((" + a[0] + ").x == 0.0 && (" + a[1] + ").x " + cmp + ") ? 0.0 : (" + a[0] + ").x + 1.0)";
    }
    if (op == "kill_eq" || op == "kill_gt" || op == "kill_ge" || op == "kill_ne") {
      const string fn = op == "kill_eq" ? "equal" : op == "kill_gt" ? "greaterThan"
                      : op == "kill_ge" ? "greaterThanEqual" : "notEqual";
      has_kill_ = true;
      extra_kill_ = "if (any(" + fn + "(" + a[0] + ", " + a[1] + "))) discard;";
      return "vec4(float(any(" + fn + "(" + a[0] + ", " + a[1] + "))))";
    }
    if (op == "cube") {
      // Xenos cube (src0 = v.zzxy, src1 = v.yxzz): (tc, sc, 2 * major axis, face), Xenia's convention.
      const string v = "(" + a[0] + ").zwx";
      const string ax = "abs(" + v + ".x)", ay = "abs(" + v + ".y)", az = "abs(" + v + ".z)";
      const string x = v + ".x", y = v + ".y", z = v + ".z";
      const string zmaj = "(" + az + " >= " + ax + " && " + az + " >= " + ay + ")";
      const string ymaj = "(" + ay + " >= " + ax + ")";
      const string tc = "(" + zmaj + " ? -" + y + " : " + ymaj + " ? (" + y + " < 0.0 ? -" + z + " : " + z +
                        ") : -" + y + ")";
      const string sc = "(" + zmaj + " ? (" + z + " < 0.0 ? -" + x + " : " + x + ") : " + ymaj + " ? " + x +
                        " : (" + x + " < 0.0 ? " + z + " : -" + z + "))";
      const string ma = "(" + zmaj + " ? " + z + " : " + ymaj + " ? " + y + " : " + x + ")";
      const string face = "(" + zmaj + " ? (" + z + " < 0.0 ? 5.0 : 4.0) : " + ymaj + " ? (" + y +
                          " < 0.0 ? 3.0 : 2.0) : (" + x + " < 0.0 ? 1.0 : 0.0))";
      return "vec4(" + tc + ", " + sc + ", 2.0 * " + ma + ", " + face + ")";
    }
    if (op == "dst")
      return "vec4(1.0, (" + a[0] + ").y * (" + a[1] + ").y, (" + a[0] + ").z, (" + a[1] + ").w)";
    Fail("vector op " + op + " is not implemented");
  }

  // GLSL float expression of a scalar op; a = operand expressions (1 or 2 floats); sets extra_pred_.
  string ScalarExpr(const string& op, const std::vector<string>& a) {
    if (op == "adds" || op == "addsc") return "(" + a[0] + " + " + a[1] + ")";
    if (op == "adds_prev") return "(" + a[0] + " + ps)";
    if (op == "muls" || op == "mulsc") return Mul1(a[0], a[1]);
    if (op == "muls_prev") return Mul1(a[0], "ps");
    if (op == "maxs") return "max(" + a[0] + ", " + a[1] + ")";
    if (op == "mins") return "min(" + a[0] + ", " + a[1] + ")";
    if (op == "subs" || op == "subsc") return "(" + a[0] + " - " + a[1] + ")";
    if (op == "subs_prev") return "(" + a[0] + " - ps)";
    if (op == "seqs") return "float(" + a[0] + " == 0.0)";
    if (op == "sgts") return "float(" + a[0] + " > 0.0)";
    if (op == "sges") return "float(" + a[0] + " >= 0.0)";
    if (op == "snes") return "float(" + a[0] + " != 0.0)";
    if (op == "frcs") return "fract(" + a[0] + ")";
    if (op == "truncs") return "trunc(" + a[0] + ")";
    if (op == "floors") return "floor(" + a[0] + ")";
    if (kFiniteSpecial) {
      // (perf) Inf becomes +-2^60, so 0 * it is 0 with a plain multiply; only sqrt and setp_clr stay sources.
      if (op == "exp") return "min(exp2(" + a[0] + "), XBIG)";
      if (op == "log" || op == "logc") return "max(log2(" + a[0] + "), -XBIG)";
      if (op == "rcp" || op == "rcpc") return "clamp(1.0 / " + a[0] + ", -XBIG, XBIG)";
      if (op == "rsq" || op == "rsqc") return "min(inversesqrt(" + a[0] + "), XBIG)";
    }
    if (op == "exp") return "exp2(" + a[0] + ")";
    if (op == "log" || op == "logc") return "log2(" + a[0] + ")";
    if (op == "rcp") return "(1.0 / " + a[0] + ")";
    if (op == "rcpc") return "xclampinf(1.0 / " + a[0] + ")";
    if (op == "rcpf") return "xflushinf(1.0 / " + a[0] + ")";
    if (op == "rsq") return "inversesqrt(" + a[0] + ")";
    if (op == "rsqc") return "xclampinf(inversesqrt(" + a[0] + "))";
    if (op == "rsqf") return "xflushinf(inversesqrt(" + a[0] + "))";
    if (op == "sqrt") return "sqrt(" + a[0] + ")";
    if (op == "sin") return "sin(" + a[0] + ")";
    if (op == "cos") return "cos(" + a[0] + ")";
    if (op == "setp_eq" || op == "setp_ne" || op == "setp_gt" || op == "setp_ge") {
      const string cmp = op == "setp_eq" ? "== 0.0" : op == "setp_ne" ? "!= 0.0"
                       : op == "setp_gt" ? "> 0.0" : ">= 0.0";
      extra_pred_ = "p0 = (" + a[0] + " " + cmp + ");";
      return "float(!p0)";
    }
    if (op == "setp_inv") {
      extra_pred_ = "p0 = (" + a[0] + " == 1.0);";
      return "(p0 ? 0.0 : ((" + a[0] + " == 0.0) ? 1.0 : " + a[0] + "))";
    }
    if (op == "setp_pop") {
      extra_pred_ = "p0 = ((" + a[0] + " - 1.0) <= 0.0);";
      return "(p0 ? 0.0 : (" + a[0] + " - 1.0))";
    }
    if (op == "setp_clr") {
      extra_pred_ = "p0 = false;";
      return "3.402823466e+38";
    }
    if (op == "setp_rstr") {
      extra_pred_ = "p0 = (" + a[0] + " == 0.0);";
      return "(p0 ? 0.0 : " + a[0] + ")";
    }
    if (op == "kills_eq" || op == "kills_gt" || op == "kills_ge" || op == "kills_ne" || op == "kills_one") {
      const string cmp = op == "kills_eq" ? "== 0.0" : op == "kills_gt" ? "> 0.0" : op == "kills_ge" ? ">= 0.0"
                       : op == "kills_ne" ? "!= 0.0" : "== 1.0";
      has_kill_ = true;
      extra_kill_ = "if (" + a[0] + " " + cmp + ") discard;";
      return "float(" + a[0] + " " + cmp + ")";
    }
    if (op == "retain_prev") return "ps";
    if (op == "maxas" || op == "maxasf") {  // Xenia's interpreter semantics
      uses_a0_ = true;
      const string rnd = (op == "maxas" ? "floor(" + a[0] + " + 0.5)" : "floor(" + a[0] + ")");
      extra_pred_ = "a0 = int(clamp(" + rnd + ", -256.0, 255.0));";
      return "max(" + a[0] + ", " + a[1] + ")";
    }
    Fail("scalar op " + op + " is not implemented");
  }

  // The (register, component) pairs a result writes, for the taint pass.
  std::set<std::pair<int, char>> DestComps(const string& target, const char comps[4]) const {
    std::set<std::pair<int, char>> out;
    if (target.empty() || target[0] != 'r' || target.size() == 1) return out;
    for (size_t i = 1; i < target.size(); i++)
      if (!std::isdigit(static_cast<unsigned char>(target[i]))) return out;
    const int idx = std::atoi(target.c_str() + 1);
    for (int i = 0; i < 4; i++) {
      const char ch = comps[i];
      if (!ch || ch == '0' || ch == '1') continue;
      out.insert({idx, "xyzw"[i]});
    }
    return out;
  }

  // Fixpoint over the recorded ALU parts (flow-insensitive, so loops and branches are covered).
  void SolveTaint() {
    std::set<std::pair<int, char>> tainted;
    bool ps = false;
    bool changed = true;
    while (changed) {
      changed = false;
      for (const Edge& e : edges_) {
        bool src_t = false;
        for (const EdgeSrc& x : e.srcs)
          if (SrcTaintedIn(x, tainted, ps)) { src_t = true; break; }
        bool t = kNonfiniteOps.count(e.op) != 0 || (src_t && kFiniteOps.count(e.op) == 0);
        if (e.sat) t = false;  // clamp(Inf) is 1, and Maxwell's min/max return the non-NaN operand
        if (!t) continue;
        bool missing = false;
        for (const auto& d : e.dests)
          if (!tainted.count(d)) { missing = true; break; }
        if (missing) {
          for (const auto& d : e.dests) tainted.insert(d);
          changed = true;
        }
        if (e.scalar && !ps) {
          ps = true;
          changed = true;
        }
      }
    }
    tainted_ = tainted;
    ps_tainted_ = ps;
    taint_known_ = true;
  }

  // ----- state (xenos2glsl.py's Translator members) ------------------------------------------------
  bool fragment_ = false;
  string name_;
  string text_;                         // the whole disassembly: Run() builds a second pass from it
  std::vector<string> lines_;

  std::vector<string> body_;            // statements of the current block
  std::vector<Block> blocks_;           // in order
  Block cur_;                           // the exec block being filled
  bool has_cur_ = false;
  // The ALU instruction waiting for its scalar co-issue (or the next flush).
  bool pending_ = false, pending_vec_ = false, pending_sca_ = false;
  AluPart pending_vec_part_, pending_sca_part_;
  int pending_pred_ = 0;
  std::vector<Attr> attrs_;                                                 // vertex attributes, in fetch order
  std::map<int, string> textures_;                                          // slot -> '2D', '1D', '3D', 'Cube'
  int max_reg_ = -1;
  std::set<int> reads_before_write_;
  std::map<int, std::set<char>> written_;                                   // register -> components written so far
  std::set<string> exports_;
  bool has_jump_ = false, has_loop_ = false, has_kill_ = false, uses_bools_ = false;
  int stride_words_ = 0;
  int cur_slot_ = 0;                    // the slot of the last vfetch_full (a vfetch_mini inherits it)
  bool pending_serialize_ = false;
  string indent_ = "  ";
  bool uses_a0_ = false;
  string tex_lod_;

  std::vector<Edge> edges_;
  std::set<std::pair<int, char>> tainted_;                                  // solved: (register, component)
  std::vector<bool> op_taint_;                                              // the part being emitted
  string extra_pred_;                                                       // a scalar op's predicate write
  string extra_kill_;                                                       // a kill op's discard
  bool taint_known_ = false;
  bool ps_tainted_ = true;

  // _last_src: what the last ParseSource read, for the taint pass.
  char last_src_kind_ = 0;
  int last_src_idx_ = 0;
  std::set<char> last_src_comps_;
};

// xenos2glsl.py's translate_file: unless XENOS_EXACT_MULS=1, the shader is translated twice. The first pass
// records the taint edges (with the exact helpers on, tainted = None) and solve_taint() solves them; the second
// pass emits with them. The temporary-name counter is class-level in the Python, so the second pass continues
// where the first stopped - the port's counter is a file-scope global for the same reason.
TranslateResult Translator::Run() {
  Translator first(text_, fragment_, name_);
  first.Translate();
  first.SolveTaint();
  tainted_ = first.tainted_;
  ps_tainted_ = first.ps_tainted_;
  taint_known_ = true;
  Translate();
  return Generate();
}

}  // namespace

TranslateResult Translate(const string& text, bool fragment, const string& name) {
  Translator t(text, fragment, name);
  try {
    return t.Run();
  } catch (const TranslateError& e) {
    TranslateResult r;
    r.fragment = fragment;
    r.error = e.message;
    return r;
  }
}

}  // namespace dao::shaders
