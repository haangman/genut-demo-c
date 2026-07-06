cmake_minimum_required(VERSION 3.16)
project(genut_demo_c C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
# GENUT/서비스가 사용하는 compile_commands.json을 항상 생성한다
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(demolib STATIC
    src/calculator.c
    src/string_utils.c
    src/temperature.c
)
target_include_directories(demolib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

enable_testing()
