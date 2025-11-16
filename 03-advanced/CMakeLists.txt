cmake_minimum_required(VERSION 3.20)
project(Phase3_Advanced)

set(CMAKE_CXX_STANDARD 20)  # C++20 for advanced features
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable warnings
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Enable threading support
find_package(Threads REQUIRED)

# Final Project: HTTP Server
# add_subdirectory(projects/http-server)

# Example Solutions (Tasks 86-120)
# Uncomment to build specific solutions

# Template Tasks (86-96)
# add_executable(task86 solutions/task86_generic_max.cpp)
# ... add others as needed

# Modern C++ Tasks (97-108)
# add_executable(task97 solutions/task97_move_semantics.cpp)
# ... add others as needed

# Concurrency Tasks (109-120)
# add_executable(task109 solutions/task109_basic_threads.cpp)
# target_link_libraries(task109 Threads::Threads)
# ... add others as needed

message(STATUS "Phase 3: Advanced - CMake configuration complete")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Total tasks: 35 (Tasks 86-120)")
