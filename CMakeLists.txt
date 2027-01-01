cmake_minimum_required(VERSION 3.20)
project(bedrock-via LANGUAGES CXX)

option(VIA_TESTS "Build the tests" ON)

file(GLOB VIA_SOURCES third_party/bedrock-protocol/generated/bedrock/protocol/*.cpp
                      third_party/endweave/protocols/*/*.cpp)
add_library(via STATIC src/via.cpp ${VIA_SOURCES})
target_compile_features(via PRIVATE cxx_std_23)
set_target_properties(via PROPERTIES CXX_EXTENSIONS OFF POSITION_INDEPENDENT_CODE ON)
target_include_directories(via PUBLIC include
                               PRIVATE src third_party third_party/bedrock-protocol/include
                                       third_party/bedrock-protocol/generated)
if(MSVC)
    target_compile_options(via PRIVATE /utf-8 /MP /permissive- /bigobj)
endif()

if(VIA_TESTS)
    enable_testing()
    add_executable(via_test tests/test.cpp)
    target_compile_features(via_test PRIVATE cxx_std_20)
    target_link_libraries(via_test PRIVATE via)
    add_test(NAME packets COMMAND via_test ${CMAKE_CURRENT_SOURCE_DIR}/tests/packets-2225.bin)
endif()
