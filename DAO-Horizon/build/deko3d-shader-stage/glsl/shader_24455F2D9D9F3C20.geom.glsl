#version 460
// cvhd xenos2glsl: shader_24455F2D9D9F3C20.vert (geom: rectangle lists)
layout(triangles) in;
layout(triangle_strip, max_vertices = 4) out;
void main() {
  for (int i = 0; i < 3; i++) {
    gl_Position = gl_in[i].gl_Position;
    EmitVertex();
  }
  gl_Position = gl_in[1].gl_Position + gl_in[2].gl_Position - gl_in[0].gl_Position;
  EmitVertex();
  EndPrimitive();
}
