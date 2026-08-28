#ifndef WINDOW_HPP
#define WINDOW_HPP
#include "SDL3/SDL_video.h"
#include <vector>
#include <algorithm>
#include <string>
#include "../../Logging/logger.hpp"

enum class WindowType {
    CONFIG,
    SPLASH,
    VIEWPORT,
    STATS
};
enum class WindowSize{
    FULLSCREEN,
    WINDOWED,
    BORDERLESS,
    CONFIG,
    STATS,
    SPLASH
};
struct WindowDesc {
    WindowType wt;
    WindowSize ws;
    int id;
    
};

class WindowBus {
public:
    explicit WindowBus(UtilLog::Logger& logger) : logger(logger) {}

    void addWindow(const WindowDesc& window) {
        windows.push_back(window);
        std::sort(windows.begin(), windows.end(), [](const WindowDesc& a, const WindowDesc& b) {
            return a.id < b.id;
        });
    }

    void nextWindow() {
        if (windows.empty()) {
            return;
        }

        std::rotate(windows.begin(), windows.begin() + 1, windows.end());
        logger.log(UtilLog::LogLevel::DEBUG,
                   "Loaded Next Window " + std::to_string(windows.front().id));
    }

private:
    UtilLog::Logger& logger;
    std::vector<WindowDesc> windows;
};
#endif