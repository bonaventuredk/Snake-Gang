#pragma once
#include "Direction.hpp"
#include <vector>
#include <memory>

class Grid {
private:
    int width;
    int height;
    std::vector<std::vector<bool>> occupied;
    
public:
    Grid(int w, int h);
    void reset();
    bool isPositionValid(const Position& pos) const;
    void occupyPosition(const Position& pos);
    void freePosition(const Position& pos);
    int getWidth() const;
    int getHeight() const;
};