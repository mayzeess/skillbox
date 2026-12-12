cmake_minimum_required(VERSION 3.19)
project(module36 LANGUAGES CXX)

find_package(Qt5 5.15 REQUIRED COMPONENTS Widgets)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

add_executable(module36 WIN32
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    calculator.ui
    calculatormainwindow.h
)

target_link_libraries(module36 PRIVATE Qt5::Widgets)