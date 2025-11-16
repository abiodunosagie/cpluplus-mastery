# Lesson 1.2: Function Scope and Best Practices
## Understanding Where Variables Live

> "Scope is like a variable's home - it only exists where it's allowed to live."

---

## What Is Scope?

**Scope** = The region of code where a variable exists and can be accessed.

Think of it like **rooms in a house**:
- Variables created in a room only exist in that room
- Once you leave the room, the variable disappears
- Different rooms can have variables with the same name

---

## Local Scope (Function Scope)

Variables created **inside a function** are **local** to that function.

```cpp
#include <iostream>

void greet() {
    std::string message = "Hello!";  // Local to greet()
    std::cout << message << std::endl;
}

int main() {
    greet();
    std::cout << message << std::endl;  // ERROR! message doesn't exist here
    return 0;
}
```

**Error**: `message was not declared in this scope`

**Why?** `message` only exists inside `greet()`. When `greet()` ends, `message` is destroyed.

---

## Block Scope

Variables created inside `{ }` only exist in that block.

```cpp
#include <iostream>

int main() {
    int x = 10;

    if (x > 5) {
        int y = 20;  // y only exists in this block
        std::cout << "x: " << x << std::endl;  // OK: x is in outer scope
        std::cout << "y: " << y << std::endl;  // OK: y exists here
    }

    std::cout << x << std::endl;   // OK: x still exists
    std::cout << y << std::endl;   // ERROR: y doesn't exist here!

    return 0;
}
```

**Rule**: A variable exists from where it's declared until the end of its block `}`.

---

## Global Scope

Variables created **outside all functions** are **global**.

```cpp
#include <iostream>

int globalVariable = 100;  // Global scope

void printGlobal() {
    std::cout << globalVariable << std::endl;  // Can access global
}

int main() {
    std::cout << globalVariable << std::endl;  // Can access global
    printGlobal();
    globalVariable = 200;  // Can modify global
    printGlobal();
    return 0;
}
```

**Output**:
```
100
100
200
```

**Global variables can be accessed from anywhere.**

---

## Local vs Global: Which to Use?

### ❌ Avoid Global Variables

**Why?**
1. **Hard to track**: Any function can change it
2. **Bugs**: Unexpected changes from anywhere
3. **Testing**: Difficult to test functions that depend on globals
4. **Thread safety**: Dangerous in multi-threaded programs

**Example of problems**:
```cpp
int score = 0;  // Global

void addPoints(int points) {
    score += points;
}

void resetGame() {
    score = 0;
}

int main() {
    addPoints(10);
    // ...1000 lines of code...
    // Somewhere, someone calls resetGame()
    // Now your score is 0! Hard to debug where it changed!
    return 0;
}
```

---

### ✅ Prefer Local Variables and Parameters

**Better approach**:
```cpp
#include <iostream>

int addPoints(int currentScore, int points) {
    return currentScore + points;
}

int main() {
    int score = 0;
    score = addPoints(score, 10);
    score = addPoints(score, 5);
    std::cout << "Score: " << score << std::endl;  // 15
    return 0;
}
```

**Benefits**:
- Clear what the function does
- No hidden dependencies
- Easy to test
- Safe in multi-threaded programs

---

## Shadowing (Variable Hiding)

You can have variables with the same name in different scopes.

```cpp
#include <iostream>

int x = 10;  // Global x

void test() {
    int x = 20;  // Local x (shadows global)
    std::cout << "Inside test: " << x << std::endl;  // Prints 20
}

int main() {
    std::cout << "Global x: " << x << std::endl;  // Prints 10
    test();
    std::cout << "Global x: " << x << std::endl;  // Still 10

    if (true) {
        int x = 30;  // Block x (shadows global)
        std::cout << "Inside block: " << x << std::endl;  // Prints 30
    }

    std::cout << "Global x: " << x << std::endl;  // Still 10
    return 0;
}
```

**Output**:
```
Global x: 10
Inside test: 20
Global x: 10
Inside block: 30
Global x: 10
```

**Tip**: Avoid shadowing - it's confusing! Use different names.

---

## Function Overloading

You can have **multiple functions with the same name** if they have **different parameters**.

```cpp
#include <iostream>

// Overloaded functions
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

int main() {
    std::cout << add(5, 3) << std::endl;         // Calls int version: 8
    std::cout << add(5.5, 3.2) << std::endl;     // Calls double version: 8.7
    std::cout << add(1, 2, 3) << std::endl;      // Calls 3-param version: 6
    return 0;
}
```

**The compiler chooses** which function to call based on the argument types.

---

## When to Use Overloading

**Good use case**: Same operation, different types
```cpp
int max(int a, int b);
double max(double a, double b);
std::string max(std::string a, std::string b);
```

**Bad use case**: Different operations
```cpp
int calculate(int a, int b);  // Adds
int calculate(int a);  // Squares the number (confusing!)
```

**Better**:
```cpp
int add(int a, int b);
int square(int a);
```

---

## Header Files and Function Declarations

As projects grow, you split code into multiple files.

### Example: Calculator Project

**calculator.h** (header file - declarations)
```cpp
#ifndef CALCULATOR_H
#define CALCULATOR_H

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);

#endif
```

**calculator.cpp** (implementation file - definitions)
```cpp
#include "calculator.h"

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    return a / b;
}
```

**main.cpp** (uses the calculator)
```cpp
#include <iostream>
#include "calculator.h"

int main() {
    std::cout << "5 + 3 = " << add(5, 3) << std::endl;
    std::cout << "5 - 3 = " << subtract(5, 3) << std::endl;
    return 0;
}
```

### Why Use Header Files?

1. **Organization**: Separate interface (what) from implementation (how)
2. **Reusability**: Include calculator.h in multiple files
3. **Compile time**: Only recompile changed files
4. **Readability**: Easy to see what functions are available

---

## Include Guards

**Why `#ifndef CALCULATOR_H`?**

Prevents **multiple inclusion** (including the same file twice).

```cpp
#ifndef CALCULATOR_H  // If not defined
#define CALCULATOR_H  // Define it

// Your code here

#endif  // End if
```

**Modern alternative** (C++11+):
```cpp
#pragma once

// Your code here
```

`#pragma once` is simpler and does the same thing!

---

## 🎯 Task 21: Scope Demo

**Your Task**: Demonstrate scope by creating functions with local and global variables.

```cpp
#include <iostream>

int globalCount = 0;  // Global

void incrementGlobal() {
    globalCount++;
}

void showLocal() {
    int localCount = 0;  // Local
    localCount++;
    std::cout << "Local count: " << localCount << std::endl;
}

int main() {
    showLocal();  // Prints 1
    showLocal();  // Prints 1 (localCount resets each time!)

    incrementGlobal();
    incrementGlobal();
    std::cout << "Global count: " << globalCount << std::endl;  // Prints 2

    return 0;
}
```

**Run it and observe** how local variables reset, but global persists.

---

## 🎯 Task 22: Function Overloading

**Your Task**: Create overloaded `print` functions.

```cpp
#include <iostream>
#include <string>

void print(int num) {
    std::cout << "Integer: " << num << std::endl;
}

void print(double num) {
    std::cout << "Double: " << num << std::endl;
}

void print(std::string text) {
    std::cout << "String: " << text << std::endl;
}

int main() {
    print(42);
    print(3.14);
    print("Hello!");
    return 0;
}
```

**Expected Output**:
```
Integer: 42
Double: 3.14
String: Hello!
```

---

## 🎯 Task 23: Multi-File Program

**Your Task**: Create a multi-file program.

**math_utils.h**:
```cpp
#pragma once

int square(int n);
int cube(int n);
```

**math_utils.cpp**:
```cpp
#include "math_utils.h"

int square(int n) {
    return n * n;
}

int cube(int n) {
    return n * n * n;
}
```

**main.cpp**:
```cpp
#include <iostream>
#include "math_utils.h"

int main() {
    int num = 5;
    std::cout << "Square of " << num << " = " << square(num) << std::endl;
    std::cout << "Cube of " << num << " = " << cube(num) << std::endl;
    return 0;
}
```

**In CLion**:
1. Right-click project → New → C++ Source File
2. Create `math_utils.cpp`
3. Right-click project → New → C++ Header File
4. Create `math_utils.h`
5. Copy the code above
6. Build and run!

---

## Best Practices Summary

### ✅ DO:
- Use local variables whenever possible
- Pass data via parameters and return values
- Use meaningful names at every scope
- Overload functions for same operation, different types
- Use header files for multi-file projects
- Use `#pragma once` for include guards

### ❌ DON'T:
- Avoid global variables (use them only when absolutely necessary)
- Don't shadow variables (use different names)
- Don't overload for different operations
- Don't put implementation in header files

---

## Quick Reference

**Local variable**:
```cpp
void func() {
    int x = 10;  // Only exists in func()
}
```

**Global variable**:
```cpp
int x = 10;  // Exists everywhere

void func() {
    x++;  // Can access global
}
```

**Function overloading**:
```cpp
int func(int x);
double func(double x);
```

**Header file**:
```cpp
// myfile.h
#pragma once

void myFunction();
```

**Implementation file**:
```cpp
// myfile.cpp
#include "myfile.h"

void myFunction() {
    // Implementation
}
```

---

## What You've Learned

✅ Scope determines where variables exist
✅ Local variables are preferred over global
✅ Functions can be overloaded with different parameters
✅ Header files separate interface from implementation
✅ `#pragma once` prevents multiple inclusion
✅ Multi-file projects organize code better

---

## Next Lesson

You've mastered functions! Now let's learn how to make programs that **make decisions**.

Next: [**Lesson 1.3: If/Else Statements**](03-if-else.md)

---

*"Good scope management is invisible - you only notice when it's done wrong."*
