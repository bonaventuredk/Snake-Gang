#pragma once
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <memory>
#include <string>

class Renderer {
private:
    SDL_Renderer* renderer;
    SDL_Window* window;
    int windowWidth;
    int windowHeight;
    int cellSize;
    
public:
    Renderer();
    ~Renderer();
    bool initialize(const std::string& title, int width, int height);
    void clear();
    void present();
    void drawRect(const Position& pos, int size, SDL_Color color, bool filled = true);
    void drawTexture(SDL_Texture* texture, const Position& pos, int size);
    void drawText(const std::string& text, int x, int y, SDL_Color color, int size = 24);
    SDL_Renderer* getSDLRenderer() const;
    int getCellSize() const;
};