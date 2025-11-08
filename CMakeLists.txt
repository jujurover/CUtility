cmake_minimum_required(VERSION 4.0)
project(utility C)

set(CMAKE_C_STANDARD 11)

add_library(utility STATIC library.c
        main.c
        math.c
        math.h
        linalg.c
        linalg.h
)
