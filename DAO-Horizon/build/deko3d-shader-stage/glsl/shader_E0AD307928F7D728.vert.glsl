#version 460
// cvhd xenos2glsl: shader_E0AD307928F7D728.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_32_32_32_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 3 FMT_32_32_FLOAT
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(location = 0) out vec4 o_0;
layout(location = 1) out vec4 o_1;
layout(location = 2) out vec4 o_2;
layout(location = 3) out vec4 o_3;
layout(location = 4) out vec4 o_4;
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
  vec4 v4732 = max(r1, r1);
  oPos = v4732;
  r0.z = in_1.x;
  r0.w = in_1.y;
  float s4733 = (1.0 / c[0].x);
  ps = s4733;
  r0.x = vec4(s4733).x;
  vec4 v4734 = max(c[2].xxxx, c[254].wwww);
  float s4734 = (1.0 / c[1].x);
  ps = s4734;
  r1.x = v4734.x;
  r0.y = vec4(s4734).y;
  float s4735 = xmuls(c[255].x, r0.y);
  ps = s4735;
  o3.z = vec4(s4735).z;
  vec4 v4736 = max(r0.zwww, r0.zwww);
  o4.x = v4736.x;
  o4.y = v4736.y;
  vec4 v4737 = (c[3].xxxx + (-c[4].xxxx));
  float s4737 = (1.0 / r1.x);
  ps = s4737;
  o3.x = v4737.x;
  o3.y = vec4(s4737).y;
  vec4 v4738 = xmul(r0.xxyy, c[255].yzww);
  float s4738 = max((r0.xx).x, (r0.xx).y);
  ps = s4738;
  r1.x = v4738.x;
  r1.y = v4738.y;
  r1.z = v4738.z;
  vec4 v4739 = xmad(r0.xxxy, c[254].xyzz, r0.zzzw);
  r2 = v4739;
  vec4 v4740 = max(r2.xyyy, r2.xyyy);
  o1.x = v4740.x;
  o1.z = v4740.z;
  vec4 v4741 = max(r2.zwww, r2.zwww);
  float s4741 = (r0.z + ps);
  ps = s4741;
  o0.x = v4741.x;
  o0.y = v4741.y;
  o0.w = v4741.w;
  o0.z = vec4(s4741).z;
  vec4 v4742 = (r1.zzzz + r0.wwww);
  o1.y = v4742.y;
  o1.w = v4742.w;
  vec4 v4743 = (r1.xzyz + r0.zwzw);
  o2 = v4743;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
  o_3 = o3;
  o_4 = o4;
}
