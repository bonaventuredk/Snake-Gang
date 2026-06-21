#pragma once

enum class Direction {
    UP,
    DOWN,
    LEFT,
    RIGHT,
    NONE
};

struct Position {
    int x;
    int y;
    Position(int _x = 0, int _y = 0) : x(_x), y(_y) {}
    bool operator==(const Position& other) const;
};