cmake_minimum_required(VERSION 3.10.0)

enable_language(C CXX ASM)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS ON)


###### ChaosEngine-Embedded ######

# set variables
set(CHAOS_PROJECT_NAME ChaosEngine-Embedded)

# target information
add_library(${CHAOS_PROJECT_NAME})

# include directories
target_include_directories(${CHAOS_PROJECT_NAME} PUBLIC
    ${CMAKE_SOURCE_DIR}/Chaos
    ${CMAKE_SOURCE_DIR}/Chaos/Engine/Include
)

# link libraries
target_link_libraries(${CHAOS_PROJECT_NAME} stm32cubemx)


###### Engine ######

target_sources(${CHAOS_PROJECT_NAME} PRIVATE
    # Drivers
    ${CMAKE_SOURCE_DIR}/Chaos/Drivers/Source/chrono.cpp

    # Engine
    ${CMAKE_SOURCE_DIR}/Chaos/Engine/Source/Core/Math.cpp
    ${CMAKE_SOURCE_DIR}/Chaos/Engine/Source/Core/System.cpp
    ${CMAKE_SOURCE_DIR}/Chaos/Engine/Source/Core/Base.cpp
    ${CMAKE_SOURCE_DIR}/Chaos/Engine/Source/Core/Queue.cpp
    ${CMAKE_SOURCE_DIR}/Chaos/Engine/Source/Core/Engine.cpp
)

