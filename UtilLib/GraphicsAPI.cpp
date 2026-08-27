#include "GraphicsAPI.h"
#include <d3d12.h>
#include <dxgi.h>

// Vulkan headers
#ifdef _WIN32
#include <vulkan/vulkan.h>
#endif

// Note: Vulkan requires SDK installation

namespace UtilLib {
	namespace Graphics {

		bool TestDirectX() {
			// Just check if we can link to D3D12
			return true;
		}

		bool TestVulkan() {
			// Vulkan SDK must be installed
			#ifdef VK_VERSION_1_0
			return true;
			#else
			return false;
			#endif
		}

		const char* GetDirectXVersion() {
			return "DirectX 12 (via Windows SDK)";
		}

		const char* GetVulkanVersion() {
			#ifdef VK_VERSION_1_0
			return "Vulkan SDK installed";
			#else
			return "Vulkan SDK not found";
			#endif
		}
	}
}
