#version 460
// cvhd xenos2glsl: shader_5A4AE1503E813590.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_16_16_16_16_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 4 FMT_16_16_FLOAT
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
  vec4 r3 = vec4(0.0);
  vec4 r4 = vec4(0.0);
  vec4 o0 = vec4(0.0);
  vec4 o1 = vec4(0.0);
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
  r2.x = vsel(in_1, vswz[1].x);
  r2.y = vsel(in_1, vswz[1].y);
  vec4 v361 = (r1.xyzz + c[4].xyzz);
  float s361 = max((r1.ww).x, (r1.ww).y);
  ps = s361;
  r4.x = v361.x;
  r4.y = v361.y;
  r4.z = v361.z;
  r0.x = vec4(s361).x;
  vec4 v362 = vec4(xdot3(r4.zxyy, c[0].zxyy));
  float s362 = xmuls(c[0].w, r0.x);
  ps = s362;
  r3.x = v362.x;
  r3.y = vec4(s362).y;
  vec4 v363 = vec4(xdot3(r4.zxyy, c[1].zxyy));
  float s363 = max((r1.ww).x, (r1.ww).y);
  ps = s363;
  r3.z = v363.z;
  r0.x = vec4(s363).x;
  vec4 v364 = vec4(xdot3(r1.zxyy, r1.zxyy));
  float s364 = max((r1.ww).x, (r1.ww).y);
  ps = s364;
  r2.z = v364.z;
  r4.w = vec4(s364).w;
  vec4 v365 = vec4(xdot4(r4.zxyw, c[3].zxyw));
  float s365 = xmuls(c[1].w, r0.x);
  ps = s365;
  r0.y = v365.y;
  r3.w = vec4(s365).w;
  vec4 v366 = (r3.xzzz + r3.ywww);
  float s366 = xmuls(c[255].x, r0.y);
  ps = s366;
  r0.x = v366.x;
  r0.z = v366.z;
  r0.w = vec4(s366).w;
  vec4 v367 = max(r0.xzwy, r0.xzwy);
  oPos = v367;
  float s368 = inversesqrt(abs(r2.z));
  ps = s368;
  r0.x = vec4(s368).x;
  vec4 v369 = xmul(r0.xxxx, r1.zzzz);
  o1.w = v369.w;
  vec4 v370 = max(r2.xyyy, r2.xyyy);
  o0.x = v370.x;
  o0.y = v370.y;
  vec4 v371 = max(r1.xyzz, r1.xyzz);
  o1.x = v371.x;
  o1.y = v371.y;
  o1.z = v371.z;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
}
