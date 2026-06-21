#pragma once
#include <SDL2/SDL.h>
#include <string>
#include <unordered_map>

class TextureManager {
private:
    SDL_Renderer* renderer;
    std::unordered_map<std::string, SDL_Texture*> textures;
    
public:
    TextureManager(SDL_Renderer* r);
    ~TextureManager();
    bool loadTexture(const std::string& id, const std::string& filePath);
    SDL_Texture* getTexture(const std::string& id);
    void clear();
};