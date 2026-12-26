#version 460
// cvhd xenos2glsl: shader_AEA804FA1A284A35.frag (frag)
layout(location = 0) in vec4 i_0;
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
  vec4 r1 = vec4(0.0);
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 tex_3466 = texture(tf_2, r0.xy);
  r0.w = tex_3466.x;
  vec4 tex_3467 = texture(tf_0, r0.xy);
  r1.x = tex_3467.x;
  vec4 tex_3468 = texture(tf_1, r0.xy);
  r1.y = tex_3468.x;
  vec4 v3469 = vec4(xdot2(r1.yxxx, c[253].wzzz) + (c[255].xxxx).x);
  oC0.x = v3469.x;
  vec4 v3470 = xmul(r1.xxyy, c[254].zzww);
  r0.y = v3470.y;
  r0.z = v3470.z;
  float s3471 = ((r0.yz).x + (r0.yz).y);
  ps = s3471;
  r0.x = vec4(s3471).x;
  vec4 v3472 = xmad(r0.wwww, c[253].xyyy, r0.xyyy);
  r0.x = v3472.x;
  r0.y = v3472.y;
  vec4 v3473 = (r0.xxyy + c[254].xxyy);
  float s3473 = max((c[0].xx).x, (c[0].xx).y);
  ps = s3473;
  oC0.y = v3473.y;
  oC0.z = v3473.z;
  oC0.w = vec4(s3473).w;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
