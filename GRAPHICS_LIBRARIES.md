# Graphics API Libraries Setup

## Installed Libraries

### ✅ DirectX 11 (Windows SDK)
**Status:** Fully configured and working
**Libraries Linked:**
- `d3d11.lib` - Direct3D 11
- `dxgi.lib` - DirectX Graphics Infrastructure
- `d3dcompiler.lib` - Shader compiler

**Headers Available:**
- `<d3d11.h>` - Direct3D 11 API
- `<dxgi.h>` - DXGI API
- `<d3dcompiler.h>` - Shader compilation

**Usage:**
```cpp
#include <d3d11.h>
#include <dxgi.h>
```

### ✅ OpenGL (System)
**Status:** Fully configured and working
**Libraries Linked:**
- `opengl32.lib` - OpenGL API

**Headers Available:**
- `<gl/GL.h>` - OpenGL core functions

**Usage:**
```cpp
#include <gl/GL.h>
```

**Note:** For modern OpenGL (3.3+), you'll need an extension loader like:
- GLEW (OpenGL Extension Wrangler Library)
- GLAD (GL/GLES Loader-Generator)

### ⚠️ Vulkan
**Status:** Headers not found (SDK not installed)
**Installation Required:**
Download and install the Vulkan SDK from: https://vulkan.lunarg.com/

**After Installation:**
The SDK will set environment variables:
- `VULKAN_SDK` - Path to SDK
- Includes: `$(VULKAN_SDK)/Include`
- Libraries: `$(VULKAN_SDK)/Lib`

**To Configure:**
1. Install Vulkan SDK
2. Restart Visual Studio
3. Add to UtilLib project:
   - Include Directories: `$(VULKAN_SDK)/Include`
   - Library Directories: `$(VULKAN_SDK)/Lib`
   - Additional Dependencies: `vulkan-1.lib`

**Usage (after SDK install):**
```cpp
#include <vulkan/vulkan.h>
```

## Helper Libraries (Recommended)

### For OpenGL (Modern Features)
**GLEW (OpenGL Extension Wrangler):**
- Loads OpenGL extensions
- Install via vcpkg: `vcpkg install glew:x64-windows`

**GLM (OpenGL Mathematics):**
- Header-only math library
- Install via vcpkg: `vcpkg install glm:x64-windows`

### For DirectX
**DirectXMath:**
- Already included in Windows SDK
- `#include <DirectXMath.h>`

**DirectXTK (DirectX Tool Kit):**
- Helper library for DirectX 11
- Install via vcpkg: `vcpkg install directxtk:x64-windows`

### For Vulkan
**Vulkan Memory Allocator (VMA):**
- Memory allocation helper
- Install via vcpkg: `vcpkg install vma:x64-windows`

### General Purpose
**stb libraries:**
- Image loading (stb_image.h)
- Install via vcpkg: `vcpkg install stb:x64-windows`

## Test Results

Run `ZeGame.exe` to see detected APIs:
```
=== Graphics API Support ===
DirectX: DirectX 11 (via Windows SDK)
OpenGL: OpenGL (system)
Vulkan: Vulkan SDK not found
```

## Adding Helper Libraries

### Option 1: vcpkg (Package Manager)
```powershell
# If you fix vcpkg git issues
vcpkg install glew:x64-windows
vcpkg install glm:x64-windows
vcpkg install directxtk:x64-windows
vcpkg install vma:x64-windows
vcpkg install stb:x64-windows
```

### Option 2: Manual Download
1. Download libraries from their official websites
2. Extract to a folder (e.g., `C:\libs`)
3. Add to project:
   - Include directories: `C:\libs\include`
   - Library directories: `C:\libs\lib`
   - Link libraries in project settings

### Option 3: NuGet (Visual Studio)
1. Right-click on UtilLib project
2. Manage NuGet Packages
3. Search for packages:
   - `glew`
   - `glm`
   - `directxtk_desktop_2019`

## Current Project Configuration

**UtilLib.vcxproj** is configured with:
- DirectX 11 libraries (d3d11.lib, dxgi.lib, d3dcompiler.lib)
- OpenGL library (opengl32.lib)
- Ready for Vulkan once SDK is installed

**Test Files Created:**
- `UtilLib\GraphicsAPI.h` - API detection interface
- `UtilLib\GraphicsAPI.cpp` - Implementation
- `ZeGame\main.cpp` - Test program

## Next Steps

1. **For Vulkan:**
   - Install Vulkan SDK from https://vulkan.lunarg.com/
   - Add SDK paths to project settings

2. **For Modern OpenGL:**
   - Install GLEW for extension loading
   - Install GLM for math operations

3. **For Image Loading:**
   - Install stb libraries

4. **For DirectX Helpers:**
   - Install DirectXTK for simplified DirectX development
