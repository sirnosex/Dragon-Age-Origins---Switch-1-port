#include <cstdio>
#include <switch.h>

static void Mark(const char *stage)
{
    if (auto *file = std::fopen("sdmc:/switch/dao-platform-check-v2.log", "a")) {
        std::fprintf(file, "%s\n", stage);
        std::fclose(file);
    }
}

int main()
{
    Mark("Entered main");
    consoleInit(nullptr);
    Mark("Console initialized");
    padConfigureInput(1, HidNpadStyleSet_NpadStandard);
    PadState pad{};
    padInitializeDefault(&pad);
    Mark("Controller initialized");
    std::puts("DAO Horizon platform check\nPress + to quit.");
    while (appletMainLoop()) {
        padUpdate(&pad);
        const auto buttons = padGetButtonsDown(&pad);
        if (buttons & HidNpadButton_Plus) break;
        if (buttons) std::printf("Button input: %llx\n", static_cast<unsigned long long>(buttons));
        consoleUpdate(nullptr);
    }
    Mark("Exited input loop");
    consoleExit(nullptr);
    return 0;
}

