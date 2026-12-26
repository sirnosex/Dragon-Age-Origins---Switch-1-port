set(DAO_VULKAN_REFERENCE "${CMAKE_CURRENT_LIST_DIR}/build/nfsmw-vulkan-reference/sdk"
    CACHE PATH "Horizon ReXGlue Vulkan source checkout")
set(DAO_VULKAN_DEPS "${CMAKE_CURRENT_LIST_DIR}/build/rexglue-v010/thirdparty"
    CACHE PATH "ReXGlue v0.10.0 Vulkan dependencies")
set(DAO_NVK_LIBRARY "${CMAKE_CURRENT_LIST_DIR}/build/downloads/nvk-mesa-25-libvulkan.a"
    CACHE FILEPATH "Horizon NVK static Vulkan driver")

foreach(required IN ITEMS
        "${DAO_VULKAN_REFERENCE}/src/graphics/vulkan/graphics_system.cpp"
        "${DAO_VULKAN_DEPS}/glslang/CMakeLists.txt")
    if(NOT EXISTS "${required}")
        message(FATAL_ERROR "Missing Xenos Vulkan dependency: ${required}")
    endif()
endforeach()

set(VULKAN_HEADERS_ENABLE_INSTALL OFF CACHE BOOL "" FORCE)
set(VULKAN_HEADERS_ENABLE_TESTS OFF CACHE BOOL "" FORCE)
set(VMA_ENABLE_INSTALL OFF CACHE BOOL "" FORCE)
add_subdirectory("${DAO_VULKAN_DEPS}/vulkan-headers" dao-vulkan-headers EXCLUDE_FROM_ALL)
add_subdirectory("${DAO_VULKAN_DEPS}/vulkan-memory-allocator" dao-vma EXCLUDE_FROM_ALL)

set(ENABLE_GLSLANG_BINARIES OFF CACHE BOOL "" FORCE)
set(ENABLE_HLSL OFF CACHE BOOL "" FORCE)
set(ENABLE_OPT OFF CACHE BOOL "" FORCE)
set(ENABLE_RTTI ON CACHE BOOL "" FORCE)
set(BUILD_TESTING OFF CACHE BOOL "" FORCE)
set(SKIP_GLSLANG_INSTALL ON CACHE BOOL "" FORCE)
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)
block(SCOPE_FOR VARIABLES)
    if(REXGLUE_PLATFORM_SWITCH)
        set(UNIX TRUE)
    endif()
    add_subdirectory("${DAO_VULKAN_DEPS}/glslang" dao-glslang EXCLUDE_FROM_ALL)
endblock()
if(NOT TARGET glslang::SPIRV)
    add_library(glslang::SPIRV ALIAS SPIRV)
endif()

function(dao_add_vulkan_ui target)
    foreach(source IN ITEMS linked_type_descriptor_set_allocator single_layout_descriptor_set_pool
            spirv_tools_context ui_samplers vulkan_device vulkan_immediate_drawer vulkan_instance
            vulkan_mem_alloc vulkan_moltenvk vulkan_presenter vulkan_provider vulkan_submission_tracker
            vulkan_upload_buffer_pool vulkan_util)
        set(source_path "${DAO_VULKAN_REFERENCE}/src/ui/vulkan/${source}.cpp")
        target_sources(${target} PRIVATE "${source_path}")
        if(WIN32)
            set_property(SOURCE "${source_path}" APPEND PROPERTY INCLUDE_DIRECTORIES
                "${DAO_VULKAN_DEPS}/renderdoc")
        endif()
    endforeach()
    target_include_directories(${target} PRIVATE "${DAO_VULKAN_REFERENCE}/include"
        "${DAO_VULKAN_REFERENCE}/src" "${DAO_VULKAN_DEPS}/spirv-tools/include")
    target_link_libraries(${target} PRIVATE Vulkan::Headers GPUOpen::VulkanMemoryAllocator)
endfunction()

if(REXGLUE_PLATFORM_SWITCH)
    if(NOT EXISTS "${DAO_NVK_LIBRARY}")
        message(FATAL_ERROR "Missing Horizon NVK driver: ${DAO_NVK_LIBRARY}")
    endif()
    add_library(dao_nvk INTERFACE)
    target_sources(dao_nvk INTERFACE "${CMAKE_CURRENT_LIST_DIR}/nvk_entrypoints.cpp")
    target_link_libraries(dao_nvk INTERFACE Vulkan::Headers "${DAO_NVK_LIBRARY}" z nx)
endif()
