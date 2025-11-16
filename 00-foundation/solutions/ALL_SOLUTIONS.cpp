/*
 * PHASE 0: FOUNDATION - ALL TASK SOLUTIONS
 * ========================================
 *
 * This file contains solutions for all 15 Phase 0 tasks.
 * Each task is in its own section with comments.
 *
 * TO RUN A SPECIFIC TASK:
 * 1. Copy the task code into a new .cpp file
 * 2. Build and run in CLion
 *
 * OR: Uncomment the task you want to run (comment out others)
 */

#include <iostream>
#include <string>

// =============================================================================
// TASK 1: Hello World
// =============================================================================
void task01() {
    std::cout << "Hello, World!" << std::endl;
}

// =============================================================================
// TASK 2: Print Your Name
// =============================================================================
void task02() {
    std::cout << "Alice" << std::endl;  // Replace "Alice" with your name
}

// =============================================================================
// TASK 3: Print Multiple Lines
// =============================================================================
void task03() {
    std::cout << "Alice" << std::endl;              // Name
    std::cout << "25" << std::endl;                 // Age
    std::cout << "Blue" << std::endl;               // Favorite color
}

// =============================================================================
// TASK 4: Print Message on One Line
// =============================================================================
void task04() {
    std::cout << "Hello" << " " << "World" << std::endl;
}

// =============================================================================
// TASK 5: Star Pattern
// =============================================================================
void task05() {
    std::cout << "*" << std::endl;
    std::cout << "**" << std::endl;
    std::cout << "***" << std::endl;
    std::cout << "****" << std::endl;
}

// =============================================================================
// TASK 6: Store Your Age
// =============================================================================
void task06() {
    int age = 25;  // Replace with your age
    std::cout << "I am " << age << " years old." << std::endl;
}

// =============================================================================
// TASK 7: Calculate Birth Year
// =============================================================================
void task07() {
    int currentYear = 2024;
    int age = 25;  // Replace with your age
    int birthYear = currentYear - age;

    std::cout << "I was born in " << birthYear << std::endl;
}

// =============================================================================
// TASK 8: Store Your Height
// =============================================================================
void task08() {
    double height = 1.75;  // Replace with your height in meters
    std::cout << "My height is " << height << " meters." << std::endl;
}

// =============================================================================
// TASK 9: Convert Height to Centimeters
// =============================================================================
void task09() {
    double heightM = 1.75;                  // Height in meters
    double heightCm = heightM * 100;        // Convert to centimeters

    std::cout << heightM << " meters = " << heightCm << " cm" << std::endl;
}

// =============================================================================
// TASK 10: Create a Profile
// =============================================================================
void task10() {
    std::string name = "Alice";
    int age = 25;
    double height = 1.68;
    bool likesProgramming = true;

    std::cout << "=== My Profile ===" << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Height: " << height << " meters" << std::endl;
    std::cout << "Likes Programming: " << likesProgramming << std::endl;
}

// =============================================================================
// TASK 11: Ask for User's Name
// =============================================================================
void task11() {
    std::string name;

    std::cout << "What is your name? ";
    std::cin >> name;

    std::cout << "Nice to meet you, " << name << "!" << std::endl;
}

// =============================================================================
// TASK 12: Personalized Greeting
// =============================================================================
void task12() {
    std::string name;
    int age;

    std::cout << "What is your name? ";
    std::cin >> name;

    std::cout << "How old are you? ";
    std::cin >> age;

    std::cout << "Hello, " << name << "! You are " << age << " years old." << std::endl;
}

// =============================================================================
// TASK 13: Add Two Numbers
// =============================================================================
void task13() {
    int a, b;

    std::cout << "Enter first number: ";
    std::cin >> a;

    std::cout << "Enter second number: ";
    std::cin >> b;

    int sum = a + b;

    std::cout << "The sum is: " << sum << std::endl;
}

// =============================================================================
// TASK 14: Simple Calculator
// =============================================================================
void task14() {
    int a, b;

    std::cout << "Enter first number: ";
    std::cin >> a;

    std::cout << "Enter second number: ";
    std::cin >> b;

    int sum = a + b;
    int difference = a - b;
    int product = a * b;
    int quotient = a / b;

    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Difference: " << difference << std::endl;
    std::cout << "Product: " << product << std::endl;
    std::cout << "Quotient: " << quotient << std::endl;
}

// =============================================================================
// TASK 15: Guessing Game (Simple Version)
// =============================================================================
void task15() {
    int secretNumber = 42;  // The secret number
    int guess;

    std::cout << "I'm thinking of a number between 1 and 100." << std::endl;
    std::cout << "What is your guess? ";
    std::cin >> guess;

    if (guess == secretNumber) {
        std::cout << "Correct! You guessed it!" << std::endl;
    } else {
        std::cout << "Wrong! The number was " << secretNumber << std::endl;
    }
}

// =============================================================================
// MAIN FUNCTION - Uncomment the task you want to run
// =============================================================================
int main() {
    std::cout << "=== PHASE 0 TASKS ===\n" << std::endl;

    // Uncomment the task you want to run:

    // task01();  // Hello World
    // task02();  // Print your name
    // task03();  // Print multiple lines
    // task04();  // Print on one line
    // task05();  // Star pattern
    // task06();  // Store your age
    // task07();  // Calculate birth year
    // task08();  // Store height
    // task09();  // Convert height to cm
    // task10();  // Create profile
    // task11();  // Ask for name (requires input)
    // task12();  // Personalized greeting (requires input)
    // task13();  // Add two numbers (requires input)
    // task14();  // Simple calculator (requires input)
    task15();  // Guessing game (requires input)

    return 0;
}

/*
 * USAGE INSTRUCTIONS:
 * ===================
 *
 * Method 1: Run one task at a time
 * 1. Uncomment one task in main()
 * 2. Comment out the others
 * 3. Build and run
 *
 * Method 2: Create separate files
 * 1. Create a new .cpp file (e.g., my_task01.cpp)
 * 2. Copy the includes and the specific task function
 * 3. Create a main() that calls that task
 * 4. Example:
 *
 *    #include <iostream>
 *
 *    int main() {
 *        std::cout << "Hello, World!" << std::endl;
 *        return 0;
 *    }
 *
 * LEARNING TIPS:
 * ==============
 * - Don't just copy - TYPE the code yourself
 * - Experiment: change values and see what happens
 * - Read error messages carefully
 * - Use CLion's debugger to step through code
 * - Compare your solution to this reference
 *
 * Remember: Your solution might look different - that's okay!
 * There are many ways to solve programming problems.
 */
