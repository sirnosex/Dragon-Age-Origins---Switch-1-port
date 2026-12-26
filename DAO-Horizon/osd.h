#pragma once
#include <stdint.h>

// The in-game graphics OSD (r170). It is the launch menu's graphical settings, live, over the frame:
// its own 5x7 text grid, pad navigation, Save / Reset / Screenshot, and no touch.
//
// The renderer draws the grid through rex_nx_menu_overlay (its present pass already had that hook for
// the imported menu, which this port had stubbed out) and polls the OSD once per presented frame.
// The input driver asks whether the OSD owns the pad, so opening it takes the game's input away.
//
// Open and close with L + R + Minus + Plus.
extern "C" {
// Once per presented frame, on the renderer's present thread.
void RexDaoOsdFrame(void);
// 1 while the OSD is open and the pad belongs to it (asked from the input driver's thread; the name is
// the one switch_input_driver.cpp declares weak, so the two must stay in step).
int RexSwitchInputOsdBlocks(void);
// 1 while a screenshot is waiting for a frame to read back (asked by the present pass).
int RexDaoOsdShotWanted(void);
// The pixels of that frame, RGBA8, row-major. The OSD writes the PNG on its own thread.
void RexDaoOsdShotTaken(const uint8_t* rgba, uint32_t width, uint32_t height);
}
