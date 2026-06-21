#pragma once
#include "Direction.hpp"
#include <vector>
#include <memory>

class Snake {
private:
    std::vector<Position> body;
    Direction head1Direction;
    Direction head2Direction;
    bool isHead1Active;
    int growthCounter;
    
public:
    Snake();
    void initialize();
    void move(Direction activeDirection);
    void grow();
    void switchHead();
    bool checkSelfCollision() const;
    bool checkWallCollision(int gridWidth, int gridHeight) const;
    Position getActiveHead() const;
    Position getInactiveHead() const;
    const std::vector<Position>& getBody() const;
    Direction getActiveDirection() const;
    void setActiveDirection(Direction dir);
};