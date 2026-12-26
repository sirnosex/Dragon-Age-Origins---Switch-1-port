#version 460
// cvhd xenos2glsl: shader_B73669B2730AF2C3.vert (vert)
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
layout(location = 7) out vec4 o_7;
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
  vec4 o3 = vec4(0.0);
  vec4 o4 = vec4(0.0);
  vec4 o5 = vec4(0.0);
  vec4 o6 = vec4(0.0);
  vec4 o7 = vec4(0.0);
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
  vec4 v669 = max(r1, r1);
  oPos = v669;
  r2.x = vsel(in_1, vswz[1].x);
  r2.y = vsel(in_1, vswz[1].y);
  float s670 = (1.0 / c[0].x);
  ps = s670;
  r0.x = vec4(s670).x;
  vec4 v671 = xmul(r0.xxxx, c[254].xyyy);
  r0.x = v671.x;
  r0.y = v671.y;
  vec4 v672 = max(r2.xyyy, r2.xyyy);
  o7.x = v672.x;
  o7.y = v672.y;
  vec4 v673 = xmul(r0.xyyy, c[1].xxxx);
  r3.x = v673.x;
  r3.y = v673.y;
  vec4 v674 = ((-r3.xxxx) + r2.yyyy);
  float s674 = max((r2.xx).x, (r2.xx).y);
  ps = s674;
  r3.z = v674.z;
  r0.x = vec4(s674).x;
  vec4 v675 = max(r3.zzzz, r3.zzzz);
  float s675 = max((r2.xx).x, (r2.xx).y);
  ps = s675;
  r1.z = v675.z;
  r1.x = vec4(s675).x;
  vec4 v676 = xmad(r3.yyyy, c[255].xwzy, r3.zzzz);
  r4 = v676;
  vec4 v677 = max(r4.xxxy, r4.xxxy);
  float s677 = max((r4.zz).x, (r4.zz).y);
  ps = s677;
  r2.z = v677.z;
  r2.w = v677.w;
  r0.y = vec4(s677).y;
  vec4 v678 = (r3.yyzz + r3.yyyy);
  float s678 = max((r4.ww).x, (r4.ww).y);
  ps = s678;
  r1.y = v678.y;
  r1.w = v678.w;
  r0.z = vec4(s678).z;
  vec4 v679 = (r3.zzzz + r1.yyyy);
  float s679 = max((r1.ww).x, (r1.ww).y);
  ps = s679;
  r0.w = v679.w;
  r1.y = vec4(s679).y;
  vec4 v680 = max(r2.xwww, r2.xwww);
  o5.x = v680.x;
  o5.y = v680.y;
  vec4 v681 = max(r2.xzzz, r2.xzzz);
  o6.x = v681.x;
  o6.y = v681.y;
  vec4 v682 = max(r1.xzzz, r1.xzzz);
  o0.x = v682.x;
  o0.y = v682.y;
  vec4 v683 = max(r1.xyyy, r1.xyyy);
  o1.x = v683.x;
  o1.y = v683.y;
  vec4 v684 = max(r0.xwww, r0.xwww);
  o2.x = v684.x;
  o2.y = v684.y;
  vec4 v685 = max(r0.xzzz, r0.xzzz);
  o3.x = v685.x;
  o3.y = v685.y;
  vec4 v686 = max(r0.xyyy, r0.xyyy);
  o4.x = v686.x;
  o4.y = v686.y;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
  o_3 = o3;
  o_4 = o4;
  o_5 = o5;
  o_6 = o6;
  o_7 = o7;
}
