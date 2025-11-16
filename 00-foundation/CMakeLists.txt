cmake_minimum_required(VERSION 3.20)
project(Phase0_Foundation)

# Set C++ standard to C++17 (modern but widely supported)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable warnings for better code quality
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# All Solutions Example
add_executable(phase0_all_solutions
        solutions/ALL_SOLUTIONS.cpp
)

# Individual Task Examples (students can uncomment these as they work through tasks)
# add_executable(task01 solutions/task01_hello_world.cpp)
# add_executable(task02 tasks/task02_my_solution.cpp)
# ... add more as needed

# Example: Student's own task implementations
# Uncomment and modify as you work through the course:
#
# add_executable(my_task01 tasks/my_task01.cpp)
# add_executable(my_task02 tasks/my_task02.cpp)
# add_executable(my_task03 tasks/my_task03.cpp)
# ... etc

message(STATUS "Phase 0: Foundation - CMake configuration complete")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "To run: ./phase0_all_solutions")
