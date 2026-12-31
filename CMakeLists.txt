# Project: DSP-Toolbox library
# Author: Dylan Loers
# Date: 7/12/2026
# Updated: 14/12/2028
# Description: This is the root CMake file and is responsible for specifying the high-level requirements,
#               offering and processing the build options and ties all other CMake files together.

cmake_minimum_required(VERSION 3.14)

project(
    dsptlbx 
    VERSION 0.0.0
    DESCRIPTION "A C Digital Signal Processing library" 
    LANGUAGES C
)

option(DSPTLBX_BUILD_EXAMPLES 
    "Build the included examples" OFF
)

option(DSPTLBX_BUILD_TESTS
    "Build the libraries' unit tests" OFF
)

add_subdirectory(src)

if(DSPTLBX_BUILD_EXAMPLES OR
    CMAKE_BUILD_TYPE STREQUAL "Debug" OR
    CMAKE_BUILD_TYPE STREQUAL "RelWithDebInfo"
)
    add_subdirectory(examples)
endif()

if(DSPTLBX_BUILD_TESTS OR
    CMAKE_BUILD_TYPE STREQUAL "Debug" OR
    CMAKE_BUILD_TYPE STREQUAL "RelWithDebInfo"
)
    include(CTest)
    add_subdirectory(tests)
endif()
