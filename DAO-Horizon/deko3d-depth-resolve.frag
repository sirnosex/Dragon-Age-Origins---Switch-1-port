#version 460

layout(binding = 0) uniform sampler2D source_depth;
layout(std140, binding = 3) uniform ResolveCoordinates {
    vec4 origins;
    vec4 source_scale;
};
layout(location = 0) out float resolved_depth;

void main() {
    vec2 source_pixel = (gl_FragCoord.xy - origins.zw + origins.xy) * source_scale.xy;
    resolved_depth = texelFetch(source_depth, ivec2(source_pixel), 0).r;
}
