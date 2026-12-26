#version 460
// cvhd xenos2glsl: shader_6E649BA272B72C73.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_16_16
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(std140, binding = 2) uniform VFetch { ivec4 vswz[32]; };
float vsel(vec4 v, int s) { return s < 4 ? v[s] : float(s - 4); }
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
  vec4 r0 = vec4(0.0);
  vec4 r1 = vec4(0.0);
  vec4 oPos = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  r0.x = vsel(in_0, vswz[0].x);
  r0.y = vsel(in_0, vswz[0].y);
  r0.z = vsel(in_0, vswz[0].z);
  r0.w = vsel(in_0, vswz[0].w);
  vec4 v505 = max(r0.yyyw, r0.yyyw);
  oPos.z = v505.z;
  oPos.w = v505.w;
  vec4 v506 = xmul(r0.wwww, c[3].xyyy);
  r1.x = v506.x;
  r1.y = v506.y;
  vec4 v507 = xmad(r0.yyyy, c[2].xyyy, r1.xyyy);
  r1.x = v507.x;
  r1.y = v507.y;
  vec4 v508 = xmad(r0.xxxx, c[1].xyyy, r1.xyyy);
  r0.x = v508.x;
  r0.y = v508.y;
  vec4 v509 = xmad(r0.zzzz, c[0].xyyy, r0.xyyy);
  oPos.x = v509.x;
  oPos.y = v509.y;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
}
