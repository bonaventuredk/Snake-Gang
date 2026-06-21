#pragma once
#include "Direction.hpp"
#include <vector>

class Food {
private:
    Position position;
    int value;
    bool isSpecial;
    
public:
    Food();
    void spawn(const std::vector<Position>& occupiedPositions, int gridWidth, int gridHeight);
    bool isEatenBy(const Position& head) const;
    Position getPosition() const;
    int getValue() const;
    bool isSpecialFood() const;
};