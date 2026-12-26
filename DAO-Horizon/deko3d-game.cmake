set(DAO_DEKO3D_REFERENCE "${CMAKE_CURRENT_LIST_DIR}/build/legobatman-recomp-main"
    CACHE PATH "Checkout of the BSD-3 deko3d PM4 backend reference")
set(DAO_DEKO3D_GAME_SDK "${CMAKE_CURRENT_LIST_DIR}/build/deko3d-0.5.0/opt/devkitpro/libnx"
    CACHE PATH "deko3d header and library root")

set(DAO_DEKO3D_FIXED_CPU_CORES "0" CACHE STRING "Fixed CPU test layout: 0 (menu), 3, or 4")
set_property(CACHE DAO_DEKO3D_FIXED_CPU_CORES PROPERTY STRINGS 0 3 4)
option(DAO_DEKO3D_SHARE_CORE_2 "Allow selected DAO workers to share core 2 in the fixed three-core test" OFF)
option(DAO_DEKO3D_TARGETED_STACKS "Sample the DAO render and update thread stacks" OFF)
option(DAO_DEKO3D_FENCE_WAIT "Park the DAO guest render thread on matching deko3d fence progress" OFF)
option(DAO_DEKO3D_SLOW_FRAMES "Trace DAO presentation gaps above 40 ms" OFF)
# Identifier for one build, used for both the NRO name and the line the renderer logs at the first swap, so a
# log always says which build produced it. Until 2026-12-02 the log line was a hardcoded "r93-wait" that every
# build kept printing, and the NRO name chain below stopped at r58; telling r97 from r98 then needed the
# profiler's code extent against each candidate ELF. Pass -DDAO_DEKO3D_BUILD_TAG=r99-<name> per build.
set(DAO_DEKO3D_BUILD_TAG "dev" CACHE STRING "Build tag shown in the NRO name and the first-swap log line")

function(dao_configure_deko3d_game target)
    if(NOT DAO_DEKO3D_FIXED_CPU_CORES MATCHES "^(0|3|4)$")
        message(FATAL_ERROR "DAO_DEKO3D_FIXED_CPU_CORES must be 0, 3, or 4")
    endif()
    if(DAO_DEKO3D_SHARE_CORE_2 AND NOT DAO_DEKO3D_FIXED_CPU_CORES STREQUAL "3")
        message(FATAL_ERROR "DAO_DEKO3D_SHARE_CORE_2 requires the fixed three-core layout")
    endif()
    # r99: targeted stack sampling no longer requires the shared-core-2 layout. The sampler picks the DAO
    # handles and does not depend on where the threads run, and the layout is now measured not to change fps,
    # so a stock-layout build must be able to produce a profile too.
    set(backend "${DAO_DEKO3D_REFERENCE}/legobatman/src/gpu/deko3d_backend.cpp")
    if(NOT EXISTS "${backend}")
        message(FATAL_ERROR "Missing deko3d PM4 backend at ${backend}")
    endif()
    find_path(DAO_DEKO3D_GAME_INCLUDE deko3d.h HINTS "${DAO_DEKO3D_GAME_SDK}/include"
              "${DEVKITPRO}/libnx/include" NO_DEFAULT_PATH NO_CMAKE_FIND_ROOT_PATH REQUIRED)
    find_library(DAO_DEKO3D_GAME_LIBRARY deko3d HINTS "${DAO_DEKO3D_GAME_SDK}/lib"
                 "${DEVKITPRO}/libnx/lib" NO_DEFAULT_PATH NO_CMAKE_FIND_ROOT_PATH REQUIRED)
    target_sources(rexgpu-xenos PRIVATE "${backend}")
    target_compile_definitions(rexinput PRIVATE DAO_GAME_DEKO3D=1)
    set_source_files_properties("${backend}" TARGET_DIRECTORY rexgpu-xenos
        PROPERTIES SKIP_PRECOMPILE_HEADERS ON
                   COMPILE_DEFINITIONS "LEGOBATMAN_RELEASE=1;DAO_DEKO3D_BUILD_TAG=\"${DAO_DEKO3D_BUILD_TAG}\"")
    target_include_directories(rexgpu-xenos PRIVATE "${DAO_DEKO3D_GAME_INCLUDE}" "${CMAKE_CURRENT_FUNCTION_LIST_DIR}")
    target_link_libraries(rexgpu-xenos PRIVATE "${DAO_DEKO3D_GAME_LIBRARY}" nx)
    # r185: compiling a shader on the console, so a .dksh the NRO does not carry can be built in the app
    # instead of being dumped to <SD>/shaders/missing/ and skipped. uam (devkitPro's deko3d shader compiler:
    # Mesa's GLSL frontend + nouveau's nv50_ir) is vendored as a library and its CMakeLists builds for the
    # Switch too; the console-side translator that has to feed it is the C++ side of
    # build/legobatman-recomp-main/tools/scripts/xenos2glsl.py, so this starts as the self test in
    # dao_runtime_shader.cpp. Off by default until that translator lands.
    option(DAO_DEKO3D_RUNTIME_SHADERS "Compile shaders the NRO does not carry, on the console (uam)" OFF)
    if(DAO_DEKO3D_RUNTIME_SHADERS)
        set(DAO_DEKO3D_UAM_DIR "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/horizon-reference/app/thirdparty/uam"
            CACHE PATH "uam (deko3d shader compiler) source directory")
        # What uam's CMakeLists looks for: with NX_ROOT defined it skips the host Threads dependency and does
        # not build the command line tool (the library is the same code).
        set(NX_ROOT "${DEVKITPRO}" CACHE PATH "devkitPro root for the uamlib Switch build" FORCE)
        add_subdirectory("${DAO_DEKO3D_UAM_DIR}" "${CMAKE_CURRENT_BINARY_DIR}/uam-console")
        # The self test's GLSL: one of the port's own shaders, which the romfs carries compiled, so the
        # bytes can be compared. configure_file, not .incbin: a changed source has to recompile the probe.
        file(READ "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/deko3d-aa.frag" DAO_RUNTIME_PROBE_GLSL)
        configure_file("${CMAKE_CURRENT_FUNCTION_LIST_DIR}/dao_runtime_shader_glsl.h.in"
                       "${CMAKE_CURRENT_BINARY_DIR}/dao_runtime_shader_glsl.h" @ONLY)
        target_sources(rexgpu-xenos PRIVATE "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/dao_runtime_shader.cpp"
                                            "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/dao_shader_translate.cpp")
        set_source_files_properties("${CMAKE_CURRENT_FUNCTION_LIST_DIR}/dao_runtime_shader.cpp"
                                    "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/dao_shader_translate.cpp"
            TARGET_DIRECTORY rexgpu-xenos PROPERTIES SKIP_PRECOMPILE_HEADERS ON)
        target_include_directories(rexgpu-xenos PRIVATE "${DAO_DEKO3D_UAM_DIR}" "${CMAKE_CURRENT_BINARY_DIR}")
        target_link_libraries(rexgpu-xenos PRIVATE uamlib)
        # TARGET_DIRECTORY: the backend also gets its build tag through a target-scoped source property just
        # above, and a plain set_property() would set a different (global) list that the target-scoped one
        # overrides - the define would never reach the compiler and the probe would not be in the NRO at all.
        set_property(SOURCE "${backend}" TARGET_DIRECTORY rexgpu-xenos
                     APPEND PROPERTY COMPILE_DEFINITIONS DAO_DEKO3D_RUNTIME_SHADERS=1)
    endif()
    target_sources(${target} PRIVATE "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/deko3d_game_adapter.cpp"
                                     "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/test_menu.cpp"
                                     "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/osd.cpp")
    set_source_files_properties("${CMAKE_CURRENT_FUNCTION_LIST_DIR}/deko3d_game_adapter.cpp"
        PROPERTIES SKIP_PRECOMPILE_HEADERS ON)
    set_source_files_properties(guest_boot.cpp test_menu.cpp osd.cpp PROPERTIES
        COMPILE_DEFINITIONS "DAO_GAME_DEKO3D=1;DAO_DEKO3D_FIXED_CPU_CORES=${DAO_DEKO3D_FIXED_CPU_CORES}")
    if(DAO_DEKO3D_SHARE_CORE_2)
        set_property(SOURCE guest_boot.cpp APPEND PROPERTY COMPILE_DEFINITIONS DAO_DEKO3D_SHARE_CORE_2=1)
    endif()
    if(DAO_DEKO3D_TARGETED_STACKS)
        set_property(SOURCE guest_boot.cpp APPEND PROPERTY COMPILE_DEFINITIONS DAO_DEKO3D_TARGETED_STACKS=1)
    endif()
    if(DAO_DEKO3D_FENCE_WAIT)
        target_sources(${target} PRIVATE "${CMAKE_CURRENT_FUNCTION_LIST_DIR}/fence_wait.cpp")
        set_property(SOURCE fence_wait.cpp APPEND PROPERTY COMPILE_DEFINITIONS DAO_DEKO3D_FENCE_WAIT=1)
    endif()
    if(DAO_DEKO3D_SLOW_FRAMES)
        if(NOT DAO_DEKO3D_FENCE_WAIT OR NOT DAO_DEKO3D_TARGETED_STACKS)
            message(FATAL_ERROR "DAO_DEKO3D_SLOW_FRAMES requires fence waiting and targeted stacks")
        endif()
        set_property(SOURCE guest_boot.cpp APPEND PROPERTY COMPILE_DEFINITIONS DAO_DEKO3D_SLOW_FRAMES=1)
    endif()
    rexglue_switch_configure_target(${target} GPU_PLUGINS xenos)
    set(romfs "${CMAKE_CURRENT_BINARY_DIR}/romfs")
    file(MAKE_DIRECTORY "${romfs}/shaders")
    file(GLOB shaders CONFIGURE_DEPENDS "${romfs}/shaders/*.dksh" "${romfs}/shaders/*.gmap"
                                        "${romfs}/shaders/dao-fog-registers.txt")
    set_property(TARGET ${target} APPEND PROPERTY LINK_DEPENDS "${shaders}")
    set(nro_name "DAO deko3d development r45")
    if(DAO_DEKO3D_FIXED_CPU_CORES)
        set(nro_name "DAO deko3d r46 - ${DAO_DEKO3D_FIXED_CPU_CORES} core test")
    endif()
    if(DAO_DEKO3D_SHARE_CORE_2)
        set(nro_name "DAO deko3d r47 - shared core 2")
    endif()
    if(DAO_DEKO3D_TARGETED_STACKS)
        set(nro_name "DAO deko3d r48 - gameplay stacks")
    endif()
    if(DAO_DEKO3D_FENCE_WAIT)
        set(nro_name "DAO deko3d r49 - fence wait")
    endif()
    if(DAO_DEKO3D_SLOW_FRAMES)
        set(nro_name "DAO deko3d r58 - Xenos geometry tests")
    endif()
    if(NOT DAO_DEKO3D_BUILD_TAG STREQUAL "dev")
        set(nro_name "DAO deko3d ${DAO_DEKO3D_BUILD_TAG}")
    endif()
    rexglue_switch_add_nro(${target} NAME "${nro_name}" ROMFS "${romfs}")
endfunction()
