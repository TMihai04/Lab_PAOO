# Minimum required CMake version
cmake_minimum_required(VERSION 3.10)

# Project name
project(Lab7)

# Source
add_executable(Lab7 src/main.cpp src/Animal.cpp src/Pets.cpp)

# Headers
target_include_directories(Lab7 PRIVATE include)