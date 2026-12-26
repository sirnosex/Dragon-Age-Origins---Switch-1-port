#include "test_menu.h"

#include <algorithm>  // std::min/std::max, for the save list's window
#include <cstdio>
#include <cstring>
#include <switch.h>
#include <switch/display/framebuffer.h>
#include <switch/services/hid.h>
#include <sys/iosupport.h>  // devoptab_list, for the console fallback
#include <dirent.h>
#include <sys/stat.h>
#include <switch/arm/counter.h>  // armGetSystemTick/armTicksToNs, for the menu's frame cap
#include <unistd.h>  // rmdir
#include "menu_cyrillic_glyphs.h"  // the console font's own, plus the Cyrillic cells U+0400..U+045F

// The 16x16 console font libnx already links in (default_font.bin.o, 32 bytes per glyph, 256 glyphs). One glyph is
// sixteen rows of two bytes, and the two bytes are LITTLE-endian within the row: the second byte holds the left
// eight pixels and the first the right eight, most significant bit leftmost in each. Reading them the other way
// round - which is what this did at first - draws each glyph as two halves swapped, and the screen comes out as
// overlapping nonsense rather than text.
extern "C" const u8 default_font_bin[];
constexpr int kGlyphBytes = 32;

DaoTestOptions g_dao_test_options;

namespace {

constexpr int kWidth = 1280, kHeight = 720;

// Launch, then four columns of settings. The launch bar is item 0 and is what the cursor starts on, so A on a
// fresh boot starts the game.
constexpr int kLaunchX = 40, kLaunchY = 20, kLaunchW = 560, kLaunchH = 96;
// r181: Debug tools sits between Launch and Saves. It opens a panel of diagnostics rather than acting on the setting
// it holds, so it is a button and not a tile: the grid stays the picture settings and nothing else.
constexpr int kDebugX = 620, kDebugY = 20, kDebugW = 180, kDebugH = 96;
// Saves sits between Debug tools and Reset: it opens a screen rather than acting on its own.
constexpr int kSavesX = 820, kSavesY = 20, kSavesW = 180, kSavesH = 96;
// Reset is beside Launch and deliberately smaller and a different colour: it is the one button here that throws
// work away, and it asks before it does.
constexpr int kResetX = 1040, kResetY = 20, kResetW = 200, kResetH = 96;
// The confirmation panel, centred on the screen.
constexpr int kDlgX = 300, kDlgY = 220, kDlgW = 680, kDlgH = 280;
// The Debug tools panel uses the same frame and row pitch. Both the drawing and the touch hit test read these, so a
// row cannot be drawn where it cannot be tapped.
constexpr int kDbgRowsY = 88, kDbgRowPitch = 54;  // inside the panel, from kDlgY
// r177: thirteen settings are four rows of four, not three. The tiles are 128 px tall now (the note line at 692
// and the top bar above are where they were): 118 + 4*128 + 3*12 = 666 at the bottom edge.
constexpr int kGridX = 50, kGridY = 118, kCols = 4, kTileW = 280, kTileH = 128, kGapX = 20, kGapY = 12;
constexpr int kNoteY = 692;

constexpr u32 Rgb(u32 r, u32 g, u32 b) { return r | (g << 8) | (b << 16) | 0xFF000000u; }
constexpr u32 kBg = Rgb(16, 18, 24);
constexpr u32 kPanel = Rgb(34, 38, 48);
constexpr u32 kPanelSel = Rgb(52, 78, 128);
constexpr u32 kText = Rgb(232, 236, 244);
constexpr u32 kTextDim = Rgb(146, 154, 168);
constexpr u32 kAccent = Rgb(96, 170, 255);
constexpr u32 kGreen = Rgb(46, 138, 74);
constexpr u32 kGreenSel = Rgb(64, 178, 96);
constexpr u32 kRed = Rgb(150, 60, 60);
constexpr u32 kRedSel = Rgb(198, 86, 86);
constexpr u32 kIconBg = Rgb(24, 28, 36);
constexpr u32 kIconBgSel = Rgb(30, 38, 52);
constexpr u32 kArrow = Rgb(120, 170, 230);

// r159: which channel Auto distance drives. The backend reads the value as a mask (1 = objects, 2 = creatures), so
// the row index goes straight through. Labels are at most six characters: the value line holds 192 px of scale-2 text.
const char* const kAuto[4] = {"off", "objs", "npcs", "both"};
const char* const kVsync[3] = {"off", "60 Hz", "30 Hz"};
// TAA is deliberately not offered. Its whole mechanism is a sub-pixel offset applied to every draw, harmless only
// because a temporal resolve averages the offsets back out - and that resolve has no motion vectors to align the
// history with the camera (deko3d has no stream output, and re-transforming the vertices on the CPU measured about
// 10 ms a frame at this draw count). What is left is a whole-screen sub-pixel shake that deeper history only
// partly hides, and the strength slider makes it worse rather than better. It cannot be made correct here.
const char* const kAa[3] = {"off", "FXAA", "MLAA"};
// r172: the Xenos anisotropy the game asks for is dropped by the backend unless this says otherwise.
const char* const kAniso[6] = {"off", "2x", "4x", "8x", "16x", "game"};
// r183: the ladder keeps its 50..200% steps and appends six stronger ones, so a value saved before this means what
// it meant. The shader reads the strength as the contrast below which a pixel counts as flat (0.0312 * 100/strength
// for FXAA, 0.035 * 100/strength for the morphological pass), so 500% is a fifth of 200%'s threshold: it filters
// nearly every edge and softens the whole picture rather than only its edges.
const char* const kStrength[22] = {"50%",  "60%",  "70%",  "80%",  "90%",  "100%", "110%", "120%", "130%",
                                   "140%", "150%", "160%", "170%", "180%", "190%", "200%", "250%", "300%",
                                   "350%", "400%", "450%", "500%"};
// r175: 1080p appended, above the panel: the frame is drawn at 1920x1080 and the present scales it down. The
// screenshot's own pin uses it, and the index of everything before it does not move.
const char* const kScale[9] = {"Auto", "360p", "420p", "480p", "540p", "600p", "660p", "720p", "1080p"};
// r176: the auto scaler's floor and ceiling use the height list without its leading "Auto", so index 0 is 360p
// and index 6 is 720p; 7 is 1080p, which only the ceiling has any use for.
const char* const kScaleLimit[8] = {"360p", "420p", "480p", "540p", "600p", "660p", "720p", "1080p"};
const char* const kCpuSync[2] = {"30 fps", "60 fps"};
const char* const kDraw[5] = {"stock", "40 m", "30 m", "20 m", "10 m"};
// r158: 25/30/40/50 m and "hold" added after the old six, so an existing settings file keeps its meaning. The
// creature show distance is also the distance the engine keeps a creature in the scene at, and a creature outside
// the scene stops being updated - its AI stalls and allies stop fighting back. The floor is the knob that decides
// how much of a battlefield stays alive; "hold" never pulls that channel in at all.
const char* const kFloor[11] = {"8 m", "10 m", "12 m", "15 m", "20 m", "1/4", "25 m", "30 m", "40 m", "50 m", "hold"};
// r177: CAS sharpening in the present pass - contrast adaptive sharpening of the frame the present shows, which is
// what puts back the detail the render-scale upscale blurs. Off by default: unlike every other row here it costs
// work on each presented frame.
// r178: the ladder keeps the r177 steps and adds four stronger ones; 100% was too subtle to read on the panel,
// so 200..500% are there to find the other end. 500% is the clamp doing most of the work: the value snaps to the
// neighbourhood's own extremes, which is strong and slightly posterised rather than haloed (it cannot overshoot).
const char* const kSharpen[10] = {"off", "20%", "40%", "60%", "80%", "100%", "200%", "300%", "400%", "500%"};
// r178: the present's upscale. EASU is FSR 1's edge-directed filter, transcribed from AMD's ffx_fsr1.h; linear is
// the four-tap area average the pass has used since r91.
const char* const kUpscale[2] = {"linear", "FSR1"};
// r179: the switcher's recovery of a stray game access (see exception_handler_switch.cpp). Offered here because it
// changes what the game does when it would otherwise have ended: on is the fix, off is the escape hatch.
const char* const kRecovery[2] = {"fatal", "recover"};
// r183: the switch every diagnostic row behind Debug tools ends up with.
const char* const kOnOff[2] = {"off", "on"};
// r198: what the profile is licensed for, for the add-ons (see DaoTestOptions::dlc_licenses).
const char* const kLicenses[2] = {"package", "own all"};
struct Row {
    const char* label;
    const char* const* values;
    int count;
    int DaoTestOptions::*field;
    const char* note;
};

const Row kRows[] = {
    {"VSync", kVsync, 3, &DaoTestOptions::vsync, "off lets the frame run at whatever rate the work allows"},
    {"Anti-aliasing", kAa, 3, &DaoTestOptions::aa, "both resolve in one pass, so nothing carries between frames"},
    {"AA strength", kStrength, 22, &DaoTestOptions::aa_strength, "edge threshold: higher finds more edges to soften"},
    {"Aniso filtering", kAniso, 6, &DaoTestOptions::aniso,
     "game = only where the texture asks for it; the log tallies asked against applied"},
    {"Render scale", kScale, 9, &DaoTestOptions::scale, "Auto trades resolution for frame rate on its own"},
    {"Scale floor", kScaleLimit, 8, &DaoTestOptions::scale_floor,
     "Auto never drops the render below this"},
    {"Scale ceiling", kScaleLimit, 8, &DaoTestOptions::scale_ceil,
     "Auto never goes above it; past 720p the frame is supersampled"},
    {"CPU sync", kCpuSync, 2, &DaoTestOptions::cpu_sync, "30 fps starts each frame on a vblank; 60 fps never waits"},
    {"Draw distance", kDraw, 5, &DaoTestOptions::draw_distance, "stock is the engine's own 60 m"},
    {"Auto distance", kAuto, 4, &DaoTestOptions::auto_distance,
     "objs = props; npcs = creatures, and their distant AI stops"},
    {"Creature floor", kFloor, 11, &DaoTestOptions::auto_floor, "how close the creature distance may be pulled"},
    {"Object floor", kFloor, 11, &DaoTestOptions::auto_floor_obj, "how close the object distance may be pulled"},
    {"Upscale", kUpscale, 2, &DaoTestOptions::upscale,
     "FSR1 = AMD's edge-directed EASU; linear is the four-tap average"},
    {"Sharpen", kSharpen, 10, &DaoTestOptions::sharpen,
     "CAS sharpening of the presented frame; the one row here that costs time every frame"},
};
constexpr int kRowCount = int(sizeof(kRows) / sizeof(kRows[0]));
// r181: the top bar is Launch, Debug tools, Saves, Reset in that order, so the settings start at 4. Debug tools is
// one level down from the picture settings on purpose: it holds what changes how the port behaves when something
// fails, not how the game looks.
constexpr int kItemCount = kRowCount + 4;  // 0 Launch, 1 Debug tools, 2 Saves, 3 Reset, then the settings
constexpr int kFirstSetting = 4;

// The rows behind Debug tools, in the same shape as the tiles so the panel draws and clamps them the same way. A
// second diagnostic is a line here; kRowCount above does not count them.
const Row kDebugRows[] = {
{"Fault recovery", kRecovery, 2, &DaoTestOptions::fault_recovery,
"a stray game access reads 0 instead of ending the game; rex_crash.log gets its pc"},
{"DLC licenses", kLicenses, 2, &DaoTestOptions::dlc_licenses,
"package = only what each add-on grants itself; own all = the profile holds every license bit"},
// tw2de (2026-12-10, r321): the panel keeps only what fixes something. The diagnostics that were here - mesh
// trace, save log, skinning trace, the vertex dumps, the layout experiments and the pool full-verify - either
// change nothing or cost frame time, and their findings are in analysis/. The renderer reports its anomalies
// (vertex anomaly / layout check / range) by itself, without a row, so a hunt does not need one.
{"Auto vertex layout", kOnOff, 2, &DaoTestOptions::auto_layout,
"fix a binding whose positions decode badly when the half-float reading decodes cleanly (self-verifying)"},
{"Any-position layout fix", kOnOff, 2, &DaoTestOptions::layout_any_pos,
"recognise three- and two-component positions and let offset 0 be a candidate (self-verifying)"},
// tw2de (r354, perf C2): what the guest-geometry verification costs - the hashing that guards against a torn
// copy and a stale pooled block. The renderer reports the calls, the bytes, the CPU time and the buffer
// classes (unchanged / recopied / rewritten every frame) next to its frame report while this is on.
{"Geometry hash stats", kOnOff, 2, &DaoTestOptions::hash_stats,
 "measure the cost of the guest-geometry verification: calls, bytes, CPU time, and what was verified"},
};
constexpr int kDebugRowCount = int(sizeof(kDebugRows) / sizeof(kDebugRows[0]));
constexpr int kDebugBack = kDebugRowCount;  // the Back row's place in the panel
constexpr int kDebugPanelRows = kDebugRowCount + 1;
// tw2de (2026-12-07, r285): **the panel had grown off the bottom of the screen.** It opens at kDlgY = 220 and grew
// with every diagnostic added to it; at kDebugPanelRows = 10 it reached 220 + 88 + 54 * 10 + 34 = 882, which is
// 162 px past the bottom of a 720-tall screen, so the last two rows could not be seen or tapped at all. That is
// how the player came to be unable to reach "Implied vertex stride" - the row existed, the panel just did not
// show it. The panel now draws a **window** of rows and scrolls to keep the selected one inside it, and the title
// carries a "rows n-m of T" marker so it is visible that there is more than fits.
constexpr int kDbgVisibleRows = 6;
// The panel fits the rows it shows and the hint line under them; the drawing and the touch hit test both read this.
constexpr int kDbgPanelH = kDbgRowsY + kDbgRowPitch * kDbgVisibleRows + 34;
// The first row the panel shows, and the one rule that keeps the selection on screen. Kept beside the rows because
// the drawing, the touch hit test and the Up/Down handling all have to agree on it.
int g_dbg_scroll = 0;
void DbScrollTo(int sel)
{
    if (sel < 0) return;
    if (sel < g_dbg_scroll) g_dbg_scroll = sel;
    if (sel >= g_dbg_scroll + kDbgVisibleRows) g_dbg_scroll = sel - kDbgVisibleRows + 1;
    const int last = kDebugPanelRows > kDbgVisibleRows ? kDebugPanelRows - kDbgVisibleRows : 0;
    if (g_dbg_scroll > last) g_dbg_scroll = last;
    if (g_dbg_scroll < 0) g_dbg_scroll = 0;
}

// Next to the NRO, with the shaders. The log folder is already there: the SDK takes it from argv[0].
constexpr const char* kSettingsPath = "sdmc:/switch/dao-horizon/settings.txt";
// "auto" became "auto_mode" with the four-way row, and "auto_mode2" with the default moving to off; "aa" and
// "aa_strength" became "aa2" and "aa_strength2" when the default moved to MLAA at 200% (2026-12-04). Each rename
// leaves the older file's value unmatched, so the new default applies instead of a setting saved before the row
// changed meaning. Nothing else in the file is affected.
// r181: the defaults moved, so the keys of the rows that moved did too, and a file written by an earlier build
// leaves those rows at their new defaults instead of pinning the old value. What moved: vsync (off -> 30 Hz), aa
// (MLAA -> off), scale (auto -> 480p), the two scaler limits, auto_mode (off -> both), floor_obj (12 -> 20 m),
// upscale (linear -> FSR1) and sharpen (off -> 500%). The others keep their names, so an explicit choice made in an
// earlier build still stands.
const char* const kSettingKeys[kRowCount] = {"vsync2",     "aa3",          "aa_strength2", "aniso",
                                             "scale2",     "scale_floor2", "scale_ceil2",  "cpu_sync",
                                             "draw",       "auto_mode3",   "floor",        "floor_obj2",
                                             "upscale2",   "sharpen2"};
const char* const kDebugKeys[kDebugRowCount] = {"fault_recovery", "dlc_licenses", "layout_fix", "layout_any_pos",
                                                "hash_stats"};

int ClampRow(int row, int value)
{
    if (value < 0) return 0;
    if (value >= kRows[row].count) return kRows[row].count - 1;
    return value;
}

void TilePos(int tile, int* x, int* y)  // tile 0..kRowCount-1, in the order the rows are declared
{
    *x = kGridX + (tile % kCols) * (kTileW + kGapX);
    *y = kGridY + (tile / kCols) * (kTileH + kGapY);
}

// ----- settings that outlive the process -------------------------------------------------------------
// A flat "key value" file, one row per setting. Deliberately not a .toml and not a cvar dump: it holds exactly the
// indices the screens show and nothing else, so a stale or hand-edited file can only put a row out of range, which
// ClampRow fixes. Anything unreadable leaves the defaults above in place.
//
// r181: both screens write this file through DaoWriteSettings() below, so a key is spelled once. The OSD used to
// keep its own copy of the list, which meant a key renamed here and not there would silently drop that row's value
// on the next save from the game. The OSD passes its own copy of the visible rows; the hidden ones always come from
// the launch options, because only the launch screen can change them.
void LoadSettings()
{
    FILE* f = std::fopen(kSettingsPath, "rb");
    if (!f) return;
    char line[128];
    while (std::fgets(line, sizeof(line), f)) {
        char key[32] = {};
        int value = 0;
        if (std::sscanf(line, "%31s %d", key, &value) != 2) continue;
        bool matched = false;
        for (int i = 0; i < kRowCount; ++i) {
            if (std::strcmp(key, kSettingKeys[i]) != 0) continue;
            g_dao_test_options.*(kRows[i].field) = ClampRow(i, value);
            matched = true;
            break;
        }
        for (int i = 0; !matched && i < kDebugRowCount; ++i) {
            if (std::strcmp(key, kDebugKeys[i]) != 0) continue;
            int& v = g_dao_test_options.*(kDebugRows[i].field);
            v = value < 0 ? 0 : (value >= kDebugRows[i].count ? kDebugRows[i].count - 1 : value);
            break;
        }
    }
    std::fclose(f);
}

void SaveSettings()
{
    FILE* f = std::fopen(kSettingsPath, "wb");
    if (!f) return;
    DaoWriteSettings(f, nullptr, 0);
    std::fclose(f);
}

// ----- drawing --------------------------------------------------------------------------------------
u32* g_fb = nullptr;
u32 g_stride_px = 0;

void FillRect(int x, int y, int w, int h, u32 color)
{
    if (x < 0) { w += x; x = 0; }
    if (y < 0) { h += y; y = 0; }
    if (x + w > kWidth) w = kWidth - x;
    if (y + h > kHeight) h = kHeight - y;
    for (int row = 0; row < h; ++row) {
        u32* p = g_fb + size_t(y + row) * g_stride_px + x;
        for (int col = 0; col < w; ++col) p[col] = color;
    }
}

// A one pixel outline, which is all the separation the tiles need against the background.
void Outline(int x, int y, int w, int h, u32 color, int t)
{
    FillRect(x, y, w, t, color);
    FillRect(x, y + h - t, w, t, color);
    FillRect(x, y, t, h, color);
    FillRect(x + w - t, y, t, h, color);
}

// One glyph cell: libnx's console font for ASCII, and the Cyrillic table beside this file for U+0400..U+045F. A
// cell that is all zeros is a letter the source font did not have, and comes out as '?' with everything else the
// two fonts do not cover.
const u8* GlyphFor(int cp)
{
    if (cp >= 0x20 && cp < 0x7F) return default_font_bin + size_t(cp) * kGlyphBytes;
    if (cp >= dao_menu::kCyrFirst && cp < dao_menu::kCyrFirst + dao_menu::kCyrCount) {
        const u8* glyph = dao_menu::kCyrGlyphs[cp - dao_menu::kCyrFirst];
        for (int i = 0; i < dao_menu::kCyrBytes; ++i)
            if (glyph[i]) return glyph;
    }
    return default_font_bin + size_t('?') * kGlyphBytes;
}

void DrawGlyphCell(int x, int y, const u8* glyph, u32 color, int scale)
{
    for (int row = 0; row < 16; ++row) {
        // Little-endian within the row: the second byte is the left half.
        const unsigned bits = (unsigned(glyph[row * 2 + 1]) << 8) | unsigned(glyph[row * 2]);
        if (!bits) continue;
        for (int col = 0; col < 16; ++col) {
            if (!(bits & (0x8000u >> col))) continue;
            const int px = x + col * scale, py = y + row * scale;
            for (int sy = 0; sy < scale; ++sy)
                for (int sx = 0; sx < scale; ++sx) {
                    const int fx = px + sx, fy = py + sy;
                    if (fx < 0 || fy < 0 || fx >= kWidth || fy >= kHeight) continue;
                    g_fb[size_t(fy) * g_stride_px + fx] = color;
                }
        }
    }
}

void DrawGlyphCp(int x, int y, int cp, u32 color, int scale)
{
    DrawGlyphCell(x, y, GlyphFor(cp), color, scale);
}

void DrawGlyph(int x, int y, char ch, u32 color, int scale)
{
    DrawGlyphCp(x, y, static_cast<unsigned char>(ch), color, scale);
}

// One code point of UTF-8 at s[*i] (n is the length of s), *i advanced past it, or -1 where the bytes there are
// not one. Every text on these screens is UTF-8 because a save's name and location are.
int Utf8Next(const char* s, size_t* i, size_t n)
{
    const unsigned char c = static_cast<unsigned char>(s[*i]);
    if (c < 0x80) { ++*i; return int(c); }
    int extra = 0, cp = 0;
    if ((c & 0xE0) == 0xC0) { cp = c & 0x1F; extra = 1; }
    else if ((c & 0xF0) == 0xE0) { cp = c & 0x0F; extra = 2; }
    else if ((c & 0xF8) == 0xF0) { cp = c & 0x07; extra = 3; }
    else { return -1; }
    if (*i + size_t(extra) >= n) return -1;
    for (int k = 0; k < extra; ++k) {
        const unsigned char next = static_cast<unsigned char>(s[*i + 1 + size_t(k)]);
        if ((next & 0xC0) != 0x80) return -1;
        cp = (cp << 6) | (next & 0x3F);
    }
    *i += size_t(extra) + 1;
    return cp;
}

// CP1251's letters, which is the other thing a save's bytes can be. -1 for a byte that is nothing.
int Cp1251(unsigned b)
{
    if (b < 0x80) return int(b);
    if (b >= 0xC0) return 0x410 + int(b) - 0xC0;
    return b == 0xA8 ? 0x401 : (b == 0xB8 ? 0x451 : -1);
}

// One code point of a save's string: UTF-8 when it is, CP1251 when it is not. *i always advances, so a run of
// bytes that is neither still ends.
int NextCp(const char* s, size_t* i, size_t n)
{
    const size_t at = *i;
    const int cp = Utf8Next(s, i, n);
    if (cp >= 0) return cp;
    *i = at + 1;
    return Cp1251(static_cast<unsigned char>(s[at]));
}

// A code point is one cell wide however many bytes it took, so a Cyrillic name measures like a Latin one and the
// right-aligned block on a save row stays where it belongs.
int TextWidth(const char* s, int scale)
{
    const size_t n = std::strlen(s);
    int cells = 0;
    for (size_t i = 0; i < n; ++cells) NextCp(s, &i, n);
    return cells * 16 * scale;
}

void DrawText(int x, int y, const char* s, u32 color, int scale)
{
    const size_t n = std::strlen(s);
    for (size_t i = 0; i < n; x += 16 * scale) DrawGlyphCp(x, y, NextCp(s, &i, n), color, scale);
}

void DrawTextCentred(int cx, int y, const char* s, u32 color, int scale)
{
    DrawText(cx - TextWidth(s, scale) / 2, y, s, color, scale);
}

// DrawText, stopped before it reaches something else sharing the band. The save rows right-align a block in the same
// band as the name and the location, and a long location used to draw straight through it.
void DrawTextClipped(int x, int y, const char* s, u32 color, int scale, int limit_x)
{
    const size_t n = std::strlen(s);
    for (size_t i = 0; i < n && x + 16 * scale <= limit_x; x += 16 * scale)
        DrawGlyphCp(x, y, NextCp(s, &i, n), color, scale);
}

// These screens have nothing to do between inputs, and drawing them as fast as the CPU allows burns a core for no
// reason and makes the clock and power figures beside them jump. Every menu loop paces itself to 60 fps. A frame
// this short cannot overflow the microsecond conversion (a menu frame is far below one second).
constexpr s64 kMenuFrameUs = 1000000 / 60;
void MenuFrameRest(u64 start_tick)
{
    const s64 spent_us = s64(armTicksToNs(armGetSystemTick() - start_tick) / 1000);
    const s64 left_us = kMenuFrameUs - spent_us;
    if (left_us > 0) svcSleepThread(left_us * 1000);
}

// A square icon with the setting's initial in it: no icon art is available, and a filled square reads as an icon
// the way the reference does, so the initial is what tells them apart.
void DrawIcon(int x, int y, int size, char initial, bool selected)
{
    FillRect(x, y, size, size, selected ? kIconBgSel : kIconBg);
    Outline(x, y, size, size, selected ? kAccent : kPanel, 2);
    DrawGlyph(x + (size - 16) / 2, y + (size - 16) / 2, initial, selected ? kAccent : kTextDim, 1);
}

// No blending is available, so the dim is made by halving what is already there. It is exactly the effect wanted
// and it is one pass over the framebuffer. Alpha is put back to opaque because the display ignores it either way
// and a half alpha in the buffer is only a way to get an invisible screen if anything ever does look at it.
void DimAll()
{
    for (int y = 0; y < kHeight; ++y) {
        u32* p = g_fb + size_t(y) * g_stride_px;
        for (int x = 0; x < kWidth; ++x) p[x] = ((p[x] >> 1) & 0x007F7F7Fu) | 0xFF000000u;
    }
}

// The confirmation the Reset button and X both open. It names what will be restored rather than asking a bare
// "are you sure", because the defaults are specific values and the point of asking is to show which ones.
// The shared confirmation. The reset button and the save browser both use it, so what "yes" and "no" look like,
// where they are, and the touch hit test all live in one place instead of being copied per caller.
constexpr int kDlgBtnY = kDlgY + kDlgH - 84, kDlgBtnW = 240, kDlgBtnH = 60;
constexpr int kDlgYesX = kDlgX + 80, kDlgNoX = kDlgX + 360;

bool PendingConfirmYes(int tx, int ty)
{
    return ty >= kDlgBtnY && ty < kDlgBtnY + kDlgBtnH && tx >= kDlgYesX && tx < kDlgYesX + kDlgBtnW;
}
bool PendingConfirmNo(int tx, int ty)
{
    return ty >= kDlgBtnY && ty < kDlgBtnY + kDlgBtnH && tx >= kDlgNoX && tx < kDlgNoX + kDlgBtnW;
}

void DrawConfirm(const char* title, const char* l1, const char* l2, const char* l3, const char* yes,
                 const char* no, bool yes_selected, bool danger = true)
{
    DimAll();
    FillRect(kDlgX, kDlgY, kDlgW, kDlgH, kPanel);
    Outline(kDlgX, kDlgY, kDlgW, kDlgH, kAccent, 3);
    DrawTextCentred(kDlgX + kDlgW / 2, kDlgY + 28, title, kText, 2);
    DrawText(kDlgX + 34, kDlgY + 96, l1, kTextDim, 1);
    DrawText(kDlgX + 34, kDlgY + 120, l2, kTextDim, 1);
    DrawText(kDlgX + 34, kDlgY + 144, l3, kTextDim, 1);
    // Red is for what cannot be undone; a stash is the safe half of the two.
    const u32 yes_fill = danger ? (yes_selected ? kRedSel : kRed) : (yes_selected ? kGreenSel : kGreen);
    FillRect(kDlgYesX, kDlgBtnY, kDlgBtnW, kDlgBtnH, yes_fill);
    Outline(kDlgYesX, kDlgBtnY, kDlgBtnW, kDlgBtnH, yes_selected ? kText : yes_fill, yes_selected ? 3 : 2);
    DrawTextCentred(kDlgYesX + kDlgBtnW / 2, kDlgBtnY + 14, yes, kText, 2);
    FillRect(kDlgNoX, kDlgBtnY, kDlgBtnW, kDlgBtnH, yes_selected ? kPanel : kPanelSel);
    Outline(kDlgNoX, kDlgBtnY, kDlgBtnW, kDlgBtnH, yes_selected ? kTextDim : kText, yes_selected ? 2 : 3);
    DrawTextCentred(kDlgNoX + kDlgBtnW / 2, kDlgBtnY + 14, no, kText, 2);
    DrawTextCentred(kDlgX + kDlgW / 2, kDlgY + kDlgH - 20, "A confirm   B cancel   X close", kTextDim, 1);
}

// r163: the panel a stash or unstash runs behind. A character can be a dozen folders plus their headers, and every
// rename opens the SD card's filesystem, so the whole batch at once stopped the screen for long enough to look like
// a crash. The move now takes one step per frame and this shows how far it has come. Two steps per save: its folder,
// then the header beside it.
void DrawProgress(const char* title, const char* who, int done, int total)
{
    DimAll();
    FillRect(kDlgX, kDlgY, kDlgW, kDlgH, kPanel);
    Outline(kDlgX, kDlgY, kDlgW, kDlgH, kAccent, 3);
    DrawTextCentred(kDlgX + kDlgW / 2, kDlgY + 28, title, kText, 2);
    DrawTextCentred(kDlgX + kDlgW / 2, kDlgY + 78, who, kTextDim, 1);
    const int bar_x = kDlgX + 60, bar_y = kDlgY + 120, bar_w = kDlgW - 120, bar_h = 44;
    const int track = bar_w - 8;
    const int filled = total > 0 ? int(int64_t(track) * int64_t(done) / int64_t(total)) : 0;
    FillRect(bar_x, bar_y, bar_w, bar_h, kBg);
    if (filled > 0) FillRect(bar_x + 4, bar_y + 4, filled, bar_h - 8, kGreenSel);
    Outline(bar_x, bar_y, bar_w, bar_h, kAccent, 2);
    char text[32];
    std::snprintf(text, sizeof(text), "%d%%", total > 0 ? int(int64_t(done) * 100 / int64_t(total)) : 0);
    DrawTextCentred(kDlgX + kDlgW / 2, bar_y + bar_h + 16, text, kText, 2);
    DrawTextCentred(kDlgX + kDlgW / 2, kDlgY + kDlgH - 20, "The move is running; the screen stays live.", kTextDim, 1);
}

void DrawDialog(bool yes_selected)
{
    DrawConfirm("Reset all settings?", "30 Hz vsync, no AA, 480p between 360p and 600p,", "30 fps CPU sync, stock distance,",
                "auto both, creature 30 m, object 20 m, FSR1, 500% sharpen.", "Reset", "Cancel", yes_selected);
}

// The Debug tools panel (r181): the diagnostics that are not picture settings. Same frame as the confirmation, one
// line per kDebugRows plus Back, and the selected row's note under them.
void DrawDebugPanel(int sel)
{
    DimAll();
    FillRect(kDlgX, kDlgY, kDlgW, kDbgPanelH, kPanel);
    Outline(kDlgX, kDlgY, kDlgW, kDbgPanelH, kAccent, 3);
    DrawTextCentred(kDlgX + kDlgW / 2, kDlgY + 26, "Debug tools", kText, 2);
    // The scroll marker (r285): without it a window looks like the whole list and the panel looks like it has
    // fewer diagnostics than it does - which is precisely how a row went missing for the player. Scrolled first,
    // so the marker and the rows agree on the same frame the selection moves.
    DbScrollTo(sel);
    {
        char window[64];
        const int first = g_dbg_scroll + 1, last = g_dbg_scroll + kDbgVisibleRows < kDebugPanelRows
                                                       ? g_dbg_scroll + kDbgVisibleRows
                                                       : kDebugPanelRows;
        std::snprintf(window, sizeof(window), "rows %d-%d of %d", first, last, kDebugPanelRows);
        DrawText(kDlgX + kDlgW - 250, kDlgY + 26, window, kTextDim, 1);
    }
    for (int r = 0; r < kDbgVisibleRows; ++r) {
        const int i = g_dbg_scroll + r;
        if (i >= kDebugPanelRows) break;
        const int y = kDlgY + kDbgRowsY + r * kDbgRowPitch;
        const bool on = sel == i;
        const bool back = i == kDebugBack;
        if (on) FillRect(kDlgX + 18, y - 8, kDlgW - 36, kDbgRowPitch - 6, kPanelSel);
        DrawText(kDlgX + 40, y, back ? "Back" : kDebugRows[i].label, on ? kText : kTextDim, 1);
        if (back) {
            DrawText(kDlgX + kDlgW - 190, y, "A close", kTextDim, 1);
        } else {
            const char* value = kDebugRows[i].values[g_dao_test_options.*(kDebugRows[i].field)];
            DrawTextCentred(kDlgX + kDlgW - 150, y, value, on ? kText : kAccent, 2);
            DrawText(kDlgX + kDlgW - 252, y, "<", kArrow, 2);
            DrawText(kDlgX + kDlgW - 52, y, ">", kArrow, 2);
        }
    }
    DrawText(kDlgX + 40, kDlgY + kDbgPanelH - 26,
             sel == kDebugBack ? "These change what the port does when something fails, not how the game looks."
                               : kDebugRows[sel].note, kTextDim, 1);
}

void Draw(int selected, bool dialog, bool yes_selected, int panel)
{
    FillRect(0, 0, kWidth, kHeight, kBg);

    // Launch, at the top and on by default, with Reset beside it.
    const bool launch_sel = (selected == 0);
    FillRect(kLaunchX, kLaunchY, kLaunchW, kLaunchH, kGreen);
    Outline(kLaunchX, kLaunchY, kLaunchW, kLaunchH, launch_sel ? kText : kGreen, launch_sel ? 3 : 2);
    DrawTextCentred(kLaunchX + kLaunchW / 2, kLaunchY + (kLaunchH - 32) / 2, "Launch", kText, 2);

    // r181: Debug tools, in the same shape as Saves: it opens a panel instead of acting on a value.
    const bool debug_sel = (selected == 1);
    FillRect(kDebugX, kDebugY, kDebugW, kDebugH, kPanelSel);
    Outline(kDebugX, kDebugY, kDebugW, kDebugH, debug_sel ? kText : kAccent, debug_sel ? 3 : 2);
    DrawTextCentred(kDebugX + kDebugW / 2, kDebugY + (kDebugH - 32) / 2, "Debug", kText, 2);

    const bool saves_sel = (selected == 2);
    FillRect(kSavesX, kSavesY, kSavesW, kSavesH, kPanelSel);
    Outline(kSavesX, kSavesY, kSavesW, kSavesH, saves_sel ? kText : kAccent, saves_sel ? 3 : 2);
    DrawTextCentred(kSavesX + kSavesW / 2, kSavesY + (kSavesH - 32) / 2, "Saves", kText, 2);

    const bool reset_sel = (selected == 3);
    FillRect(kResetX, kResetY, kResetW, kResetH, kRed);
    Outline(kResetX, kResetY, kResetW, kResetH, reset_sel ? kText : kRed, reset_sel ? 3 : 2);
    DrawTextCentred(kResetX + kResetW / 2, kResetY + (kResetH - 32) / 2, "Reset", kText, 2);

    for (int i = 0; i < kRowCount; ++i) {
        int x = 0, y = 0;
        TilePos(i, &x, &y);
        const bool sel = (selected == i + kFirstSetting);
        FillRect(x, y, kTileW, kTileH, sel ? kPanelSel : kPanel);
        Outline(x, y, kTileW, kTileH, sel ? kAccent : kBg, sel ? 4 : 2);
        // Name across the top at full tile width: the longest label is fourteen characters, 224 px of the 244 the
        // tile has inside its border, so nothing runs past the edge. The icon is a plain square with the setting's
        // initial in it - there is no icon art in the toolchain - and the value shares the bottom line with the two
        // arrows. The value is centred six pixels right of the tile's middle because a six character value at scale
        // two is 192 px and would otherwise touch the left arrow.
        DrawText(x + 18, y + 10, kRows[i].label, sel ? kText : kTextDim, 1);
        DrawIcon(x + (kTileW - 44) / 2, y + 36, 44, kRows[i].label[0], sel);
        const char* value = kRows[i].values[g_dao_test_options.*(kRows[i].field)];
        DrawTextCentred(x + kTileW / 2 + 6, y + 92, value, sel ? kText : kAccent, 2);
        DrawText(x + 18, y + 92, "<", kArrow, 2);
        DrawText(x + kTileW - 34, y + 92, ">", kArrow, 2);
    }

    const char* note = selected == 0 ? "A starts the game. Up/Down/Left/Right pick a setting; A and Y change it."
                     : selected == 1 ? "Debug tools: what the port does when something fails, not how the game looks."
                     : selected == 2 ? "Opens the save browser: delete a save, or every save of one character."
                     : selected == 3 ? "Reset puts every setting back to the defaults. It asks first."
                                     : kRows[selected - kFirstSetting].note;
    DrawText(kGridX, kNoteY, note, kTextDim, 1);

    if (dialog) DrawDialog(yes_selected);
    if (panel >= 0) DrawDebugPanel(panel);
}

// ----- the screen -----------------------------------------------------------------------------------
// Why this is three states and not an optional. "The screen could not be brought up" and "the user left without
// launching" are both "no mode", and the fallback below has to tell them apart: one means draw a console instead,
// the other means quit. Conflating them is a hang, because the console fallback calls consoleInit, which builds a
// new framebuffer on the default window - and on a close from the HOME menu that happens while the applet is
// already tearing its display down. That is the freeze in the test menu, and it has nothing to do with the quit
// path itself.
// Both menu screens read one pad state. Each of them used to make its own, and a fresh PadState starts from
// "nothing was held", so the B that left the save browser was still held when the launch screen read its first
// frame and counted as a new press - which quit the launcher instead of coming back to the menu. One state has one
// timeline: a button is down once, wherever it was pressed, and the screen that reads it next sees the release.
PadState& MenuPad()
{
    static PadState pad{};
    static bool ready = false;
    if (!ready) {
        // libnx needs the supported style set declared before a PadState is initialised against it. Without this
        // the pad reports nothing at all, which is why the D-pad and the stick were dead here.
        padConfigureInput(1, HidNpadStyleSet_NpadStandard);
        padInitializeDefault(&pad);
        ready = true;
    }
    return pad;
}

enum class ScreenResult { unavailable, cancelled, launched, saves };

ScreenResult TouchMenu()
{
    NWindow* win = nwindowGetDefault();
    Framebuffer fb{};
    if (R_FAILED(framebufferCreate(&fb, win, kWidth, kHeight, PIXEL_FORMAT_RGBA_8888, 2))) return ScreenResult::unavailable;
    if (R_FAILED(framebufferMakeLinear(&fb))) { framebufferClose(&fb); return ScreenResult::unavailable; }

    hidInitializeTouchScreen();
    PadState& pad = MenuPad();

    int selected = 0;  // Launch
    int dialog = 0;    // 1 while the reset confirmation is up
    int debug_panel = -1;  // r181: >= 0 while Debug tools is open, and the row it is on
    bool yes_selected = true;
    bool was_touching = false;
    // launched is set only by choosing Launch. Leaving any other way - B, Plus, or the applet asking to exit - has
    // to come back as "no mode": that is what makes the boot code take its quit path. Returning a mode
    // unconditionally meant a close from the HOME menu carried straight on into setting the whole game up while
    // the applet was already tearing down, and that hangs with nothing in any log.
    bool launched = false;
    bool quit = false;
    bool want_saves = false;

    // want_saves ends the loop as well. It used to be recorded and then ignored until something else ended the
    // loop, so the Saves button appeared to do nothing until Launch was pressed - and then Launch opened the save
    // browser instead of starting the game, because the want_saves test below comes first.
    while (appletMainLoop() && !launched && !quit && !want_saves) {
        const u64 frame_start = armGetSystemTick();
        padUpdate(&pad);
        const u64 down = padGetButtonsDown(&pad);

        if (debug_panel >= 0) {
            // The panel owns the pad while it is up, like the confirmation: a stray press must not reach the tiles
            // behind it. A and Right go forward, Y and Left back, on the Back row A closes.
            // r285: moving the selection scrolls the window with it, so a row below the fold can be reached.
            if (down & (HidNpadButton_Down | HidNpadButton_StickLDown)) { debug_panel = (debug_panel + 1) % kDebugPanelRows; DbScrollTo(debug_panel); }
            if (down & (HidNpadButton_Up | HidNpadButton_StickLUp)) { debug_panel = (debug_panel + kDebugPanelRows - 1) % kDebugPanelRows; DbScrollTo(debug_panel); }
            const auto change_debug = [&](int delta) {
                if (debug_panel >= kDebugRowCount) return;  // Back holds no value
                int& v = g_dao_test_options.*(kDebugRows[debug_panel].field);
                const int count = kDebugRows[debug_panel].count;
                v += delta;
                if (v < 0) v = count - 1;
                if (v >= count) v = 0;
                // The cvar itself is set from this value when the game starts (guest_boot.cpp), so nothing here.
            };
            if (down & (HidNpadButton_A | HidNpadButton_Right | HidNpadButton_StickLRight)) {
                if (debug_panel == kDebugBack) debug_panel = -1;
                else change_debug(1);
            }
            if (down & (HidNpadButton_Y | HidNpadButton_Left | HidNpadButton_StickLLeft)) change_debug(-1);
            if (down & (HidNpadButton_B | HidNpadButton_X | HidNpadButton_Plus)) debug_panel = -1;
        } else if (dialog) {
            // The confirmation owns the pad while it is up, so a stray press cannot change a setting behind it.
            if (down & (HidNpadButton_Left | HidNpadButton_Right | HidNpadButton_StickLLeft |
                        HidNpadButton_StickLRight))
                yes_selected = !yes_selected;
            if (down & HidNpadButton_A) {
                if (yes_selected) g_dao_test_options = DaoTestOptions{};  // the declared defaults, in one place
                dialog = 0;
            }
            if (down & (HidNpadButton_B | HidNpadButton_X | HidNpadButton_Plus)) dialog = 0;
        } else {
            if (down & (HidNpadButton_B | HidNpadButton_Plus)) quit = true;  // leave without starting the game
            if (down & HidNpadButton_X) { dialog = 1; yes_selected = true; }  // X resets from anywhere, asking first

            if (down & (HidNpadButton_Right | HidNpadButton_StickLRight)) selected = (selected + 1) % kItemCount;
            if (down & (HidNpadButton_Left | HidNpadButton_StickLLeft)) selected = (selected + kItemCount - 1) % kItemCount;
            // Up and Down move inside the four wide grid, and step out of it to the top bar rather than wrapping
            // through it, which is where the two buttons that are not settings live.
            if (down & (HidNpadButton_Down | HidNpadButton_StickLDown)) {
                if (selected < kFirstSetting) selected = kFirstSetting;
                else selected = kFirstSetting + ((selected - kFirstSetting + kCols) % kRowCount);
            }
            if (down & (HidNpadButton_Up | HidNpadButton_StickLUp)) {
                if (selected < kFirstSetting) selected = kFirstSetting + kRowCount - kCols;
                else if (selected - kFirstSetting < kCols) selected = 0;
                else selected = kFirstSetting + ((selected - kFirstSetting + kRowCount - kCols) % kRowCount);
            }

            // A and Y are the two directions, as asked: A forward, Y back. On Launch A starts the game; on Reset it
            // opens the confirmation instead of changing anything.
            if (down & HidNpadButton_A) {
                if (selected == 0) {
                    launched = true;
                } else if (selected == 1) {
                    debug_panel = 0;
                } else if (selected == 2) {
                    want_saves = true;
                } else if (selected == 3) {
                    dialog = 1;
                    yes_selected = true;
                } else {
                    int& v = g_dao_test_options.*(kRows[selected - kFirstSetting].field);
                    v = ClampRow(selected - kFirstSetting, v + 1);
                }
            }
            if (down & HidNpadButton_Y) {
                if (selected >= kFirstSetting) {
                    int& v = g_dao_test_options.*(kRows[selected - kFirstSetting].field);
                    v = ClampRow(selected - kFirstSetting, v - 1);
                }
            }
        }

        HidTouchScreenState touch{};
        const bool touching = hidGetTouchScreenStates(&touch, 1) > 0 && touch.count > 0;
        if (touching && !was_touching) {
            // On the press edge only. Acting on every sample would cycle a value for as long as a finger rested.
            const int tx = int(touch.touches[0].x), ty = int(touch.touches[0].y);
            if (debug_panel >= 0) {
                const int rows_y = kDlgY + kDbgRowsY;
                // r285: the panel shows a window, so a touch's row is its place on screen plus the scroll offset.
                const int row = (ty - (rows_y - 8)) / kDbgRowPitch + g_dbg_scroll;
                if (tx >= kDlgX && tx < kDlgX + kDlgW && ty >= rows_y - 8 && row >= g_dbg_scroll &&
                    row < g_dbg_scroll + kDbgVisibleRows) {
                    debug_panel = row;
                    DbScrollTo(row);
                    if (row == kDebugBack) {
                        debug_panel = -1;
                    } else {
                        int& v = g_dao_test_options.*(kDebugRows[row].field);
                        const int count = kDebugRows[row].count;
                        v += (tx < kDlgX + kDlgW / 2) ? -1 : 1;  // the left half is back, the right forward
                        if (v < 0) v = count - 1;
                        if (v >= count) v = 0;
                    }
                } else {
                    debug_panel = -1;  // a tap outside the panel closes it
                }
            } else if (dialog) {
                const int by = kDlgY + kDlgH - 84;
                if (ty >= by && ty < by + 60) {
                    if (tx >= kDlgX + 80 && tx < kDlgX + 320) {
                        g_dao_test_options = DaoTestOptions{};
                        dialog = 0;
                    } else if (tx >= kDlgX + 360 && tx < kDlgX + 600) {
                        dialog = 0;
                    }
                }
            } else if (ty >= kLaunchY && ty < kLaunchY + kLaunchH) {
                if (tx >= kLaunchX && tx < kLaunchX + kLaunchW) { selected = 0; launched = true; }
                else if (tx >= kDebugX && tx < kDebugX + kDebugW) { selected = 1; debug_panel = 0; }
                else if (tx >= kSavesX && tx < kSavesX + kSavesW) { selected = 2; want_saves = true; }
                else if (tx >= kResetX && tx < kResetX + kResetW) { selected = 3; dialog = 1; yes_selected = true; }
            } else {
                for (int i = 0; i < kRowCount; ++i) {
                    int x = 0, y = 0;
                    TilePos(i, &x, &y);
                    if (tx < x || tx >= x + kTileW || ty < y || ty >= y + kTileH) continue;
                    selected = i + kFirstSetting;
                    // The outer quarter of a tile is the arrow under it; the middle just selects.
                    if (tx < x + kTileW / 4 || tx >= x + kTileW * 3 / 4) {
                        int& v = g_dao_test_options.*(kRows[i].field);
                        v = ClampRow(i, v + (tx < x + kTileW / 2 ? -1 : 1));
                    }
                    break;
                }
            }
        }
        was_touching = touching;

        u32 stride = 0;
        void* pixels = framebufferBegin(&fb, &stride);
        g_fb = static_cast<u32*>(pixels);
        g_stride_px = stride / sizeof(u32);
        Draw(selected, dialog != 0, yes_selected, debug_panel);
        framebufferEnd(&fb);
        MenuFrameRest(frame_start);
    }

    framebufferClose(&fb);
    if (want_saves) return ScreenResult::saves;
    return launched ? ScreenResult::launched : ScreenResult::cancelled;
}

// If the framebuffer cannot be brought up the screen still has to be usable, so there is a text fallback over the
// same row table. It is pad-only, which is why it is the fallback and not the screen.
ScreenResult ConsoleMenu()
{
    const auto* prev_out = devoptab_list[STD_OUT];
    const auto* prev_err = devoptab_list[STD_ERR];
    if (!consoleInit(nullptr)) return ScreenResult::unavailable;
    padConfigureInput(1, HidNpadStyleSet_NpadStandard);
    PadState pad{};
    padInitializeDefault(&pad);
    int selected = 0;
    int dialog = 0;
    bool redraw = true, launched = false, quit = false;
    // r183: the fallback lists Launch, one line per Debug tools row, Reset and then the tiles.
    constexpr int kConsoleDebug = 1;                                // the first Debug tools row
    constexpr int kConsoleReset = kConsoleDebug + kDebugRowCount;   // the Reset entry
    constexpr int kConsoleFirstSetting = kConsoleReset + 1;         // the tiles
    constexpr int kConsoleItems = kConsoleFirstSetting + kRowCount;
    while (appletMainLoop() && !launched && !quit) {
        padUpdate(&pad);
        const u64 down = padGetButtonsDown(&pad);
        if (dialog) {
            if (down & HidNpadButton_A) { g_dao_test_options = DaoTestOptions{}; dialog = 0; redraw = true; }
            if (down & (HidNpadButton_B | HidNpadButton_X | HidNpadButton_Plus)) { dialog = 0; redraw = true; }
        } else {
            if (down & (HidNpadButton_B | HidNpadButton_Plus)) quit = true;
            if (down & HidNpadButton_X) { dialog = 1; redraw = true; }
            if (down & (HidNpadButton_Down | HidNpadButton_StickLDown)) { selected = (selected + 1) % kConsoleItems; redraw = true; }
            if (down & (HidNpadButton_Up | HidNpadButton_StickLUp)) { selected = (selected + kConsoleItems - 1) % kConsoleItems; redraw = true; }
            const auto change = [&](int delta) {
                if (selected >= kConsoleDebug && selected < kConsoleReset) {  // a Debug tools row: no tile, a line here
                    const int row = selected - kConsoleDebug;
                    int& d = g_dao_test_options.*(kDebugRows[row].field);
                    d = (d + delta + kDebugRows[row].count) % kDebugRows[row].count;
                    redraw = true;
                    return;
                }
                if (selected < kConsoleFirstSetting) return;
                int& v = g_dao_test_options.*(kRows[selected - kConsoleFirstSetting].field);
                v = ClampRow(selected - kConsoleFirstSetting, v + delta);
                redraw = true;
            };
            if (down & HidNpadButton_A) {
                if (selected == 0) launched = true;
                else if (selected == kConsoleReset) { dialog = 1; redraw = true; }
                else change(1);
            }
            if (down & HidNpadButton_Y) change(-1);
            if (down & HidNpadButton_Right) change(1);
            if (down & HidNpadButton_Left) change(-1);
        }
        if (redraw) {
            consoleClear();
            std::puts("DAO Horizon\n");
            if (dialog) {
                std::puts("Reset all settings to the defaults?");
                std::puts("30 Hz vsync, no AA, 480p between 360p and 600p, 30 fps CPU sync,");
                std::puts("stock distance, auto both, creature 30 m, object 20 m.\n");
                std::puts("A reset    B cancel\n");
            } else {
                std::puts(selected == 0 ? "> Launch" : "  Launch");
                for (int i = 0; i < kDebugRowCount; ++i)
                    std::printf("%s Debug: %-16s %s\n", selected == kConsoleDebug + i ? ">" : " ", kDebugRows[i].label,
                                kDebugRows[i].values[g_dao_test_options.*(kDebugRows[i].field)]);
                std::puts(selected == kConsoleReset ? "> Reset to defaults" : "  Reset to defaults");
                for (int i = 0; i < kRowCount; ++i)
                    std::printf("%s %-16s %s\n", selected == i + kConsoleFirstSetting ? ">" : " ", kRows[i].label,
                                kRows[i].values[g_dao_test_options.*(kRows[i].field)]);
                std::printf("\n%s\n\nD-pad move   A +  Y -   X reset   B exit\n",
                            selected == 0 ? "A starts the game."
                                          : (selected >= kConsoleDebug && selected < kConsoleReset)
                                                ? "Debug tools: what the port does when something fails."
                                                : selected == kConsoleReset ? "A asks to confirm, then restores every default."
                                                                            : kRows[selected - kConsoleFirstSetting].note);
            }
            redraw = false;
        }
        consoleUpdate(nullptr);
    }
    std::fflush(stdout);
    std::fflush(stderr);
    devoptab_list[STD_OUT] = prev_out;
    devoptab_list[STD_ERR] = prev_err;
    consoleExit(nullptr);
    return launched ? ScreenResult::launched : ScreenResult::cancelled;
}


// ----- the save browser -----------------------------------------------------------------------------
// Saves live in the 360 content layout the SDK's content manager builds:
//   <root>/<XUID>/<TITLEID>/<content>/<save>/Saves/{savegame.das, savegame.met, scrnshot.bin, *.x}
//   <root>/<XUID>/<TITLEID>/Headers/<content>/<save>.header
// Nothing about the path is hardcoded - the tree is walked for that shape, because this port's own roots have
// already moved once. The header is not optional: it is what the game lists content from, so a save whose header
// survives is a save the game may still offer. Ten of them were already orphaned on the card.
//
// savegame.met is the save's own metadata: a GFF4 file (magic "GFF " "V4.0", platform "X360", type "SVMT") whose
// root struct holds the same eleven fields in every save, each with its own number for a label and one of two
// types. What the browser shows comes out of it - the character (16807), the area (16800), the save's own name
// (16808) and the seconds played (16801) - with the labels and what a value means taken from the engine's own
// table (DAO-Carafe-Plugin's dev/gff4_fields.csv, whose SaveMeta reads a PC save's file the same way, down to the
// unit: two of its autosaves made 264 s apart differ by 263).
//
// Its header, all of it big-endian: 0x14 the number of templates, 0x18 the number of strings, 0x1C the string
// pool, 0x20 the structs, then a 16-byte template (a label of four NULs, the field count, the field table's
// offset, the struct's size) and the field table itself, twelve bytes a field: label, type, offset in the struct.
// A string field holds an index into the pool and the pool is one block of NUL-terminated UTF-8, so where a name
// begins depends on the strings before it. An earlier revision read the character's name from a fixed 0xAD, which
// was only ever right for a save whose own name is empty; this reads the field the name is in.
//
// Verified against the one .met on this machine: ten fields, the pool at 0xAC, the struct at 0x398, 613 s played,
// class 1, gender 1, race 3, background 5, Aedan of Castle Cousland, its own name empty - the values DAOLib's
// SaveMeta reads from a PC savegame.das.met.
constexpr size_t kMetaMaxBytes = 1u << 20;
constexpr u32 kMetaArea = 16800, kMetaTimePlayed = 16801, kMetaCharacter = 16807, kMetaName = 16808;

struct SaveEntry {
    std::string dir;        // .../<content>/<save>
    std::string header;     // .../Headers/<content>/<save>.header, empty when it is not there
    std::string character;  // the hero's name, in whatever alphabet it was typed
    std::string area;       // where it was saved
    std::string name;       // the save's own name: empty for an autosave or a quicksave, as the game writes them
    int seconds = 0;        // time played
    long long mtime = 0;    // when its folder was written, which is the order the game lists saves in
    bool meta = false;      // its metadata was read, so the strings and the time mean something
};

bool IsDir(const std::string& p) { struct stat st{}; return stat(p.c_str(), &st) == 0 && S_ISDIR(st.st_mode); }
bool Exists(const std::string& p) { struct stat st{}; return stat(p.c_str(), &st) == 0; }

std::string ParentOf(const std::string& p)
{
    const size_t at = p.find_last_of('/');
    return at == std::string::npos ? std::string() : p.substr(0, at);
}
std::string LeafOf(const std::string& p)
{
    const size_t at = p.find_last_of('/');
    return at == std::string::npos ? p : p.substr(at + 1);
}

// A big-endian word of the file at that offset, 0 where the file is too short to hold one.
u32 BeU32(const std::vector<u8>& b, size_t at)
{
    if (at + 4 > b.size()) return 0;
    return (u32(b[at]) << 24) | (u32(b[at + 1]) << 16) | (u32(b[at + 2]) << 8) | u32(b[at + 3]);
}

// The save metadata at met: the character, the area, the save's own name and the seconds played. False when the
// file is not one of the game's GFF4 metadata files at all, which leaves the browser showing the folder instead.
bool ReadSaveMeta(const std::string& met, SaveEntry* out)
{
    FILE* f = std::fopen(met.c_str(), "rb");
    if (!f) return false;
    std::fseek(f, 0, SEEK_END);
    const long len = std::ftell(f);
    std::rewind(f);
    if (len < 0x34 || len > long(kMetaMaxBytes)) {
        std::fclose(f);
        return false;
    }
    const size_t size = size_t(len);
    std::vector<u8> b(size);
    const size_t n = std::fread(b.data(), 1, b.size(), f);
    std::fclose(f);
    if (n < 0x34 || std::memcmp(b.data(), "GFF ", 4) != 0 || std::memcmp(b.data() + 4, "V4.0", 4) != 0 ||
        std::memcmp(b.data() + 12, "SVMT", 4) != 0)
        return false;
    const u32 strings = BeU32(b, 0x18), pool = BeU32(b, 0x1C), structs = BeU32(b, 0x20);
    const u32 fields = BeU32(b, 0x28), table = BeU32(b, 0x2C), struct_size = BeU32(b, 0x30);
    if (strings == 0 || struct_size == 0 || size_t(structs) + struct_size > n ||
        size_t(table) + size_t(fields) * 12 > n)
        return false;
    // One string of the pool: the strings are NUL-terminated, so index N is reached by stepping over N of them.
    const auto text = [&](size_t index) {
        std::string s;
        size_t at = pool;
        for (size_t skip = 0; skip < index && at < n; ++skip) {
            while (at < n && b[at]) ++at;
            if (at < n) ++at;
        }
        while (at < n && b[at] && s.size() < 1024) s.push_back(char(b[at++]));
        return s;
    };
    for (u32 i = 0; i < fields; ++i) {
        const size_t at = size_t(table) + size_t(i) * 12;
        const u32 label = BeU32(b, at), type = BeU32(b, at + 4) & 0xFFFF, off = BeU32(b, at + 8);
        if (size_t(structs) + off + 4 > n) continue;
        const u32 value = BeU32(b, size_t(structs) + off);
        if (type == 14 && value < 4096) {  // a string: an index into the pool
            if (label == kMetaCharacter) out->character = text(value);
            else if (label == kMetaArea) out->area = text(value);
            else if (label == kMetaName) out->name = text(value);
        } else if (type == 5 && label == kMetaTimePlayed) {  // a signed 32-bit number
            out->seconds = int(value);
        }
    }
    out->meta = true;
    return true;
}

// Where a stashed character's saves go, and the roots the game's own saves are looked for under. The content
// manager lays a save out as <root>/<XUID>/<TITLEID>/00000001/<name>/Saves/... - 00000001 is its saved-game content
// type - with the content header at <root>/<XUID>/<TITLEID>/Headers/00000001/<name>.header, and a saved game is
// enumerated by listing exactly that type folder's directories (sdk/src/system/xam/content_manager.cpp,
// EnumerateContent). A folder anywhere else is a save the game never offers, which is what a stash is for. The
// stash keeps the tree's shape, so a stashed save keeps its relative path, its header lines up with the formula
// below, and an unstash is the same move the other way.
constexpr const char* kStashRoot = "sdmc:/switch/dao-horizon/stashed";
const char* const kSaveRoots[] = {"sdmc:/switch/dao-horizon/dao", "sdmc:/switch/dao-horizon/game",
                                  "sdmc:/switch/dao-horizon"};

// A save folder is one holding Saves/savegame.met. Its header is found by going up to the title directory and back
// down through Headers/<content>/<save>.header.
void CollectSaves(const std::string& dir, int depth, std::vector<SaveEntry>* out)
{
    if (depth > 4 || out->size() >= 240) return;
    DIR* d = opendir(dir.c_str());
    if (!d) return;
    std::vector<std::string> subs;
    while (const dirent* e = readdir(d)) {
        if (e->d_name[0] == '.') continue;
        // r165: a save is a directory chain, so a file cannot be on the way to one - and stat-ing every file is where
        // this walk spends its time (the shaders folder alone holds thousands of .dksh files, and the walk only
        // reaches it when the game's own tree is empty, which is exactly after a stash).
        const char* const dot = std::strrchr(e->d_name, '.');
        if (dot && (std::strcmp(dot, ".dksh") == 0 || std::strcmp(dot, ".nro") == 0 || std::strcmp(dot, ".log") == 0 ||
                    std::strcmp(dot, ".txt") == 0))
            continue;
        const std::string p = dir + "/" + e->d_name;
        if (IsDir(p)) subs.push_back(p);
    }
    closedir(d);
    for (const std::string& p : subs) {
        if (p == kStashRoot) continue;  // the stashed saves are not the game's
        if (Exists(p + "/Saves/savegame.met")) {
            SaveEntry s;
            s.dir = p;
            struct stat st{};
            if (stat(p.c_str(), &st) == 0) s.mtime = static_cast<long long>(st.st_mtime);
            ReadSaveMeta(p + "/Saves/savegame.met", &s);
            if (s.character.empty()) s.character = LeafOf(p);  // never blank
            const std::string content = ParentOf(p);
            s.header = ParentOf(content) + "/Headers/" + LeafOf(content) + "/" + LeafOf(p) + ".header";
            out->push_back(s);
        } else {
            CollectSaves(p, depth + 1, out);
        }
    }
}

// The root the game's saves were last found under, kept across a stash that empties the tree: an unstash has to
// put a character back where it came from even when there is nothing left to find.
std::string g_save_root;

// The game's saves, and the root they were found under: moving a character back needs the tree it came from, to put
// its saves at the same relative paths they left.
bool DiscoverSaves(std::vector<SaveEntry>* out, std::string* root)
{
    for (const char* r : kSaveRoots) {
        if (!IsDir(r)) continue;
        CollectSaves(r, 0, out);
        if (!out->empty()) {
            g_save_root = r;
            break;
        }
    }
    if (g_save_root.empty()) {
        for (const char* r : kSaveRoots)
            if (IsDir(r)) {
                g_save_root = r;
                break;
            }
    }
    if (root) *root = g_save_root;
    return !out->empty();
}

// The stashed ones, under the same shape, so the walk and the header path above need no second version.
bool DiscoverStashed(std::vector<SaveEntry>* out, std::string* root)
{
    if (root) *root = kStashRoot;
    if (!IsDir(kStashRoot)) return false;
    CollectSaves(kStashRoot, 0, out);
    return !out->empty();
}

bool RemoveTree(const std::string& path)
{
    if (!IsDir(path)) return std::remove(path.c_str()) == 0;
    DIR* d = opendir(path.c_str());
    if (!d) return false;
    std::vector<std::string> kids;
    while (const dirent* e = readdir(d)) {
        if (e->d_name[0] == '.') continue;
        kids.push_back(path + "/" + e->d_name);
    }
    closedir(d);
    for (const std::string& k : kids) RemoveTree(k);
    return rmdir(path.c_str()) == 0;
}

// The whole save folder goes, so Saves/, savegame.met, scrnshot.bin and every .x sidecar go with it and none can be
// orphaned. The header is a separate file in a separate tree and has to be removed by name.
void DeleteSave(const SaveEntry& s)
{
    RemoveTree(s.dir);
    if (!s.header.empty() && Exists(s.header)) std::remove(s.header.c_str());
}

// What a stash did, appended where the settings are: a character that has left the game's list is worth a line
// that outlives the screen.
void LogStash(const char* text)
{
    FILE* f = std::fopen("sdmc:/switch/dao-horizon/stash.log", "ab");
    if (!f) return;
    std::fprintf(f, "%s\n", text);
    std::fclose(f);
}

// A path with its root and the separator after it taken off, or its last part when it is not under that root.
std::string RelPath(const std::string& root, const std::string& path)
{
    if (!root.empty() && path.size() > root.size() && path.compare(0, root.size(), root) == 0 &&
        path[root.size()] == '/')
        return path.substr(root.size() + 1);
    return LeafOf(path);
}

// Moves one save's folder, or its header, with the SD card's own filesystem: fsFsRenameDirectory moves a folder in
// one step, where a copy would need the save's own size in free space and could stop half way. The SD's root is the
// device's "/", so the device path is the one here without its sdmc: prefix.
bool MovePath(const std::string& from, const std::string& to)
{
    FsFileSystem sd;
    if (R_FAILED(fsOpenSdCardFileSystem(&sd))) return false;
    const auto device = [](const std::string& p) { return p.compare(0, 5, "sdmc:") == 0 ? p.substr(5) : p; };
    // A rename does not make the target's parents (an existing one fails harmlessly).
    for (size_t at = to.find('/', 1); at != std::string::npos; at = to.find('/', at + 1))
        fsFsCreateDirectory(&sd, device(to.substr(0, at)).c_str());
    Result rc = fsFsRenameDirectory(&sd, device(from).c_str(), device(to).c_str());
    if (R_FAILED(rc)) rc = fsFsRenameFile(&sd, device(from).c_str(), device(to).c_str());
    fsFsClose(&sd);
    return R_SUCCEEDED(rc);
}

// Time played the way the game's own load screen shows it: hours:minutes:seconds, the hours not padded. One of the
// player's saves reads 38:37:44, which is 139064 seconds.
std::string Played(int seconds)
{
    if (seconds < 0) seconds = 0;
    char text[32];
    std::snprintf(text, sizeof(text), "%d:%02d:%02d", seconds / 3600, (seconds / 60) % 60, seconds % 60);
    return text;
}

// One character's saves, newest first. A character is the name its saves carry: the game groups them by the hero
// whose folder they sit in, and the name is all this layout carries of that. seconds is the longest of a
// character's saves, which is what the newest one has behind it and what the screen shows beside the name.
struct Character {
    std::string name;
    std::vector<size_t> saves;
    int seconds = 0;
};

std::vector<Character> GroupByCharacter(const std::vector<SaveEntry>& saves)
{
    std::vector<Character> chars;
    for (size_t i = 0; i < saves.size(); ++i) {
        size_t at = chars.size();
        for (size_t c = 0; c < chars.size(); ++c)
            if (chars[c].name == saves[i].character) {
                at = c;
                break;
            }
        if (at == chars.size()) chars.push_back(Character{saves[i].character, {}, 0});
        chars[at].saves.push_back(i);
        if (chars[at].seconds < saves[i].seconds) chars[at].seconds = saves[i].seconds;
    }
    // The card's own write times order both lists, the way the game lists a save by its file's time. Sorting is
    // stable, so a card with no times at all keeps the order the folders were walked in.
    for (Character& c : chars)
        std::stable_sort(c.saves.begin(), c.saves.end(),
                         [&](size_t a, size_t b) { return saves[a].mtime > saves[b].mtime; });
    std::stable_sort(chars.begin(), chars.end(), [&](const Character& a, const Character& b) {
        return saves[a.saves.front()].mtime > saves[b.saves.front()].mtime;
    });
    return chars;
}

// Every save of one character moves between the game's tree and the stash, or back. The move itself is a state
// machine in SavesMenu (r163): it runs one path per frame behind the progress panel, because a batch that opens the
// SD card's filesystem once per save takes long enough that the browser stops drawing.

constexpr int kRowH = 76, kRowPitch = 82, kRowY0 = 132, kRowX = 50, kRowW = 1180;
// Taller than this and the list scrolls. Nine saves of one character is an ordinary card.
constexpr int kVisibleRows = 7;

// One row of either list: a name, what sits under it, and something right-aligned in the same band.
void DrawRow(int r, bool selected, const char* line1, const char* line2, const char* right)
{
    const int y = kRowY0 + r * kRowPitch;
    FillRect(kRowX, y, kRowW, kRowH, selected ? kPanelSel : kPanel);
    Outline(kRowX, y, kRowW, kRowH, selected ? kAccent : kBg, selected ? 4 : 2);
    const int right_x = kRowX + kRowW - 20 - TextWidth(right, 1);
    DrawTextClipped(kRowX + 20, y + 12, line1, kText, 1, right_x - 20);
    if (line2 && *line2) DrawTextClipped(kRowX + 20, y + 40, line2, kTextDim, 1, right_x - 20);
    DrawText(right_x, y + 26, right, selected ? kText : kTextDim, 1);
}

// Which rows of a list are on screen, under the last one rather than a pitch below it, which ran the glyphs off
// the bottom edge.
void DrawScrollLine(int top, int count)
{
    if (count <= kVisibleRows) return;
    char more[96];
    std::snprintf(more, sizeof(more), "showing %d-%d of %d   (up/down scrolls)", top + 1,
                  std::min(top + kVisibleRows, count), count);
    DrawText(kRowX, kRowY0 + (kVisibleRows - 1) * kRowPitch + kRowH + 2, more, kTextDim, 1);
}

// The first screen: the characters the card holds, each with how many saves it has and how long it was played. The
// stashed ones draw the same way - they are the same saves, only outside the tree the game enumerates.
void DrawCharacterScreen(const std::vector<Character>& chars, int selected, int top, bool stashed, const char* status,
                          int stashed_chars)
{
    FillRect(0, 0, kWidth, kHeight, kBg);
    DrawText(kRowX, 26, stashed ? "Stashed characters" : "Characters", kAccent, 2);
    // r164: the game's list can be empty because everything is stashed, which reads as "my character is gone". The
    // count sits on the title line, out of the way of the rows, and only where it answers that question.
    if (!stashed && stashed_chars > 0) {
        char badge[64];
        std::snprintf(badge, sizeof(badge), "+%d character%s stashed!", stashed_chars, stashed_chars == 1 ? "" : "s");
        DrawText(kRowX + kRowW - TextWidth(badge, 2), 26, badge, kGreenSel, 2);
    }
    DrawText(kRowX, 74,
             stashed ? "A opens a character, Y puts it back in the game, X shows the game's. B goes back."
                     : "A opens a character, Y stashes it, X shows the stashed ones. B goes back.",
             kTextDim, 1);
    DrawText(kRowX, 96,
             stashed ? "A stashed character is not in the game's save list."
                     : "Stashing keeps a character, out of the game's list.",
             kTextDim, 1);
    if (chars.empty()) {
        DrawText(kRowX, kRowY0 + 20,
                 stashed ? "Nothing is stashed."
                         : "No saves found. Looked under dao-horizon/dao, /game and the folder itself.",
                 kTextDim, 1);
    }
    for (int r = 0; r < kVisibleRows; ++r) {
        const size_t i = size_t(top + r);
        if (i >= chars.size()) break;
        char count[48];
        std::snprintf(count, sizeof(count), "%d save(s)", int(chars[i].saves.size()));
        DrawRow(r, int(i) == selected, chars[i].name.empty() ? "?" : chars[i].name.c_str(), count,
                Played(chars[i].seconds).c_str());
    }
    // What the last move did takes the line under the rows, which is where the scroll line would be.
    if (status && *status) DrawText(kRowX, kRowY0 + (kVisibleRows - 1) * kRowPitch + kRowH + 2, status, kAccent, 1);
    else DrawScrollLine(top, int(chars.size()));
}

void DrawCharacterSavesScreen(const std::vector<SaveEntry>& saves, const Character& ch, int selected, int top)
{
    FillRect(0, 0, kWidth, kHeight, kBg);
    DrawTextClipped(kRowX, 26, ch.name.empty() ? "Saves" : ch.name.c_str(), kAccent, 2, kWidth - kRowX);
    DrawText(kRowX, 74, "A deletes this save, Y deletes every save of this character. B goes back.", kTextDim, 1);
    DrawText(kRowX, 96, "Each deletion asks first.", kTextDim, 1);
    for (int r = 0; r < kVisibleRows; ++r) {
        const size_t at = size_t(top + r);
        if (at >= ch.saves.size()) break;
        const SaveEntry& s = saves[ch.saves[at]];
        const char* first = s.name.empty() ? (s.area.empty() ? "?" : s.area.c_str()) : s.name.c_str();
        DrawRow(r, int(at) == selected, first, s.name.empty() ? "" : s.area.c_str(),
                s.meta ? Played(s.seconds).c_str() : "");
    }
    DrawScrollLine(top, int(ch.saves.size()));
}

// Returns when the player leaves. Two lists of characters - the game's saves and the stashed ones, X swaps them -
// each two levels deep: the characters, then one character's saves. Every deletion is confirmed and says what it
// takes, and a stash is confirmed too: a character leaving the game's list is not something to do by accident.
void SavesMenu()
{
    struct List {
        std::vector<SaveEntry> saves;
        std::vector<Character> chars;
        std::string root;
    };
    List lists[2];  // 0 = the game's saves, 1 = the stash
    int list = 0;

    // r165: one tree at a time, so a frame can go up between them (see the first frames, below the framebuffer).
    const auto discover = [&](int which) {
        List& l = lists[which];
        l.saves.clear();
        l.chars.clear();
        l.root.clear();
        if (which == 0) DiscoverSaves(&l.saves, &l.root);
        else DiscoverStashed(&l.saves, &l.root);
        l.chars = GroupByCharacter(l.saves);
    };
    const auto reload = [&]() {
        discover(0);
        discover(1);
    };

    int level = 0;  // 0 = the characters, 1 = one character's saves
    int sel[2] = {0, 0}, top[2] = {0, 0};
    int open = -1;  // which character's saves level 1 is showing
    int confirm = 0, confirm_count = 0;  // 0 none, 1 this save, 2 this character's saves, 3 stash, 4 unstash
    std::string status;  // what the last move did, under the rows
    bool running = true;

    NWindow* win = nwindowGetDefault();
    Framebuffer fb{};
    if (R_FAILED(framebufferCreate(&fb, win, kWidth, kHeight, PIXEL_FORMAT_RGBA_8888, 2))) return;
    if (R_FAILED(framebufferMakeLinear(&fb))) {
        framebufferClose(&fb);
        return;
    }

    hidInitializeTouchScreen();

    // r165: both trees are walked before the first real frame. On a card whose game tree is empty the walk falls
    // through to the port's own folder, which holds the shaders - thousands of files - so the browser used to open
    // onto a black screen for as long as that took. A frame goes up first and the two walks run in turn behind it.
    const auto looking = [&](const char* what) {
        u32 stride = 0;
        g_fb = static_cast<u32*>(framebufferBegin(&fb, &stride));
        g_stride_px = stride / sizeof(u32);
        FillRect(0, 0, kWidth, kHeight, kBg);
        DrawText(kRowX, 26, "Save browser", kAccent, 2);
        DrawText(kRowX, 74, what, kTextDim, 1);
        framebufferEnd(&fb);
    };
    looking("Looking for the game's saves...");
    discover(0);
    looking("Looking for stashed characters...");
    discover(1);

    // Anything that changes either tree comes back from the card, and every selection is pulled into what is left: a
    // character can be gone, a save can be, and a move puts one of them in the other list.
    const auto clamp = [&]() {
        if (open >= int(lists[list].chars.size()))
            open = lists[list].chars.empty() ? -1 : int(lists[list].chars.size()) - 1;
        for (int i = 0; i < 2; ++i) {
            const int count = i == 0 || open < 0 || open >= int(lists[list].chars.size())
                                  ? (i == 0 ? int(lists[list].chars.size()) : 0)
                                  : int(lists[list].chars[open].saves.size());
            sel[i] = count > 0 ? std::min(sel[i], count - 1) : 0;
            top[i] = 0;
        }
        if (level == 1 && open < 0) level = 0;
        confirm = 0;
    };
    const auto changed = [&]() {
        reload();
        clamp();
    };
    const auto delete_one = [&]() {
        const List& l = lists[list];
        if (level == 1 && open >= 0 && sel[1] < int(l.chars[open].saves.size()))
            DeleteSave(l.saves[l.chars[open].saves[size_t(sel[1])]]);
        changed();
    };
    const auto delete_character = [&](int at) {
        const List& l = lists[list];
        if (at >= 0 && at < int(l.chars.size())) {
            const std::vector<size_t> gone = l.chars[at].saves;  // the list is about to be rebuilt
            for (size_t i : gone) DeleteSave(l.saves[i]);
        }
        changed();
    };
    const auto open_selected = [&]() {
        open = sel[0];
        sel[1] = 0;
        top[1] = 0;
        level = 1;
    };
    // r163: a stash or unstash as a state machine, one path per frame, so the progress panel can be drawn between
    // the steps. Nothing moves until every target is known free: a save half moved would leave the character in both
    // the game's list and the stash.
    struct MoveJob {
        bool active = false;
        bool unstash = false;
        std::string name;
        std::vector<size_t> saves;  // indices into the source list, which does not change while this runs
        std::string from_root, to_root;
        size_t at = 0;              // the save being moved
        int phase = 0;              // 0 = its folder, 1 = its header
        int moved = 0;              // saves whose folder is in place
        int paths_done = 0, paths_total = 0;
        bool stopped = false;
    };
    MoveJob job;

    const auto finish_move = [&](const char* text) {
        LogStash(text);
        status = text;
        job.active = false;
        changed();
    };
    const auto begin_move = [&]() {
        const List& from = lists[list];
        const List& to = lists[list ^ 1];
        const int at = level == 0 ? sel[0] : open;
        if (at < 0 || at >= int(from.chars.size())) return;
        const Character& ch = from.chars[at];
        char text[192];
        for (size_t i : ch.saves) {
            if (Exists(to.root + "/" + RelPath(from.root, from.saves[i].dir))) {
                std::snprintf(text, sizeof(text), "%s: the stash already holds a save of that name",
                              list ? "not unstashed" : "not stashed");
                finish_move(text);
                return;
            }
        }
        job.active = true;
        job.unstash = list != 0;
        job.name = ch.name;
        job.saves = ch.saves;
        job.from_root = from.root;
        job.to_root = to.root;
        job.at = 0;
        job.phase = 0;
        job.moved = 0;
        job.paths_done = 0;
        job.paths_total = int(ch.saves.size()) * 2;  // a folder, then the header beside it
        job.stopped = false;
        status.clear();
    };
    const auto step_move = [&]() {
        const SaveEntry& s = lists[list].saves[job.saves[job.at]];
        if (job.phase == 0) {
            if (!MovePath(s.dir, job.to_root + "/" + RelPath(job.from_root, s.dir))) job.stopped = true;
            else {
                ++job.moved;
                job.phase = 1;
            }
        } else {
            // A save whose header did not move is still listed, by its folder, so a failed header is not fatal.
            if (!s.header.empty() && Exists(s.header))
                MovePath(s.header, job.to_root + "/" + RelPath(job.from_root, s.header));
            job.phase = 0;
            ++job.at;
        }
        ++job.paths_done;
        if (!job.stopped && job.at < job.saves.size()) return;
        char text[192];
        if (job.stopped)
            std::snprintf(text, sizeof(text), "%s after %d save(s)", job.unstash ? "unstash stopped" : "stash stopped",
                          job.moved);
        else
            std::snprintf(text, sizeof(text), "%s %d save(s) of %s", job.unstash ? "unstashed" : "stashed", job.moved,
                          job.name.c_str());
        finish_move(text);
    };
    const auto toggle = [&]() {
        if (level != 0) return;
        list ^= 1;
        sel[0] = sel[1] = 0;
        top[0] = top[1] = 0;
        open = -1;
        confirm = 0;
        status.clear();
    };

    bool was_touching = false;
    while (appletMainLoop() && running) {
        const u64 frame_start = armGetSystemTick();
        PadState& pad = MenuPad();
        padUpdate(&pad);
        const u64 down = padGetButtonsDown(&pad);
        const List& l = lists[list];
        const bool open_valid = open >= 0 && open < int(l.chars.size());
        const int count = level == 0 ? int(l.chars.size()) : (open_valid ? int(l.chars[open].saves.size()) : 0);
        const int rows = std::min(count, kVisibleRows);
        const auto confirm_yes = [&]() {
            if (confirm == 1) delete_one();
            else if (confirm == 2) delete_character(level == 0 ? sel[0] : open);
            else if (confirm == 3 || confirm == 4) begin_move();
        };

        // A step that finishes the move reloads both lists, so nothing else in that frame may use the selection
        // they were read with - the touch hit test below is in the same frame.
        const bool was_moving = job.active;
        if (job.active) {
            step_move();  // one path; the panel drawn below shows it
        } else if (confirm) {
            if (down & HidNpadButton_A) confirm_yes();
            if (down & (HidNpadButton_B | HidNpadButton_X | HidNpadButton_Plus)) confirm = 0;
        } else {
            if (down) status.clear();
            if (down & (HidNpadButton_B | HidNpadButton_Plus)) {
                // One level at a time. Leaving the save browser entirely is B on the character list.
                if (level == 1) {
                    level = 0;
                    open = -1;
                } else {
                    running = false;
                }
            }
            if (down & HidNpadButton_X) toggle();
            if (count > 0) {
                if (down & (HidNpadButton_Down | HidNpadButton_StickLDown)) sel[level] = (sel[level] + 1) % count;
                if (down & (HidNpadButton_Up | HidNpadButton_StickLUp)) sel[level] = (sel[level] + count - 1) % count;
                if (down & HidNpadButton_A) {
                    if (level == 0) open_selected();
                    else {
                        confirm = 1;
                        confirm_count = 1;
                    }
                }
                if (down & HidNpadButton_Y) {
                    // On a character: stash it, or put it back. On its saves: every save of it goes.
                    if (level == 0) {
                        confirm = list ? 4 : 3;
                        confirm_count = int(l.chars[sel[0]].saves.size());
                    } else {
                        confirm = 2;
                        confirm_count = int(l.chars[open].saves.size());
                    }
                }
            }
        }

        HidTouchScreenState touch{};
        const bool touching = hidGetTouchScreenStates(&touch, 1) > 0 && touch.count > 0;
        if (!job.active && !was_moving && touching && !was_touching) {
            const int tx = int(touch.touches[0].x), ty = int(touch.touches[0].y);
            if (confirm) {
                if (PendingConfirmYes(tx, ty)) confirm_yes();
                else if (PendingConfirmNo(tx, ty)) confirm = 0;
            } else {
                status.clear();
                for (int r = 0; r < rows; ++r) {
                    const int y = kRowY0 + r * kRowPitch;
                    if (ty < y || ty >= y + kRowH || tx < kRowX || tx >= kRowX + kRowW) continue;
                    sel[level] = top[level] + r;
                    if (level == 0) open_selected();
                    else {
                        confirm = 1;
                        confirm_count = 1;
                    }
                    break;
                }
            }
        }
        was_touching = touching;

        // The window follows the selection, so anything past the seventh row is reached by moving onto it.
        if (sel[level] < top[level]) top[level] = sel[level];
        if (sel[level] >= top[level] + kVisibleRows) top[level] = sel[level] - kVisibleRows + 1;
        if (top[level] > count - kVisibleRows) top[level] = std::max(0, count - kVisibleRows);

        u32 stride = 0;
        g_fb = static_cast<u32*>(framebufferBegin(&fb, &stride));
        g_stride_px = stride / sizeof(u32);
        if (level == 0)
            DrawCharacterScreen(lists[list].chars, sel[0], top[0], list == 1, status.c_str(),
                                int(lists[1].chars.size()));
        else if (open >= 0 && open < int(lists[list].chars.size()))
            DrawCharacterSavesScreen(lists[list].saves, lists[list].chars[open], sel[1], top[1]);
        if (confirm) {
            const Character* ch = level == 0
                                      ? (sel[0] < int(l.chars.size()) ? &l.chars[sel[0]] : nullptr)
                                      : (open >= 0 && open < int(l.chars.size()) ? &l.chars[open] : nullptr);
            const std::string who = ch ? ch->name : std::string();
            char line[192];
            if (confirm == 1) {
                const SaveEntry* s = (level == 1 && open >= 0 && open < int(l.chars.size()) &&
                                      sel[1] < int(l.chars[open].saves.size()))
                                         ? &l.saves[l.chars[open].saves[size_t(sel[1])]]
                                         : nullptr;
                DrawConfirm("Delete this save?", s ? (s->name.empty() ? s->area.c_str() : s->name.c_str()) : "",
                            "The save, its screenshot and its header entry all go.",
                            "1 save will be deleted. This cannot be undone.", "Delete", "Cancel", true);
            } else if (confirm == 2) {
                std::snprintf(line, sizeof(line), "%d save(s) will be deleted. This cannot be undone.", confirm_count);
                DrawConfirm("Delete every save of this character?", who.c_str(),
                            "Every save listed under this character goes, with its header entries.", line, "Delete",
                            "Cancel", true);
            } else if (confirm == 3) {
                std::snprintf(line, sizeof(line), "%d save(s) leave the game's list until you unstash them.",
                              confirm_count);
                DrawConfirm("Stash this character?", who.c_str(), "", line, "Stash", "Cancel", true, false);
            } else {
                std::snprintf(line, sizeof(line), "%d save(s) come back to the game's list.", confirm_count);
                DrawConfirm("Unstash this character?", who.c_str(), "", line, "Unstash", "Cancel", true, false);
            }
        }
        if (job.active) {
            char who[160];
            std::snprintf(who, sizeof(who), "%s  -  %d of %d save(s)", job.name.c_str(), job.moved,
                          int(job.saves.size()));
            DrawProgress(job.unstash ? "Unstashing" : "Stashing", who, job.paths_done, job.paths_total);
        }
        framebufferEnd(&fb);
        MenuFrameRest(frame_start);
    }
    framebufferClose(&fb);
}

}  // namespace

// ----- the settings file, for both screens ----------------------------------------------------------
// Outside the anonymous namespace: the OSD writes through these, and a definition inside it would be a second
// function the linker never sees (the first build of r181 failed on exactly that, as an ambiguous call).
void DaoWriteSettings(FILE* f, const int* visible, int visible_count)
{
    std::fprintf(f, "# DAO Horizon launch settings, written by the launch screen.\n");
    std::fprintf(f, "# One value per row, as the index the screen shows. Delete the file for the defaults.\n");
    for (int i = 0; i < kRowCount; ++i) {
        const int value = (visible && i < visible_count) ? visible[i] : g_dao_test_options.*(kRows[i].field);
        std::fprintf(f, "%s %d\n", kSettingKeys[i], value);
    }
    for (int i = 0; i < kDebugRowCount; ++i)
        std::fprintf(f, "%s %d\n", kDebugKeys[i], g_dao_test_options.*(kDebugRows[i].field));
}

int DaoSettingRowCount() { return kRowCount; }
const char* DaoSettingKey(int row) { return (row >= 0 && row < kRowCount) ? kSettingKeys[row] : ""; }
int DaoDebugSettingRowCount() { return kDebugRowCount; }
const char* DaoDebugSettingKey(int row) { return (row >= 0 && row < kDebugRowCount) ? kDebugKeys[row] : ""; }

const char* DaoTestLogName(DaoTestMode mode)
{
    return mode == DaoTestMode::launch ? "launch" : "diagnostic";
}

std::optional<DaoTestMode> SelectDaoTest()
{
    LoadSettings();
    for (;;) {
        ScreenResult result = TouchMenu();
        // Only a screen that could not be created falls back. A cancellation goes straight out as "no mode", which
        // is what makes the boot code take its quit path rather than building anything else.
        if (result == ScreenResult::unavailable) result = ConsoleMenu();
        if (result == ScreenResult::saves) {
            SavesMenu();  // comes back here, so the launch screen is where the player always ends up
            continue;
        }
        SaveSettings();
        return result == ScreenResult::launched ? std::optional<DaoTestMode>(DaoTestMode::launch) : std::nullopt;
    }
}
