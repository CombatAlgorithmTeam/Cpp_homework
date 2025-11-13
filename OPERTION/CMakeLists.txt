cmake_minimum_required(VERSION 3.11)
project(OPERTION)
include_directories(./includes)

add_executable(main_3 ./scr/main.cpp ./tools/add.cpp ./tools/divide.cpp ./tools/mutiply.cpp ./tools/substract.cpp)