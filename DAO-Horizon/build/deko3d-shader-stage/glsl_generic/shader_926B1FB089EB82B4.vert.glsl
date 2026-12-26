#version 460
// cvhd xenos2glsl: shader_926B1FB089EB82B4.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf1 offset 0 FMT_32_32_32_32_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 4 FMT_8_8_8_8
layout(location = 2) in vec4 in_2;  // vf0 offset 5 FMT_8_8_8_8
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
layout(std140, binding = 2) uniform VFetch { ivec4 vswz[32]; };
float vsel(vec4 v, int s) { return s < 4 ? v[s] : float(s - 4); }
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
  vec4 r0 = vec4(0.0);
  vec4 r1 = vec4(0.0);
  vec4 r2 = vec4(0.0);
  vec4 r3 = vec4(0.0);
  vec4 r4 = vec4(0.0);
  vec4 r5 = vec4(0.0);
  vec4 oPos = vec4(0.0);
  bool p0 = false;
  float ps = 0.0;
  int a0 = 0;
  float tex_lod = 0.0;
  vec3 tex_grad_h = vec3(0.0), tex_grad_v = vec3(0.0);
  r5.x = vsel(in_0, vswz[0].x);
  r5.y = vsel(in_0, vswz[0].y);
  r5.z = vsel(in_0, vswz[0].z);
  r5.w = vsel(in_0, vswz[0].w);
  r2.x = vsel(in_1, vswz[1].x);
  r2.y = vsel(in_1, vswz[1].y);
  r2.z = vsel(in_1, vswz[1].z);
  r2.w = vsel(in_1, vswz[1].w);
  r0.x = vsel(in_2, vswz[2].x);
  r0.y = vsel(in_2, vswz[2].y);
  r0.z = vsel(in_2, vswz[2].z);
  r0.w = vsel(in_2, vswz[2].w);
  vec4 v527 = xmul(r0.xywz, c[255].yyyy);
  r0 = v527;
  vec4 v528 = trunc(r0.wyzx);
  r0 = v528;
  vec4 v529 = vec4(xdot4(r2.wzxy, c[255].xxxx));
  float s529 = max((r0.ww).x, (r0.ww).y);
  a0 = int(clamp(floor((r0.ww).x + 0.5), -256.0, 255.0));
  ps = s529;
  r1.w = v529.w;
  vec4 v530 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.x = v530.x;
  vec4 v531 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  r1.x = v531.x;
  vec4 v532 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  float s532 = max((r0.yy).x, (r0.yy).y);
  a0 = int(clamp(floor((r0.yy).x + 0.5), -256.0, 255.0));
  ps = s532;
  r4.x = v532.x;
  vec4 v533 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.y = v533.y;
  vec4 v534 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  r1.y = v534.y;
  vec4 v535 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  float s535 = max((r0.zz).x, (r0.zz).y);
  a0 = int(clamp(floor((r0.zz).x + 0.5), -256.0, 255.0));
  ps = s535;
  r4.y = v535.y;
  vec4 v536 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.z = v536.z;
  vec4 v537 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  float s537 = (1.0 / r1.w);
  ps = s537;
  r1.z = v537.z;
  r0.w = vec4(s537).w;
  vec4 v538 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  float s538 = max((r0.xx).x, (r0.xx).y);
  a0 = int(clamp(floor((r0.xx).x + 0.5), -256.0, 255.0));
  ps = s538;
  r4.z = v538.z;
  vec4 v539 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.w = v539.w;
  vec4 v540 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  r1.w = v540.w;
  vec4 v541 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  r4.w = v541.w;
  vec4 v542 = vec4(xdot4(r4.wzxy, r2.zwxy));
  r0.x = v542.x;
  vec4 v543 = vec4(xdot4(r1.wzxy, r2.zwxy));
  float s543 = xmuls(c[0].x, r0.w);
  ps = s543;
  r0.y = v543.y;
  r1.x = vec4(s543).x;
  vec4 v544 = vec4(xdot4(r3.wzxy, r2.zwxy));
  float s544 = xmuls(c[0].y, r0.w);
  ps = s544;
  r0.z = v544.z;
  r1.y = vec4(s544).y;
  vec4 v545 = xmul(r0.xyzz, r0.wwww);
  float s545 = xmuls(c[0].z, r0.w);
  ps = s545;
  r2.x = v545.x;
  r2.y = v545.y;
  r2.z = v545.z;
  r1.z = vec4(s545).z;
  vec4 v546 = vec4(xdot3(r1.zxyy, r0.zxyy));
  float s546 = float(abs(r0.x) >= 0.0);
  ps = s546;
  r0.x = v546.x;
  r2.w = vec4(s546).w;
  vec4 v547 = vec4(xdot4(c[1].zxyw, r2.zxyw));
  r1.y = v547.y;
  vec4 v548 = vec4(xdot4(c[2].zxyw, r2.zxyw));
  r1.z = v548.z;
  vec4 v549 = vec4(xdot4(c[3].zxyw, r2.zxyw));
  float s549 = (c[0].w + r0.x);
  ps = s549;
  r1.w = v549.w;
  r1.x = vec4(s549).x;
  vec4 v550 = vec4(xdot4(r1.wzxy, c[205].wzxy));
  oPos.x = v550.x;
  vec4 v551 = vec4(xdot4(r1.wzxy, c[206].wzxy));
  oPos.y = v551.y;
  vec4 v552 = vec4(xdot4(r1.wzxy, c[207].wzxy));
  oPos.z = v552.z;
  vec4 v553 = vec4(xdot4(r1.wzxy, c[208].wzxy));
  oPos.w = v553.w;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
}
