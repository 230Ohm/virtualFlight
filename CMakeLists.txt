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

add_library(flight_core src/math.cpp)
target_include_directories(flight_core PUBLIC "${PROJECT_SOURCE_DIR}/include")
target_link_libraries(flight_core PUBLIC Eigen3::Eigen)

add_executable(flight_computer src/main.cpp)
target_link_libraries(flight_computer PRIVATE flight_core)

enable_testing()

file(GLOB test_sources CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test*.cpp")
foreach(test_source IN LISTS test_sources)
    get_filename_component(test_stem "${test_source}" NAME_WLE)
    string(REGEX REPLACE "^test" "" test_name "${test_stem}")
    string(TOLOWER "${test_name}" test_name)

    add_executable(test_${test_name} "${test_source}")
    target_link_libraries(test_${test_name} PRIVATE flight_core)
    add_test(NAME ${test_name} COMMAND test_${test_name})
endforeach()
