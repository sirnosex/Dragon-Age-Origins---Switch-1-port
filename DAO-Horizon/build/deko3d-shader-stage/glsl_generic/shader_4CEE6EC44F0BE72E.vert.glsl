#version 460
// cvhd xenos2glsl: shader_4CEE6EC44F0BE72E.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_16_16_16_16_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 4 FMT_16_16_FLOAT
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
  vec4 r4 = vec4(0.0);
  vec4 o0 = vec4(0.0);
  vec4 o1 = vec4(0.0);
  vec4 o2 = vec4(0.0);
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
  float s348 = max((r1.ww).x, (r1.ww).y);
  ps = s348;
  r4.w = vec4(s348).w;
  vec4 v349 = (r1.xyzz + c[13].xyzz);
  float s349 = max((r1.ww).x, (r1.ww).y);
  ps = s349;
  r4.x = v349.x;
  r4.y = v349.y;
  r4.z = v349.z;
  r0.x = vec4(s349).x;
  vec4 v350 = vec4(xdot3(r4.zxyy, c[9].zxyy));
  float s350 = xmuls(c[9].w, r0.x);
  ps = s350;
  r3.x = v350.x;
  r3.y = vec4(s350).y;
  vec4 v351 = vec4(xdot3(r4.zxyy, c[10].zxyy));
  float s351 = max((r1.ww).x, (r1.ww).y);
  ps = s351;
  r3.z = v351.z;
  r0.x = vec4(s351).x;
  vec4 v352 = vec4(xdot4(r4.zxyw, c[12].zxyw));
  float s352 = xmuls(c[10].w, r0.x);
  ps = s352;
  r0.y = v352.y;
  r3.w = vec4(s352).w;
  vec4 v353 = (r3.xzzz + r3.ywww);
  float s353 = xmuls(c[255].x, r0.y);
  ps = s353;
  r0.x = v353.x;
  r0.z = v353.z;
  r0.w = vec4(s353).w;
  vec4 v354 = max(r0.xzwy, r0.xzwy);
  oPos = v354;
  vec4 v355 = max(r2.xyyy, r2.xyyy);
  o0.x = v355.x;
  o0.y = v355.y;
  vec4 v356 = max(r1.xyzz, r1.xyzz);
  o1.x = v356.x;
  o1.y = v356.y;
  o1.z = v356.z;
  vec4 v357 = vec4(xdot4(r1.wzxy, c[5].wzxy));
  o2.x = v357.x;
  vec4 v358 = vec4(xdot4(r1.wzxy, c[6].wzxy));
  o2.y = v358.y;
  vec4 v359 = vec4(xdot4(r1.wzxy, c[7].wzxy));
  o2.z = v359.z;
  vec4 v360 = vec4(xdot4(r1.wzxy, c[8].wzxy));
  o2.w = v360.w;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
}
