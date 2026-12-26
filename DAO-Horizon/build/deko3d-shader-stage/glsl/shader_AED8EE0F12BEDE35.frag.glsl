#version 460
// cvhd xenos2glsl: shader_AED8EE0F12BEDE35.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 3) in vec4 i_3;
layout(binding = 0) uniform sampler2D tf_0;
layout(binding = 1) uniform sampler2D tf_1;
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
  vec4 r1 = vec4(0.0);
  vec4 r2 = vec4(0.0);
  vec4 r3 = i_3;
  vec4 r4 = vec4(0.0);
  vec4 r5 = vec4(0.0);
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 v3474 = xmad(r3.zzzz, c[255].yyyy, r0.yyww);
  r2.y = v3474.y;
  r2.w = v3474.w;
  vec4 v3475 = max(r0.xzzz, r0.xzzz);
  r2.x = v3475.x;
  r2.z = v3475.z;
  vec4 tex_3476 = texture(tf_0, r2.zw);
  r1.x = tex_3476.x;
  r1.y = tex_3476.y;
  r1.z = tex_3476.z;
  vec4 tex_3477 = texture(tf_0, r2.xy);
  r2.x = tex_3477.x;
  r2.y = tex_3477.y;
  r2.z = tex_3477.z;
  vec4 tex_3478 = texture(tf_0, r0.xy);
  r5.x = tex_3478.x;
  r5.y = tex_3478.y;
  r5.z = tex_3478.z;
  vec4 tex_3479 = texture(tf_0, r0.zw);
  r4.x = tex_3479.x;
  r4.y = tex_3479.y;
  r4.z = tex_3479.z;
  vec4 tex_3480 = texture(tf_1, r0.xy);
  r0.x = tex_3480.x;
  vec4 v3481 = (r5.xyzz + r4.xyzz);
  float s3481 = (c[0].z + r0.x);
  ps = s3481;
  r4.x = v3481.x;
  r4.y = v3481.y;
  r4.z = v3481.z;
  r0.w = vec4(s3481).w;
  vec4 v3482 = (r4.xyzz + r2.xyzz);
  float s3482 = (1.0 / r0.w);
  ps = s3482;
  r0.x = v3482.x;
  r0.y = v3482.y;
  r0.z = v3482.z;
  r0.w = vec4(s3482).w;
  vec4 v3483 = xmad((-r0.wwww), c[0].wwww, r3.xxxx);
  r0.w = v3483.w;
  vec4 v3484 = (r0.xyzz + r1.xyzz);
  float s3484 = max((r0.ww).x, (r0.ww).y);
  ps = s3484;
  r0.x = v3484.x;
  r0.y = v3484.y;
  r0.z = v3484.z;
  vec4 v3485 = xmul(r0.xyzz, c[255].xxxx);
  float s3485 = clamp(xmuls(r3.y, ps), 0.0, 1.0);
  ps = s3485;
  oC0.x = v3485.x;
  oC0.y = v3485.y;
  oC0.z = v3485.z;
  oC0.w = vec4(s3485).w;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
