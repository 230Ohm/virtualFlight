cmake_minimum_required(VERSION 3.20)

project(
    VirtualFlightComputer
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(
    flight_computer
    src/main.cpp
    tests/test_frames.cpp
)

target_include_directories(
    flight_computer
    PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)
target_link_libraries(flight_computer PRIVATE Eigen3::Eigen)

enable_testing()