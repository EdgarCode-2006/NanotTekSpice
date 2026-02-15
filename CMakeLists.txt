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
    src/Components/Special/false.cpp
    src/Components/Special/true.cpp
    src/Components/Special/clock.cpp
    src/Tristate.cpp
    src/Components/Chipset/4Gates/4Gates.cpp
    src/Components/Chipset/6Gates/6Gates.cpp
    # src/Components/Special/true.cpp
    # src/Components/Special/false.cpp
    # src/Components/Special/clock.cpp
    src/Components/Gate/1In1Out/1In1Out.cpp
    src/Components/Gate/2In1Out/2In1Out.cpp
    src/main.cpp
)

# Move this here 👇
set_target_properties(nanotekspice PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}
)

target_include_directories(nanotekspice PRIVATE include)
target_compile_options(nanotekspice PRIVATE -Wall -Wextra -Werror)

find_package(Curses REQUIRED)
target_link_libraries(nanotekspice PRIVATE ${CURSES_LIBRARIES})
