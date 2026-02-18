cmake_minimum_required(VERSION 3.16)

project(nanotekspice LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_BUILD_PARALLEL_LEVEL 8)

add_executable(nanotekspice
    src/Parser.cpp
    src/Factory.cpp
    src/Simulator.cpp
    src/Components/AComponent.cpp
    src/Pin/PinTypes/inputPin.cpp
    src/Pin/PinTypes/outputPin.cpp
    src/Components/Special/input.cpp
    src/Components/Special/output.cpp
    src/Components/Special/clock.cpp
    src/Components/Special/inputType.cpp
    src/Components/Special/ConstType.cpp
    src/Tristate.cpp
    src/Components/Chipset/4Gates/4Gates.cpp
    src/Components/Chipset/6Gates/6Gates.cpp
    src/Components/Gate/1In1Out/1In1Out.cpp
    src/Components/Gate/2In1Out/2In1Out.cpp
    src/Components/Advanced/4008.cpp
    src/Components/Advanced/2716.cpp
    src/Components/Advanced/4013.cpp
    src/Components/Advanced/4017.cpp
    src/Components/Advanced/4040.cpp
    src/Components/Advanced/4094.cpp
    src/Components/Advanced/4512.cpp
    src/Components/Advanced/4514.cpp
    src/Components/Advanced/4801.cpp
    src/Components/Advanced/logger.cpp
    src/main.cpp
)

set_target_properties(nanotekspice PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}
)

target_include_directories(nanotekspice PRIVATE include)
target_compile_options(nanotekspice PRIVATE -Wall -Wextra -Werror)

find_package(Curses REQUIRED)
target_link_libraries(nanotekspice PRIVATE ${CURSES_LIBRARIES})
