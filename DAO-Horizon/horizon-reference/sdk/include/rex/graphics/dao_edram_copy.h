#pragma once
#include <algorithm>
#include <cstdint>
#include <vector>

namespace rex::graphics::dao_edram {
// Single-sample 32bpp color: one EDRAM tile is 80x16 pixels. Keep each
// region within one tile so pitch changes and the 2048-tile wrap are exact.
struct Region { uint32_t sx, sy, dx, dy, width, height; };
inline bool Plan(uint32_t source_base, uint32_t source_pitch, uint32_t source_height,
                 uint32_t dest_base, uint32_t dest_pitch, uint32_t dest_height,
                 uint32_t x, uint32_t y, uint32_t width, uint32_t height,
                 std::vector<Region>& out, uint32_t tile_width = 80, uint32_t tile_height = 16) {
  if (!tile_width || !tile_height || !source_pitch || !dest_pitch || source_base >= 2048 || dest_base >= 2048 ||
      x > dest_pitch * tile_width || width > dest_pitch * tile_width - x ||
      y > dest_height || height > dest_height - y) return false;
  for (uint32_t dy = y; dy < y + height;) {
    const uint32_t h = std::min(y + height - dy, tile_height - dy % tile_height);
    for (uint32_t dx = x; dx < x + width;) {
      const uint32_t w = std::min(x + width - dx, tile_width - dx % tile_width);
      const uint32_t tile = (dest_base + (dy / tile_height) * dest_pitch + dx / tile_width) & 2047;
      const uint32_t source_tile = (tile + 2048 - source_base) & 2047;
      const uint32_t sx = (source_tile % source_pitch) * tile_width + dx % tile_width;
      const uint32_t sy = (source_tile / source_pitch) * tile_height + dy % tile_height;
      if (sy > source_height || h > source_height - sy) return false;
      // Coalesce adjacent tiles when the image coordinates are contiguous.
      if (!out.empty() && out.back().sy == sy && out.back().dy == dy &&
          out.back().height == h && out.back().sx + out.back().width == sx &&
          out.back().dx + out.back().width == dx) out.back().width += w;
      else out.push_back({sx, sy, dx, dy, w, h});
      dx += w;
    }
    dy += h;
  }
  return true;
}
} // namespace rex::graphics::dao_edram
