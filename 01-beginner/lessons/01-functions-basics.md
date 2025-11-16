# Lesson 1.1: What Are Functions?
## Organizing Code Like LEGO Blocks

> "Functions are reusable blocks of code that do one specific job."

---

## The Problem

Imagine you're writing a program that greets people:

```cpp
#include <iostream>
#include <string>

int main() {
    std::string name1 = "Alice";
    std::cout << "Hello, " << name1 << "! Welcome!" << std::endl;

    std::string name2 = "Bob";
    std::cout << "Hello, " << name2 << "! Welcome!" << std::endl;

    std::string name3 = "Charlie";
    std::cout << "Hello, " << name3 << "! Welcome!" << std::endl;

    return 0;
}
```

**Problem**: We're writing almost the same code three times! That's:
- ❌ Repetitive (boring!)
- ❌ Hard to maintain (if you want to change the greeting, you have to change it everywhere)
- ❌ Error-prone (you might forget to change one)

**Solution**: Functions!

---

## What Is a Function?

A **function** is a named block of code that:
1. **Does one specific job**
2. **Can be reused** many times
3. **Can accept inputs** (parameters)
4. **Can produce output** (return value)

### Real-World Analogy

Think of a **vending machine**:

```
┌─────────────────┐
│ Vending Machine │
│                 │
│  [Input: $2]    │  ← You give it money (parameter)
│  [Press B3]     │  ← You tell it what you want
│                 │
│  [Output: Soda] │  ← It gives you a soda (return value)
└─────────────────┘
```

A function works the same way:
- **Input**: You give it data (parameters)
- **Process**: It does something with the data
- **Output**: It gives you a result (return value)

---

## Your First Function

Let's create a function to greet people:

```cpp
#include <iostream>
#include <string>

// This is a function!
void greet(std::string name) {
    std::cout << "Hello, " << name << "! Welcome!" << std::endl;
}

int main() {
    greet("Alice");     // Call the function
    greet("Bob");
    greet("Charlie");

    return 0;
}
```

**Output**:
```
Hello, Alice! Welcome!
Hello, Bob! Welcome!
Hello, Charlie! Welcome!
```

**Much cleaner!** Instead of repeating the code 3 times, we **call** the function 3 times.

---

## Anatomy of a Function

Let's break down the function:

```cpp
void greet(std::string name) {
    std::cout << "Hello, " << name << "! Welcome!" << std::endl;
}
```

### 1. Return Type: `void`
**What it means**: This function doesn't return (give back) any value.

`void` = "nothing"

Other return types:
- `int` = Returns an integer
- `double` = Returns a decimal number
- `std::string` = Returns text
- `bool` = Returns true/false

### 2. Function Name: `greet`
This is what you **call** the function.

**Naming rules** (same as variables):
- Must start with a letter
- Can contain letters, numbers, underscores
- Cannot contain spaces or special characters
- Should be descriptive (says what the function does)

**Good names**:
- `greet`
- `calculateSum`
- `findMax`

**Bad names**:
- `f` (not descriptive)
- `doStuff` (too vague)

### 3. Parameters: `std::string name`
**What it is**: Input data the function needs to do its job.

Think of it as: "To greet someone, I need to know their **name**."

**Syntax**: `type parameterName`

You can have **multiple parameters**:
```cpp
void greet(std::string name, int age) {
    std::cout << "Hello, " << name << "! You are " << age << " years old." << std::endl;
}
```

**Or no parameters**:
```cpp
void sayHello() {
    std::cout << "Hello!" << std::endl;
}
```

### 4. Function Body: `{ ... }`
The code that actually **does** something.

Everything between `{` and `}` is what runs when you call the function.

---

## Calling a Function

To **use** a function, you **call** it:

```cpp
functionName(arguments);
```

**Example**:
```cpp
greet("Alice");   // Calls greet with "Alice" as the argument
```

**What happens**:
1. Program jumps to the `greet` function
2. `name` becomes `"Alice"`
3. The function runs: prints "Hello, Alice! Welcome!"
4. Program returns to where it was called

---

## Functions That Return Values

Some functions **calculate** something and **give back** a result.

### Example: Add Two Numbers

```cpp
#include <iostream>

int add(int a, int b) {
    int sum = a + b;
    return sum;    // Give back the result!
}

int main() {
    int result = add(5, 3);
    std::cout << "5 + 3 = " << result << std::endl;

    return 0;
}
```

**Output**: `5 + 3 = 8`

### Breaking It Down

```cpp
int add(int a, int b) {
    int sum = a + b;
    return sum;
}
```

- **`int` (return type)**: This function returns an integer
- **`add` (name)**: The function is called "add"
- **`int a, int b` (parameters)**: It takes two integers as input
- **`return sum;`**: Sends the calculated sum back to the caller

### Using the Return Value

```cpp
int result = add(5, 3);   // result becomes 8
```

You can also use it directly:
```cpp
std::cout << add(10, 20) << std::endl;   // Prints 30
```

---

## Why Use Functions?

### 1. **Avoid Repetition (DRY: Don't Repeat Yourself)**

**Without functions**:
```cpp
std::cout << "Area of rectangle 1: " << 5 * 3 << std::endl;
std::cout << "Area of rectangle 2: " << 10 * 7 << std::endl;
std::cout << "Area of rectangle 3: " << 8 * 4 << std::endl;
```

**With functions**:
```cpp
int calculateArea(int width, int height) {
    return width * height;
}

std::cout << "Area of rectangle 1: " << calculateArea(5, 3) << std::endl;
std::cout << "Area of rectangle 2: " << calculateArea(10, 7) << std::endl;
std::cout << "Area of rectangle 3: " << calculateArea(8, 4) << std::endl;
```

### 2. **Easier to Maintain**

If you want to change how area is calculated, you only change **one place** (the function), not everywhere it's used.

### 3. **Easier to Read**

```cpp
double total = calculateTotal(price, tax, discount);
```

vs

```cpp
double total = price + (price * tax) - (price * discount);
```

The first is **clearer** - you immediately know what it's doing.

### 4. **Easier to Test**

You can test each function independently to make sure it works correctly.

### 5. **Reusable**

Write it once, use it everywhere!

---

## Function Order Matters (Forward Declaration)

**Problem**: Functions must be **defined before** they're called.

**This works**:
```cpp
#include <iostream>

void greet() {
    std::cout << "Hello!" << std::endl;
}

int main() {
    greet();   // Works: greet is defined above
    return 0;
}
```

**This doesn't work**:
```cpp
#include <iostream>

int main() {
    greet();   // ERROR: greet doesn't exist yet!
    return 0;
}

void greet() {
    std::cout << "Hello!" << std::endl;
}
```

### Solution 1: Define Before Use

Put functions **above** `main()`.

### Solution 2: Forward Declaration

Tell the compiler "this function exists, I'll define it later":

```cpp
#include <iostream>

// Forward declaration
void greet();

int main() {
    greet();   // Now it works!
    return 0;
}

// Actual definition
void greet() {
    std::cout << "Hello!" << std::endl;
}
```

**Syntax**: Just write the function signature with a semicolon.

---

## 🎯 Task 16: Greeting Function

**Your Task**: Create a function called `greetUser` that asks for the user's name and greets them.

### Template:
```cpp
#include <iostream>
#include <string>

void greetUser() {
    std::string name;
    std::cout << "What is your name? ";
    std::cin >> name;
    std::cout << "Hello, " << name << "!" << std::endl;
}

int main() {
    greetUser();   // Call the function
    return 0;
}
```

### Expected Output:
```
What is your name? Alice
Hello, Alice!
```

---

## 🎯 Task 17: Add Function

**Your Task**: Create a function called `add` that takes two integers and **returns** their sum.

### Template:
```cpp
#include <iostream>

int add(int a, int b) {
    // TODO: Calculate and return sum
}

int main() {
    int result = add(10, 5);
    std::cout << "10 + 5 = " << result << std::endl;

    std::cout << "20 + 30 = " << add(20, 30) << std::endl;

    return 0;
}
```

### Expected Output:
```
10 + 5 = 15
20 + 30 = 50
```

---

## 🎯 Task 18: Temperature Converter

**Your Task**: Create a function that converts Celsius to Fahrenheit.

**Formula**: `F = C * 9/5 + 32`

### Template:
```cpp
#include <iostream>

double celsiusToFahrenheit(double celsius) {
    // TODO: Convert and return
}

int main() {
    double celsius;
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    double fahrenheit = celsiusToFahrenheit(celsius);
    std::cout << celsius << "°C = " << fahrenheit << "°F" << std::endl;

    return 0;
}
```

### Expected Output:
```
Enter temperature in Celsius: 0
0°C = 32°F
```

---

## 🎯 Task 19: Circle Calculator

**Your Task**: Create a function that calculates the area of a circle.

**Formula**: `Area = π * r²` (Use `3.14159` for π)

### Template:
```cpp
#include <iostream>

double calculateCircleArea(double radius) {
    // TODO: Calculate and return area
}

int main() {
    double radius;
    std::cout << "Enter radius: ";
    std::cin >> radius;

    double area = calculateCircleArea(radius);
    std::cout << "Area = " << area << std::endl;

    return 0;
}
```

### Expected Output:
```
Enter radius: 5
Area = 78.5397
```

---

## 🎯 Task 20: Grade Calculator

**Your Task**: Create a function that takes a score (0-100) and returns a letter grade.

**Grading scale**:
- 90-100: A
- 80-89: B
- 70-79: C
- 60-69: D
- Below 60: F

### Template:
```cpp
#include <iostream>

char calculateGrade(int score) {
    // TODO: Determine and return grade letter
    if (score >= 90) {
        return 'A';
    }
    // ... continue for other grades
}

int main() {
    int score;
    std::cout << "Enter score: ";
    std::cin >> score;

    char grade = calculateGrade(score);
    std::cout << "Grade: " << grade << std::endl;

    return 0;
}
```

### Expected Output:
```
Enter score: 85
Grade: B
```

---

## Common Mistakes

### Mistake 1: Forgetting `return`
```cpp
int add(int a, int b) {
    int sum = a + b;
    // ERROR: Forgot to return!
}
```
**Fix**: Add `return sum;`

### Mistake 2: Wrong Return Type
```cpp
void add(int a, int b) {
    return a + b;   // ERROR: void means no return!
}
```
**Fix**: Change `void` to `int`

### Mistake 3: Calling Function with Wrong Arguments
```cpp
int add(int a, int b) {
    return a + b;
}

int main() {
    add(5);   // ERROR: add expects 2 arguments, got 1!
}
```
**Fix**: Provide both arguments: `add(5, 3)`

---

## Quick Reference

**Define a function**:
```cpp
returnType functionName(parameterType parameterName) {
    // Code here
    return value;  // Only if returnType is not void
}
```

**Call a function**:
```cpp
functionName(arguments);
```

**Function with no parameters**:
```cpp
void sayHello() {
    std::cout << "Hello!" << std::endl;
}
```

**Function with no return value**:
```cpp
void printNumber(int num) {
    std::cout << num << std::endl;
}
```

---

## What You've Learned

✅ Functions organize code into reusable blocks
✅ `void` means the function doesn't return anything
✅ Functions can take parameters (inputs)
✅ Functions can return values (outputs)
✅ Use `return` to send a value back
✅ Call functions by name with parentheses
✅ Functions make code cleaner and easier to maintain

---

## Next Lesson

You've mastered the basics of functions! Now let's dive deeper into **scope**, **overloading**, and **header files**.

Next: [**Lesson 1.2: Function Scope and Best Practices**](02-functions-advanced.md)

---

*"A well-written function is like a good tool - does one job perfectly."*
