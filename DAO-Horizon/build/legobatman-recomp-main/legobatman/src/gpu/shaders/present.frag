#version 460
// Present pass: the guest front buffer, plus the text overlay fed by deko3d_backend.cpp IssueSwap (the
// fps counter, or the settings menu of nx_menu.cpp): a grid of cols x rows cells, each a 5x7 glyph in a
// 6x8-unit cell at style.x pixels per unit. Float math only but for the uniform index (Eden died on an
// integer/bit-operation version of this shader, finding 2026-10-27): a glyph's rows are two integer-
// valued floats (rows 0-3 as 20 bits, rows 4-6 as 15 bits) decoded with floor and mod.
// post.x = the r177 sharpening amount (0 = the pass below is skipped entirely); "100%" is kCasMaxWeight, so
//          the row's 500% is five times that;
// src.xy = the source image size in texels, src.z = the r178 upscale mode (0 = the area average, 1 = FSR 1 EASU);
// size.xy = the output in pixels, size.z = cols (0 = nothing to draw), size.w = rows;
// grid = (x0, y0, cell w, cell h) in pixels; style = (scale, box alpha, box on, area downscale on);
// rowcol[r] = the text colour of row r, .a = 1 for the highlighted row;
// cells[i/2].xy or .zw = the glyph of cell i (row-major).
layout(binding = 0) uniform sampler2D front;
layout(std140, binding = 0) uniform Hud { vec4 size; vec4 grid; vec4 style; vec4 rowcol[16]; vec4 cells[384]; vec4 post; vec4 src; };
layout(location = 0) in vec2 uv;
layout(location = 0) out vec4 color;

// r177: whole-image contrast adaptive sharpening - the sharpening half of FSR 1 (AMD's CAS, RCAS in FSR 1.0)
// applied to the frame this pass already samples. Five taps of the front buffer: the centre the upscale above
// produced, plus the four neighbours one *output* pixel away, which is the spacing CAS wants (it sharpens the
// picture being shown, not the render the game made).
//
// The weight of each channel is its own local contrast. amp falls to 0 where the neighbourhood is nearly flat
// (nothing to sharpen) and where it is nearly all black or all white (min(mn, 1 - mx)), which is what makes this
// contrast adaptive rather than a plain unsharp mask: flat cardboard stays flat and noise is not amplified.
// The result is clamped to the neighbourhood's own min/max, so no value outside the range the surrounding pixels
// have can be written - that is what keeps the sharpening from ringing (a halo is exactly such a value).
//
// Cost when it is on: four more bilinear taps of the front buffer per output pixel. When post.x is 0 the branch
// is uniform and nothing is fetched for it, so an off setting presents exactly what r176 presented.
// How far a channel at full contrast-adaptive amplitude is pushed, i.e. what "100%" means. Measured on a real
// frame (analysis/_cas_ladder.png): 0.70 moved 2.4% of the frame by more than 4/255, which is invisible at 720p;
// 1.40 moves 9.8% by more than 4/255 (max 25/255) and is the first step that reads as sharpening rather than as
// nothing. It is the one tuning constant: raise it for more, lower it for less.
const float kCasMaxWeight = 1.40;
vec3 Cas(vec2 uv, vec3 centre, float amount) {
  vec2 texel = 1.0 / size.xy;
  vec3 n = texture(front, uv + vec2(0.0, -texel.y)).rgb;
  vec3 s = texture(front, uv + vec2(0.0, texel.y)).rgb;
  vec3 w = texture(front, uv - vec2(texel.x, 0.0)).rgb;
  vec3 e = texture(front, uv + vec2(texel.x, 0.0)).rgb;
  vec3 mn = min(min(n, s), min(w, e));
  vec3 mx = max(max(n, s), max(w, e));
  vec3 amp = clamp(min(mn, 1.0 - mx) / max(mx, vec3(0.00390625)), vec3(0.0), vec3(1.0));
  vec3 wgt = amp * (amount * kCasMaxWeight);
  vec3 avg = (n + s + w + e) * 0.25;
  return clamp(centre + (centre - avg) * wgt, min(mn, centre), max(mx, centre));
}

// -----------------------------------------------------------------------------------------------------------
// r178: FSR 1's EASU - the edge-directed upscale half of AMD's FidelityFX Super Resolution 1, transcribed from
// ffx_fsr1.h's FsrEasuF (MIT, "FidelityFX-FSR"). Twelve taps of the source arranged around the sample point:
//
//        b c
//     e  f g h
//     i  j k l
//        n o
//
// The gradient (the '+' difference around the centre of each of the four bilinear cells) gives a direction, and
// the strength of the gradient gives a length. A flat area leaves len at 0, the kernel stays round and EASU is a
// plain weighted average; an edge rotates the kernel along it and narrows it across, so the reconstruction
// follows the edge instead of blurring across it - which is exactly what a bilinear upscale cannot do. The
// result is then clamped to the min/max of the four nearest taps ("dering"), so it cannot overshoot either.
//
// AMD's reciprocals and reciprocal-square-roots are approximations on the GPU; this uses the exact ones, which
// changes nothing but a last-bit. Only the taps are different: AMD gathers four texels at a time, this fetches
// each of the twelve at its exact texel centre, which is the same value.
float Luma(vec3 c) { return 0.5 * c.r + c.g + 0.5 * c.b; }  // AMD's "luma times 2"
vec3 TapPx(vec2 p) { return texture(front, (p + 0.5) / src.xy).rgb; }

// The bilinear weight of one cell, and the direction/length its four luma differences contribute (FsrEasuSetF).
void EasuSet(inout vec2 dir, inout float len, float w, float lA, float lB, float lC, float lD, float lE) {
  const float kTiny = 1e-5;  // AMD uses a reciprocal approximation here, which is finite at 0; this guard keeps
                             // the exact division finite too (a difference below it is flat anyway)
  float lenX = 1.0 / max(max(abs(lD - lC), abs(lC - lB)), kTiny);
  float dirX = lD - lB;
  dir.x += dirX * w;
  float sx = clamp(abs(dirX) * lenX, 0.0, 1.0);
  len += sx * sx * w;
  float lenY = 1.0 / max(max(abs(lE - lC), abs(lC - lA)), kTiny);
  float dirY = lE - lA;
  dir.y += dirY * w;
  float sy = clamp(abs(dirY) * lenY, 0.0, 1.0);
  len += sy * sy * w;
}

// One tap's weight: a lanczos2-like window, rotated by the direction, squashed by its length (FsrEasuTapF).
void EasuTap(inout vec3 aC, inout float aW, vec2 off, vec2 dir, vec2 len2, float lob, float clp, vec3 c) {
  vec2 v = vec2(off.x * dir.x + off.y * dir.y, off.x * (-dir.y) + off.y * dir.x);
  v *= len2;
  float d2 = min(dot(v, v), clp);
  float wB = (2.0 / 5.0) * d2 - 1.0;
  float wA = lob * d2 - 1.0;
  wB *= wB;
  wA *= wA;
  wB = (25.0 / 16.0) * wB - (25.0 / 16.0 - 1.0);
  float w = wB * wA;
  aC += c * w;
  aW += w;
}

vec3 Easu(vec2 uv) {
  vec2 pp = uv * src.xy - 0.5;  // the sample point in source texel indices (texel centres on integers)
  vec2 fp = floor(pp);
  vec2 ff = pp - fp;

  vec3 b = TapPx(fp + vec2(0.0, -1.0)), c = TapPx(fp + vec2(1.0, -1.0));
  vec3 e = TapPx(fp + vec2(-1.0, 0.0)), f = TapPx(fp + vec2(0.0, 0.0));
  vec3 g = TapPx(fp + vec2(1.0, 0.0)), h = TapPx(fp + vec2(2.0, 0.0));
  vec3 i = TapPx(fp + vec2(-1.0, 1.0)), j = TapPx(fp + vec2(0.0, 1.0));
  vec3 k = TapPx(fp + vec2(1.0, 1.0)), l = TapPx(fp + vec2(2.0, 1.0));
  vec3 n = TapPx(fp + vec2(0.0, 2.0)), o = TapPx(fp + vec2(1.0, 2.0));

  vec2 dir = vec2(0.0);
  float len = 0.0;
  EasuSet(dir, len, (1.0 - ff.x) * (1.0 - ff.y), Luma(b), Luma(e), Luma(f), Luma(g), Luma(j));
  EasuSet(dir, len, ff.x * (1.0 - ff.y), Luma(c), Luma(f), Luma(g), Luma(h), Luma(k));
  EasuSet(dir, len, (1.0 - ff.x) * ff.y, Luma(f), Luma(i), Luma(j), Luma(k), Luma(n));
  EasuSet(dir, len, ff.x * ff.y, Luma(g), Luma(j), Luma(k), Luma(l), Luma(o));

  // Normalize the direction, and fall back to a horizontal one where there is no gradient at all.
  float dr2 = dot(dir, dir);
  const float kZero = 1.0 / 32768.0;
  float nrm = (dr2 < kZero) ? 1.0 : inversesqrt(dr2);
  if (dr2 < kZero) dir = vec2(1.0, dir.y);
  dir *= nrm;
  len = len * 0.5;
  len *= len;  // {0 to 2} -> {0 to 1}, shaped with a square
  // Stretch the kernel along the edge ({1,1} to {sqrt(2),1} on a diagonal), then narrow it across the edge.
  float stretch = dot(dir, dir) / max(abs(dir.x), abs(dir.y));
  vec2 len2 = vec2(1.0 + (stretch - 1.0) * len, 1.0 - 0.5 * len);
  float lob = 0.5 + ((0.25 - 0.04) - 0.5) * len;  // the negative lobe, and where the window ends
  float clp = 1.0 / lob;

  vec3 mn4 = min(min(f, g), min(j, k));
  vec3 mx4 = max(max(f, g), max(j, k));
  vec3 aC = vec3(0.0);
  float aW = 0.0;
  EasuTap(aC, aW, vec2(0.0, -1.0) - ff, dir, len2, lob, clp, b);
  EasuTap(aC, aW, vec2(1.0, -1.0) - ff, dir, len2, lob, clp, c);
  EasuTap(aC, aW, vec2(-1.0, 1.0) - ff, dir, len2, lob, clp, i);
  EasuTap(aC, aW, vec2(0.0, 1.0) - ff, dir, len2, lob, clp, j);
  EasuTap(aC, aW, vec2(0.0, 0.0) - ff, dir, len2, lob, clp, f);
  EasuTap(aC, aW, vec2(-1.0, 0.0) - ff, dir, len2, lob, clp, e);
  EasuTap(aC, aW, vec2(1.0, 1.0) - ff, dir, len2, lob, clp, k);
  EasuTap(aC, aW, vec2(2.0, 1.0) - ff, dir, len2, lob, clp, l);
  EasuTap(aC, aW, vec2(2.0, 0.0) - ff, dir, len2, lob, clp, h);
  EasuTap(aC, aW, vec2(1.0, 0.0) - ff, dir, len2, lob, clp, g);
  EasuTap(aC, aW, vec2(1.0, 2.0) - ff, dir, len2, lob, clp, o);
  EasuTap(aC, aW, vec2(0.0, 2.0) - ff, dir, len2, lob, clp, n);
  return min(mx4, max(mn4, aC / max(aW, 1e-8)));  // normalize, and clamp away any ringing
}

void main() {
  // style.w = 1: area downscale, four linear taps a quarter of an output pixel around the centre (the 1920x1080
  // front buffer on the 1280x720 swapchain covers 1.5 source texels per output pixel); 0: one tap (LINEAR or POINT
  // by the sampler). Float-only, uniform condition.
  vec2 q = vec2(0.25) / size.xy;
  vec3 shown;
  if (src.z > 0.5) {
    // r178: FSR 1's EASU. The area average is not wasted on top of it: EASU reconstructs the edge itself.
    shown = Easu(uv);
  } else {
    vec3 area = 0.25 * (texture(front, uv + vec2(-q.x, -q.y)).rgb + texture(front, uv + vec2(q.x, -q.y)).rgb +
                        texture(front, uv + vec2(-q.x, q.y)).rgb + texture(front, uv + vec2(q.x, q.y)).rgb);
    shown = mix(texture(front, uv).rgb, area, style.w);
  }
  // r177: only the picture is sharpened - the text grid below is drawn over the result, so the panel and the
  // fps line keep the crisp single-tap edges they have always had.
  if (post.x > 0.0) shown = Cas(uv, shown, post.x);
  color = vec4(shown, 1.0);
  vec2 p = floor(uv * size.xy) - grid.xy;
  float col = floor(p.x / grid.z);
  float row = floor(p.y / grid.w);
  float inside = step(0.0, p.x) * step(0.0, p.y) * step(col, size.z - 0.5) * step(row, size.w - 0.5);
  col = clamp(col, 0.0, 47.0);
  row = clamp(row, 0.0, 15.0);
  int ri = int(row);
  float i = row * size.z + col;
  vec4 pair = cells[int(floor(i * 0.5))];
  float odd = mod(i, 2.0);
  float hi = mix(pair.x, pair.z, odd);
  float lo = mix(pair.y, pair.w, odd);
  // glyph unit inside the cell: gx 0-5, gy 0-7; the glyph covers gx 0-4, gy 0-6
  // Clamped: for a pixel far from the grid g reaches hundreds, exp2() below flushes to 0 and 0/0 = NaN, which
  // mix() then writes as black (0.248-0.252: the picture filled only the top-left part of Eden's window).
  vec2 g = clamp(floor((p - vec2(col * grid.z, row * grid.w)) / style.x), vec2(0.0), vec2(5.0, 7.0));
  float r = g.y;
  float rowbits = mix(mod(floor(hi / exp2(5.0 * (3.0 - r))), 32.0), mod(floor(lo / exp2(5.0 * (6.0 - r))), 32.0), step(3.5, r));
  float bit = mod(floor(rowbits / exp2(4.0 - g.x)), 2.0) * step(g.x, 4.5) * step(r, 6.5);
  vec4 rc = rowcol[ri];
  vec3 back = mix(vec3(0.055, 0.063, 0.094), vec3(0.235, 0.25, 0.376), rc.w);  // the box, the highlighted row
  color.rgb = mix(color.rgb, mix(color.rgb, back, style.y * style.z), inside);
  color.rgb = mix(color.rgb, rc.rgb, bit * inside);
}
