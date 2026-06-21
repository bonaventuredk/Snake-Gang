cmake_minimum_required(VERSION 3.10)
project(SnakeGang)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find SDL2 packages
find_package(SDL2 REQUIRED)
find_package(SDL2_image REQUIRED)
find_package(SDL2_ttf REQUIRED)
find_package(SDL2_mixer REQUIRED)

# Include directories
include_directories(
    ${CMAKE_SOURCE_DIR}/include
    ${SDL2_INCLUDE_DIRS}
    ${SDL2_IMAGE_INCLUDE_DIRS}
    ${SDL2_TTF_INCLUDE_DIRS}
    ${SDL2_MIXER_INCLUDE_DIRS}
)

# Source files
set(SOURCES
    main.cpp
    src/core/Game.cpp
    src/core/Snake.cpp
    src/core/Food.cpp
    src/core/Grid.cpp
    src/core/ScoreManager.cpp
    src/graphics/Renderer.cpp
    src/graphics/Window.cpp
    src/graphics/TextureManager.cpp
    src/audio/SoundManager.cpp
    src/input/InputHandler.cpp
    src/utils/Timer.cpp
    src/utils/Logger.cpp
)

# Create executable
add_executable(${PROJECT_NAME} ${SOURCES})

# Link libraries
target_link_libraries(${PROJECT_NAME}
    ${SDL2_LIBRARIES}
    ${SDL2_IMAGE_LIBRARIES}
    ${SDL2_TTF_LIBRARIES}
    ${SDL2_MIXER_LIBRARIES}
)