cmake_minimum_required(VERSION 4.4)
project(praktikum_3 C)

set(CMAKE_C_STANDARD 11)

add_executable(praktikum_3 main.c
        rechner.c
        rechner.h
        reader.c
        reader.h)
