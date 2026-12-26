#version 460
// cvhd xenos2glsl: shader_5C9754DABA5552D1.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 1) in vec4 i_1;
layout(binding = 0) uniform sampler2D tf_0;
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(location = 0) out vec4 oC_0;
vec4 xmul(vec4 a, vec4 b) { vec4 p = a * b; return mix(p, vec4(0.0), isnan(p)); }
float xmuls(float a, float b) { float p = a * b; return isnan(p) ? 0.0 : p; }
vec4 xmad(vec4 a, vec4 b, vec4 c) { vec4 p = a * b + c; return mix(p, c, isnan(p)); }
float xmads(float a, float b, float c) { float p = a * b + c; return isnan(p) ? c : p; }
float xdot4(vec4 a, vec4 b) { return xmads(a.w, b.w, xmads(a.z, b.z, xmads(a.y, b.y, xmuls(a.x, b.x)))); }
float xdot3(vec4 a, vec4 b) { return xmads(a.z, b.z, xmads(a.y, b.y, xmuls(a.x, b.x))); }
float xdot2(vec4 a, vec4 b) { return xmads(a.y, b.y, xmuls(a.x, b.x)); }
float xclampinf(float v) { return isinf(v) ? sign(v) * 3.402823466e38 : v; }
const float XBIG = 1.152921504606847e18;  // 2^60
float xflushinf(float v) { return isinf(v) ? 0.0 * sign(v) : v; }
void main() {
  vec4 r0 = i_0;
  vec4 r1 = i_1;
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 v1285 = xmad(r0.xyyy, c[4].zwww, c[4].xyyy);
  float s1285 = ps;
  ps = s1285;
  r0.x = v1285.x;
  r0.y = v1285.y;
  vec4 tex_1286 = texture(tf_0, r0.xy);
  r0.x = tex_1286.w;
  vec4 v1287 = xmad(r1.wwww, c[2].wwww, c[3].wwww);
  float s1287 = ps;
  ps = s1287;
  r0.y = v1287.y;
  vec4 v1288 = xmul(r0.yyyy, r0.xxxx);
  oC0.w = v1288.w;
  vec4 v1289 = xmad(r1.zyxx, c[2].xyzz, c[3].xyzz);
  oC0.x = v1289.x;
  oC0.y = v1289.y;
  oC0.z = v1289.z;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
