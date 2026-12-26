#version 460

layout(binding = 0) uniform sampler2D source_depth;
layout(binding = 1) uniform usampler2D source_stencil;
layout(std140, binding = 3) uniform ResolveCoordinates {
    vec4 origins;
    vec4 source_scale;
};
layout(location = 0) out float resolved_depth;
layout(location = 1) out vec4 packed_depth_stencil;

void main() {
    ivec2 pixel = ivec2((gl_FragCoord.xy - origins.zw + origins.xy) * source_scale.xy);
    resolved_depth = texelFetch(source_depth, pixel, 0).r;
    uint depth = uint(roundEven(clamp(resolved_depth, 0.0, 1.0) * 16777215.0));
    uint stencil = texelFetch(source_stencil, pixel, 0).r & 255u;
    packed_depth_stencil = vec4(stencil, depth & 255u, (depth >> 8) & 255u, depth >> 16) / 255.0;
}
