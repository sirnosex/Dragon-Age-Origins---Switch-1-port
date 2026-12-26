#version 460
// cvhd xenos2glsl: shader_9B85C693499B207A.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 1) in vec4 i_1;
layout(location = 2) in vec4 i_2;
layout(location = 3) in vec4 i_3;
layout(binding = 0) uniform sampler2D tf_0;
layout(binding = 1) uniform sampler2D tf_1;
layout(binding = 2) uniform sampler2D tf_2;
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
  vec4 r4 = vec4(0.0);
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 tex_2775 = texture(tf_1, r0.xy);
  r4.x = tex_2775.x;
  r4.y = tex_2775.y;
  r4.z = tex_2775.z;
  vec4 tex_2776 = texture(tf_0, r0.xy);
  r0 = tex_2776;
  vec4 v2777 = xmul(r0.wwww, c[0].xxxx);
  float s2777 = max((c[255].xx).x, (c[255].xx).y);
  ps = s2777;
  r4.w = v2777.w;
  r0.w = vec4(s2777).w;
  vec4 v2778 = xmad(r4.wwww, r0.xyzz, r4.xyzz);
  r0.x = v2778.x;
  r0.y = v2778.y;
  r0.z = v2778.z;
  vec4 v2779 = vec4(xdot4(r1.zxyw, r0.zxyw));
  r1.x = v2779.x;
  vec4 v2780 = vec4(xdot4(r2.zxyw, r0.zxyw));
  r1.z = v2780.z;
  vec4 v2781 = vec4(xdot4(r3.zxyw, r0.zxyw));
  float s2781 = max((c[255].yy).x, (c[255].yy).y);
  ps = s2781;
  r1.w = v2781.w;
  r1.y = vec4(s2781).y;
  vec4 tex_2782 = texture(tf_2, r1.wy);
  r0.z = tex_2782.z;
  vec4 tex_2783 = texture(tf_2, r1.zy);
  r0.y = tex_2783.y;
  vec4 tex_2784 = texture(tf_2, r1.xy);
  r0.x = tex_2784.x;
  vec4 v2785 = max(r0.xyzz, r0.xyzz);
  oC0.x = v2785.x;
  oC0.y = v2785.y;
  oC0.z = v2785.z;
  oC0.w = 1.0;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
