#version 460
// cvhd xenos2glsl: shader_5EB272B1F6FAC381.frag (frag)
layout(location = 0) in vec4 i_0;
layout(location = 1) in vec4 i_1;
layout(binding = 0) uniform sampler2D tf_0;
layout(binding = 2) uniform sampler2D tf_2;
layout(binding = 3) uniform sampler2D tf_3;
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
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 tex_1465 = texture(tf_0, r0.xy);
  r2.x = tex_1465.x;
  r2.y = tex_1465.y;
  r2.z = tex_1465.z;
  vec4 tex_1466 = texture(tf_2, r0.xy);
  r3 = tex_1466;
  vec4 tex_1467 = texture(tf_3, r0.xy);
  r0.x = tex_1467.x;
  float s1468 = (c[0].z + r0.x);
  ps = s1468;
  r0.x = vec4(s1468).x;
  float s1469 = (1.0 / r0.x);
  ps = s1469;
  r0.x = vec4(s1469).x;
  vec4 v1470 = xmad(r0.xxxx, c[0].wwww, (-r1.xxxx));
  r0.x = v1470.x;
  vec4 v1471 = clamp(xmul(r0.xxxx, r1.yyyy), 0.0, 1.0);
  r0.x = v1471.x;
  vec4 v1472 = max(r0.xxxx, r3.wwww);
  r0.y = v1472.y;
  float s1473 = clamp(xmuls(c[1].x, r0.y), 0.0, 1.0);
  ps = s1473;
  r0.y = vec4(s1473).y;
  vec4 v1474 = xmul(r0.yyyy, r3.xyyz);
  float s1474 = (c[255].x - r0.y);
  ps = s1474;
  r0.x = v1474.x;
  r0.z = v1474.z;
  r0.w = v1474.w;
  r0.y = vec4(s1474).y;
  vec4 v1475 = xmad(r0.yyyy, r2.xyzz, r0.xzww);
  oC0.x = v1475.x;
  oC0.y = v1475.y;
  oC0.z = v1475.z;
  oC0.w = 1.0;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
