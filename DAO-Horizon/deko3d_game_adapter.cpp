#include <cstdint>
#include <switch.h>

// Disable the imported renderer's optional settings file and recorder.
// DAO continues to use its own Switch input and logging, and its own OSD for rex_nx_menu_overlay.

extern "C" {
volatile unsigned rex_nx_swaps = 0;
volatile double rex_nx_main_busy_ms = 0.0;
volatile int rex_nx_vblank_divider = 1;
void rex_nx_waited_add(unsigned long long) {}
int rex_nx_setting_fps_mode() { return 0; }
int rex_nx_setting_fps_counter() { return 0; }
int rex_nx_debug_record() { return 0; }
void rex_nx_debug_record_set(int) {}
// rex_nx_menu_overlay is the in-game OSD now (DAO-Horizon/osd.cpp), which the renderer's present
// pass calls to get the text grid it draws.
}

bool rex_rec_start(const char*, uint32_t, uint32_t, uint32_t) { return false; }
void rex_rec_push(const uint8_t*, uint32_t, uint64_t) {}
void rex_rec_stop() {}

extern "C" int RexSwitchShowGuestKeyboard(const char* initial, const char* heading,
                                          const char* guide, char* answer, size_t answer_size,
                                          uint32_t max_length) {
    SwkbdConfig config{};
    Result rc = swkbdCreate(&config, 0);
    if (R_FAILED(rc)) return 1;
    swkbdConfigMakePresetDefault(&config);
    // The default preset asks for SwkbdType_QWERTY, which libnx documents as "QWERTY (and variants) keyboard
    // only": that keyboard has no layout key, so the name could only ever be typed in Latin and the Cyrillic the
    // game itself puts in the field could not be edited into another Cyrillic name (2026-12-04). Normal is the
    // full keyboard - the one libnx's own user-name preset uses - whose layout key reaches the console's other
    // languages.
    swkbdConfigSetType(&config, SwkbdType_Normal);
    swkbdConfigSetInitialText(&config, initial);
    swkbdConfigSetHeaderText(&config, heading);
    swkbdConfigSetGuideText(&config, guide);
    swkbdConfigSetStringLenMax(&config, max_length > 500 ? 500 : max_length);
    rc = swkbdShow(&config, answer, answer_size);
    swkbdClose(&config);
    return R_SUCCEEDED(rc) ? 0 : 1;
}
