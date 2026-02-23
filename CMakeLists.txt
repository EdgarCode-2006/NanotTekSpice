cmake_minimum_required(VERSION 3.16)
project(nanotekspice LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Build core library
add_library(nanotekspice_lib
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
    src/Components/Gate/1In1Out/1In1Out.cpp
    src/Components/Gate/2In1Out/2In1Out.cpp
    src/Components/Advanced/4008.cpp
    src/Components/Advanced/FlipFlop.cpp
    src/Components/Advanced/2716.cpp
    src/Components/Advanced/4013.cpp
    src/Components/Advanced/4017.cpp
    src/Components/Advanced/4040.cpp
    src/Components/Advanced/4094.cpp
    src/Components/Advanced/4512.cpp
    src/Components/Advanced/4514.cpp
    src/Components/Advanced/4801.cpp
    src/Components/Advanced/logger.cpp
)

target_include_directories(nanotekspice_lib PUBLIC include)
target_compile_options(nanotekspice_lib PRIVATE -Wall -Wextra -Werror)

# Main executable
add_executable(nanotekspice src/main.cpp)
target_link_libraries(nanotekspice PRIVATE nanotekspice_lib)

# Enable tests
enable_testing()
add_subdirectory(tests)