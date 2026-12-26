#version 460
// cvhd xenos2glsl: shader_7D7F329E362DD77E.frag (frag)
layout(location = 0) in vec4 i_0;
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
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 tex_2130 = texture(tf_1, r0.xy);
  r1.x = tex_2130.x;
  r1.y = tex_2130.y;
  vec4 v2131 = (r0.yyyy + (-c[255].zzzz));
  float s2131 = (1.0 / c[0].x);
  ps = s2131;
  r0.w = v2131.w;
  r0.z = vec4(s2131).z;
  vec4 v2132 = xmul(r1.xyyy, c[255].xxxx);
  float s2132 = xmuls(c[1].x, r0.z);
  ps = s2132;
  r1.x = v2132.x;
  r1.y = v2132.y;
  r1.z = vec4(s2132).z;
  vec4 v2133 = (r0.wwww + r1.yyyy);
  float s2133 = ((-c[255].z) - (-r1.x));
  ps = s2133;
  r0.w = v2133.w;
  r0.z = vec4(s2133).z;
  vec4 v2134 = xmad(r1.zzzz, r0.zzzz, r0.xxxx);
  r0.z = v2134.z;
  vec4 tex_2135 = texture(tf_1, r0.zw);
  r1.x = tex_2135.x;
  r1.y = tex_2135.y;
  vec4 v2136 = (r1.xyyy + c[255].yyyy);
  r1.x = v2136.x;
  r1.y = v2136.y;
  vec4 v2137 = vec4(greaterThan(c[255].wwww, abs(r1.xyyy)));
  r1.x = v2137.x;
  r1.y = v2137.y;
  float s2138 = xmuls((r1.xy).x, (r1.xy).y);
  ps = s2138;
  r1.x = vec4(s2138).x;
  float s2139 = float(!p0);
  p0 = (r1.x != 0.0);
  ps = s2139;
  if (p0) {
    vec4 tex_2140 = texture(tf_0, r0.xy);
    r0 = tex_2140;
  }
  if (p0) {
    vec4 v2141 = max(r0, r0);
    oC0 = v2141;
  }
  if (!p0) {
    vec4 tex_2142 = texture(tf_0, r0.zw);
    r0 = tex_2142;
  }
  if (!p0) {
    vec4 v2143 = max(r0, r0);
    oC0 = v2143;
  }
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
