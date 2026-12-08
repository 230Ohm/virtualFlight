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
find_package(Eigen3 3.3 REQUIRED NO_MODULE)

add_executable(flight_computer src/main.cpp)
target_include_directories(flight_computer PRIVATE ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(flight_computer PRIVATE Eigen3::Eigen)

enable_testing()

add_executable(test_frames tests/testFrames.cpp)
target_include_directories(test_frames PRIVATE ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(test_frames PRIVATE Eigen3::Eigen)

add_test(NAME frames COMMAND test_frames)