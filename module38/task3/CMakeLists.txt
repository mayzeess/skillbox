cmake_minimum_required(VERSION 3.19)
project(task3 LANGUAGES CXX)

find_package(Qt5 5.15 REQUIRED COMPONENTS Core Widgets)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

add_executable(task3
    WIN32
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
)

target_link_libraries(task3
    PRIVATE
        Qt::Core
        Qt::Widgets
)
