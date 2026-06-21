#pragma once
#include <SDL2/SDL.h>
#include <string>

class Window {
private:
    SDL_Window* window;
    int width;
    int height;
    
public:
    Window();
    ~Window();
    bool create(const std::string& title, int w, int h);
    SDL_Window* getWindow() const;
    int getWidth() const;
    int getHeight() const;
};