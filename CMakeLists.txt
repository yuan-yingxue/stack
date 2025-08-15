cmake_minimum_required(VERSION 3.8)

project(S)

include_directories(.)

include_directories(${CMAKE_CURRENT_SOURCE_DIR}/inc)

include_directories(C:/mingw64/x86_64-w64-mingw32/include)

add_executable(S src/main.c src/stack.c)
