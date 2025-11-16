cmake_minimum_required(VERSION 3.23)  # C++23 features need newer CMake
project(Phase4_Expert)

set(CMAKE_CXX_STANDARD 23)  # C++23 for cutting-edge features
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable warnings
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Final Projects (Choose one)
# add_subdirectory(projects/game-engine)
# add_subdirectory(projects/compiler)
# add_subdirectory(projects/database)

# Example Solutions (Tasks 121-145)
# Uncomment to build specific solutions

# Metaprogramming Tasks (121-129)
# add_executable(task121 solutions/task121_constexpr_factorial.cpp)
# ... add others as needed

# Modern C++ (C++20/23) Tasks (130-137)
# add_executable(task130 solutions/task130_ranges.cpp)
# add_executable(task133 solutions/task133_coroutines.cpp)
# ... add others as needed

# Optimization Tasks (138-145)
# add_executable(task138 solutions/task138_benchmark.cpp)
# ... add others as needed

message(STATUS "Phase 4: Expert - CMake configuration complete")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Total tasks: 25 (Tasks 121-145)")
message(STATUS "Note: C++23 features may require latest compilers (GCC 13+, Clang 16+)")
