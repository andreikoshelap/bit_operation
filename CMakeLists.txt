cmake_minimum_required(VERSION 3.20)
project(c_practice C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(c_practice main.c bits.c
        ../../AppData/Roaming/JetBrains/CLion2026.2/scratches/bits.h)
target_compile_options(c_practice PRIVATE -Wall -Wextra -Wpedantic -Werror)