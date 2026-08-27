#pragma once

#ifdef UTILLIB_EXPORTS
#define UTILLIB_API __declspec(dllexport)
#else
#define UTILLIB_API __declspec(dllimport)
#endif

namespace UtilLib {
	namespace Graphics {
		// Tests if graphics APIs are available
		UTILLIB_API bool TestDirectX();
		UTILLIB_API bool TestVulkan();

		// Gets version strings
		UTILLIB_API const char* GetDirectXVersion();
		UTILLIB_API const char* GetVulkanVersion();
	}
}
