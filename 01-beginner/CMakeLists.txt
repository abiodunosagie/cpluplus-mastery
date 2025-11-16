cmake_minimum_required(VERSION 3.20)
project(Phase1_Beginner)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable warnings
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Example Solutions (Reference implementations)
# Uncomment to build specific task solutions

# Functions Tasks (16-23)
# add_executable(task16 solutions/task16_greeting_function.cpp)
# add_executable(task17 solutions/task17_add_function.cpp)
# add_executable(task18 solutions/task18_temperature_converter.cpp)
# add_executable(task19 solutions/task19_circle_calculator.cpp)
# add_executable(task20 solutions/task20_grade_calculator.cpp)
# add_executable(task21 solutions/task21_scope_demo.cpp)
# add_executable(task22 solutions/task22_function_overloading.cpp)
# add_executable(task23 solutions/task23_multifile tasks/math_utils.cpp tasks/math_utils.h)

# Decision-Making Tasks (24-30)
# add_executable(task24 solutions/task24_age_checker.cpp)
# add_executable(task25 solutions/task25_grade_evaluator.cpp)
# add_executable(task26 solutions/task26_login_system.cpp)
# add_executable(task27 solutions/task27_leap_year.cpp)
# add_executable(task28 solutions/task28_min_max.cpp)
# add_executable(task29 solutions/task29_calculator_menu.cpp)
# add_executable(task30 solutions/task30_day_of_week.cpp)

# Loop Tasks (31-38)
# add_executable(task31 solutions/task31_countdown.cpp)
# add_executable(task32 solutions/task32_password_validator.cpp)
# add_executable(task33 solutions/task33_multiplication_table.cpp)
# add_executable(task34 solutions/task34_pattern_printer.cpp)
# add_executable(task35 solutions/task35_sum_calculator.cpp)
# add_executable(task36 solutions/task36_prime_checker.cpp)
# add_executable(task37 solutions/task37_fibonacci.cpp)
# add_executable(task38 solutions/task38_ascii_art.cpp)

# Array & String Tasks (39-45)
# add_executable(task39 solutions/task39_score_tracker.cpp)
# add_executable(task40 solutions/task40_find_max.cpp)
# add_executable(task41 solutions/task41_reverse_array.cpp)
# add_executable(task42 solutions/task42_search_array.cpp)
# add_executable(task43 solutions/task43_string_reverser.cpp)
# add_executable(task44 solutions/task44_palindrome.cpp)
# add_executable(task45 solutions/task45_word_counter.cpp)

# Final Project: Text Adventure Game
# add_subdirectory(projects/text-adventure)

# Student Work Area
# Add your own task implementations here:
# add_executable(my_task16 tasks/my_task16.cpp)
# ... etc

message(STATUS "Phase 1: Beginner - CMake configuration complete")
message(STATUS "Total tasks: 30 (Tasks 16-45)")
