cmake_minimum_required(VERSION 3.20)
project(CPlusPlusMastery)

# Set default C++ standard (can be overridden by subprojects)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Global compiler warnings
if(MSVC)
    add_compile_options(/W4 /WX-)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Build type
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

message(STATUS "==============================================")
message(STATUS "  C++ Mastery Course - Build Configuration")
message(STATUS "==============================================")
message(STATUS "Build type: ${CMAKE_BUILD_TYPE}")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Compiler: ${CMAKE_CXX_COMPILER_ID} ${CMAKE_CXX_COMPILER_VERSION}")
message(STATUS "")

# Option to build specific phases
option(BUILD_PHASE_0 "Build Phase 0: Foundation" ON)
option(BUILD_PHASE_1 "Build Phase 1: Beginner" OFF)
option(BUILD_PHASE_2 "Build Phase 2: Intermediate" OFF)
option(BUILD_PHASE_3 "Build Phase 3: Advanced" OFF)
option(BUILD_PHASE_4 "Build Phase 4: Expert" OFF)

# Add subdirectories for each phase
if(BUILD_PHASE_0)
    message(STATUS "Adding Phase 0: Foundation")
    add_subdirectory(00-foundation)
endif()

if(BUILD_PHASE_1)
    message(STATUS "Adding Phase 1: Beginner")
    add_subdirectory(01-beginner)
endif()

if(BUILD_PHASE_2)
    message(STATUS "Adding Phase 2: Intermediate")
    add_subdirectory(02-intermediate)
endif()

if(BUILD_PHASE_3)
    message(STATUS "Adding Phase 3: Advanced")
    add_subdirectory(03-advanced)
endif()

if(BUILD_PHASE_4)
    message(STATUS "Adding Phase 4: Expert")
    add_subdirectory(04-expert)
endif()

message(STATUS "")
message(STATUS "==============================================")
message(STATUS "  Configuration Complete")
message(STATUS "==============================================")
message(STATUS "")
message(STATUS "To build a specific phase, use:")
message(STATUS "  cmake -B build -DBUILD_PHASE_1=ON")
message(STATUS "  cmake --build build")
message(STATUS "")
message(STATUS "Or build all phases:")
message(STATUS "  cmake -B build -DBUILD_PHASE_0=ON -DBUILD_PHASE_1=ON ...")
message(STATUS "==============================================")
