#include <vulkan/vulkan.h>

// This NVK archive exports instance lookup, while ReXGlue also links the destroy entry point directly.
VKAPI_ATTR void VKAPI_CALL vkDestroyInstance(VkInstance instance, const VkAllocationCallbacks* allocator)
{
    if (instance) {
        auto destroy = reinterpret_cast<PFN_vkDestroyInstance>(
            vkGetInstanceProcAddr(instance, "vkDestroyInstance"));
        destroy(instance, allocator);
    }
}
