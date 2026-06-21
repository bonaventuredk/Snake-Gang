#pragma once
#include <string>
#include <fstream>

enum class LogLevel {
    INFO,
    WARNING,
    ERROR,
    DEBUG
};

class Logger {
private:
    std::ofstream logFile;
    static Logger* instance;
    
public:
    static Logger* getInstance();
    void log(const std::string& message, LogLevel level = LogLevel::INFO);
    void initialize(const std::string& logFile);
    ~Logger();
};