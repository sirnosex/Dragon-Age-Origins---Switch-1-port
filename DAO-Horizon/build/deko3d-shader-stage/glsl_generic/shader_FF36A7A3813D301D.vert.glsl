#version 460
// cvhd xenos2glsl: shader_FF36A7A3813D301D.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_32_32_32_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 3 FMT_32_32_FLOAT
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(std140, binding = 2) uniform VFetch { ivec4 vswz[32]; };
float vsel(vec4 v, int s) { return s < 4 ? v[s] : float(s - 4); }
layout(location = 0) out vec4 o_0;
layout(location = 1) out vec4 o_1;
layout(location = 2) out vec4 o_2;
layout(location = 3) out vec4 o_3;
layout(location = 4) out vec4 o_4;
layout(location = 5) out vec4 o_5;
layout(location = 6) out vec4 o_6;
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
  vec4 o2 = vec4(0.0);
  vec4 o3 = vec4(0.0);
  vec4 o4 = vec4(0.0);
  vec4 o5 = vec4(0.0);
  vec4 o6 = vec4(0.0);
  vec4 oPos = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  r1.x = vsel(in_0, vswz[0].x);
  r1.y = vsel(in_0, vswz[0].y);
  r1.z = vsel(in_0, vswz[0].z);
  r1.w = vsel(in_0, vswz[0].w);
  vec4 v1192 = max(r1, r1);
  oPos = v1192;
  r0.x = vsel(in_1, vswz[1].x);
  r0.y = vsel(in_1, vswz[1].y);
  float s1193 = (1.0 / c[0].x);
  ps = s1193;
  r0.z = vec4(s1193).z;
  vec4 v1194 = xmul(r0.zzzz, c[255].xyyy);
  float s1194 = ((r0.zz).x + (r0.zz).y);
  ps = s1194;
  r2.x = v1194.x;
  r2.y = v1194.y;
  r2.z = vec4(s1194).z;
  vec4 v1195 = max(r0.xyyy, r0.xyyy);
  o0.x = v1195.x;
  o0.y = v1195.y;
  vec4 v1196 = xmad((-r2.xzyy), c[1].xxxx, r0.yyyy);
  r1.x = v1196.x;
  r1.y = v1196.y;
  r1.w = v1196.w;
  vec4 v1197 = xmad(r2.yxzz, c[1].xxxx, r0.yyyy);
  r2.x = v1197.x;
  r2.y = v1197.y;
  r2.z = v1197.z;
  vec4 v1198 = max(r2.xxxx, r2.xxxx);
  float s1198 = max((r0.xx).x, (r0.xx).y);
  ps = s1198;
  o1.y = v1198.y;
  o1.x = vec4(s1198).x;
  vec4 v1199 = max(r1.xxxy, r1.xxxy);
  float s1199 = max((r0.xx).x, (r0.xx).y);
  ps = s1199;
  r0.z = v1199.z;
  r0.w = v1199.w;
  r1.x = vec4(s1199).x;
  vec4 v1200 = max(r2.yyzz, r2.yyzz);
  float s1200 = max((r1.ww).x, (r1.ww).y);
  ps = s1200;
  r1.y = v1200.y;
  r1.z = v1200.z;
  r1.w = vec4(s1200).w;
  vec4 v1201 = max(r1.xwww, r1.xwww);
  o2.x = v1201.x;
  o2.y = v1201.y;
  vec4 v1202 = max(r1.xzzz, r1.xzzz);
  o3.x = v1202.x;
  o3.y = v1202.y;
  vec4 v1203 = max(r0.xwww, r0.xwww);
  o4.x = v1203.x;
  o4.y = v1203.y;
  vec4 v1204 = max(r1.xyyy, r1.xyyy);
  o5.x = v1204.x;
  o5.y = v1204.y;
  vec4 v1205 = max(r0.xzzz, r0.xzzz);
  o6.x = v1205.x;
  o6.y = v1205.y;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
  o_3 = o3;
  o_4 = o4;
  o_5 = o5;
  o_6 = o6;
}
