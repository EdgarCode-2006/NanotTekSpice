# Find installed Criterion
find_package(PkgConfig REQUIRED)
pkg_check_modules(CRITERION REQUIRED criterion)

add_executable(unit_tests
    test_parser.cpp
)

target_include_directories(unit_tests PRIVATE
    ${CRITERION_INCLUDE_DIRS}
)

target_link_libraries(unit_tests PRIVATE
    nanotekspice_lib
    ${CRITERION_LIBRARIES}
)

target_compile_options(unit_tests PRIVATE
    ${CRITERION_CFLAGS_OTHER}
)

add_test(NAME unit_tests COMMAND unit_tests WORKING_DIRECTORY ${CMAKE_SOURCE_DIR})