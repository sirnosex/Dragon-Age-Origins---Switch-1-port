#version 460
// cvhd xenos2glsl: shader_D6F4808DA7B8B67A.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_32_32_32_32_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 4 FMT_32_32_FLOAT
layout(location = 2) in vec4 in_2;  // vf0 offset 0 FMT_8_8_8_8
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(std140, binding = 2) uniform VFetch { ivec4 vswz[32]; };
float vsel(vec4 v, int s) { return s < 4 ? v[s] : float(s - 4); }
layout(location = 0) out vec4 o_0;
layout(location = 1) out vec4 o_1;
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
  vec4 r2 = vec4(0.0);
  vec4 o0 = vec4(0.0);
  vec4 o1 = vec4(0.0);
  vec4 oPos = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  r2.x = vsel(in_0, vswz[0].x);
  r2.y = vsel(in_0, vswz[0].y);
  r2.z = vsel(in_0, vswz[0].z);
  r2.w = vsel(in_0, vswz[0].w);
  r1.x = vsel(in_1, vswz[1].x);
  r1.y = vsel(in_1, vswz[1].y);
  r0.x = vsel(in_2, vswz[2].x);
  r0.y = vsel(in_2, vswz[2].y);
  r0.z = vsel(in_2, vswz[2].z);
  r0.w = vsel(in_2, vswz[2].w);
  vec4 v1076 = max(r2.zzzw, r2.zzzw);
  oPos.z = v1076.z;
  oPos.w = v1076.w;
  vec4 v1077 = xmul(r2.wwww, c[3].xxxy);
  r1.z = v1077.z;
  r1.w = v1077.w;
  vec4 v1078 = xmad(r2.zzzz, c[2].xxxy, r1.zzzw);
  r1.z = v1078.z;
  r1.w = v1078.w;
  vec4 v1079 = xmad(r2.yyyy, c[1].xxxy, r1.zzzw);
  r1.z = v1079.z;
  r1.w = v1079.w;
  vec4 v1080 = xmad(r2.xxxx, c[0].xyyy, r1.zwww);
  oPos.x = v1080.x;
  oPos.y = v1080.y;
  vec4 v1081 = max(r1.xyyy, r1.xyyy);
  o0.x = v1081.x;
  o0.y = v1081.y;
  vec4 v1082 = max(r0, r0);
  o1 = v1082;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
}
