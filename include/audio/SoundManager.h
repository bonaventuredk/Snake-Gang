#pragma once
#include <SDL2/SDL_mixer.h>
#include <string>
#include <unordered_map>

class SoundManager {
private:
    std::unordered_map<std::string, Mix_Chunk*> sounds;
    std::unordered_map<std::string, Mix_Music*> music;
    bool isInitialized;
    float volume;
    
public:
    SoundManager();
    ~SoundManager();
    bool initialize();
    bool loadSound(const std::string& id, const std::string& filePath);
    bool loadMusic(const std::string& id, const std::string& filePath);
    void playSound(const std::string& id, int loops = 0);
    void playMusic(const std::string& id, int loops = -1);
    void stopMusic();
    void setVolume(float vol);
    void cleanup();
};