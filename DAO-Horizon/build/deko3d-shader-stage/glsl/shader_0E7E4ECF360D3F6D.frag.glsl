#version 460
// cvhd xenos2glsl: shader_0E7E4ECF360D3F6D.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 2) in vec4 i_2;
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
  vec4 r1 = vec4(0.0);
  vec4 r2 = i_2;
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 tex_196 = texture(tf_0, r0.xy);
  r0 = tex_196;
  vec4 v197 = xmul(r0, c[0]);
  r1 = v197;
  vec4 v198 = xmul(r1.xyzz, r2.xyzz);
  r0.x = v198.x;
  r0.y = v198.y;
  r0.z = v198.z;
  vec4 v199 = max(r0.xxxx, r0.yyyy);
  float s199 = max((r1.ww).x, (r1.ww).y);
  ps = s199;
  r0.w = v199.w;
  vec4 v200 = max(r0.wwww, r0.zzzz);
  float s200 = xmuls(r2.w, ps);
  ps = s200;
  r0.w = v200.w;
  r1.x = vec4(s200).x;
  vec4 v201 = min(r1.xxxx, r0.wwww);
  r0.w = v201.w;
  vec4 v202 = max(r0, r0);
  oC0 = v202;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
