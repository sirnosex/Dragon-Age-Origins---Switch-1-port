#version 460
// cvhd xenos2glsl: shader_0ABF52BE991058EE.vert (vert)
invariant gl_Position;
layout(location = 0) in vec4 in_0;  // vf0 offset 0 FMT_16_16_16_16_FLOAT
layout(location = 1) in vec4 in_1;  // vf0 offset 2 FMT_8_8_8_8
layout(location = 2) in vec4 in_2;  // vf0 offset 3 FMT_8_8_8_8
layout(std140, binding = 0) uniform Consts { vec4 c[256]; };
layout(std140, binding = 1) uniform Sys { vec4 ndc_scale; vec4 ndc_offset; vec4 alpha; uvec4 bools[2]; uvec4 loops[8]; };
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
  r5.x = in_0.y;
  r5.y = in_0.x;
  r5.z = in_0.w;
  r5.w = 1.0;
  r2 = in_1;
  r0 = in_2;
  vec4 v161 = xmul(r0.xywz, c[255].yyyy);
  r0 = v161;
  vec4 v162 = trunc(r0.wyzx);
  r0 = v162;
  vec4 v163 = vec4(xdot4(r2.wzxy, c[255].xxxx));
  float s163 = max((r0.ww).x, (r0.ww).y);
  a0 = int(clamp(floor((r0.ww).x + 0.5), -256.0, 255.0));
  ps = s163;
  r1.w = v163.w;
  vec4 v164 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.x = v164.x;
  vec4 v165 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  r1.x = v165.x;
  vec4 v166 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  float s166 = max((r0.yy).x, (r0.yy).y);
  a0 = int(clamp(floor((r0.yy).x + 0.5), -256.0, 255.0));
  ps = s166;
  r4.x = v166.x;
  vec4 v167 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.y = v167.y;
  vec4 v168 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  r1.y = v168.y;
  vec4 v169 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  float s169 = max((r0.zz).x, (r0.zz).y);
  a0 = int(clamp(floor((r0.zz).x + 0.5), -256.0, 255.0));
  ps = s169;
  r4.y = v169.y;
  vec4 v170 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.z = v170.z;
  vec4 v171 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  float s171 = (1.0 / r1.w);
  ps = s171;
  r1.z = v171.z;
  r0.w = vec4(s171).w;
  vec4 v172 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  float s172 = max((r0.xx).x, (r0.xx).y);
  a0 = int(clamp(floor((r0.xx).x + 0.5), -256.0, 255.0));
  ps = s172;
  r4.z = v172.z;
  vec4 v173 = vec4(xdot4(r5.wzxy, c[clamp(6 + a0, 0, 255)].wzxy));
  r3.w = v173.w;
  vec4 v174 = vec4(xdot4(r5.wzxy, c[clamp(5 + a0, 0, 255)].wzxy));
  r1.w = v174.w;
  vec4 v175 = vec4(xdot4(r5.wzxy, c[clamp(4 + a0, 0, 255)].wzxy));
  r4.w = v175.w;
  vec4 v176 = vec4(xdot4(r4.wzxy, r2.zwxy));
  r0.x = v176.x;
  vec4 v177 = vec4(xdot4(r1.wzxy, r2.zwxy));
  float s177 = xmuls(c[0].x, r0.w);
  ps = s177;
  r0.y = v177.y;
  r1.x = vec4(s177).x;
  vec4 v178 = vec4(xdot4(r3.wzxy, r2.zwxy));
  float s178 = xmuls(c[0].y, r0.w);
  ps = s178;
  r0.z = v178.z;
  r1.y = vec4(s178).y;
  vec4 v179 = xmul(r0.xyzz, r0.wwww);
  float s179 = xmuls(c[0].z, r0.w);
  ps = s179;
  r2.x = v179.x;
  r2.y = v179.y;
  r2.z = v179.z;
  r1.z = vec4(s179).z;
  vec4 v180 = vec4(xdot3(r1.zxyy, r0.zxyy));
  float s180 = float(abs(r0.x) >= 0.0);
  ps = s180;
  r0.x = v180.x;
  r2.w = vec4(s180).w;
  vec4 v181 = vec4(xdot4(c[1].zxyw, r2.zxyw));
  r1.y = v181.y;
  vec4 v182 = vec4(xdot4(c[2].zxyw, r2.zxyw));
  r1.z = v182.z;
  vec4 v183 = vec4(xdot4(c[3].zxyw, r2.zxyw));
  float s183 = (c[0].w + r0.x);
  ps = s183;
  r1.w = v183.w;
  r1.x = vec4(s183).x;
  vec4 v184 = vec4(xdot4(r1.wzxy, c[205].wzxy));
  oPos.x = v184.x;
  vec4 v185 = vec4(xdot4(r1.wzxy, c[206].wzxy));
  oPos.y = v185.y;
  vec4 v186 = vec4(xdot4(r1.wzxy, c[207].wzxy));
  oPos.z = v186.z;
  vec4 v187 = vec4(xdot4(r1.wzxy, c[208].wzxy));
  oPos.w = v187.w;
  gl_Position = vec4(oPos.xy * ndc_scale.xy + ndc_offset.xy * oPos.w, oPos.z * ndc_scale.z + ndc_offset.z * oPos.w, oPos.w);
}
