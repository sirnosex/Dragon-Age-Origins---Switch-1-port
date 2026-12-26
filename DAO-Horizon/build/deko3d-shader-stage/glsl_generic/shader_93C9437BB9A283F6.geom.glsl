#version 460
// cvhd xenos2glsl: shader_93C9437BB9A283F6.vert (geom: rectangle lists)
layout(triangles) in;
layout(triangle_strip, max_vertices = 4) out;
layout(location = 0) in vec4 g_0[];
layout(location = 0) out vec4 o_0;
layout(location = 1) in vec4 g_1[];
layout(location = 1) out vec4 o_1;
layout(location = 2) in vec4 g_2[];
layout(location = 2) out vec4 o_2;
layout(location = 3) in vec4 g_3[];
layout(location = 3) out vec4 o_3;
layout(location = 4) in vec4 g_4[];
layout(location = 4) out vec4 o_4;
layout(location = 5) in vec4 g_5[];
layout(location = 5) out vec4 o_5;
layout(location = 6) in vec4 g_6[];
layout(location = 6) out vec4 o_6;
layout(location = 7) in vec4 g_7[];
layout(location = 7) out vec4 o_7;
layout(location = 8) in vec4 g_8[];
layout(location = 8) out vec4 o_8;
layout(location = 9) in vec4 g_9[];
layout(location = 9) out vec4 o_9;
layout(location = 10) in vec4 g_10[];
layout(location = 10) out vec4 o_10;
layout(location = 11) in vec4 g_11[];
layout(location = 11) out vec4 o_11;
void main() {
  for (int i = 0; i < 3; i++) {
    gl_Position = gl_in[i].gl_Position;
    o_0 = g_0[i];
    o_1 = g_1[i];
    o_2 = g_2[i];
    o_3 = g_3[i];
    o_4 = g_4[i];
    o_5 = g_5[i];
    o_6 = g_6[i];
    o_7 = g_7[i];
    o_8 = g_8[i];
    o_9 = g_9[i];
    o_10 = g_10[i];
    o_11 = g_11[i];
    EmitVertex();
  }
  gl_Position = gl_in[1].gl_Position + gl_in[2].gl_Position - gl_in[0].gl_Position;
  o_0 = g_0[1] + g_0[2] - g_0[0];
  o_1 = g_1[1] + g_1[2] - g_1[0];
  o_2 = g_2[1] + g_2[2] - g_2[0];
  o_3 = g_3[1] + g_3[2] - g_3[0];
  o_4 = g_4[1] + g_4[2] - g_4[0];
  o_5 = g_5[1] + g_5[2] - g_5[0];
  o_6 = g_6[1] + g_6[2] - g_6[0];
  o_7 = g_7[1] + g_7[2] - g_7[0];
  o_8 = g_8[1] + g_8[2] - g_8[0];
  o_9 = g_9[1] + g_9[2] - g_9[0];
  o_10 = g_10[1] + g_10[2] - g_10[0];
  o_11 = g_11[1] + g_11[2] - g_11[0];
  EmitVertex();
  EndPrimitive();
}
