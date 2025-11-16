# Lesson 5: Talking to Your Program
## Input and Output (Making Programs Interactive!)

> "A program that listens is more powerful than one that just talks."

---

## What You'll Learn

So far, all your programs have been **one-way**: they print stuff, and you watch.

Now we're making them **two-way**: you can **talk** to your program, and it **listens**!

**Output** = Program talks to you (`cout`)
**Input** = You talk to program (`cin`)

---

## Output (Review): `cout`

You already know this from previous lessons:

```cpp
std::cout << "Hello!" << std::endl;
```

This **sends** data to the screen (output).

**Think of it as**: The program speaking to you.

---

## Input: `cin`

**cin** = **C**haracter **IN**put

This **receives** data from the keyboard (input).

**Think of it as**: You speaking to the program.

### Basic Syntax

```cpp
std::cin >> variableName;
```

**Notice**: We use `>>` (instead of `<<`)

**Why?**
- `<<` = **Send data TO** cout (arrows point TO cout)
- `>>` = **Get data FROM** cin (arrows point FROM cin)

```cpp
std::cout << data;    // Send data → to screen
std::cin >> data;     // Get data ← from keyboard
```

---

## Your First Interactive Program

Let's ask the user for their name:

```cpp
#include <iostream>
#include <string>

int main() {
    std::string name;

    std::cout << "What is your name? ";
    std::cin >> name;

    std::cout << "Hello, " << name << "!" << std::endl;

    return 0;
}
```

### How It Works:

1. **Line 6**: Create an empty variable called `name`
2. **Line 8**: Print the question "What is your name? "
3. **Line 9**: **Wait** for the user to type something and press Enter
4. **Line 9**: Store what they typed in the `name` variable
5. **Line 11**: Print "Hello, " + their name + "!"

### Example Run:
```
What is your name? Alice
Hello, Alice!
```

**Try it yourself!** Type it in CLion and run it.

---

## Reading Different Types

### Reading an Integer

```cpp
#include <iostream>

int main() {
    int age;

    std::cout << "How old are you? ";
    std::cin >> age;

    std::cout << "You are " << age << " years old." << std::endl;

    return 0;
}
```

**Example Run**:
```
How old are you? 25
You are 25 years old.
```

---

### Reading a Decimal Number

```cpp
#include <iostream>

int main() {
    double price;

    std::cout << "Enter price: ";
    std::cin >> price;

    std::cout << "That costs $" << price << std::endl;

    return 0;
}
```

**Example Run**:
```
Enter price: 19.99
That costs $19.99
```

---

## Reading Multiple Inputs

You can use `cin` multiple times:

```cpp
#include <iostream>
#include <string>

int main() {
    std::string name;
    int age;

    std::cout << "What is your name? ";
    std::cin >> name;

    std::cout << "How old are you? ";
    std::cin >> age;

    std::cout << "Hello, " << name << "! You are " << age << " years old." << std::endl;

    return 0;
}
```

**Example Run**:
```
What is your name? Bob
How old are you? 30
Hello, Bob! You are 30 years old.
```

---

## Chain Multiple Inputs

You can read multiple values in one line:

```cpp
#include <iostream>

int main() {
    int a, b, c;

    std::cout << "Enter three numbers: ";
    std::cin >> a >> b >> c;

    std::cout << "You entered: " << a << ", " << b << ", " << c << std::endl;

    return 0;
}
```

**Example Run**:
```
Enter three numbers: 5 10 15
You entered: 5, 10, 15
```

**How to input**: Type numbers separated by **spaces** or **Enter**, then press Enter.

---

## Important: `cin` Stops at Spaces!

**Problem**: `cin >>` stops reading at the first space.

```cpp
std::string name;
std::cout << "What is your name? ";
std::cin >> name;
std::cout << "Hello, " << name << std::endl;
```

**Example Run**:
```
What is your name? Alice Smith
Hello, Alice
```

**Oops!** It only read "Alice", not "Alice Smith".

### Solution: Use `getline()`

For reading **full lines** (with spaces):

```cpp
#include <iostream>
#include <string>

int main() {
    std::string fullName;

    std::cout << "What is your full name? ";
    std::getline(std::cin, fullName);

    std::cout << "Hello, " << fullName << "!" << std::endl;

    return 0;
}
```

**Example Run**:
```
What is your full name? Alice Smith
Hello, Alice Smith!
```

**Syntax**: `std::getline(std::cin, variableName);`

**Use `getline` when**: You need to read text with spaces.

---

## Mixing `cin` and `getline` (Advanced Gotcha!)

**Problem**: If you use `cin >>` before `getline`, there's a weird bug.

```cpp
int age;
std::string name;

std::cout << "Enter your age: ";
std::cin >> age;

std::cout << "Enter your name: ";
std::getline(std::cin, name);  // BUG: This gets skipped!

std::cout << "Name: " << name << ", Age: " << age << std::endl;
```

**What happens**: The `getline` reads the leftover "Enter" from the age input and thinks the user pressed Enter immediately.

### Solution: Use `std::cin.ignore()`

```cpp
int age;
std::string name;

std::cout << "Enter your age: ";
std::cin >> age;
std::cin.ignore();  // Clear the leftover newline!

std::cout << "Enter your name: ";
std::getline(std::cin, name);

std::cout << "Name: " << name << ", Age: " << age << std::endl;
```

**What `cin.ignore()` does**: Clears any leftover characters (like the Enter key).

**For now**: Just remember to use `cin.ignore()` after `cin >>` if you're going to use `getline` next.

---

## Math with User Input

Let's make a simple calculator!

```cpp
#include <iostream>

int main() {
    int num1, num2;

    std::cout << "Enter first number: ";
    std::cin >> num1;

    std::cout << "Enter second number: ";
    std::cin >> num2;

    int sum = num1 + num2;

    std::cout << num1 << " + " << num2 << " = " << sum << std::endl;

    return 0;
}
```

**Example Run**:
```
Enter first number: 10
Enter second number: 5
10 + 5 = 15
```

---

## 🎯 Task 11: Ask for User's Name

**Your Task**: Ask the user for their name and greet them.

### Template:
```cpp
#include <iostream>
#include <string>

int main() {
    std::string name;

    // Ask for name
    std::cout << "What is your name? ";
    // Read the name

    // Greet the user
    std::cout << "Nice to meet you, " << _____ << "!" << std::endl;

    return 0;
}
```

### Expected Output:
```
What is your name? Alice
Nice to meet you, Alice!
```

---

## 🎯 Task 12: Personalized Greeting

**Your Task**: Ask for the user's name and age, then create a personalized message.

### Template:
```cpp
#include <iostream>
#include <string>

int main() {
    std::string name;
    int age;

    std::cout << "What is your name? ";
    std::cin >> name;

    std::cout << "How old are you? ";
    std::cin >> age;

    std::cout << "Hello, " << _____ << "! You are " << _____ << " years old." << std::endl;

    return 0;
}
```

### Expected Output:
```
What is your name? Bob
How old are you? 30
Hello, Bob! You are 30 years old.
```

---

## 🎯 Task 13: Add Two Numbers

**Your Task**: Ask the user for two numbers, then print their sum.

### Template:
```cpp
#include <iostream>

int main() {
    int a, b;

    std::cout << "Enter first number: ";
    // Read a

    std::cout << "Enter second number: ";
    // Read b

    // Calculate sum

    std::cout << "The sum is: " << _____ << std::endl;

    return 0;
}
```

### Expected Output:
```
Enter first number: 7
Enter second number: 3
The sum is: 10
```

---

## 🎯 Task 14: Simple Calculator

**Your Task**: Ask for two numbers, then print:
- Sum
- Difference
- Product
- Quotient

### Template:
```cpp
#include <iostream>

int main() {
    int a, b;

    std::cout << "Enter first number: ";
    std::cin >> a;

    std::cout << "Enter second number: ";
    std::cin >> b;

    // Calculate all operations
    int sum = a + b;
    int difference = a - b;
    int product = a * b;
    int quotient = a / b;

    // Print results
    std::cout << "Sum: " << _____ << std::endl;
    std::cout << "Difference: " << _____ << std::endl;
    std::cout << "Product: " << _____ << std::endl;
    std::cout << "Quotient: " << _____ << std::endl;

    return 0;
}
```

### Expected Output:
```
Enter first number: 10
Enter second number: 2
Sum: 12
Difference: 8
Product: 20
Quotient: 5
```

---

## 🎯 Task 15: Guessing Game (Simple Version)

**Your Task**: Create a simple number guessing game.

1. You (the programmer) pick a secret number (hardcode it)
2. Ask the user to guess
3. Tell them if they got it right or wrong

### Template:
```cpp
#include <iostream>

int main() {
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

    return 0;
}
```

### Expected Output (if they guess 42):
```
I'm thinking of a number between 1 and 100.
What is your guess? 42
Correct! You guessed it!
```

### Expected Output (if they guess wrong):
```
I'm thinking of a number between 1 and 100.
What is your guess? 25
Wrong! The number was 42
```

**Note**: We're using `if/else` here. Don't worry if you don't fully understand it yet - we'll learn it in Phase 1!

---

## Formatting Output Nicely

You can make output look nicer with spacing:

```cpp
std::cout << "Name:   " << name << std::endl;
std::cout << "Age:    " << age << std::endl;
std::cout << "Height: " << height << std::endl;
```

**Output**:
```
Name:   Alice
Age:    25
Height: 1.68
```

Or use `\t` (tab character):

```cpp
std::cout << "Name:\t" << name << std::endl;
std::cout << "Age:\t" << age << std::endl;
```

---

## Common Mistakes

### Mistake 1: Using `<<` Instead of `>>`
```cpp
std::cin << name;  // ERROR! (Wrong direction)
```
**Fix**:
```cpp
std::cin >> name;  // Correct
```

**Remember**: `>>` points FROM cin TO the variable.

---

### Mistake 2: Forgetting to Declare Variable
```cpp
std::cout << "Enter age: ";
std::cin >> age;  // ERROR! (age doesn't exist yet)
```
**Fix**:
```cpp
int age;          // Declare first!
std::cout << "Enter age: ";
std::cin >> age;  // Now it works
```

---

### Mistake 3: Wrong Type
```cpp
int age;
std::cout << "Enter age: ";
std::cin >> age;
```

**If user enters**: `25.5`
**Variable stores**: `25` (decimal part is lost!)

**Fix**: Use `double` if you need decimals:
```cpp
double age;
std::cin >> age;  // Can now store 25.5
```

---

### Mistake 4: Reading String with Spaces Using `cin >>`
```cpp
std::string name;
std::cin >> name;  // Only reads first word!
```

**Fix**:
```cpp
std::string name;
std::getline(std::cin, name);  // Reads full line
```

---

## Quick Reference

**Output (Print)**:
```cpp
std::cout << "text" << variable << std::endl;
```

**Input (Read)**:
```cpp
std::cin >> variable;           // Read one word/number
std::getline(std::cin, variable); // Read full line (with spaces)
```

**Clear buffer after cin**:
```cpp
std::cin.ignore();  // Use before getline if you used cin >> before
```

**Read multiple values**:
```cpp
std::cin >> a >> b >> c;
```

---

## What You've Learned

✅ `cout` sends output to the screen
✅ `cin` receives input from the keyboard
✅ `>>` points FROM cin TO variable
✅ `<<` points FROM data TO cout
✅ `cin >>` stops at spaces
✅ `getline()` reads full lines with spaces
✅ Use `cin.ignore()` when mixing `cin >>` and `getline`
✅ You can read any type: int, double, string, etc.

---

## Phase 0 Complete! 🎉

**Congratulations!** You've finished Phase 0!

You now understand:
- ✅ How computers work
- ✅ How to use CLion
- ✅ How to write and run C++ programs
- ✅ How to use variables
- ✅ How to get input and show output

You've completed **15 tasks** and learned the **fundamentals of C++**!

---

## What's Next?

You're ready for **Phase 1: Beginner**, where you'll learn:
- Functions (organizing your code)
- If/else statements (making decisions)
- Loops (repeating actions)
- Arrays (storing lists of data)

And you'll build **real projects** like a text adventure game and a todo list app!

Next: [**Phase 1: Beginner**](../../01-beginner/README.md)

---

*"You've built the foundation. Now let's build the house."*
