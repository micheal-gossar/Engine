#pragma once

#ifdef UTILLIB_EXPORTS
#define UTILLIB_API __declspec(dllexport)
#else
#define UTILLIB_API __declspec(dllimport)
#endif

namespace UtilLib {
	// Example function - returns the version string
	UTILLIB_API const char* GetVersion();

	// Example function - simple greeting
	UTILLIB_API void SayHello(const char* name);
}
