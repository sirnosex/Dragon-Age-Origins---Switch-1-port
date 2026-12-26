#version 460
// cvhd xenos2glsl: shader_4846B82ECB32F60F.vert (vert)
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
  vec4 o0 = vec4(0.0);
  vec4 o1 = vec4(0.0);
  vec4 o2 = vec4(0.0);
  vec4 oPos = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  r1.x = in_0.x;
  r1.y = in_0.y;
  r1.z = in_0.z;
  r1.w = 1.0;
  vec4 v890 = vec4(xdot4(c[1].zxyw, r1.zxyw));
  oPos.x = v890.x;
  vec4 v891 = vec4(xdot4(c[2].zxyw, r1.zxyw));
  oPos.y = v891.y;
  vec4 v892 = vec4(xdot4(c[3].zxyw, r1.zxyw));
  oPos.z = v892.z;
  vec4 v893 = vec4(xdot4(c[4].zxyw, r1.zxyw));
  oPos.w = v893.w;
  r1 = in_1;
  r2.x = in_2.z;
  r2.y = in_2.y;
  r2.z = in_2.x;
  r2.w = in_2.w;
  vec4 v894 = xmul(r1.zzzz, c[0].zzzz);
  float s894 = (1.0 / c[0].x);
  ps = s894;
  r0.x = v894.x;
  r0.z = vec4(s894).z;
  float s895 = float((-abs(r0.x)) > 0.0);
  ps = s895;
  o1.x = vec4(s895).x;
  vec4 v896 = max(r1.zzzw, r1.zzzw);
  o0.z = v896.z;
  o0.w = v896.w;
  vec4 v897 = xmul(r0.xxxx, r0.zzzz);
  r0.w = v897.w;
  vec4 v898 = max(r2, r2);
  o2 = v898;
  float s899 = fract(r0.w);
  ps = s899;
  r0.y = vec4(s899).y;
  float s900 = xmuls(c[0].x, r0.y);
  ps = s900;
  r0.x = vec4(s900).x;
  vec4 v901 = floor(r0.xwww);
  float s901 = (1.0 / c[0].y);
  ps = s901;
  r0.x = v901.x;
  r0.y = v901.y;
  r0.w = vec4(s901).w;
  vec4 v902 = xmul(r0.xyyy, r0.zwww);
  r0.x = v902.x;
  r0.y = v902.y;
  vec4 v903 = xmad(r0.zwww, r1.xyyy, r0.xyyy);
  o0.x = v903.x;
  o0.y = v903.y;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
}
