cmake_minimum_required(VERSION 3.10)
project(textool LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(TEXTOOL_LOGIC_SOURCES
    src/Cli.cpp
    src/RemoveOp.cpp
    src/ReplaceOp.cpp
    src/CaseOp.cpp
    src/CountOp.cpp
)

add_executable(textool src/main.cpp ${TEXTOOL_LOGIC_SOURCES})
target_include_directories(textool PRIVATE include)
target_compile_options(textool PRIVATE -Wall -Wextra)

enable_testing()

add_executable(test_opps tests/test_opps.cpp ${TEXTOOL_LOGIC_SOURCES})
target_include_directories(test_opps PRIVATE include)
target_compile_options(test_opps PRIVATE -Wall -Wextra)

add_test(NAME unit_ops COMMAND test_opps)
