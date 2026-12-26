#version 460
// cvhd xenos2glsl: shader_F1CBABB33EB3D06F.frag (frag)
layout(location = 0) in vec4 i_0;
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
  vec4 r1 = vec4(0.0);
  vec4 r2 = vec4(0.0);
  vec4 oC0 = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  vec4 v5084 = xmad(r0.xyyy, c[4].zwww, c[4].xyyy);
  r0.x = v5084.x;
  r0.y = v5084.y;
  vec4 tex_5085 = texture(tf_0, r0.xy);
  r0 = tex_5085;
  vec4 v5086 = xmul(r0, c[2]);
  r1 = v5086;
  vec4 v5087 = (c[3].xyzz + c[255].xxxx);
  float s5087 = max((r1.ww).x, (r1.ww).y);
  ps = s5087;
  r2.x = v5087.x;
  r2.y = v5087.y;
  r2.z = v5087.z;
  r0.y = vec4(s5087).y;
  vec4 v5088 = (r1.wwww + c[255].xxxx);
  float s5088 = (c[3].w + r0.y);
  ps = s5088;
  r0.x = v5088.x;
  r0.y = vec4(s5088).y;
  vec4 v5089 = (r2.xyzz + r1.xyzz);
  float s5089 = (c[3].w + r0.x);
  ps = s5089;
  r1.x = v5089.x;
  r1.y = v5089.y;
  r1.z = v5089.z;
  r1.w = vec4(s5089).w;
  vec4 v5090 = xmad(r1, r0.yyyy, c[255].yyyy);
  oC0 = v5090;
  // Alpha test (RB_COLORCONTROL): alpha.x enable, alpha.y function, alpha.z reference.
  if (alpha.x > 0.5) {
    uint f = uint(alpha.y); float a = oC0.w; bool pass = f == 7u || (f == 1u && a < alpha.z) || (f == 2u && a == alpha.z) || (f == 3u && a <= alpha.z) || (f == 4u && a > alpha.z) || (f == 5u && a != alpha.z) || (f == 6u && a >= alpha.z);
    if (!pass) discard;
  }
  oC_0 = oC0;
}
