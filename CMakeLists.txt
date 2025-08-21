cmake_minimum_required(VERSION 3.16)
project(Majestic LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 COMPONENTS Widgets REQUIRED Core)
qt_add_resources(RESOURCES resources.qrc)

set(CMAKE_AUTOMOC ON)

add_executable(Majestic MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
)
target_link_libraries(Majestic PUBLIC Qt6::Widgets Qt6::Core)
target_sources(Majestic PRIVATE ${RESOURCES})