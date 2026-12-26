#include "dao_init.h"

#include <filesystem>
#include <cstdio>
#include <iostream>
#include <stdlib.h>
#include <windows.h>

#include <rex/kernel/init.h>
#include <rex/input/input_system.h>
#include <rex/logging.h>
#include <rex/runtime.h>

#if DAO_DESKTOP_VULKAN
#include <chrono>
#include <fstream>
#include <bit>
#include <thread>
#include <rex/filesystem/vfs.h>
#include <rex/graphics/vulkan/graphics_system.h>
#include <rex/graphics/pipeline/shader/shader.h>
#include <rex/string/buffer.h>
#include <rex/ui/presenter.h>

REXCVAR_DECLARE(bool, async_shader_compilation);
REXCVAR_DECLARE(std::string, input_script);
REXCVAR_DECLARE(bool, log_diagnostics);
REXCVAR_DECLARE(std::string, dump_shaders);
#endif
#include <rex/system/xthread.h>

namespace {
#if DAO_DESKTOP_VULKAN
using Clock = std::chrono::steady_clock;

int DisassembleShaders(const std::filesystem::path& source, const std::filesystem::path& output) {
    std::filesystem::create_directories(output);
    for (const auto& file : std::filesystem::directory_iterator(source)) {
        const auto path = file.path();
        const auto name = path.filename().string();
        if (!file.is_regular_file() || !name.starts_with("shader_") ||
            (path.extension() != ".vert" && path.extension() != ".frag")) continue;
        const auto length = file.file_size();
        if (length == 0 || length % 4 || length > 12288) return 2;
        const auto digest = std::stoull(name.substr(7, 16), nullptr, 16);
        std::vector<uint32_t> words(length / 4);
        std::ifstream stream(path, std::ios::binary);
        if (!stream.read(reinterpret_cast<char*>(words.data()), length)) return 2;
        using rex::graphics::xenos::ShaderType;
        rex::graphics::Shader shader(path.extension() == ".vert" ? ShaderType::kVertex : ShaderType::kPixel,
                                     digest, words.data(), words.size(), std::endian::big);
        rex::string::StringBuffer buffer;
        shader.AnalyzeUcode(buffer);
        const auto [binary, disassembly] = shader.DumpUcode(output);
        if (disassembly.empty() || !std::filesystem::is_regular_file(binary) ||
            !std::filesystem::is_regular_file(disassembly)) {
            std::cerr << "Unable to disassemble " << path << '\n';
            return 1;
        }
    }
    return 0;
}

void CaptureFrames(rex::ui::Presenter& presenter, const std::filesystem::path& directory,
                   std::chrono::seconds duration) {
    rex::ui::RawImage previous;
    unsigned frame_count = 0;
    const auto started = Clock::now();
    const auto deadline = started + duration;
    const auto capture_interval = std::chrono::seconds(
        std::getenv("DAO_DIAGNOSTIC_INPUT_QUEUE") ? 2 : 30);
    auto next_periodic = started + capture_interval;
    std::vector<double> action_captures;
    if (duration > std::chrono::seconds(70)) {
        // Coalesce repeated video-skip inputs into one check after each burst.
        action_captures.push_back(42.0);
        for (int second : {45, 52, 65, 78, 90}) action_captures.push_back(second + 3.0);
        action_captures.push_back(282.0);
    }
    size_t next_action = 0;
    const bool run_until_stopped = std::getenv("DAO_DIAGNOSTIC_STRESS_START") != nullptr;
    while (run_until_stopped || Clock::now() < deadline) {
        const auto now = Clock::now();
        const double elapsed = std::chrono::duration<double>(now - started).count();
        const bool after_action = next_action < action_captures.size() && elapsed >= action_captures[next_action];
        if (now < next_periodic && !after_action) {
            std::this_thread::sleep_for(std::chrono::milliseconds(100));
            continue;
        }
        if (now >= next_periodic) next_periodic += capture_interval;
        while (next_action < action_captures.size() && elapsed >= action_captures[next_action]) ++next_action;
        rex::ui::RawImage frame;
        if (presenter.CaptureGuestOutput(frame) &&
            (frame.width != previous.width || frame.height != previous.height || frame.data != previous.data)) {
            auto path = directory / ("frame-" + std::to_string(++frame_count) + ".ppm");
            std::ofstream file(path, std::ios::binary);
            file << "P6\n" << frame.width << ' ' << frame.height << "\n255\n";
            for (uint32_t y = 0; y < frame.height; ++y) {
                const auto* row = frame.data.data() + y * frame.stride;
                for (uint32_t x = 0; x < frame.width; ++x) {
                    file.write(reinterpret_cast<const char*>(row + x * 4), 3);
                }
            }
            file.close();
            if (!file) throw std::runtime_error("Failed to write " + path.string());
            std::cout << "Captured " << frame.width << 'x' << frame.height << " guest frame " << path << std::endl;
            previous = std::move(frame);
        }
    }
    std::cout << "Vulkan capture finished with " << frame_count << " distinct sampled frames" << std::endl;
}
#endif

LONG WINAPI ReportUnhandledException(EXCEPTION_POINTERS* exception) {
    const auto* record = exception->ExceptionRecord;
    const auto image = reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr));
    const auto pc = reinterpret_cast<uintptr_t>(record->ExceptionAddress);
    std::fprintf(stderr, "Unhandled exception 0x%08lx at image+0x%llx",
                 record->ExceptionCode, static_cast<unsigned long long>(pc - image));
    if (record->ExceptionCode == EXCEPTION_ACCESS_VIOLATION && record->NumberParameters >= 2) {
        std::fprintf(stderr, " accessing 0x%llx",
                     static_cast<unsigned long long>(record->ExceptionInformation[1]));
    }
    std::fputc('\n', stderr);
    std::fflush(stderr);
    return EXCEPTION_CONTINUE_SEARCH;
}
}

int main(int argc, char** argv) {
    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX);
    _set_abort_behavior(0, _WRITE_ABORT_MSG | _CALL_REPORTFAULT);
    bool valid_arguments = argc == 2;
#if DAO_DESKTOP_VULKAN
    if (argc == 4 && std::string_view(argv[1]) == "--disassemble-shaders")
        return DisassembleShaders(argv[2], argv[3]);
    const bool test_new_game = argc == 4 && std::string_view(argv[2]) == "--vulkan-new-game";
    const bool capture_vulkan = test_new_game || (argc == 4 && std::string_view(argv[2]) == "--vulkan");
    valid_arguments = valid_arguments || capture_vulkan;
#endif
    if (!valid_arguments || !std::filesystem::is_regular_file(std::filesystem::path(argv[1]) / "default.xex")) {
        std::cerr << "Usage: dao-desktop-diagnostic GAME_DIRECTORY"
#if DAO_DESKTOP_VULKAN
                  << " [--vulkan|--vulkan-new-game NEW_CAPTURE_DIRECTORY]"
#endif
                  << '\n';
        return 2;
    }

    rex::InitLoggingEarly();
    auto logging = rex::BuildLogConfig(nullptr, "info", {});
    logging.log_to_console = true;
    rex::InitLogging(logging);

    const auto state = std::filesystem::absolute(argv[0]).parent_path() / "diagnostic-state";
    std::filesystem::create_directories(state / "user");
    std::filesystem::create_directories(state / "cache");
    rex::Runtime runtime(std::filesystem::absolute(argv[1]), state / "user", {}, state / "cache");
    rex::RuntimeConfig config;
    config.kernel_init = rex::kernel::InitializeKernel;
    config.input_factory = REX_INPUT_BACKEND(rex::input::CreateDefaultInputSystem);
    config.tool_mode = true;
#if DAO_DESKTOP_VULKAN
    rex::ui::Presenter* presenter = nullptr;
    if (capture_vulkan) {
        config.tool_mode = false;
        if (test_new_game) {
            std::string presses;
            for (int second = 1; second < 40; second += 2) {
                presses += std::to_string(second) + ":START," + std::to_string(second + 0.5) + ":B,";
            }
            presses += "45:START,52:A,65:A,78:A,90:A";
            if (const char* custom_script = std::getenv("DAO_INPUT_SCRIPT")) {
                presses = custom_script;
            }
            REXCVAR_SET(input_script, presses);
            if (std::getenv("DAO_TRACE_NEW_GAME")) REXCVAR_SET(log_diagnostics, true);
        }
        if (!std::filesystem::create_directory(argv[3])) {
            std::cerr << "Capture directory already exists\n";
            return 2;
        }
        if (const char* shader_dump_dir = std::getenv("DAO_DUMP_SHADERS")) {
            REXCVAR_SET(dump_shaders, shader_dump_dir);
        }
        REXCVAR_SET(async_shader_compilation, false);
        auto graphics = std::make_unique<rex::graphics::vulkan::VulkanGraphicsSystem>();
        if (XFAILED(graphics->SetupPresentation(nullptr))) return 1;
        presenter = graphics->presenter();
        config.graphics = std::move(graphics);
    }
#endif
    auto status = runtime.Setup(PPCImageConfig, std::move(config));
    if (XFAILED(status)) {
        std::cerr << "Runtime setup failed: " << std::hex << status << '\n';
        return 1;
    }
#if DAO_DESKTOP_VULKAN
    if (test_new_game) {
        auto* vfs = runtime.file_system();
        constexpr auto legacy_root = "E:\\DAGame\\BioWare\\Dragon Age";
        vfs->RegisterSymbolicLink(legacy_root, "game:");
        if (!vfs->ResolvePath(legacy_root) ||
            !vfs->ResolvePath("E:\\DAGame\\BioWare\\Dragon Age\\modules\\single player\\singleplayer.cif")) {
            std::cerr << "New Game test could not resolve the game root and singleplayer.cif through the E: alias\n";
            return 1;
        }
        std::cout << "New Game test resolved the game root and singleplayer.cif through the E: alias" << std::endl;
    }
#endif
    SetUnhandledExceptionFilter(ReportUnhandledException);
    if (PPCImageConfig.register_modules) {
        PPCImageConfig.register_modules(runtime.kernel_state());
    }
    status = runtime.LoadXexImage("game:\\default.xex");
    if (XFAILED(status)) {
        std::cerr << "XEX load failed: " << std::hex << status << '\n';
        return 1;
    }
    auto thread = runtime.LaunchModule();
    if (!thread) {
        std::cerr << "Guest launch failed\n";
        return 1;
    }
#if DAO_DESKTOP_VULKAN
    if (presenter) {
        CaptureFrames(*presenter, argv[3], std::chrono::seconds(test_new_game ? 600 : 70));
        runtime.kernel_state()->TerminateTitle();
        return 0;
    }
#endif
    thread->Wait(0, 0, 0, nullptr);
}
