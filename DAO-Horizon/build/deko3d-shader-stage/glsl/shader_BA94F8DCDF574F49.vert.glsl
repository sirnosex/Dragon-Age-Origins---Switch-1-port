#version 460
// cvhd xenos2glsl: shader_BA94F8DCDF574F49.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_16_16_16_16_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 4 FMT_16_16_FLOAT
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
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
  r1.x = in_0.y;
  r1.y = in_0.x;
  r1.z = in_0.w;
  r1.w = in_0.z;
  r2.x = in_1.y;
  r2.y = in_1.x;
  vec4 v3577 = (r1.xyzz + c[4].xyzz);
  float s3577 = max((r1.ww).x, (r1.ww).y);
  ps = s3577;
  r4.x = v3577.x;
  r4.y = v3577.y;
  r4.z = v3577.z;
  r0.x = vec4(s3577).x;
  vec4 v3578 = vec4(xdot3(r4.zxyy, c[0].zxyy));
  float s3578 = xmuls(c[0].w, r0.x);
  ps = s3578;
  r3.x = v3578.x;
  r3.y = vec4(s3578).y;
  vec4 v3579 = vec4(xdot3(r4.zxyy, c[1].zxyy));
  float s3579 = max((r1.ww).x, (r1.ww).y);
  ps = s3579;
  r3.z = v3579.z;
  r0.x = vec4(s3579).x;
  vec4 v3580 = vec4(xdot3(r1.zxyy, r1.zxyy));
  float s3580 = max((r1.ww).x, (r1.ww).y);
  ps = s3580;
  r2.z = v3580.z;
  r4.w = vec4(s3580).w;
  vec4 v3581 = vec4(xdot4(r4.zxyw, c[3].zxyw));
  float s3581 = xmuls(c[1].w, r0.x);
  ps = s3581;
  r0.y = v3581.y;
  r3.w = vec4(s3581).w;
  vec4 v3582 = (r3.xzzz + r3.ywww);
  float s3582 = xmuls(c[255].x, r0.y);
  ps = s3582;
  r0.x = v3582.x;
  r0.z = v3582.z;
  r0.w = vec4(s3582).w;
  vec4 v3583 = max(r0.xzwy, r0.xzwy);
  oPos = v3583;
  float s3584 = inversesqrt(abs(r2.z));
  ps = s3584;
  r0.x = vec4(s3584).x;
  vec4 v3585 = xmul(r0.xxxx, r1.zzzz);
  o1.w = v3585.w;
  vec4 v3586 = max(r2.xyyy, r2.xyyy);
  o0.x = v3586.x;
  o0.y = v3586.y;
  vec4 v3587 = max(r1.xyzz, r1.xyzz);
  o1.x = v3587.x;
  o1.y = v3587.y;
  o1.z = v3587.z;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
  o_0 = o0;
  o_1 = o1;
}
