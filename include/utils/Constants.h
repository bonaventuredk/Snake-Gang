#pragma once

namespace Constants {
    // Window
    constexpr int WINDOW_WIDTH = 800;
    constexpr int WINDOW_HEIGHT = 600;
    constexpr int CELL_SIZE = 20;
    
    // Grid
    constexpr int GRID_WIDTH = 40;
    constexpr int GRID_HEIGHT = 30;
    
    // Game
    constexpr float INITIAL_SPEED = 0.15f;
    constexpr float MIN_SPEED = 0.05f;
    constexpr float SPEED_INCREMENT = 0.005f;
    constexpr float SWITCH_COOLDOWN = 1.5f;
    
    // Colors
    constexpr SDL_Color BLACK = {0, 0, 0, 255};
    constexpr SDL_Color GREEN = {0, 255, 0, 255};
    constexpr SDL_Color RED = {255, 0, 0, 255};
    constexpr SDL_Color WHITE = {255, 255, 255, 255};
    constexpr SDL_Color YELLOW = {255, 255, 0, 255};
    constexpr SDL_Color DARK_GREEN = {0, 150, 0, 255};
    
    // File paths
    constexpr const char* SOUND_EAT = "assets/sounds/eat.wav";
    constexpr const char* SOUND_SWITCH = "assets/sounds/switch.wav";
    constexpr const char* SOUND_GAME_OVER = "assets/sounds/game_over.wav";
    constexpr const char* MUSIC_BACKGROUND = "assets/sounds/background.wav";
    constexpr const char* FONT_PATH = "assets/fonts/arcade.ttf";
    constexpr const char* HIGH_SCORE_FILE = "highscore.dat";
}