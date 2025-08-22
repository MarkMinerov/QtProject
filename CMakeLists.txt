cmake_minimum_required(VERSION 3.16)
project(Majestic LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 COMPONENTS Widgets Core SvgWidgets REQUIRED)
qt_add_resources(RESOURCES resources/resources.qrc)

set(CMAKE_AUTOMOC ON)

add_executable(Majestic MACOSX_BUNDLE
    app/main.cpp
    ui/windows/MainWindow.cpp
    ui/windows/MainWindow.h
    ui/components/Navbar/Navbar.cpp
    ui/components/Navbar/Navbar.h
)
target_link_libraries(Majestic PRIVATE Qt6::Widgets Qt6::Core Qt6::SvgWidgets)
target_sources(Majestic PRIVATE ${RESOURCES})

target_include_directories(Majestic PRIVATE
    ${CMAKE_SOURCE_DIR}/ui/windows
    ${CMAKE_SOURCE_DIR}/ui/components
    ${CMAKE_SOURCE_DIR}/resources
)
