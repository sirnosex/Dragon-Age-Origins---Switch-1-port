# rexgpu-xenos: Xenos GPU emulation plugin (ported from Xenia)
# Namespace: rex::graphics
#
# Runtime-loaded via rex::system::LoadGpuPlugin; consumers never link this
# target. The Xenos format layer is compiled into rexcore.

set(REXGPU_XENOS_SOURCES
    plugin_main.cpp

    # Core GPU types
    flags.cpp
    register_file.cpp
    registers.cpp
    pipeline/shader/shader.cpp
    format/ucode.cpp
    sampler_info.cpp

    # GPU system
    graphics_system.cpp
    command_processor.cpp
    util/draw_extent_estimator.cpp
    util/draw.cpp
    packet_disassembler.cpp
    primitive_processor.cpp
    pipeline/render_target/cache.cpp
    shared_memory.cpp
    pipeline/texture/cache.cpp
    pipeline/shader/interpreter.cpp
    pipeline/shader/translator.cpp
    pipeline/shader/translator_disasm.cpp
)

# tw2de (2026-10-29): the Switch only. Linked into the executable (gpu_plugin_loader.cpp calls rex_gpu_create
# directly); a NRO cannot load plugins at run time. No host back end (Vulkan, D3D12): the game renders with Renut on
# deko3d.
add_library(rexgpu-xenos STATIC ${REXGPU_XENOS_SOURCES})
add_library(rex::gpu-xenos ALIAS rexgpu-xenos)

set_target_properties(rexgpu-xenos PROPERTIES
    EXPORT_NAME gpu-xenos
    CXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON
)


target_compile_options(rexgpu-xenos PRIVATE -Wno-unused-variable)
if(DAO_DESKTOP_VULKAN AND REX_PLATFORM STREQUAL "win-amd64" AND CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
    target_compile_options(rexgpu-xenos PRIVATE /clang:-mssse3)
    target_compile_definitions(rexgpu-xenos PRIVATE REX_HAS_VULKAN=1)
endif()

rex_target_pch(rexgpu-xenos
    <mutex>
    <unordered_map>
    <rex/math.h>
    <rex/memory.h>
    <rex/thread/mutex.h>
    <rex/system/xmemory.h>
    <rex/graphics/xenos.h>
    <rex/graphics/registers.h>
    <rex/graphics/format/ucode.h>
    <rex/graphics/pipeline/shader/shader.h>
)

# Everything PRIVATE: the plugin has no consumers. Never link the OBJECT
# libraries (rexcore/rexui) here; rexruntime already contains those objects
# and relinking them would duplicate global state.
target_link_libraries(rexgpu-xenos PRIVATE
    rexruntime
    xxHash::xxhash
)

if(DAO_BUILD_XENOS_VULKAN OR DAO_DESKTOP_VULKAN)
    set(graphics_source "${DAO_VULKAN_REFERENCE}/src/graphics")
    foreach(source IN ITEMS command_processor deferred_command_buffer graphics_system
            pipeline_cache primitive_processor render_target_cache shader shared_memory texture_cache)
        target_sources(rexgpu-xenos PRIVATE "${graphics_source}/vulkan/${source}.cpp")
    endforeach()
    foreach(source IN ITEMS spirv_builder spirv spirv_translator spirv_translator_alu
            spirv_translator_fetch spirv_translator_memexport spirv_translator_rb)
        target_sources(rexgpu-xenos PRIVATE "${graphics_source}/pipeline/shader/${source}.cpp")
    endforeach()
    target_include_directories(rexgpu-xenos PRIVATE "${DAO_VULKAN_REFERENCE}/include"
        "${DAO_VULKAN_DEPS}/spirv-headers/include" "${DAO_VULKAN_DEPS}/spirv-tools/include"
        "${DAO_VULKAN_DEPS}/renderdoc")
    target_link_libraries(rexgpu-xenos PRIVATE Vulkan::Headers GPUOpen::VulkanMemoryAllocator glslang::SPIRV glslang)
endif()
