// DAO r188: the console-side translator, a C++ port of build/legobatman-recomp-main/tools/scripts/
// xenos2glsl.py (itself a copy of cvhd-recomp's xenos2glsl.py with the LEGO Batman port's additions). The
// offline pipeline translates a shader's disassembly to the GLSL below on the PC and compiles it with the uam
// command line tool; the port needs the same translation on the console so uam (vendored as a library,
// uam_api.h) can compile a shader the NRO does not carry.
//
// Input: the SDK's disassembly text - the `shader_<hash>.ucode.vert|frag` files the desktop diagnostic and
// DumpMissing write, i.e. lines like
//     /*    7   */          tfetch2D r7._xyz, r3.xy, tf2, FetchValidOnly=false
//                           dp3 r3.__z_, r5.zxyy, c9.zxyy
//                   +       maxs r5.___w, c248.ww
// Output: the GLSL contract the deko3d backend binds (xenos2glsl.py's docstring):
//   fragment: layout(location = k) in vec4 i_k          the interpolators (r_k at start);
//             layout(binding = n) uniform samplerND tf_n
//             layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
//             layout(std140, binding = 1) uniform Sys { ... };     (the alpha test)
//             layout(location = k) out vec4 oC_k;
//   vertex:   layout(location = a) in vec4 in_a, Consts, Sys, the interpolators it exports.
#pragma once

#include <string>
#include <vector>

namespace dao::shaders {

struct TranslateResult {
  bool ok = false;
  std::string glsl;    // the whole shader, "#version 460" first, when ok
  std::string error;   // why not, when !ok
  bool fragment = false;
  bool uses_bools = false;   // writes the boolean constants Sys.bools
  bool uses_a0 = false;      // reads c[N + a0] (the address register)
  bool has_kill = false;
  int max_register = -1;
  // The samplers the shader binds, slot -> dimension ("2D", "1D", "3D", "Cube"), and the interpolators it
  // reads (fragment) or exports (vertex), in the order the GLSL declares them.
  std::vector<std::pair<int, std::string>> samplers;
  std::vector<int> inputs;    // fragment: i_k locations read
  std::vector<std::string> outputs;  // 'o0', 'oC0', 'oPos', ...
};

// `text` is the disassembly, `name` only names the shader in errors. Never throws: a gap in the ported
// translator comes back as ok = false with the message the Python would have printed.
TranslateResult Translate(const std::string& text, bool fragment, const std::string& name);

}  // namespace dao::shaders
