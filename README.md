# Snake-Gang
A snake game with a particular subtility.

## Description
A two-headed snake game where both ends act as heads, with the ability to switch movement direction between heads.

## STATUS
STILL IN PROGRESS

## Author
- Dohemeto Bonaventure

## Langage
- C++

## Structure

Voici la structure du projet :

```text
Snake-Gang/
├── CMakeLists.txt
├── README.md
├── assets/
│   ├── fonts/
│   │   └── arcade.ttf
│   ├── sounds/
│   │   ├── eat.wav
│   │   ├── switch.wav
│   │   ├── game_over.wav
│   │   └── background.wav
│   └── textures/
│       ├── head1.png
│       ├── head2.png
│       ├── body.png
│       ├── food.png
│       └── wall.png
├── include/
│   ├── core/
│   │   ├── Game.hpp
│   │   ├── Snake.hpp
│   │   ├── Food.hpp
│   │   ├── Grid.hpp
│   │   ├── Direction.hpp
│   │   └── ScoreManager.hpp
│   ├── graphics/
│   │   ├── Renderer.hpp
│   │   ├── Window.hpp
│   │   └── TextureManager.hpp
│   ├── audio/
│   │   └── SoundManager.hpp
│   ├── input/
│   │   └── InputHandler.hpp
│   └── utils/
│       ├── Timer.hpp
│       ├── Constants.hpp
│       └── Logger.hpp
├── src/
│   ├── core/
│   │   ├── Game.cpp
│   │   ├── Snake.cpp
│   │   ├── Food.cpp
│   │   ├── Grid.cpp
│   │   └── ScoreManager.cpp
│   ├── graphics/
│   │   ├── Renderer.cpp
│   │   ├── Window.cpp
│   │   └── TextureManager.cpp
│   ├── audio/
│   │   └── SoundManager.cpp
│   ├── input/
│   │   └── InputHandler.cpp
│   └── utils/
│       ├── Timer.cpp
│       └── Logger.cpp
├── tests/
│   ├── test_snake.cpp
│   ├── test_grid.cpp
│   └── test_food.cpp
└── main.cpp