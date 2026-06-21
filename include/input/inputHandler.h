#pragma once
#include <SDL2/SDL.h>
#include <unordered_map>

class InputHandler {
private:
    const Uint8* keyboardState;
    std::unordered_map<SDL_Keycode, bool> keyPressed;
    SDL_Event event;
    
public:
    InputHandler();
    void update();
    bool isKeyPressed(SDL_Keycode key) const;
    bool isKeyJustPressed(SDL_Keycode key) const;
    void handleEvents();
    bool shouldQuit() const;
};