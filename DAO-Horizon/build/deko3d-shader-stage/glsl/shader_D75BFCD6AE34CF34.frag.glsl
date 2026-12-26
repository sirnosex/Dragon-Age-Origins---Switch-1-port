#version 460
// cvhd xenos2glsl: shader_D75BFCD6AE34CF34.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 1) in vec4 i_1;
layout(location = 4) in vec4 i_4;
layout(location = 6) in vec4 i_6;
layout(binding = 0) uniform sampler2D tf_0;
layout(binding = 11) uniform sampler2D tf_11;
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(location = 0) out vec4 oC_0;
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
  vec4 r0 = i_0;
  vec4 r1 = i_1;
  vec4 r2 = vec4(0.0);
  vec4 r3 = vec4(0.0);
  vec4 r4 = i_4;
  vec4 r5 = vec4(0.0);
  vec4 r6 = i_6;
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 v1 = vec4(xdot3(r4.zxyy, r4.zxyy));
  float s1 = max((c[255].yy).x, (c[255].yy).y);
  ps = s1;
  r6.w = v1.w;
  r1.w = vec4(s1).w;
  tex_lod = r1.w;
  vec4 tex_2 = texture(tf_11, r0.xy);
  r3 = tex_2;
  vec4 tex_3 = textureLod(tf_0, r0.xy, tex_lod);
  r2 = tex_3;
  vec4 v4 = ((-c[2].zzzz) + c[255].xxxx);
  float s4 = ps;
  ps = s4;
  r1.w = v4.w;
  vec4 v5 = xmul(r3.xyyz, c[1].xyyz);
  float s5 = inversesqrt(abs(r6.w));
  ps = s5;
  r0.x = v5.x;
  r0.z = v5.z;
  r0.w = v5.w;
  r6.w = vec4(s5).w;
  vec4 v6 = xmul(r6.wwww, r4.xyzz);
  float s6 = ps;
  ps = s6;
  r4.x = v6.x;
  r4.y = v6.y;
  r4.z = v6.z;
  vec4 v7 = vec4(xdot3(r4.zxyy, r1.zxyy));
  float s7 = (1.0 / c[2].y);
  ps = s7;
  r0.y = v7.y;
  r6.w = vec4(s7).w;
  vec4 v8 = xmul(r0.yyyy, r6.wwww);
  float s8 = ps;
  ps = s8;
  r6.w = v8.w;
  vec4 v9 = clamp((abs(r6.wwww) + (-c[2].zzzz)), 0.0, 1.0);
  float s9 = max((r3.ww).x, (r3.ww).y);
  ps = s9;
  r0.y = v9.y;
  r6.w = vec4(s9).w;
  vec4 v10 = (r1.wwww + (-r0.yyyy));
  float s10 = xmuls(c[2].x, r6.w);
  ps = s10;
  r0.y = v10.y;
  r6.w = vec4(s10).w;
  vec4 v11 = xmul(r6.wwww, abs(r0.yyyy));
  float s11 = ps;
  ps = s11;
  r6.w = v11.w;
  vec4 v12 = xmul(r6.wwww, c[1].wwww);
  float s12 = max((r2.ww).x, (r2.ww).y);
  ps = s12;
  r0.y = v12.y;
  r6.w = vec4(s12).w;
  vec4 v13 = xmul(r0.xzzw, r0.yyyy);
  float s13 = (c[255].x - r0.y);
  ps = s13;
  r0.x = v13.x;
  r0.z = v13.z;
  r0.w = v13.w;
  r0.y = vec4(s13).y;
  vec4 v14 = xmad(r0.yyyy, r2.xyzz, r0.xzww);
  float s14 = ps;
  ps = s14;
  r0.x = v14.x;
  r0.y = v14.y;
  r0.z = v14.z;
  vec4 v15 = xmul(r0.xyzz, r6.xyzz);
  float s15 = xmuls(c[0].x, r6.w);
  ps = s15;
  oC0.x = v15.x;
  oC0.y = v15.y;
  oC0.z = v15.z;
  oC0.w = vec4(s15).w;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
