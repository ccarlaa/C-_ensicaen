cmake_minimum_required(VERSION 3.0.0)
project(tp3 VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

set(EXECUTABLE_OUTPUT_PATH bin/${CMAKE_BUILD_TYPE})

add_executable(tp3 src/main.cpp src/fraction.cpp src/math_func.cpp)
