#version 460
// cvhd xenos2glsl: shader_F38A05DB4ADB5ADB.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_16_16_16_16_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 4 FMT_16_16_FLOAT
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
  r1.x = in_0.y;
  r1.y = in_0.x;
  r1.z = in_0.w;
  r1.w = in_0.z;
  r2.x = in_1.y;
  r2.y = in_1.x;
  float s5107 = max((r1.ww).x, (r1.ww).y);
  ps = s5107;
  r4.w = vec4(s5107).w;
  vec4 v5108 = (r1.xyzz + c[13].xyzz);
  float s5108 = max((r1.ww).x, (r1.ww).y);
  ps = s5108;
  r4.x = v5108.x;
  r4.y = v5108.y;
  r4.z = v5108.z;
  r0.x = vec4(s5108).x;
  vec4 v5109 = vec4(xdot3(r4.zxyy, c[9].zxyy));
  float s5109 = xmuls(c[9].w, r0.x);
  ps = s5109;
  r3.x = v5109.x;
  r3.y = vec4(s5109).y;
  vec4 v5110 = vec4(xdot3(r4.zxyy, c[10].zxyy));
  float s5110 = max((r1.ww).x, (r1.ww).y);
  ps = s5110;
  r3.z = v5110.z;
  r0.x = vec4(s5110).x;
  vec4 v5111 = vec4(xdot4(r4.zxyw, c[12].zxyw));
  float s5111 = xmuls(c[10].w, r0.x);
  ps = s5111;
  r0.y = v5111.y;
  r3.w = vec4(s5111).w;
  vec4 v5112 = (r3.xzzz + r3.ywww);
  float s5112 = xmuls(c[255].x, r0.y);
  ps = s5112;
  r0.x = v5112.x;
  r0.z = v5112.z;
  r0.w = vec4(s5112).w;
  vec4 v5113 = max(r0.xzwy, r0.xzwy);
  oPos = v5113;
  vec4 v5114 = max(r2.xyyy, r2.xyyy);
  o0.x = v5114.x;
  o0.y = v5114.y;
  vec4 v5115 = max(r1.xyzz, r1.xyzz);
  o1.x = v5115.x;
  o1.y = v5115.y;
  o1.z = v5115.z;
  vec4 v5116 = vec4(xdot4(r1.wzxy, c[5].wzxy));
  o2.x = v5116.x;
  vec4 v5117 = vec4(xdot4(r1.wzxy, c[6].wzxy));
  o2.y = v5117.y;
  vec4 v5118 = vec4(xdot4(r1.wzxy, c[7].wzxy));
  o2.z = v5118.z;
  vec4 v5119 = vec4(xdot4(r1.wzxy, c[8].wzxy));
  o2.w = v5119.w;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
  o_2 = o2;
}
