// The in-game graphics OSD (r170). See osd.h.
//
// It mirrors the launch menu's graphical rows on the same value meaning: every entry is an index into
// a label table (guest_boot.cpp owns the cvar the index becomes), so the two screens cannot disagree
// about what "128 ms" or "40 m" means. Its values start at whatever the launch menu was set to, which
// is also what Reset restores; Save writes the same settings.txt the launch menu reads.
#include <switch.h>
#include <sys/stat.h>
#include <sys/statvfs.h>
#include <unistd.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <thread>
#include <vector>

#include "osd.h"
#include "test_menu.h"
#include <rex/cvar.h>
#include <rex/logging.h>

// The grid the renderer's present pass draws (its copy of this header is the renderer's own).
#include "build/legobatman-recomp-main/legobatman/switch/host/include/rex/nx_menu.h"

REXCVAR_DECLARE(int32_t, dao_deko_aa);
REXCVAR_DECLARE(int32_t, dao_deko_aa_strength);
REXCVAR_DECLARE(int32_t, dao_deko_aniso);
REXCVAR_DECLARE(int32_t, dao_deko_sharpen);  // r177: the present pass's CAS amount, in percent
REXCVAR_DECLARE(int32_t, dao_deko_upscale); // r178: the present's upscale (0 = area average, 1 = FSR 1 EASU)
REXCVAR_DECLARE(int32_t, dao_deko_draw_distance);
REXCVAR_DECLARE(int32_t, dao_deko_auto_distance);
REXCVAR_DECLARE(int32_t, dao_deko_auto_floor_char);
REXCVAR_DECLARE(int32_t, dao_deko_auto_floor_obj);
REXCVAR_DECLARE(int32_t, dao_deko_scale_min);
REXCVAR_DECLARE(int32_t, dao_deko_scale_max);
// The SDK's guest frame shape: true = a vblank every 1/60 s (the "30 fps" CPU sync), false = a vblank every
// millisecond, i.e. the frame rate is whatever the work allows. graphics_system.cpp reads it in the vblank
// worker's loop, so setting it here takes effect on the next vblank - it is a live row, not a launch one.
REXCVAR_DECLARE(bool, vsync);

// The renderer's fixed-render-scale flag, in twelfths of 720 lines (0 = its own automatic stepping).
// ApplyRenderScale reads it every frame, which is what makes the row live.
extern "C" void RexDaoSetRenderScaleTwelfths(int twelfths);
// r183: what the renderer is actually at (not what the row says - the row may be Auto), and putting it back after a
// screenshot pinned 1080p. Restoring the row alone left an Auto row's scaler to walk down from 1080p on its own.
extern "C" int RexDaoRenderScaleTwelfths(void);
extern "C" void RexDaoRestoreRenderScaleTwelfths(int twelfths);
// The SDK counts presented swaps here (deko3d_game_adapter.cpp).
extern "C" volatile unsigned rex_nx_swaps;

namespace {

/* --- the 5x7 font ---------------------------------------------------------------------------- */

// One glyph: 7 rows of 5 bits, the leftmost pixel the high bit, top row first. NX_OVERLAY packs rows
// 0-3 into 20 bits and 4-6 into 15, which is what GlyphBits does below.
const char kFontChars[] = " ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789.,:-+/%()[]<>=!?_*#'\"&@|$^";
const unsigned char kFontGlyphs[][7] = {
    {0, 0, 0, 0, 0, 0, 0},                             // (space)
    {0x0E, 0x11, 0x11, 0x1F, 0x11, 0x11, 0x11},        // A
    {0x1E, 0x11, 0x11, 0x1E, 0x11, 0x11, 0x1E},        // B
    {0x0E, 0x11, 0x10, 0x10, 0x10, 0x11, 0x0E},        // C
    {0x1E, 0x11, 0x11, 0x11, 0x11, 0x11, 0x1E},        // D
    {0x1F, 0x10, 0x10, 0x1E, 0x10, 0x10, 0x1F},        // E
    {0x1F, 0x10, 0x10, 0x1E, 0x10, 0x10, 0x10},        // F
    {0x0E, 0x11, 0x10, 0x17, 0x11, 0x11, 0x0F},        // G
    {0x11, 0x11, 0x11, 0x1F, 0x11, 0x11, 0x11},        // H
    {0x0E, 0x04, 0x04, 0x04, 0x04, 0x04, 0x0E},        // I
    {0x07, 0x02, 0x02, 0x02, 0x02, 0x12, 0x0C},        // J
    {0x11, 0x12, 0x14, 0x18, 0x14, 0x12, 0x11},        // K
    {0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x1F},        // L
    {0x11, 0x1B, 0x15, 0x15, 0x11, 0x11, 0x11},        // M
    {0x11, 0x11, 0x19, 0x15, 0x13, 0x11, 0x11},        // N
    {0x0E, 0x11, 0x11, 0x11, 0x11, 0x11, 0x0E},        // O
    {0x1E, 0x11, 0x11, 0x1E, 0x10, 0x10, 0x10},        // P
    {0x0E, 0x11, 0x11, 0x11, 0x15, 0x12, 0x0D},        // Q
    {0x1E, 0x11, 0x11, 0x1E, 0x14, 0x12, 0x11},        // R
    {0x0F, 0x10, 0x10, 0x0E, 0x01, 0x01, 0x1E},        // S
    {0x1F, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04},        // T
    {0x11, 0x11, 0x11, 0x11, 0x11, 0x11, 0x0E},        // U
    {0x11, 0x11, 0x11, 0x11, 0x11, 0x0A, 0x04},        // V
    {0x11, 0x11, 0x11, 0x15, 0x15, 0x1B, 0x11},        // W
    {0x11, 0x11, 0x0A, 0x04, 0x0A, 0x11, 0x11},        // X
    {0x11, 0x11, 0x0A, 0x04, 0x04, 0x04, 0x04},        // Y
    {0x1F, 0x01, 0x02, 0x04, 0x08, 0x10, 0x1F},        // Z
    {0x0E, 0x11, 0x13, 0x15, 0x19, 0x11, 0x0E},        // 0
    {0x04, 0x0C, 0x04, 0x04, 0x04, 0x04, 0x0E},        // 1
    {0x0E, 0x11, 0x01, 0x02, 0x04, 0x08, 0x1F},        // 2
    {0x1F, 0x02, 0x04, 0x02, 0x01, 0x11, 0x0E},        // 3
    {0x02, 0x06, 0x0A, 0x12, 0x1F, 0x02, 0x02},        // 4
    {0x1F, 0x10, 0x1E, 0x01, 0x01, 0x11, 0x0E},        // 5
    {0x06, 0x08, 0x10, 0x1E, 0x11, 0x11, 0x0E},        // 6
    {0x1F, 0x01, 0x02, 0x04, 0x08, 0x08, 0x08},        // 7
    {0x0E, 0x11, 0x11, 0x0E, 0x11, 0x11, 0x0E},        // 8
    {0x0E, 0x11, 0x11, 0x0F, 0x01, 0x02, 0x0C},        // 9
    {0, 0, 0, 0, 0, 0x0C, 0x0C},                      // .
    {0, 0, 0, 0, 0x0C, 0x04, 0x08},                    // ,
    {0, 0x0C, 0x0C, 0, 0x0C, 0x0C, 0},                 // :
    {0, 0, 0, 0x1F, 0, 0, 0},                          // -
    {0, 0x04, 0x04, 0x1F, 0x04, 0x04, 0},              // +
    {0x01, 0x02, 0x02, 0x04, 0x08, 0x08, 0x10},        // /
    {0x19, 0x1A, 0x02, 0x04, 0x08, 0x0B, 0x13},        // %
    {0x02, 0x04, 0x08, 0x08, 0x08, 0x04, 0x02},        // (
    {0x08, 0x04, 0x02, 0x02, 0x02, 0x04, 0x08},        // )
    {0x0E, 0x08, 0x08, 0x08, 0x08, 0x08, 0x0E},        // [
    {0x0E, 0x02, 0x02, 0x02, 0x02, 0x02, 0x0E},        // ]
    {0x02, 0x04, 0x08, 0x10, 0x08, 0x04, 0x02},        // <
    {0x08, 0x04, 0x02, 0x01, 0x02, 0x04, 0x08},        // >
    {0, 0, 0x1F, 0, 0x1F, 0, 0},                       // =
    {0x04, 0x04, 0x04, 0x04, 0x04, 0, 0x04},           // !
    {0x0E, 0x11, 0x01, 0x02, 0x04, 0, 0x04},           // ?
    {0, 0, 0, 0, 0, 0, 0x1F},                          // _
    {0, 0x15, 0x0E, 0x1F, 0x0E, 0x15, 0},              // *
    {0x0A, 0x0A, 0x1F, 0x0A, 0x1F, 0x0A, 0x0A},        // #
    {0x04, 0x04, 0, 0, 0, 0, 0},                       // '
    {0x0A, 0x0A, 0, 0, 0, 0, 0},                       // "
    {0x0C, 0x12, 0x14, 0x08, 0x15, 0x12, 0x0D},        // &
    {0x0E, 0x11, 0x17, 0x15, 0x17, 0x10, 0x0E},        // @
    {0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04},        // |
    {0x04, 0x0F, 0x14, 0x0E, 0x05, 0x1E, 0x04},        // $
    {0x04, 0x0A, 0x11, 0, 0, 0, 0},                    // ^
};

void GlyphBits(char c, float* hi, float* lo) {
  const char* found = std::strchr(kFontChars, c);
  unsigned rows[7] = {0, 0, 0, 0, 0, 0, 0};
  if (found) {
    const auto& g = kFontGlyphs[size_t(found - kFontChars)];
    for (int r = 0; r < 7; ++r) rows[r] = g[r] & 31u;
  }
  const unsigned top = (rows[0] << 15) | (rows[1] << 10) | (rows[2] << 5) | rows[3];
  const unsigned bottom = (rows[4] << 10) | (rows[5] << 5) | rows[6];
  *hi = float(top);
  *lo = float(bottom);
}

/* --- the rows ------------------------------------------------------------------------------- */

constexpr int kCols = NX_OVERLAY_COLS;
constexpr int kRows = NX_OVERLAY_ROWS;
constexpr int kScale = 2;   // pixels per font unit: a cell is 6x8 of them, so 12x16 pixels
constexpr int kOriginX = 24;
constexpr int kOriginY = 24;
// The label column and the value column of a setting row.
constexpr int kLabelCol = 1;
constexpr int kValueCol = 24;

const char* const kVsyncLabels[] = {"OFF", "60 HZ", "30 HZ"};
const char* const kAaLabels[] = {"OFF", "FXAA", "MLAA"};
// r172: the Xenos anisotropy the backend used to drop. GAME applies only what the fetched texture asks for.
const char* const kAnisoLabels[] = {"OFF", "2X", "4X", "8X", "16X", "GAME"};
// r175: 1080P is appended, so an index saved before it reads the same as it did (r175: the screenshot pins it).
const char* const kScaleLabels[] = {"AUTO", "360P", "420P", "480P", "540P", "600P", "660P", "720P", "1080P"};
// r176: the automatic scaler's floor and ceiling - the same heights without the "AUTO" entry.
const char* const kScaleLimitLabels[] = {"360P", "420P", "480P", "540P", "600P", "660P", "720P", "1080P"};
const char* const kCpuSyncLabels[] = {"30 FPS", "60 FPS"};
const char* const kDrawLabels[] = {"STOCK", "40 M", "30 M", "20 M", "10 M"};
const char* const kAutoLabels[] = {"OFF", "OBJS", "NPCS", "BOTH"};
const char* const kFloorLabels[] = {"8 M", "10 M", "12 M", "15 M", "20 M", "1/4",
                                    "25 M", "30 M", "40 M", "50 M", "HOLD"};
// guest_boot.cpp's tables: the index in, what the backend gets out.
// 720p is 12/12; 1080p is 18/12 - the same lever, above the panel: the frame is drawn at 1920x1080 and the
// present scales it down, which is what the screenshot's readback then keeps.
const int32_t kScaleTwelfths[9] = {0, 6, 7, 8, 9, 10, 11, 12, 18};
const int32_t kScaleLimitTwelfths[8] = {6, 7, 8, 9, 10, 11, 12, 18};
const int32_t kDrawMetres[5] = {0, 40, 30, 20, 10};
const int32_t kFloorMetres[11] = {8, 10, 12, 15, 20, 0, 25, 30, 40, 50, 200};
// r183: same ladder as the launch menu's kStrength (test_menu.cpp), 250..500% appended.
const int32_t kStrengthPercent[22] = {50,  60,  70,  80,  90,  100, 110, 120, 130, 140, 150,
                                      160, 170, 180, 190, 200, 250, 300, 350, 400, 450, 500};
// r177: CAS sharpening in the present pass, and the percent the renderer's cvar takes. Off is the default: it is
// the one row here that adds work to every presented frame, so it is a trade the player makes, not a free win.
// r178: the ladder keeps its old 20..100% steps and four stronger ones after them, so a value saved by r177 still
// means what it meant (the user found 100% too subtle, which is what the 200..500% entries are for).
const char* const kSharpenLabels[] = {"OFF", "20%", "40%", "60%", "80%", "100%",
                                      "200%", "300%", "400%", "500%"};
const int32_t kSharpenPercent[10] = {0, 20, 40, 60, 80, 100, 200, 300, 400, 500};
// r178: how the present gets from the render scale to the panel. LINEAR is the four-tap area average it has always
// used; FSR1 is AMD's EASU, which reconstructs an edge along its own direction instead of blurring across it.
const char* const kUpscaleLabels[] = {"LINEAR", "FSR1"};
// r181: fault recovery is not a row here any more. It is a diagnostic, not a picture setting, so it lives behind
// the launch screen's Debug tools button; this panel keeps writing its key so a save from the game cannot drop it.

enum Option {
  kOptVsync,
  kOptAa,
  kOptAaStrength,
  kOptAniso,
  kOptScale,
  kOptScaleLo,
  kOptScaleHi,
  kOptCpuSync,
  kOptDraw,
  kOptAuto,
  kOptFloorChar,
  kOptFloorObj,
  kOptUpscale,
  kOptSharpen,
  kOptCount,
};
// r177: the settings, in the launch menu's own order (test_menu.cpp's kRows). r178 made it fourteen and r179
// fifteen; r181 took the fifteenth back out (fault recovery moved behind the launch screen's Debug tools), so it is
// fourteen again - still more than the twelve rows between the title and the actions. Rather than give a row up, the settings block is a window
// that scrolls: rows 1..12 show scroll..scroll+11, and a marker in column 0 of the first and last of them says
// which way there is more. The selection is therefore a logical index - 0..kOptCount-1 are the settings and then
// the three actions - so the action rows stay where they were and the panel is still sixteen rows.
const char* const kOptionLabels[kOptCount] = {"VSYNC",          "ANTI-ALIASING",  "AA STRENGTH",
                                             "ANISO FILTERING", "RENDER SCALE",   "SCALE FLOOR",
                                             "SCALE CEILING",   "CPU SYNC",       "DRAW DISTANCE",
                                             "AUTO DISTANCE",   "CREATURE FLOOR", "OBJECT FLOOR",
                                             "UPSCALE",        "SHARPEN"};

constexpr int kRowTitle = 0;      // the title on the left, the status (or FPS) on the right
constexpr int kSettingRows = 12;  // the rows the settings window has (rows 1..12)
constexpr int kRowFirstAction = kSettingRows + 1;  // 13: the panel row the first action is drawn on
constexpr int kRowSave = kRowFirstAction;
constexpr int kRowReset = kRowFirstAction + 1;
constexpr int kRowShot = kRowFirstAction + 2;
// r179: the selection is an id of its own, not a panel row. With fourteen settings (r178, and again from r181) the
// last one shared its id with the SAVE row, so A on SHARPEN saved the file instead of applying it and the panel
// highlighted two rows at once. The settings keep the indices of the option list and the actions are numbered after
// the last of them; only the drawing maps an action id back to a row.
constexpr int kSelSave = kOptCount;
constexpr int kSelReset = kOptCount + 1;
constexpr int kSelShot = kOptCount + 2;
constexpr int kCursorCount = kOptCount + 3;

int CountOf(int opt) {
  switch (opt) {
    case kOptVsync: return 3;
    case kOptAa: return 3;
    case kOptAaStrength: return 22;  // r183: 50..500%
    case kOptAniso: return 6;
    case kOptScale: return 9;   // r175: 1080P appended
    case kOptScaleLo:
    case kOptScaleHi: return 8;  // r176: the heights without AUTO
    case kOptCpuSync: return 2;
    case kOptDraw: return 5;
    case kOptAuto: return 4;
    case kOptFloorChar:
    case kOptFloorObj: return 11;
    case kOptUpscale: return 2;
    case kOptSharpen: return 10;
  }
  return 1;
}

const char* LabelOf(int opt, int value) {
  switch (opt) {
    case kOptVsync: return kVsyncLabels[value];
    case kOptAa: return kAaLabels[value];
    case kOptAniso: return kAnisoLabels[value];
    case kOptScale: return kScaleLabels[value];
    case kOptScaleLo:
    case kOptScaleHi: return kScaleLimitLabels[value];
    case kOptCpuSync: return kCpuSyncLabels[value];
    case kOptDraw: return kDrawLabels[value];
    case kOptAuto: return kAutoLabels[value];
    case kOptFloorChar:
    case kOptFloorObj: return kFloorLabels[value];
    case kOptUpscale: return kUpscaleLabels[value];
    case kOptSharpen: return kSharpenLabels[value];
    case kOptAaStrength: return nullptr;  // "100%" is built, not a constant
  }
  return "?";
}

// The launch menu's own value for an option: what it was set to when the game started.
int LaunchValueOf(int opt) {
  switch (opt) {
    case kOptVsync: return g_dao_test_options.vsync;
    case kOptAa: return g_dao_test_options.aa;
    case kOptAaStrength: return g_dao_test_options.aa_strength;
    case kOptAniso: return g_dao_test_options.aniso;
    case kOptScale: return g_dao_test_options.scale;
    case kOptScaleLo: return g_dao_test_options.scale_floor;
    case kOptScaleHi: return g_dao_test_options.scale_ceil;
    case kOptCpuSync: return g_dao_test_options.cpu_sync;
    case kOptDraw: return g_dao_test_options.draw_distance;
    case kOptAuto: return g_dao_test_options.auto_distance;
    case kOptFloorChar: return g_dao_test_options.auto_floor;
    case kOptFloorObj: return g_dao_test_options.auto_floor_obj;
    case kOptUpscale: return g_dao_test_options.upscale;
    case kOptSharpen: return g_dao_test_options.sharpen;
  }
  return 0;
}

void ApplyOption(int opt, int value) {
  if (value < 0) value = 0;
  if (value >= CountOf(opt)) value = CountOf(opt) - 1;
  switch (opt) {
    case kOptVsync:
      // The renderer's chain has the buffers the startup value asked for, so switching vsync off here
      // can land on the system's minimum of one vblank (native_window.h); switching it on is exact.
      nwindowSetSwapInterval(nwindowGetDefault(), unsigned(value));
      break;
    case kOptAa: REXCVAR_SET(dao_deko_aa, int32_t(value)); break;
    case kOptAaStrength: REXCVAR_SET(dao_deko_aa_strength, kStrengthPercent[value]); break;
    case kOptAniso: REXCVAR_SET(dao_deko_aniso, int32_t(value)); break;
    case kOptScale: RexDaoSetRenderScaleTwelfths(kScaleTwelfths[value]); break;
    // r176: the automatic scaler's limits; the scaler reads them every frame and clamps the floor to the ceiling.
    case kOptScaleLo: REXCVAR_SET(dao_deko_scale_min, kScaleLimitTwelfths[value]); break;
    case kOptScaleHi: REXCVAR_SET(dao_deko_scale_max, kScaleLimitTwelfths[value]); break;
    // r175: index 0 is the 30 fps side, which is the guest vblank grid (vsync true); 1 is free-running.
    case kOptCpuSync: REXCVAR_SET(vsync, value == 0); break;
    case kOptDraw: REXCVAR_SET(dao_deko_draw_distance, kDrawMetres[value]); break;
    case kOptAuto: REXCVAR_SET(dao_deko_auto_distance, int32_t(value)); break;
    case kOptFloorChar: REXCVAR_SET(dao_deko_auto_floor_char, kFloorMetres[value]); break;
    case kOptFloorObj: REXCVAR_SET(dao_deko_auto_floor_obj, kFloorMetres[value]); break;
    // r178: the upscale the present uses, and the CAS amount on top of it. Both live.
    case kOptUpscale: REXCVAR_SET(dao_deko_upscale, int32_t(value)); break;
    case kOptSharpen: REXCVAR_SET(dao_deko_sharpen, kSharpenPercent[value]); break;
  }
}

/* --- the grid ------------------------------------------------------------------------------- */

void RowColour(NxOverlay& o, int row, unsigned rgb, bool highlight) {
  o.row_rgb[row][0] = float((rgb >> 16) & 255) / 255.0f;
  o.row_rgb[row][1] = float((rgb >> 8) & 255) / 255.0f;
  o.row_rgb[row][2] = float(rgb & 255) / 255.0f;
  o.row_rgb[row][3] = highlight ? 1.0f : 0.0f;
}

void Clear(NxOverlay& o) {
  std::memset(&o, 0, sizeof(o));
  o.cols = kCols;
  o.rows = kRows;
  o.scale = kScale;
  o.x = kOriginX;
  o.y = kOriginY;
  o.box = 1;
  for (int r = 0; r < kRows; ++r) RowColour(o, r, 0xC8C8C8, false);
}

void Put(NxOverlay& o, int row, int col, const char* text) {
  if (row < 0 || row >= kRows) return;
  for (int i = 0; text[i] && col + i < kCols; ++i) {
    char c = text[i];
    if (c >= 'a' && c <= 'z') c = char(c - 'a' + 'A');
    float hi = 0.0f, lo = 0.0f;
    GlyphBits(c, &hi, &lo);
    const size_t cell = size_t(row * kCols + col + i) * 2;
    o.cells[cell] = hi;
    o.cells[cell + 1] = lo;
  }
}

constexpr unsigned kTitleRgb = 0xFFD080;
constexpr unsigned kLabelRgb = 0xD0D0D0;
constexpr unsigned kValueRgb = 0x80E0FF;
constexpr unsigned kActionRgb = 0x90E090;
constexpr unsigned kStatusRgb = 0xFFB060;
constexpr unsigned kErrorRgb = 0xFF7070;

/* --- state ---------------------------------------------------------------------------------- */

struct Osd {
  bool open = false;
  int selected = 0;  // r177: a logical index: 0..kOptCount-1 are the settings, then the three actions
  int scroll = 0;    // the first setting the window shows
  int value[kOptCount] = {};
  bool taken = false;  // the launch values have been copied and applied once
  char status[64] = {};
  unsigned status_rgb = kStatusRgb;
  double status_until = 0.0;
  // Screenshot sequence.
  int shot_phase = 0;  // 0 idle, 1 waiting for the scene, 2 waiting for the readback, 3 done
  int shot_frames = 0;
  double shot_started_ms = 0.0;
  int shot_saved[kOptCount] = {};
  int shot_saved_scale = 0;  // r183: the render scale in twelfths the shot pinned over, to put back exactly
  double fps = 0.0;
  unsigned swaps_last = 0;
  double fps_at = 0.0;
};

Osd g_osd;
std::atomic<bool> g_blocks_input{false};
std::atomic<bool> g_toggle_request{false};
std::atomic<bool> g_shot_wanted{false};
std::atomic<bool> g_shot_ready{false};
// r176: the shot's outcome. Whoever produced the file - the writer thread or the inline fallback - fills the
// reason in and sets g_shot_ok, then releases g_shot_ready; the panel reads both after acquiring it. Without
// this the panel said "Screenshot saved" for a shot whose PNG never reached the card.
std::atomic<bool> g_shot_ok{false};
char g_shot_reason[48] = {};
std::atomic<unsigned> g_shots_written{0};

double NowMs() {
  using clock = std::chrono::steady_clock;
  return std::chrono::duration<double, std::milli>(clock::now().time_since_epoch()).count();
}

void SetShotReason(const char* text) {
  std::snprintf(g_shot_reason, sizeof(g_shot_reason), "%s", text);
}

void Status(const char* text, unsigned rgb = kStatusRgb, double seconds = 4.0) {
  std::snprintf(g_osd.status, sizeof(g_osd.status), "%s", text);
  g_osd.status_rgb = rgb;
  g_osd.status_until = NowMs() + seconds * 1000.0;
}

/* --- settings.txt --------------------------------------------------------------------------- */

// The launch menu's file, and now its writer: DaoWriteSettings (test_menu.cpp) owns the keys and emits this panel's
// own values for the visible rows, plus the hidden rows (fault recovery under Debug tools) from the launch options -
// which are the only values this panel cannot change. Before r181 the key names were spelled out here as well, so a
// key renamed in the launch menu and not here would have silently dropped that row's value on the next save.
// The option order here has to stay the launch menu's row order: osd.value[i] is written under DaoSettingKey(i).
bool SaveSettings() {
  FILE* f = std::fopen("sdmc:/switch/dao-horizon/settings.txt", "w");
  if (!f) return false;
  DaoWriteSettings(f, g_osd.value, kOptCount);
  const bool ok = std::fclose(f) == 0;
  REXLOG_INFO("[osd] settings.txt {}", ok ? "saved" : "write failed");
  return ok;
}

/* --- the screenshot ------------------------------------------------------------------------- */

void WriteBE32(std::vector<uint8_t>& v, uint32_t x) {
  v.push_back(uint8_t(x >> 24));
  v.push_back(uint8_t(x >> 16));
  v.push_back(uint8_t(x >> 8));
  v.push_back(uint8_t(x));
}

uint32_t Crc32(const uint8_t* data, size_t len) {
  static uint32_t table[256];
  static bool built = false;
  if (!built) {
    for (uint32_t n = 0; n < 256; ++n) {
      uint32_t c = n;
      for (int k = 0; k < 8; ++k) c = (c & 1) ? (0xEDB88320u ^ (c >> 1)) : (c >> 1);
      table[n] = c;
    }
    built = true;
  }
  uint32_t c = 0xFFFFFFFFu;
  for (size_t i = 0; i < len; ++i) c = table[(c ^ data[i]) & 255] ^ (c >> 8);
  return c ^ 0xFFFFFFFFu;
}

void Chunk(std::vector<uint8_t>& out, const char type[4], const std::vector<uint8_t>& data) {
  WriteBE32(out, uint32_t(data.size()));
  const size_t start = out.size();
  out.insert(out.end(), type, type + 4);
  out.insert(out.end(), data.begin(), data.end());
  WriteBE32(out, Crc32(out.data() + start, data.size() + 4));
}

// PNG with stored (uncompressed) deflate blocks: a Switch build has no zlib linked and a screenshot
// happens once, so the encoder is the 40 lines below and not a library. The file is the size of the
// raw pixels (a 1080p frame is about 6 MB) with no compression.
bool WritePng(const char* path, const uint8_t* rgba, uint32_t width, uint32_t height) {
  std::vector<uint8_t> raw;
  raw.reserve(size_t(height) * (size_t(width) * 3 + 1));
  for (uint32_t y = 0; y < height; ++y) {
    raw.push_back(0);  // filter: none
    const uint8_t* row = rgba + size_t(y) * width * 4;
    for (uint32_t x = 0; x < width; ++x) {
      raw.push_back(row[x * 4 + 0]);
      raw.push_back(row[x * 4 + 1]);
      raw.push_back(row[x * 4 + 2]);
    }
  }
  std::vector<uint8_t> z;
  z.reserve(raw.size() + raw.size() / 65535 * 5 + 64);
  z.push_back(0x78);
  z.push_back(0x01);
  size_t at = 0;
  while (at < raw.size()) {
    const size_t take = std::min<size_t>(65535, raw.size() - at);
    const bool last = at + take >= raw.size();
    z.push_back(last ? 0x01 : 0x00);
    z.push_back(uint8_t(take & 255));
    z.push_back(uint8_t(take >> 8));
    z.push_back(uint8_t(~take & 255));
    z.push_back(uint8_t((~take >> 8) & 255));
    z.insert(z.end(), raw.data() + at, raw.data() + at + take);
    at += take;
  }
  uint32_t a = 1, b = 0;
  for (uint8_t byte : raw) {
    a = (a + byte) % 65521;
    b = (b + a) % 65521;
  }
  WriteBE32(z, (b << 16) | a);

  std::vector<uint8_t> out;
  const uint8_t signature[8] = {0x89, 'P', 'N', 'G', '\r', '\n', 0x1A, '\n'};
  out.insert(out.end(), signature, signature + 8);
  std::vector<uint8_t> ihdr;
  WriteBE32(ihdr, width);
  WriteBE32(ihdr, height);
  ihdr.push_back(8);  // bit depth
  ihdr.push_back(2);  // colour type: truecolour
  ihdr.push_back(0);
  ihdr.push_back(0);
  ihdr.push_back(0);
  Chunk(out, "IHDR", ihdr);
  Chunk(out, "IDAT", z);
  Chunk(out, "IEND", {});

  FILE* f = std::fopen(path, "wb");
  if (!f) return false;
  static std::vector<char> io;
  if (io.empty()) io.resize(1u << 20);
  std::setvbuf(f, io.data(), _IOFBF, io.size());
  const bool ok = std::fwrite(out.data(), 1, out.size(), f) == out.size();
  std::fclose(f);
  return ok;
}

// The next free name. The card keeps the ones already taken.
std::string ShotPath() {
  char path[96];
  for (int n = 1; n < 1000; ++n) {
    std::snprintf(path, sizeof(path), "sdmc:/switch/dao-horizon/screenshots/dao-%03d.png", n);
    if (access(path, F_OK) != 0) return path;
  }
  return {};
}

/* --- the sequence, once per presented frame -------------------------------------------------- */

void StartScreenshot() {
  for (int i = 0; i < kOptCount; ++i) g_osd.shot_saved[i] = g_osd.value[i];
  g_osd.shot_saved_scale = RexDaoRenderScaleTwelfths();  // r183: the scale in force, not the row's setting
  // The one frame worth keeping: everything drawn, no automatic pulling in, and the highest scale the lever has
  // (r175: 1080p = 18/12). The readback is the render scale, so the PNG comes out 1920x1080 rather than the
  // 1280x720 the present shows.
  g_osd.value[kOptScale] = 8;  // 1080p, 18/12
  g_osd.value[kOptVsync] = 1;  // 60 Hz
  g_osd.value[kOptDraw] = 0;   // the engine's own 60 m
  g_osd.value[kOptAuto] = 0;   // and nothing adaptive on top of it
  for (int i = 0; i < kOptCount; ++i) ApplyOption(i, g_osd.value[i]);
  g_osd.shot_phase = 1;
  g_osd.shot_frames = 0;
  g_osd.shot_started_ms = NowMs();
  Status("shot: pinning quality", kStatusRgb, 30.0);
}

void FinishScreenshot(bool taken) {
  g_shot_wanted.store(false);
  g_shot_ready.store(false);
  for (int i = 0; i < kOptCount; ++i) {
    g_osd.value[i] = g_osd.shot_saved[i];
    ApplyOption(i, g_osd.value[i]);
  }
  // r183: with the row on Auto the restore above only says "automatic" - the scaler would then walk down from the
  // 1080p the shot pinned, at its own rate, and settle somewhere else. Put the scale the shot found back instead.
  if (g_osd.shot_saved_scale >= 6) RexDaoRestoreRenderScaleTwelfths(g_osd.shot_saved_scale);
  g_osd.shot_phase = 3;
  // r176: the status is the writer's own line. It used to say "saved" for every path that did not throw the
  // readback away, including the one where the PNG never reached the card.
  Status(g_shot_reason[0] ? g_shot_reason : (taken ? "shot saved" : "shot FAILED"),
         taken ? kStatusRgb : kErrorRgb, 6.0);
}

void TickScreenshot() {
  if (g_osd.shot_phase == 1) {
    // The scaler remakes its targets on the frame the scale changes and the engine re-culls on the
    // show distance, so the frame that is worth reading is the one a second later.
    ++g_osd.shot_frames;
    if (NowMs() - g_osd.shot_started_ms >= 500.0 && g_osd.shot_frames >= 4) {
      g_shot_wanted.store(true);
      g_osd.shot_phase = 2;
      g_osd.shot_frames = 0;
    }
    return;
  }
  if (g_osd.shot_phase == 2) {
    // The readback needs a frame with a front buffer; if that never comes, put the settings back rather
    // than leave the scene pinned at maximum quality.
    if (g_shot_ready.exchange(false)) {
      FinishScreenshot(g_shot_ok.load(std::memory_order_acquire));
    } else if (NowMs() - g_osd.shot_started_ms > 4000.0) {
      // r184: this used to be 180 *frames*, which is a different amount of time every time it matters: the pin is
      // 1080p, the frame rate at 1080p is 6-25 fps, so a readback that never came left the game at maximum quality
      // for seven seconds (dao_001.log 01:30:15 -> 01:30:22, the first shot of that session, which also produced no
      // file). Four seconds from the start of the sequence bounds the worst case and still covers the 1.2 s a 1080p
      // readback took in the same log. The renderer's own line says which way it failed ("readback queued", "no
      // readback - source/format", "staging ring is full"), so the reason is in the session log either way.
      SetShotReason("shot FAILED: no frame read back");
      g_shot_ok.store(false, std::memory_order_release);
      FinishScreenshot(false);
    }
  }
}

/* --- the pad -------------------------------------------------------------------------------- */

// The window follows the cursor: a setting that sits above or below the twelve visible rows is brought into
// them rather than left off screen. An action row (13-15) is outside the window and leaves it where it is.
void FollowCursor() {
  if (g_osd.selected >= kOptCount) return;
  if (g_osd.selected < g_osd.scroll) g_osd.scroll = g_osd.selected;
  const int last = g_osd.scroll + kSettingRows - 1;
  if (g_osd.selected > last) g_osd.scroll = g_osd.selected - kSettingRows + 1;
  if (g_osd.scroll < 0) g_osd.scroll = 0;
  const int most = kOptCount - kSettingRows;
  if (most > 0 && g_osd.scroll > most) g_osd.scroll = most;
}

void Move(int delta) {
  g_osd.selected = (g_osd.selected + delta + kCursorCount) % kCursorCount;
  FollowCursor();
}

void Activate() {
  if (g_osd.selected >= kOptCount) {
    if (g_osd.selected == kSelSave) {
      const bool saved = SaveSettings();
      Status(saved ? "saved to settings.txt" : "settings.txt write failed", saved ? kStatusRgb : kErrorRgb, 4.0);
    } else if (g_osd.selected == kSelReset) {
      for (int i = 0; i < kOptCount; ++i) {
        g_osd.value[i] = LaunchValueOf(i);
        ApplyOption(i, g_osd.value[i]);
      }
      Status("back to launch values", kStatusRgb, 4.0);
    } else if (g_osd.selected == kSelShot) {
      if (g_osd.shot_phase == 0 || g_osd.shot_phase == 3) StartScreenshot();
    }
    // r176: no CLOSE row - B closes the panel, which the hint on the SAVE row says.
    return;
  }
  if (g_osd.selected < kOptCount) {
    ApplyOption(g_osd.selected, g_osd.value[g_osd.selected]);
    Status("Applied", kStatusRgb, 1.5);
  }
}

// The writer is a libnx thread of this port's own, parked between screenshots. std::thread cannot be
// used here: libstdc++ on this target has no gthreads, so its constructor throws
// std::system_error(ENOSYS) - which is what the first screenshot of r170 did, and it terminated the
// process (rex_crash.log, 2026-12-04 13:49:34).
struct PngJob {
  std::vector<uint8_t> rgba;
  uint32_t width = 0;
  uint32_t height = 0;
  std::string path;
};

PngJob g_png_job;
// The handshake: the writer only touches g_png_job after this flag is set (release/acquire), and the
// present thread only writes it while the flag is clear, so no lock is needed and no libnx Mutex has to
// be initialised.
std::atomic<bool> g_png_pending{false};
Thread g_png_thread{};
bool g_png_started = false;

void PngWriterMain(void*) {
  for (;;) {
    if (g_png_pending.load(std::memory_order_acquire)) {
      PngJob job = std::move(g_png_job);
      g_png_job = PngJob{};
      g_png_pending.store(false, std::memory_order_release);
      const bool ok = WritePng(job.path.c_str(), job.rgba.data(), job.width, job.height);
      REXLOG_INFO("[osd] screenshot {} ({}x{}) {}", ok ? "written to" : "FAILED", job.width, job.height, job.path);
      if (ok) g_shots_written.fetch_add(1);
      // The panel shows this: the file it wrote, or why it could not.
      {
        char reason[48];
        std::snprintf(reason, sizeof(reason), ok ? "shot saved %s" : "shot FAILED: write",
                      job.path.substr(job.path.rfind('/') + 1).c_str());
        SetShotReason(reason);
      }
      g_shot_ok.store(ok, std::memory_order_release);
      g_shot_ready.store(true, std::memory_order_release);
    }
    svcSleepThread(20000000ull);  // 20 ms: the thread costs nothing while it waits
  }
}

bool EnsurePngThread() {
  if (g_png_started) return true;
  // libnx threadCreate(Thread*, entry, arg, stack memory (null = allocate), stack size, priority, core)
  if (R_FAILED(threadCreate(&g_png_thread, PngWriterMain, nullptr, nullptr, 0x20000, 0x3F, -2))) {
    REXLOG_INFO("[osd] could not create the screenshot writer thread");
    return false;
  }
  if (R_FAILED(threadStart(&g_png_thread))) {
    threadClose(&g_png_thread);
    REXLOG_INFO("[osd] could not start the screenshot writer thread");
    return false;
  }
  g_png_started = true;
  return true;
}

// Write the file here and now, on whatever thread called this (the present thread, from the fallback below).
void WriteShotInline(const std::string& path, const uint8_t* rgba, uint32_t width, uint32_t height) {
  const bool ok = WritePng(path.c_str(), rgba, width, height);
  char reason[48];
  std::snprintf(reason, sizeof(reason), ok ? "shot saved %s" : "shot FAILED: write",
                path.substr(path.rfind('/') + 1).c_str());
  SetShotReason(reason);
  REXLOG_INFO("[osd] screenshot {} ({}x{}) {}", ok ? "written to" : "FAILED", width, height, path);
  if (ok) g_shots_written.fetch_add(1);
  g_shot_ok.store(ok, std::memory_order_release);
  g_shot_ready.store(true, std::memory_order_release);
}

void OnShotTaken(const uint8_t* rgba, uint32_t width, uint32_t height) {
  mkdir("sdmc:/switch/dao-horizon", 0777);
  mkdir("sdmc:/switch/dao-horizon/screenshots", 0777);
  const std::string path = ShotPath();
  auto fail = [](const char* why) {
    SetShotReason(why);
    g_shot_ok.store(false, std::memory_order_release);
    g_shot_ready.store(true, std::memory_order_release);
  };
  if (!rgba || !width || !height) return fail("shot FAILED: no pixels");
  if (path.empty()) return fail("shot FAILED: 1000 files");
  // r176: an empty screenshots folder after a shot is a failed write, and the two ordinary reasons are a card
  // with no room and a directory that could not be made. Check the room first and say which it was.
  struct statvfs vfs;
  if (statvfs("sdmc:/", &vfs) == 0) {
    const uint64_t free_bytes = uint64_t(vfs.f_bavail) * uint64_t(vfs.f_frsize);
    if (free_bytes < (8ull << 20)) {
      char reason[48];
      std::snprintf(reason, sizeof(reason), "shot FAILED: card %llu MB free",
                    (unsigned long long)(free_bytes >> 20));
      return fail(reason);
    }
  }
  if (!EnsurePngThread()) {
    // No writer thread: write it here instead, on the present thread. It stalls this frame for as long as the
    // card takes, which beats reporting success with no file - and it is the one path that does not go through
    // threadCreate, which is what was broken before r171.
    REXLOG_INFO("[osd] screenshot writer thread unavailable; writing on the present thread");
    WriteShotInline(path, rgba, width, height);
    return;
  }
  g_png_job.rgba.assign(rgba, rgba + size_t(width) * height * 4);
  g_png_job.width = width;
  g_png_job.height = height;
  g_png_job.path = path;
  g_png_pending.store(true, std::memory_order_release);
}

}  // namespace

/* --- the interface the renderer and the input driver use ------------------------------------- */

extern "C" void RexDaoOsdShotTaken(const uint8_t* rgba, uint32_t width, uint32_t height) {
  OnShotTaken(rgba, width, height);
}

// The input driver's chord hook: it asks for a toggle, the present pass does it.
extern "C" void RexSwitchInputOsdToggle(void) {
  g_toggle_request.store(true, std::memory_order_release);
}

extern "C" int RexDaoOsdShotWanted(void) {
  return g_shot_wanted.load() ? 1 : 0;
}

extern "C" int RexSwitchInputOsdBlocks(void) {
  return g_blocks_input.load() ? 1 : 0;
}

extern "C" void RexDaoOsdFrame(void) {
  Osd& osd = g_osd;
  if (!osd.taken) {
    // Whatever the launch menu was left at is the state the OSD starts from and resets to.
    for (int i = 0; i < kOptCount; ++i) osd.value[i] = LaunchValueOf(i);
    osd.selected = 0;
    osd.scroll = 0;
    osd.taken = true;
  }

  static PadState pad{};
  static bool pad_ready = false;
  if (!pad_ready) {
    padInitializeDefault(&pad);
    pad_ready = true;
  }
  padUpdate(&pad);
  const u64 down = padGetButtonsDown(&pad);

  // A frame rate for the title row, from the swap counter the SDK keeps.
  const double now = NowMs();
  if (now - osd.fps_at >= 1000.0) {
    const unsigned swaps = rex_nx_swaps;
    osd.fps = double(swaps - osd.swaps_last) * 1000.0 / (now - osd.fps_at);
    osd.swaps_last = swaps;
    osd.fps_at = now;
  }

  // The chord itself is caught by the input driver (switch_input_driver.cpp): it is the only place that
  // sees the poll before the game does, and the game opens its pause menu on Plus and its character
  // sheet on Minus, so those two have to be swallowed while L+R are held.
  if (g_toggle_request.exchange(false)) {
    osd.open = !osd.open;
    g_blocks_input.store(osd.open);
    if (osd.open) {
      osd.selected = 0;
      osd.scroll = 0;
      Status("L+R+MINUS+PLUS closes", kStatusRgb, 3.0);
    } else {
      g_shot_wanted.store(false);  // the sequence needs the OSD, drop it rather than leave it armed
      osd.shot_phase = 0;
    }
  }

  // The screenshot sequence runs whether or not the panel is up, so closing the OSD mid-sequence
  // still restores the settings.
  TickScreenshot();

  if (!osd.open) return;

  if (down & (HidNpadButton_Down | HidNpadButton_StickLDown)) Move(1);
  if (down & (HidNpadButton_Up | HidNpadButton_StickLUp)) Move(-1);
  const bool left = down & (HidNpadButton_Left | HidNpadButton_StickLLeft);
  const bool right = down & (HidNpadButton_Right | HidNpadButton_StickLRight);
  if ((left || right) && osd.selected < kOptCount) {
    const int opt = osd.selected;
    int next = osd.value[opt] + (right ? 1 : -1);
    const int count = CountOf(opt);
    if (next < 0) next = count - 1;
    if (next >= count) next = 0;
    osd.value[opt] = next;
    ApplyOption(opt, next);          // live: the next frame is drawn with it
    Status("changed, not saved", kStatusRgb, 1.5);
  }
  if (down & HidNpadButton_A) Activate();
  if (down & HidNpadButton_X) {  // the reset the launch menu has, on the button it uses
    for (int i = 0; i < kOptCount; ++i) {
      osd.value[i] = LaunchValueOf(i);
      ApplyOption(i, osd.value[i]);
    }
    Status("back to launch values", kStatusRgb, 4.0);
  }
  if (down & HidNpadButton_B) {
    osd.open = false;
    g_blocks_input.store(false);
  }
}

extern "C" int rex_nx_menu_overlay(NxOverlay* out, const char* fps_text, int out_w, int out_h) {
  if (!out) return 0;
  const Osd& osd = g_osd;
  if (!osd.open) {
    // Nothing but the renderer's own line (a capture banner), in the corner it always used.
    if (!fps_text || !*fps_text) return 0;
    Clear(*out);
    out->rows = 1;
    out->box = 1;
    RowColour(*out, 0, 0xFFD080, false);
    Put(*out, 0, 1, fps_text);
    return 1;
  }

  Clear(*out);
  std::memset(out->cells, 0, sizeof(out->cells));
  char line[64];

  // Row 0 carries the title on the left and, on the right, what the panel last did: the screenshot's bar while
  // it runs, the last status line, or the frame rate when there is nothing to say. r176: the settings need every
  // other row, so this is the only line left for it.
  const bool shot_running = osd.shot_phase == 1 || osd.shot_phase == 2;
  const bool has_status = osd.status[0] && NowMs() < osd.status_until;
  if (shot_running) {
    const int percent = osd.shot_phase == 2
                            ? 100
                            : std::min(99, int((NowMs() - osd.shot_started_ms) * 100.0 / 500.0));
    const int filled = percent * 12 / 100;
    std::snprintf(line, sizeof(line), "SHOT [");
    for (int i = 0; i < 12; ++i) line[6 + i] = i < filled ? '#' : '-';
    line[18] = ']';
    std::snprintf(line + 19, sizeof(line) - 19, " %d%%", percent);
  } else if (has_status) {
    std::snprintf(line, sizeof(line), "%s", osd.status);
  } else {
    std::snprintf(line, sizeof(line), "FPS %.1f", osd.fps);
  }
  RowColour(*out, kRowTitle, (shot_running || has_status) ? osd.status_rgb : kTitleRgb, false);
  Put(*out, kRowTitle, kLabelCol, "DAO HORIZON - GRAPHICS");
  const int note_len = int(std::strlen(line));
  Put(*out, kRowTitle, std::max(kLabelCol + 1, kCols - 1 - note_len), line);

  // The window onto the settings (r177): kOptCount settings, kSettingRows rows. The marker in column 0 of the
  // first and last row shows which way there is more; the label column starts at 1, so column 0 is otherwise empty.
  for (int i = 0; i < kSettingRows; ++i) {
    const int opt = osd.scroll + i;
    if (opt >= kOptCount) break;
    const int row = i + 1;
    const bool sel = osd.selected == opt;
    RowColour(*out, row, sel ? 0xFFFFFF : kLabelRgb, sel);
    Put(*out, row, kLabelCol, kOptionLabels[opt]);
    if (opt == kOptAaStrength) {
      std::snprintf(line, sizeof(line), "< %d%% >", kStrengthPercent[osd.value[opt]]);
    } else {
      std::snprintf(line, sizeof(line), "< %s >", LabelOf(opt, osd.value[opt]));
    }
    RowColour(*out, row, kValueRgb, sel);
    Put(*out, row, kValueCol, line);
  }
  if (osd.scroll > 0) Put(*out, 1, 0, "^");
  if (osd.scroll + kSettingRows < kOptCount) Put(*out, kSettingRows, 0, "v");

  const int actions[3] = {kRowSave, kRowReset, kRowShot};
  const char* const action_labels[3] = {"SAVE SETTINGS", "RESET TO LAUNCH", "TAKE SCREENSHOT"};
  // r176: the controls, short enough to sit to the right of the label now that the hint line is gone: A applies
  // the selected row, B closes the panel (the CLOSE row it used to need is gone), X resets.
  const char* const action_hints[3] = {"A SET  B CLOSE  X RESET", "", "UP/DOWN ROW  LEFT/RIGHT VALUE"};
  for (int i = 0; i < 3; ++i) {
    const int row = actions[i];
    // r179: the action's id in the cursor is kOptCount + i, not the row it is drawn on.
    const bool sel = osd.selected == (kOptCount + i);
    RowColour(*out, row, sel ? 0xFFFFFF : kActionRgb, sel);
    Put(*out, row, kLabelCol, action_labels[i]);
    if (action_hints[i][0]) {
      const int hint_len = int(std::strlen(action_hints[i]));
      Put(*out, row, std::max(kLabelCol, kCols - 1 - hint_len), action_hints[i]);
    }
  }
  return 1;
}
