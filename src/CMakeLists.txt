# Project: DSP-Toolbox library
# Author: Dylan Loers
# Date: 7/12/2026
# Updated: 8/12/2028
# Description: Responsible for compiling the library

add_library(${PROJECT_NAME})

target_sources(${PROJECT_NAME}
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/ComplexNumbersFloat.c
        ${CMAKE_CURRENT_SOURCE_DIR}/WaveFormGenerationFloat.c
        ${CMAKE_CURRENT_SOURCE_DIR}/SignalManipulationFloat.c
)

add_library(dsp-toolbox::dsp-toolbox ALIAS ${PROJECT_NAME})

set_target_properties(${PROJECT_NAME} PROPERTIES
    C_STANDARD 99
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
)

target_include_directories(${PROJECT_NAME}
    PUBLIC 
        ${PROJECT_SOURCE_DIR}/include
)

target_link_libraries(${PROJECT_NAME}
    PRIVATE
        m
)

set_target_properties(${PROJECT_NAME} PROPERTIES 
    VERSION ${PROJECT_VERSION}
    SOVERSION ${PROJECT_VERSION_MAJOR}
)