#version 460
// cvhd xenos2glsl: shader_9B817293A90157D5.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_32_32_32_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 3 FMT_32_32_32_32_FLOAT
layout(location = 2) in vec4 in_2;  // vf0 offset 7 FMT_8_8_8_8
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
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
  r3.x = in_0.x;
  r3.y = in_0.y;
  r3.z = in_0.z;
  r3.w = 1.0;
  vec4 v2764 = vec4(xdot4(c[1].zxyw, r3.zxyw));
  oPos.x = v2764.x;
  vec4 v2765 = vec4(xdot4(c[2].zxyw, r3.zxyw));
  oPos.y = v2765.y;
  vec4 v2766 = vec4(xdot4(c[3].zxyw, r3.zxyw));
  oPos.z = v2766.z;
  vec4 v2767 = vec4(xdot4(c[4].zxyw, r3.zxyw));
  oPos.w = v2767.w;
  r2 = in_1;
  r1.x = in_2.z;
  r1.y = in_2.y;
  r1.z = in_2.x;
  r1.w = in_2.w;
  vec4 v2768 = (r3.xyzz + (-c[5].xyzz));
  float s2768 = max((c[0].ww).x, (c[0].ww).y);
  ps = s2768;
  r0.x = v2768.x;
  r0.y = v2768.y;
  r0.z = v2768.z;
  vec4 v2769 = max(r2, r2);
  o0 = v2769;
  vec4 v2770 = max(r1, r1);
  o2 = v2770;
  vec4 v2771 = vec4(xdot3(r0.zxyy, r0.zxyy));
  float s2771 = xmuls(c[255].x, ps);
  ps = s2771;
  r0.x = v2771.x;
  r0.y = vec4(s2771).y;
  vec4 v2772 = xmul(r0.yyyy, r0.xxxx);
  r0.x = v2772.x;
  float s2773 = exp2(r0.x);
  ps = s2773;
  r0.x = vec4(s2773).x;
  float s2774 = clamp((1.0 / r0.x), 0.0, 1.0);
  ps = s2774;
  o1.x = vec4(s2774).x;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
}
