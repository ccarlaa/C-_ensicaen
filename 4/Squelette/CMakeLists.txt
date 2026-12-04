cmake_minimum_required(VERSION 3.0.0)
project(tp4 VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)

include_directories(include src/include)

set(EXECUTABLE_OUTPUT_PATH bin/${CMAKE_BUILD_TYPE})

add_executable(
    intexpr_check 
    src/intexpr_check.cpp 
    src/token.cpp
    src/lexer.cpp
    src/parser.cpp)
