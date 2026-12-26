#version 460
// cvhd xenos2glsl: shader_C3B45A522ABE42CD.vert (vert)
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
  vec4 v3833 = vec4(xdot4(r1.wzxy, c[0].wzxy));
  r0.x = v3833.x;
  vec4 v3834 = vec4(xdot4(r1.wzxy, c[1].wzxy));
  r0.y = v3834.y;
  vec4 v3835 = vec4(xdot4(r1.wzxy, c[2].wzxy));
  r0.z = v3835.z;
  vec4 v3836 = vec4(xdot4(r1.wzxy, c[3].wzxy));
  r0.w = v3836.w;
  vec4 v3837 = vec4(xdot4(r0.wzxy, c[4].wzxy));
  oPos.x = v3837.x;
  vec4 v3838 = vec4(xdot4(r0.wzxy, c[5].wzxy));
  oPos.y = v3838.y;
  vec4 v3839 = vec4(xdot4(r0.wzxy, c[6].wzxy));
  oPos.z = v3839.z;
  vec4 v3840 = vec4(xdot4(r0.wzxy, c[7].wzxy));
  oPos.w = v3840.w;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
}
