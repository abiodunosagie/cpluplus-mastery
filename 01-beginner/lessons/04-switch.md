# Lesson 1.4: Switch Statements
## A Cleaner Way to Handle Multiple Choices

> "When you have many options, switch is cleaner than a long if-else chain."

---

## The Problem

You're building a menu system:

```cpp
int choice;
std::cout << "1. New Game\n2. Load Game\n3. Settings\n4. Quit\n";
std::cin >> choice;

if (choice == 1) {
    std::cout << "Starting new game..." << std::endl;
} else if (choice == 2) {
    std::cout << "Loading game..." << std::endl;
} else if (choice == 3) {
    std::cout << "Opening settings..." << std::endl;
} else if (choice == 4) {
    std::cout << "Goodbye!" << std::endl;
} else {
    std::cout << "Invalid choice!" << std::endl;
}
```

**This works**, but it's repetitive and hard to read.

**Solution**: `switch` statement!

---

## Basic Switch Statement

```cpp
int choice;
std::cout << "1. New Game\n2. Load Game\n3. Settings\n4. Quit\n";
std::cin >> choice;

switch (choice) {
    case 1:
        std::cout << "Starting new game..." << std::endl;
        break;
    case 2:
        std::cout << "Loading game..." << std::endl;
        break;
    case 3:
        std::cout << "Opening settings..." << std::endl;
        break;
    case 4:
        std::cout << "Goodbye!" << std::endl;
        break;
    default:
        std::cout << "Invalid choice!" << std::endl;
        break;
}
```

**Much cleaner!**

---

## Switch Syntax

```cpp
switch (expression) {
    case value1:
        // Code for value1
        break;
    case value2:
        // Code for value2
        break;
    default:
        // Code if no case matches
        break;
}
```

### Parts:

1. **`switch (expression)`**: The value to check
2. **`case value:`**: If expression equals value, run this code
3. **`break;`**: Exit the switch (important!)
4. **`default:`**: Runs if no case matches (like `else`)

---

## The Importance of `break`

**Without `break`**, execution "falls through" to the next case!

```cpp
int choice = 2;

switch (choice) {
    case 1:
        std::cout << "One" << std::endl;
        // NO BREAK!
    case 2:
        std::cout << "Two" << std::endl;
        // NO BREAK!
    case 3:
        std::cout << "Three" << std::endl;
        break;
}
```

**Output**:
```
Two
Three
```

**Why?** After `case 2` runs, it continues to `case 3` (fall-through)!

**Always use `break`** unless you specifically want fall-through.

---

## When Fall-Through Is Useful

Sometimes you **want** the same code for multiple cases:

```cpp
char grade;
std::cout << "Enter grade (A-F): ";
std::cin >> grade;

switch (grade) {
    case 'A':
    case 'B':
        std::cout << "Excellent!" << std::endl;
        break;
    case 'C':
        std::cout << "Good!" << std::endl;
        break;
    case 'D':
        std::cout << "Needs improvement" << std::endl;
        break;
    case 'F':
        std::cout << "Failed" << std::endl;
        break;
    default:
        std::cout << "Invalid grade" << std::endl;
        break;
}
```

If user enters 'A' or 'B', both print "Excellent!"

---

## Switch vs If-Else: When to Use Each

### Use `switch` when:
- Checking **one variable** against **multiple specific values**
- Values are **constants** (integers, chars, enums)
- You have **3 or more** options

**Good for switch**:
```cpp
switch (menuChoice) {
    case 1: ...
    case 2: ...
    case 3: ...
}
```

---

### Use `if-else` when:
- Checking **ranges** (`if (x > 10 && x < 20)`)
- Checking **different variables** (`if (age > 18 && hasLicense)`)
- Checking **boolean expressions**
- Using **floats or strings** (switch doesn't work with these in basic C++)

**Good for if-else**:
```cpp
if (age >= 18 && age <= 65) {
    // Range check - can't do with switch
}
```

---

## Switch with Characters

```cpp
#include <iostream>

int main() {
    char operation;
    std::cout << "Enter operation (+, -, *, /): ";
    std::cin >> operation;

    int a = 10, b = 5;

    switch (operation) {
        case '+':
            std::cout << a << " + " << b << " = " << (a + b) << std::endl;
            break;
        case '-':
            std::cout << a << " - " << b << " = " << (a - b) << std::endl;
            break;
        case '*':
            std::cout << a << " * " << b << " = " << (a * b) << std::endl;
            break;
        case '/':
            std::cout << a << " / " << b << " = " << (a / b) << std::endl;
            break;
        default:
            std::cout << "Unknown operation!" << std::endl;
            break;
    }

    return 0;
}
```

---

## Switch with Enums (Preview)

**Enums** = Named constants (we'll learn more later)

```cpp
#include <iostream>

enum Day {
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

int main() {
    Day today = WEDNESDAY;

    switch (today) {
        case MONDAY:
            std::cout << "Start of the work week" << std::endl;
            break;
        case WEDNESDAY:
            std::cout << "Midweek!" << std::endl;
            break;
        case FRIDAY:
            std::cout << "Almost weekend!" << std::endl;
            break;
        case SATURDAY:
        case SUNDAY:
            std::cout << "Weekend!" << std::endl;
            break;
        default:
            std::cout << "Regular day" << std::endl;
            break;
    }

    return 0;
}
```

**Enums + switch** is a powerful combination!

---

## Common Mistakes

### Mistake 1: Forgetting `break`

```cpp
switch (x) {
    case 1:
        std::cout << "One";
        // Forgot break! Falls through to case 2!
    case 2:
        std::cout << "Two";
        break;
}
```

If `x = 1`, output is: `OneTwo`

**Fix**: Add `break` after each case.

---

### Mistake 2: Using Non-Constant Values

```cpp
int x = 5;
int choice = 3;

switch (choice) {
    case x:  // ERROR! x is not a constant!
        std::cout << "Five";
        break;
}
```

**Fix**: Use constants:
```cpp
switch (choice) {
    case 5:  // Literal constant - OK
        std::cout << "Five";
        break;
}
```

---

### Mistake 3: Using Floats or Strings

```cpp
double price = 19.99;

switch (price) {  // ERROR! switch doesn't work with doubles
    case 19.99:
        ...
}
```

**Fix**: Use `if-else` for floats:
```cpp
if (price == 19.99) {
    ...
}
```

For strings (C++), also use `if-else`:
```cpp
std::string name = "Alice";

if (name == "Alice") {
    ...
} else if (name == "Bob") {
    ...
}
```

---

## 🎯 Task 29: Calculator Menu

**Your Task**: Build a calculator with a menu using `switch`.

```cpp
#include <iostream>

int main() {
    int choice;
    double num1, num2;

    std::cout << "=== Calculator ===" << std::endl;
    std::cout << "1. Add" << std::endl;
    std::cout << "2. Subtract" << std::endl;
    std::cout << "3. Multiply" << std::endl;
    std::cout << "4. Divide" << std::endl;
    std::cout << "Enter choice (1-4): ";
    std::cin >> choice;

    std::cout << "Enter first number: ";
    std::cin >> num1;
    std::cout << "Enter second number: ";
    std::cin >> num2;

    switch (choice) {
        case 1:
            std::cout << "Result: " << (num1 + num2) << std::endl;
            break;
        case 2:
            std::cout << "Result: " << (num1 - num2) << std::endl;
            break;
        case 3:
            std::cout << "Result: " << (num1 * num2) << std::endl;
            break;
        case 4:
            if (num2 != 0) {
                std::cout << "Result: " << (num1 / num2) << std::endl;
            } else {
                std::cout << "Error: Division by zero!" << std::endl;
            }
            break;
        default:
            std::cout << "Invalid choice!" << std::endl;
            break;
    }

    return 0;
}
```

**Expected Output**:
```
=== Calculator ===
1. Add
2. Subtract
3. Multiply
4. Divide
Enter choice (1-4): 1
Enter first number: 5
Enter second number: 3
Result: 8
```

---

## 🎯 Task 30: Day of Week

**Your Task**: Convert a number (1-7) to day name using switch.

```cpp
#include <iostream>

int main() {
    int day;
    std::cout << "Enter day number (1-7): ";
    std::cin >> day;

    switch (day) {
        case 1:
            std::cout << "Monday" << std::endl;
            break;
        case 2:
            std::cout << "Tuesday" << std::endl;
            break;
        case 3:
            std::cout << "Wednesday" << std::endl;
            break;
        case 4:
            std::cout << "Thursday" << std::endl;
            break;
        case 5:
            std::cout << "Friday" << std::endl;
            break;
        case 6:
            std::cout << "Saturday" << std::endl;
            break;
        case 7:
            std::cout << "Sunday" << std::endl;
            break;
        default:
            std::cout << "Invalid day number!" << std::endl;
            break;
    }

    return 0;
}
```

**Bonus Challenge**: Add fall-through for weekdays vs weekends:
```cpp
switch (day) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        std::cout << "Weekday - time to work!" << std::endl;
        break;
    case 6:
    case 7:
        std::cout << "Weekend - time to relax!" << std::endl;
        break;
    default:
        std::cout << "Invalid day!" << std::endl;
        break;
}
```

---

## Combining Switch with Functions

Make code even cleaner:

```cpp
#include <iostream>

void startNewGame() {
    std::cout << "Starting new game..." << std::endl;
}

void loadGame() {
    std::cout << "Loading game..." << std::endl;
}

void openSettings() {
    std::cout << "Opening settings..." << std::endl;
}

int main() {
    int choice;
    std::cout << "1. New Game\n2. Load\n3. Settings\nChoice: ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            startNewGame();
            break;
        case 2:
            loadGame();
            break;
        case 3:
            openSettings();
            break;
        default:
            std::cout << "Invalid choice!" << std::endl;
            break;
    }

    return 0;
}
```

**Benefits**:
- Switch handles routing
- Functions handle implementation
- Clean and organized!

---

## Quick Reference

**Basic switch**:
```cpp
switch (variable) {
    case value1:
        // Code
        break;
    case value2:
        // Code
        break;
    default:
        // Code
        break;
}
```

**Multiple cases, same action**:
```cpp
switch (x) {
    case 1:
    case 2:
    case 3:
        // Runs for 1, 2, or 3
        break;
}
```

**Switch works with**:
- `int`
- `char`
- `enum`

**Switch doesn't work with**:
- `float` / `double`
- `std::string` (use if-else)
- Ranges (use if-else)

---

## What You've Learned

✅ Switch statements handle multiple specific values
✅ `break` prevents fall-through
✅ `default` handles unmatched cases
✅ Fall-through can be useful for grouping cases
✅ Switch is cleaner than long if-else chains for menus
✅ Use if-else for ranges, floats, and strings
✅ Combine switch with functions for clean code

---

## Next Lesson

Great! Now you can make decisions. Next, let's learn to **repeat** actions with loops!

Next: [**Lesson 1.5: While Loops**](05-while-loops.md)

---

*"Switch is the traffic controller - directing flow based on specific values."*
