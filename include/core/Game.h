#pragma once
#include "Snake.hpp"
#include "Food.hpp"
#include "Grid.hpp"
#include "ScoreManager.hpp"
#include "../graphics/Renderer.hpp"
#include "../audio/SoundManager.hpp"
#include "../input/InputHandler.hpp"
#include <memory>

enum class GameState {
    MENU,
    PLAYING,
    PAUSED,
    GAME_OVER,
    EXIT
};

class Game {
private:
    std::unique_ptr<Snake> snake;
    std::unique_ptr<Food> food;
    std::unique_ptr<Grid> grid;
    std::unique_ptr<ScoreManager> scoreManager;
    std::unique_ptr<Renderer> renderer;
    std::unique_ptr<SoundManager> soundManager;
    std::unique_ptr<InputHandler> inputHandler;
    
    GameState currentState;
    float gameSpeed;
    float speedMultiplier;
    bool headSwitchAvailable;
    float switchCooldown;
    
    void update();
    void render();
    void handleInput();
    void checkCollisions();
    void spawnFood();
    void increaseSpeed();
    void resetGame();
    
public:
    Game();
    ~Game();
    bool initialize();
    void run();
    void pause();
    void resume();
    void gameOver();
};