#include "deko3d_probe.h"

#include <deko3d.h>

#include <algorithm>
#include <chrono>
#include <cstdint>

namespace {
struct DekoResources {
    DkDevice device = nullptr;
    DkQueue queue = nullptr;
    DkCmdBuf commands = nullptr;
    DkMemBlock command_memory = nullptr;
    DkMemBlock image_memory = nullptr;

    ~DekoResources() {
        if (queue) dkQueueWaitIdle(queue);
        if (commands) dkCmdBufDestroy(commands);
        if (queue) dkQueueDestroy(queue);
        if (image_memory) dkMemBlockDestroy(image_memory);
        if (command_memory) dkMemBlockDestroy(command_memory);
        if (device) dkDeviceDestroy(device);
    }
};
}

Deko3dDepthProbeResult RunDeko3dDepthProbe() {
    DekoResources resources;
    DkDeviceMaker device_info;
    dkDeviceMakerDefaults(&device_info);
    resources.device = dkDeviceCreate(&device_info);
    if (!resources.device) return {false, "device creation"};

    DkQueueMaker queue_info;
    dkQueueMakerDefaults(&queue_info, resources.device);
    queue_info.flags = DkQueueFlags_Graphics;
    resources.queue = dkQueueCreate(&queue_info);
    if (!resources.queue) return {false, "graphics queue creation"};

    DkCmdBufMaker command_info;
    dkCmdBufMakerDefaults(&command_info, resources.device);
    resources.commands = dkCmdBufCreate(&command_info);
    if (!resources.commands) return {false, "command buffer creation"};

    constexpr uint32_t command_size = 64 * 1024;
    DkMemBlockMaker memory_info;
    dkMemBlockMakerDefaults(&memory_info, resources.device, command_size);
    resources.command_memory = dkMemBlockCreate(&memory_info);
    if (!resources.command_memory) return {false, "command memory allocation"};
    dkCmdBufAddMemory(resources.commands, resources.command_memory, 0, command_size);

    constexpr uint32_t width = 640;
    constexpr uint32_t height = 360;
    DkImageLayoutMaker image_info;
    dkImageLayoutMakerDefaults(&image_info, resources.device);
    image_info.type = DkImageType_2DMS;
    image_info.format = DkImageFormat_Z24S8;
    image_info.flags = DkImageFlags_UsageRender;
    image_info.msMode = DkMsMode_4x;
    image_info.dimensions[0] = width;
    image_info.dimensions[1] = height;
    DkImageLayout layout;
    dkImageLayoutInitialize(&layout, &image_info);
    const uint32_t alignment = std::max(uint32_t(DK_MEMBLOCK_ALIGNMENT),
                                        dkImageLayoutGetAlignment(&layout));
    const uint64_t image_size = (dkImageLayoutGetSize(&layout) + alignment - 1) &
                                ~(uint64_t(alignment) - 1);
    if (!image_size || image_size > UINT32_MAX) return {false, "image layout"};
    dkMemBlockMakerDefaults(&memory_info, resources.device, uint32_t(image_size));
    memory_info.flags = DkMemBlockFlags_GpuCached | DkMemBlockFlags_Image;
    resources.image_memory = dkMemBlockCreate(&memory_info);
    if (!resources.image_memory) return {false, "depth image allocation"};

    DkImage image;
    dkImageInitialize(&image, &layout, resources.image_memory, 0);
    DkImageView depth;
    dkImageViewDefaults(&depth, &image);
    dkCmdBufBindRenderTargets(resources.commands, nullptr, 0, &depth);
    const DkViewport viewport{0, 0, float(width), float(height), 0, 1};
    dkCmdBufSetViewports(resources.commands, 0, &viewport, 1);
    const DkScissor scissor{0, 0, width, height};
    dkCmdBufSetScissors(resources.commands, 0, &scissor, 1);

    constexpr unsigned clears = 120;
    for (unsigned i = 0; i < clears; ++i) {
        dkCmdBufClearDepthStencil(resources.commands, true, (i & 1) ? 1.0f : 0.0f,
                                  0xFF, uint8_t(i));
    }
    const DkCmdList list = dkCmdBufFinishList(resources.commands);
    if (!list) return {false, "command recording"};
    const auto start = std::chrono::steady_clock::now();
    dkQueueSubmitCommands(resources.queue, list);
    dkQueueWaitIdle(resources.queue);
    if (dkQueueIsInErrorState(resources.queue)) return {false, "GPU execution"};
    const double ms = std::chrono::duration<double, std::milli>(
        std::chrono::steady_clock::now() - start).count();
    return {true, "", clears, ms};
}
