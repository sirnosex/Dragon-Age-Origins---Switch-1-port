#include <windows.h>
#include <dbghelp.h>
#include <tlhelp32.h>
#include <cstdio>
#include <cstdlib>

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    const DWORD pid = std::strtoul(argv[1], nullptr, 10);
    HANDLE process = OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, FALSE, pid);
    if (!process) return 3;
    SymSetOptions(SYMOPT_DEFERRED_LOADS | SYMOPT_NO_PROMPTS | SYMOPT_FAIL_CRITICAL_ERRORS);
    if (!SymInitialize(process, ".", TRUE)) return 4;
    HANDLE modules = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE, pid);
    MODULEENTRY32 module{sizeof(module)};
    if (!Module32First(modules, &module)) return 5;
    const auto base = reinterpret_cast<DWORD64>(module.modBaseAddr);
    const auto end = base + module.modBaseSize;
    CloseHandle(modules);

    HANDLE threads = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    THREADENTRY32 info{sizeof(info)};
    if (Thread32First(threads, &info)) do {
        if (info.th32OwnerProcessID != pid) continue;
        HANDLE thread = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT |
                                   THREAD_QUERY_INFORMATION, FALSE, info.th32ThreadID);
        if (!thread) continue;
        if (SuspendThread(thread) == DWORD(-1)) { CloseHandle(thread); continue; }
        CONTEXT context{};
        context.ContextFlags = CONTEXT_FULL;
        DWORD64 pcs[35]{};
        unsigned count = 0;
        if (GetThreadContext(thread, &context)) {
            pcs[count++] = context.Rip;
            STACKFRAME64 frame{};
            frame.AddrPC = {context.Rip, 0, AddrModeFlat};
            frame.AddrFrame = {context.Rbp, 0, AddrModeFlat};
            frame.AddrStack = {context.Rsp, 0, AddrModeFlat};
            while (count < 35 && StackWalk64(IMAGE_FILE_MACHINE_AMD64, process, thread, &frame, &context,
                                            nullptr, SymFunctionTableAccess64, SymGetModuleBase64, nullptr)
                   && frame.AddrPC.Offset) {
                pcs[count++] = frame.AddrPC.Offset;
            }
        }
        ResumeThread(thread);
        CloseHandle(thread);
        std::printf("Thread %lu\n", info.th32ThreadID);
        for (unsigned i = 0; i < count; ++i) {
            const auto address = pcs[i];
            if (address >= base && address < end) {
                std::printf("  dao+0x%llx\n", address - base);
            } else {
                IMAGEHLP_MODULE64 loaded{sizeof(loaded)};
                if (SymGetModuleInfo64(process, address, &loaded)) {
                    std::printf("  %s+0x%llx\n", loaded.ModuleName, address - loaded.BaseOfImage);
                } else {
                    std::printf("  0x%llx\n", address);
                }
            }
        }
    } while (Thread32Next(threads, &info));
    CloseHandle(threads);
    SymCleanup(process);
    CloseHandle(process);
}
