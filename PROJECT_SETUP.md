# ZeGame and UtilLib Setup Summary

## Project Configuration

This solution has been successfully configured with the following setup:

### Projects
- **ZeGame**: Console application (game executable)
- **UtilLib**: Dynamic Link Library (DLL)

### Automatic Build Configuration

The ZeGame project is now configured to automatically:

1. **Build UtilLib First**: Added project reference to UtilLib, ensuring it builds before ZeGame
2. **Include Headers**: Added `$(SolutionDir)UtilLib` to Additional Include Directories
3. **Link Library**: Added `UtilLib.lib` to Additional Dependencies
4. **Copy DLL**: Post-build event copies `UtilLib.dll` to the ZeGame output directory

### Configuration Applied To

All build configurations have been set up:
- Debug|Win32
- Release|Win32  
- Debug|x64
- Release|x64

### How to Use UtilLib in ZeGame

1. Include the UtilLib header in your source files:
   ```cpp
   #include "UtilLib.h"
   ```

2. Call UtilLib functions:
   ```cpp
   const char* version = UtilLib::GetVersion();
   UtilLib::SayHello("Player");
   ```

3. Build ZeGame - UtilLib will automatically build first and the DLL will be copied

### Example Files Created

- **UtilLib\UtilLib.h**: Header with exported functions (use `UTILLIB_API` macro for exports)
- **UtilLib\UtilLib.cpp**: Implementation of exported functions
- **ZeGame\main.cpp**: Example usage of UtilLib functions

### Build Output

After building, you'll find:
- `x64\Debug\UtilLib.dll` - The DLL library
- `x64\Debug\UtilLib.lib` - Import library for linking
- `x64\Debug\ZeGame.exe` - The game executable (includes copy of UtilLib.dll)

### Adding New Exported Functions

To add new functions to UtilLib:

1. Declare in UtilLib.h with `UTILLIB_API`:
   ```cpp
   UTILLIB_API void MyFunction();
   ```

2. Implement in UtilLib.cpp (or other .cpp files)

3. Include "UtilLib.h" in ZeGame source files and call the functions

No manual DLL copying or linking configuration needed - it's all automatic!
