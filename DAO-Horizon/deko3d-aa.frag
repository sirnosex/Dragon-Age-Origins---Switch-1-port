#version 460
// Anti-aliasing pass (deko3d backend, r91). It runs between the game's last colour resolve and the present, at
// the render scale the frame was drawn at, so the filter sees the aliasing in the image that produced it: the
// present then upscales this result instead of the raw front buffer. The present's own four-tap footprint
// average stays where it is; this pass only decides what colour each source pixel should have.
//
// Aa = (mode, strength percent, one source texel in u, one source texel in v); Bb.x = TAA history weight.
// mode 1 FXAA, 2 morphological, 3 temporal. The mode is a uniform, so the branch costs nothing per pixel.
layout(binding = 0) uniform sampler2D src;
layout(binding = 1) uniform sampler2D hist;
layout(std140, binding = 0) uniform Aa { vec4 Aa_; vec4 Bb_; };
layout(location = 0) in vec2 uv_in;
layout(location = 0) out vec4 color;
// Per-invocation sample coordinate: the input uv shifted by this frame's reprojection offset. It is a global that
// main assigns, because a fragment input cannot be written and every filter below reads this one.
vec2 uv;

const vec3 kLuma = vec3(0.299, 0.587, 0.114);

// FXAA (the colour-only variant). Four diagonal taps give the local luma range and an edge direction; two taps
// along that direction are averaged, and a second, wider pair is used only where its result stays inside the
// range the neighbourhood already has, which keeps a real gradient from being flattened. Flat areas are
// returned untouched, so text and fine detail keep their contrast.
vec4 Fxaa(vec2 t, float strength) {
    vec3 m  = texture(src, uv).rgb;
    vec3 nw = texture(src, uv + vec2(-t.x, -t.y)).rgb;
    vec3 ne = texture(src, uv + vec2( t.x, -t.y)).rgb;
    vec3 sw = texture(src, uv + vec2(-t.x,  t.y)).rgb;
    vec3 se = texture(src, uv + vec2( t.x,  t.y)).rgb;
    float lm = dot(m, kLuma);
    float lnw = dot(nw, kLuma), lne = dot(ne, kLuma), lsw = dot(sw, kLuma), lse = dot(se, kLuma);
    float lo = min(lm, min(min(lnw, lne), min(lsw, lse)));
    float hi = max(lm, max(max(lnw, lne), max(lsw, lse)));
    // A higher strength lowers the contrast below which the pixel counts as flat, so more edges are filtered.
    float thr = 0.0312 * (100.0 / max(strength, 1.0));
    vec2 dir = vec2(-((lnw + lne) - (lsw + lse)), ((lnw + lsw) - (lne + lse)));
    float reduce = max((lnw + lne + lsw + lse) * 0.015625, 0.0078125);
    dir = clamp(dir / (min(abs(dir.x), abs(dir.y)) + reduce), vec2(-8.0), vec2(8.0)) * t;
    vec3 a = 0.5 * (texture(src, uv + dir * (1.0 / 3.0 - 0.5)).rgb +
                    texture(src, uv + dir * (2.0 / 3.0 - 0.5)).rgb);
    vec3 b = a * 0.5 + 0.25 * (texture(src, uv - dir * 0.5).rgb + texture(src, uv + dir * 0.5).rgb);
    float lb = dot(b, kLuma);
    vec3 filtered = (lb < lo || lb > hi) ? a : b;
    return vec4(mix(filtered, m, step(hi - lo, thr)), 1.0);
}

// Morphological. The two axes of the neighbourhood say which way the colour steps; the pass then measures how
// long the edge runs along that step and blends across it only where the run is short, because a short run is
// the staircase itself and a long straight edge has nothing to smooth. This is the edge detection and the area
// blend of MLAA; the L, Z and U shape classification of the original is not implemented, so corners stay soft.
vec4 Morph(vec2 t, float strength) {
    vec3 c  = texture(src, uv).rgb;
    float lc = dot(c, kLuma);
    float lw = dot(texture(src, uv - vec2(t.x, 0.0)).rgb, kLuma);
    float le = dot(texture(src, uv + vec2(t.x, 0.0)).rgb, kLuma);
    float ln = dot(texture(src, uv - vec2(0.0, t.y)).rgb, kLuma);
    float ls = dot(texture(src, uv + vec2(0.0, t.y)).rgb, kLuma);
    float thr = 0.035 * (100.0 / max(strength, 1.0));
    float gx = abs(le - lw);
    float gy = abs(ls - ln);
    float g = max(gx, gy);
    // How much of a real step this is: 0 at the threshold, 1 at twice it.
    float stepness = clamp((g - thr) / max(thr, 1e-5), 0.0, 1.0);
    // Two more taps along the edge: neighbours that match the centre mean the edge continues through them.
    float runU = step(abs(dot(texture(src, uv + vec2(0.0, -2.0 * t.y)).rgb, kLuma) - lc), thr);
    float runD = step(abs(dot(texture(src, uv + vec2(0.0,  2.0 * t.y)).rgb, kLuma) - lc), thr);
    float runL = step(abs(dot(texture(src, uv + vec2(-2.0 * t.x, 0.0)).rgb, kLuma) - lc), thr);
    float runR = step(abs(dot(texture(src, uv + vec2( 2.0 * t.x, 0.0)).rgb, kLuma) - lc), thr);
    // Blend across the step axis; a long run on both sides means a straight edge, so leave it alone.
    vec3 across = gx >= gy ? 0.5 * (texture(src, uv - vec2(t.x, 0.0)).rgb + texture(src, uv + vec2(t.x, 0.0)).rgb)
                           : 0.5 * (texture(src, uv - vec2(0.0, t.y)).rgb + texture(src, uv + vec2(0.0, t.y)).rgb);
    float straight = gx >= gy ? runU * runD : runL * runR;
    float k = 0.5 * stepness * (1.0 - straight);
    return vec4(mix(c, across, k), 1.0);
}

// Temporal. The previous frame's filtered result is reused where the current frame's own neighbourhood agrees
// with it; the history is first clamped into the range that neighbourhood spans, so a moving object cannot
// leave its earlier colours behind as a trail. No motion vectors: the clamp is what keeps the trail short.
vec4 Temporal(vec2 t, float weight) {
    vec3 c = texture(src, uv).rgb;
    vec3 h = texture(hist, uv).rgb;
    vec3 n = texture(src, uv - vec2(0.0, t.y)).rgb;
    vec3 s = texture(src, uv + vec2(0.0, t.y)).rgb;
    vec3 w = texture(src, uv - vec2(t.x, 0.0)).rgb;
    vec3 e = texture(src, uv + vec2(t.x, 0.0)).rgb;
    vec3 lo = min(c, min(min(n, s), min(w, e)));
    vec3 hi = max(c, max(max(n, s), max(w, e)));
    return vec4(mix(c, clamp(h, lo, hi), clamp(weight, 0.0, 0.95)), 1.0);
}

void main() {
    // Ox = one source texel. Sampling is at the source resolution, one fragment per texel, so a tap of one
    // texel is the neighbouring pixel the aliasing is made of.
    vec2 step_ = vec2(Aa_.z, Aa_.w);
    // r92: Bb.yz are this frame's reprojection offset in source texels, from the camera's estimated motion. It is
    // zero unless the warp test is running. Sampling at a shifted coordinate is what a late-latch reprojection
    // amounts to over one frame of motion: the frame is shown as if the camera had already turned further. The
    // clamp sampler is what makes the cost visible - geometry that the turn brings into view was never rendered,
    // so the edge it should appear at smears instead.
    uv = uv_in + vec2(Bb_.y, Bb_.z) * vec2(Aa_.z, Aa_.w);
    if (Aa_.x > 2.5)      color = Temporal(step_, Bb_.x);
    else if (Aa_.x > 1.5) color = Morph(step_, Aa_.y);
    else if (Aa_.x > 0.5) color = Fxaa(step_, Aa_.y);
    else                  color = vec4(texture(src, uv).rgb, 1.0);   // the warp alone, no filtering
}
