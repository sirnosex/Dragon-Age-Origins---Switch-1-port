#version 460
// cvhd xenos2glsl: shader_AF1A7A82C5BA9283.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 1) in vec4 i_1;
layout(location = 2) in vec4 i_2;
layout(location = 3) in vec4 i_3;
layout(location = 4) in vec4 i_4;
layout(location = 5) in vec4 i_5;
layout(location = 6) in vec4 i_6;
layout(location = 7) in vec4 i_7;
layout(binding = 0) uniform sampler2D tf_0;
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
  vec4 r2 = i_2;
  vec4 r3 = i_3;
  vec4 r4 = i_4;
  vec4 r5 = i_5;
  vec4 r6 = i_6;
  vec4 r7 = i_7;
  vec4 r8 = vec4(0.0);
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 tex_3486 = texture(tf_0, r7.xy);
  r0.z = tex_3486.w;
  vec4 tex_3487 = texture(tf_0, r6.xy);
  r6 = tex_3487;
  vec4 tex_3488 = texture(tf_0, r0.xy);
  r7 = tex_3488;
  vec4 tex_3489 = texture(tf_0, r1.xy);
  r8 = tex_3489;
  vec4 tex_3490 = texture(tf_0, r2.xy);
  r2 = tex_3490;
  vec4 tex_3491 = texture(tf_0, r3.xy);
  r3 = tex_3491;
  vec4 tex_3492 = texture(tf_0, r4.xy);
  r4 = tex_3492;
  vec4 tex_3493 = texture(tf_0, r5.xy);
  r1 = tex_3493;
  vec4 v3494 = xmul(r1.xzyw, c[255].wwww);
  r1 = v3494;
  vec4 v3495 = xmad(r4.xzyw, c[255].zzzz, r1);
  r1 = v3495;
  vec4 v3496 = xmad(r3.xzyw, c[255].yyyy, r1);
  r1 = v3496;
  vec4 v3497 = xmad(r2.xzyw, c[255].zzzz, r1);
  r1 = v3497;
  vec4 v3498 = xmad(r8.xzyw, c[255].wwww, r1);
  r1 = v3498;
  vec4 v3499 = xmad(r7.xzyw, c[254].xxxx, r1);
  r1 = v3499;
  vec4 v3500 = xmad(r6.xyzz, c[254].xxxx, r1.xzyy);
  oC0.x = v3500.x;
  oC0.y = v3500.y;
  oC0.z = v3500.z;
  vec4 v3501 = xmad(r6.wwww, c[254].xxxx, r1.wwww);
  r0.x = v3501.x;
  vec4 v3502 = max(r0.xxxx, r0.zzzz);
  r0.x = v3502.x;
  vec4 v3503 = xmad(r0.xxxx, c[255].xxxx, (-r0.zzzz));
  oC0.w = v3503.w;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
