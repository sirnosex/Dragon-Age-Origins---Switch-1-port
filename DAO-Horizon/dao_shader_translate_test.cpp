// Host-side comparison harness for the ported translator: translate one disassembly dump and write the GLSL
// to stdout (or -o <file>), so it can be diffed against xenos2glsl.py's output for the same dump. The stage
// and the shader name follow the Python's translate_file (the path must end .vert or .frag, and '.ucode.' in
// the basename becomes '.').
#include <cstdio>
#include <string>

#include "dao_shader_translate.h"

namespace {

bool ReadFile(const char* path, std::string* out) {
  FILE* f = std::fopen(path, "rb");
  if (!f) return false;
  char buf[8192];
  size_t n;
  while ((n = std::fread(buf, 1, sizeof(buf), f)) > 0) out->append(buf, n);
  std::fclose(f);
  return true;
}

std::string ShaderName(const std::string& path) {
  const size_t slash = path.find_last_of("/\\");
  std::string base = slash == std::string::npos ? path : path.substr(slash + 1);
  const std::string needle = ".ucode.";
  const size_t p = base.find(needle);
  if (p != std::string::npos) base = base.substr(0, p) + "." + base.substr(p + needle.size());
  return base;
}

bool EndsWith(const std::string& s, const char* suffix) {
  const size_t n = std::strlen(suffix);
  return s.size() >= n && s.compare(s.size() - n, n, suffix) == 0;
}

}  // namespace

int main(int argc, char** argv) {
  std::string in, out;
  for (int i = 1; i < argc; i++) {
    const std::string arg = argv[i];
    if (arg == "-o" && i + 1 < argc) {
      out = argv[++i];
    } else if (in.empty()) {
      in = arg;
    } else {
      std::fprintf(stderr, "usage: %s <in.ucode.vert|frag> [-o out.glsl]\n", argv[0]);
      return 2;
    }
  }
  if (in.empty() || !(EndsWith(in, ".vert") || EndsWith(in, ".frag"))) {
    std::fprintf(stderr, "name must end in .vert or .frag\n");
    return 2;
  }
  std::string text;
  if (!ReadFile(in.c_str(), &text)) {
    std::fprintf(stderr, "cannot read %s\n", in.c_str());
    return 2;
  }
  const dao::shaders::TranslateResult r =
      dao::shaders::Translate(text, EndsWith(in, ".frag"), ShaderName(in));
  if (!r.ok) {
    std::fprintf(stderr, "FAIL %s: %s\n", in.c_str(), r.error.c_str());
    return 1;
  }
  if (!out.empty()) {
    FILE* f = std::fopen(out.c_str(), "wb");
    if (!f) {
      std::fprintf(stderr, "cannot write %s\n", out.c_str());
      return 2;
    }
    std::fwrite(r.glsl.data(), 1, r.glsl.size(), f);
    std::fclose(f);
  } else {
    std::fwrite(r.glsl.data(), 1, r.glsl.size(), stdout);
  }
  return 0;
}
