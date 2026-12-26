#version 460
// cvhd xenos2glsl: shader_C3A0271550DA0A2D.vert (geom: rectangle lists)
layout(triangles) in;
layout(triangle_strip, max_vertices = 4) out;
layout(location = 0) in vec4 g_0[];
layout(location = 0) out vec4 o_0;
void main() {
  for (int i = 0; i < 3; i++) {
    gl_Position = gl_in[i].gl_Position;
    o_0 = g_0[i];
    EmitVertex();
  }
  gl_Position = gl_in[1].gl_Position + gl_in[2].gl_Position - gl_in[0].gl_Position;
  o_0 = g_0[1] + g_0[2] - g_0[0];
  EmitVertex();
  EndPrimitive();
}
