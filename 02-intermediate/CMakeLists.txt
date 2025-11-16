cmake_minimum_required(VERSION 3.20)
project(Phase2_Intermediate)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable warnings
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Final Project: Custom Data Structure Library
# add_subdirectory(projects/data-structures-library)

# Example Solutions (Tasks 46-85)
# Uncomment to build specific solutions

# OOP Tasks (46-62)
# add_executable(task46 solutions/task46_person_class.cpp)
# add_executable(task47 solutions/task47_bank_account.cpp)
# ... add others as needed

# Memory Management Tasks (63-76)
# add_executable(task63 solutions/task63_pointer_basics.cpp)
# ... add others as needed

# STL Tasks (77-85)
# add_executable(task77 solutions/task77_vector_operations.cpp)
# ... add others as needed

message(STATUS "Phase 2: Intermediate - CMake configuration complete")
message(STATUS "Total tasks: 40 (Tasks 46-85)")
