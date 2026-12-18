cmake_minimum_required(VERSION 3.19)
project(task2 LANGUAGES CXX)

find_package(Qt5 5.15 REQUIRED COMPONENTS Core Widgets WebEngineWidgets)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

add_executable(task2
    WIN32
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
)

target_link_libraries(task2
    PRIVATE
        Qt::Core
        Qt::Widgets
        Qt::WebEngineCore
        Qt::WebEngineWidgets
)
