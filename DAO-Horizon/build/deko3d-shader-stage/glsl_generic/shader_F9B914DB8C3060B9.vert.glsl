#version 460
// cvhd xenos2glsl: shader_F9B914DB8C3060B9.vert (vert)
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
  vec4 v1122 = max(r1, r1);
  oPos = v1122;
  r0.y = vsel(in_1, vswz[1].y);
  r0.z = vsel(in_1, vswz[1].z);
  vec4 v1123 = max(r0.zzzz, r0.zzzz);
  float s1123 = (1.0 / c[0].x);
  ps = s1123;
  r2.x = v1123.x;
  r0.x = vec4(s1123).x;
  vec4 v1124 = xmul(r0.xxxx, c[255].xxyy);
  float s1124 = ((r0.xx).x + (r0.xx).y);
  ps = s1124;
  r2.y = v1124.y;
  r2.z = v1124.z;
  r2.w = vec4(s1124).w;
  vec4 v1125 = max(r0.yzzz, r0.yzzz);
  o0.x = v1125.x;
  o0.y = v1125.y;
  vec4 v1126 = xmad(r2.yzzw, c[1].xxxx, r0.yyyy);
  r1.x = v1126.x;
  r1.z = v1126.z;
  r1.w = v1126.w;
  vec4 v1127 = xmad((-r2.zzyw), c[1].xxxx, r0.yyyy);
  r2.y = v1127.y;
  r2.z = v1127.z;
  r2.w = v1127.w;
  vec4 v1128 = max(r2.zzzz, r2.zzzz);
  float s1128 = max((r0.zz).x, (r0.zz).y);
  ps = s1128;
  r0.x = v1128.x;
  r1.y = vec4(s1128).y;
  vec4 v1129 = max(r1.zyyy, r1.zyyy);
  o1.x = v1129.x;
  o1.y = v1129.y;
  vec4 v1130 = max(r2.yxxx, r2.yxxx);
  o2.x = v1130.x;
  o2.y = v1130.y;
  vec4 v1131 = max(r1.wyyy, r1.wyyy);
  o3.x = v1131.x;
  o3.y = v1131.y;
  vec4 v1132 = max(r2.wxxx, r2.wxxx);
  o4.x = v1132.x;
  o4.y = v1132.y;
  vec4 v1133 = max(r1.xyyy, r1.xyyy);
  o5.x = v1133.x;
  o5.y = v1133.y;
  vec4 v1134 = max(r0.xzzz, r0.xzzz);
  o6.x = v1134.x;
  o6.y = v1134.y;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
  o_3 = o3;
  o_4 = o4;
  o_5 = o5;
  o_6 = o6;
}
