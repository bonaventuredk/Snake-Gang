#pragma once
#include <string>

class ScoreManager {
private:
    int currentScore;
    int highScore;
    int level;
    int foodEaten;
    
public:
    ScoreManager();
    void addScore(int points);
    void reset();
    void loadHighScore();
    void saveHighScore();
    int getCurrentScore() const;
    int getHighScore() const;
    int getLevel() const;
    int getFoodEaten() const;
};