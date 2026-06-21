#pragma once
#include <chrono>

class Timer {
private:
    std::chrono::steady_clock::time_point lastUpdate;
    float accumulatedTime;
    
public:
    Timer();
    void reset();
    float deltaTime();
    float getElapsedTime() const;
};