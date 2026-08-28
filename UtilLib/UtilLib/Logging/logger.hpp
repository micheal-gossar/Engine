#ifndef LOGGER_HPP
#define LOGGER_HPP
#include <ctime>
#include <fstream>
#include <iostream>
#include <sstream>
namespace UtilLog {
enum class LogLevel{
    DEBUG,
    INFO,
    WARNING,
    ERROR,
    CRITICAL
};

class Logger {
public:

    Logger(const std::string& filename) {
        logFile.open(filename, std::ios::app);
        if (!logFile.is_open()) {
            std::cerr << "Error opening log file." << std::endl;
        }
    }
    ~Logger() {logFile.close();}

    void log(LogLevel l, const std::string& m) {
        time_t now = time(0);
        tm* timeinfo = localtime(&now);
        char timestamp[20];
        std::strftime(timestamp, sizeof(timestamp),
    "%Y-%m-%d %H:%M:%S", timeinfo);

    std::ostringstream logEntry;
    logEntry << "[" << timestamp << "] "
    << levelToString(l) << ": " << m << std::endl;
    }
private:
    std::ofstream logFile;
    std::string levelToString(LogLevel l) {
        switch (l) {
            case LogLevel::DEBUG:
            return "DEBUG";
            case LogLevel::INFO:
            return "INFO";
            case LogLevel::WARNING:
            return "WARNING";
            case LogLevel::ERROR:
            return "ERROR";
            case LogLevel::CRITICAL:
            return "CRITICAL";
            default:
            return "UNDEFINED";
        }
    }
};
}
#endif