cmake_minimum_required(VERSION 3.19)
project(TVRemote LANGUAGES CXX)

find_package(Qt5 5.15 REQUIRED COMPONENTS Widgets)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

add_executable(TVRemote WIN32
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    remotetv.ui
    remotetvmainwindow.h
)

target_link_libraries(TVRemote PRIVATE Qt5::Widgets)