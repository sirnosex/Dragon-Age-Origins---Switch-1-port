#version 460
// cvhd xenos2glsl: shader_06727E2F0075EEB2.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_16_16_16_16_FLOAT
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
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
  r1.x = in_0.y;
  r1.y = in_0.x;
  r1.z = in_0.w;
  r1.w = in_0.z;
  vec4 v6 = xmul(r1.wwww, c[3].xwzy);
  r0 = v6;
  vec4 v7 = xmad(r1.zzzz, c[2].xwzy, r0);
  r0 = v7;
  vec4 v8 = xmad(r1.yyyy, c[1].xzyw, r0.xzwy);
  r0 = v8;
  vec4 v9 = xmad(r1.xxxx, c[0], r0.xzyw);
  oPos = v9;
  vec4 v10 = vec4(xdot4(r1.wzxy, c[7].wzxy));
  r0.x = v10.x;
  vec4 v11 = vec4(xdot4(r1.wzxy, c[6].wzxy));
  float s11 = (1.0 / r0.x);
  ps = s11;
  r0.y = v11.y;
  r0.x = vec4(s11).x;
  vec4 v12 = xmul(r0.yyyy, r0.xxxx);
  r0.x = v12.x;
  vec4 v13 = max(c[0], c[0]);
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
}
