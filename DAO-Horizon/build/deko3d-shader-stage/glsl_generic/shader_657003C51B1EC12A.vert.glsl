#version 460
// cvhd xenos2glsl: shader_657003C51B1EC12A.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_32_32_32_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 3 FMT_32_32_32_32_FLOAT
layout(location = 2) in vec4 in_2;  // vf0 offset 7 FMT_8_8_8_8
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(std140, binding = 2) uniform VFetch { ivec4 vswz[32]; };
float vsel(vec4 v, int s) { return s < 4 ? v[s] : float(s - 4); }
layout(location = 0) out vec4 o_0;
layout(location = 1) out vec4 o_1;
layout(location = 2) out vec4 o_2;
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
  vec4 r3 = vec4(0.0);
  vec4 o0 = vec4(0.0);
  vec4 o1 = vec4(0.0);
  vec4 o2 = vec4(0.0);
  vec4 oPos = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  r3.x = vsel(in_0, vswz[0].x);
  r3.y = vsel(in_0, vswz[0].y);
  r3.z = vsel(in_0, vswz[0].z);
  r3.w = vsel(in_0, vswz[0].w);
  vec4 v494 = vec4(xdot4(c[1].zxyw, r3.zxyw));
  oPos.x = v494.x;
  vec4 v495 = vec4(xdot4(c[2].zxyw, r3.zxyw));
  oPos.y = v495.y;
  vec4 v496 = vec4(xdot4(c[3].zxyw, r3.zxyw));
  oPos.z = v496.z;
  vec4 v497 = vec4(xdot4(c[4].zxyw, r3.zxyw));
  oPos.w = v497.w;
  r2.x = vsel(in_1, vswz[1].x);
  r2.y = vsel(in_1, vswz[1].y);
  r2.z = vsel(in_1, vswz[1].z);
  r2.w = vsel(in_1, vswz[1].w);
  r1.x = vsel(in_2, vswz[2].x);
  r1.y = vsel(in_2, vswz[2].y);
  r1.z = vsel(in_2, vswz[2].z);
  r1.w = vsel(in_2, vswz[2].w);
  vec4 v498 = (r3.xyzz + (-c[5].xyzz));
  float s498 = max((c[0].ww).x, (c[0].ww).y);
  ps = s498;
  r0.x = v498.x;
  r0.y = v498.y;
  r0.z = v498.z;
  vec4 v499 = max(r2, r2);
  o0 = v499;
  vec4 v500 = max(r1, r1);
  o2 = v500;
  vec4 v501 = vec4(xdot3(r0.zxyy, r0.zxyy));
  float s501 = xmuls(c[255].x, ps);
  ps = s501;
  r0.x = v501.x;
  r0.y = vec4(s501).y;
  vec4 v502 = xmul(r0.yyyy, r0.xxxx);
  r0.x = v502.x;
  float s503 = exp2(r0.x);
  ps = s503;
  r0.x = vec4(s503).x;
  float s504 = clamp((1.0 / r0.x), 0.0, 1.0);
  ps = s504;
  o1.x = vec4(s504).x;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
}
