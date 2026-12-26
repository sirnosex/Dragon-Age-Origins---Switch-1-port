#version 460
// cvhd xenos2glsl: shader_F306288ACB9D361A.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 1) in vec4 i_1;
layout(location = 2) in vec4 i_2;
layout(location = 3) in vec4 i_3;
layout(location = 4) in vec4 i_4;
layout(location = 5) in vec4 i_5;
layout(location = 6) in vec4 i_6;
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
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 tex_5091 = texture(tf_0, r6.xy);
  r6 = tex_5091;
  vec4 tex_5092 = texture(tf_0, r5.xy);
  r5 = tex_5092;
  vec4 tex_5093 = texture(tf_0, r4.xy);
  r4 = tex_5093;
  vec4 tex_5094 = texture(tf_0, r3.xy);
  r3 = tex_5094;
  vec4 tex_5095 = texture(tf_0, r2.xy);
  r2 = tex_5095;
  vec4 tex_5096 = texture(tf_0, r1.xy);
  r1 = tex_5096;
  vec4 tex_5097 = texture(tf_0, r0.xy);
  r0 = tex_5097;
  vec4 v5098 = (r1.wxyz + r0.wxyz);
  r1 = v5098;
  vec4 v5099 = (r1 + r2.wxyz);
  r1 = v5099;
  vec4 v5100 = (r1 + r3.wxyz);
  r1 = v5100;
  vec4 v5101 = (r1 + r4.wxyz);
  r1 = v5101;
  vec4 v5102 = (r1 + r5.wxyz);
  r1 = v5102;
  vec4 v5103 = (r1 + r6.wxyz);
  r1 = v5103;
  vec4 v5104 = xmul(r1, c[255].xxxx);
  r1 = v5104;
  vec4 v5105 = vec4(greaterThan(r1.xxxx, r0.wwww));
  r2.x = v5105.x;
  vec4 v5106 = mix(r1.yzwx, r0, vec4(lessThanEqual(r2.xxxx, vec4(0.0))));
  oC0 = v5106;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
