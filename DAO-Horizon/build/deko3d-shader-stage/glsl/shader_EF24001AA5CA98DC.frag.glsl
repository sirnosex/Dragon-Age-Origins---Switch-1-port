#version 460
// cvhd xenos2glsl: shader_EF24001AA5CA98DC.frag (frag)
layout(binding = 0) uniform sampler2D tf_0;
layout(binding = 1) uniform sampler2D tf_1;
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(location = 0) out vec4 oC_0;
layout(location = 1) out vec4 oC_1;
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
  vec4 r0 = vec4(floor(gl_FragCoord.xy / ndc_scale.w), 0.0, 0.0);
  vec4 r1 = vec4(0.0);
  vec4 oC0 = vec4(0.0);
  vec4 oC1 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 v1 = xmul(abs(r0.xxxx), c[255].wwww);
  r1.y = v1.y;
  vec4 v2 = (abs(r0.xxxx) + c[255].xxxy);
  float s2 = max((abs(r0.yy)).x, (abs(r0.yy)).y);
  ps = s2;
  r0.z = v2.z;
  r0.w = v2.w;
  r1.x = vec4(s2).x;
  vec4 v3 = fract(r1.yyyy);
  float s3 = max((abs(r0.yy)).x, (abs(r0.yy)).y);
  ps = s3;
  r1.y = v3.y;
  r1.z = vec4(s3).z;
  vec4 v4 = vec4(greaterThanEqual(r1.yyyy, c[255].zzzz));
  float s4 = max((abs(r0.xx)).x, (abs(r0.xx)).y);
  ps = s4;
  r1.y = v4.y;
  r1.w = vec4(s4).w;
  vec4 v5 = mix(r0.zzzz, r0.wwww, vec4(notEqual(r1.yyyy, vec4(0.0))));
  r1.y = v5.y;
  vec4 tex_6 = texelFetch(tf_1, clamp(ivec2(floor((r1.yx) + vec2(0.0, 0.0))), ivec2(0), textureSize(tf_1, 0) - 1), 0);
  r0 = tex_6;
  vec4 tex_7 = texelFetch(tf_0, clamp(ivec2(floor((floor((r1.wz) + vec2(0.0, 0.0)) + 0.5) * ndc_scale.w)), ivec2(0), textureSize(tf_0, 0) - 1), 0);
  r1 = tex_7;
  vec4 v8 = max(r1, r1);
  oC0 = v8;
  vec4 v9 = max(r0.zyxw, r0.zyxw);
  oC1 = v9;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
  oC_1 = oC1;
}
