# Lesson 4: Variables - Storing Information
## Teaching the Computer to Remember

> "Variables are like labeled boxes where you store information."

---

## What Is a Variable?

Imagine you're playing a video game. The game remembers:
- Your score: `1250`
- Your player name: `"DragonSlayer"`
- Your health: `87.5`
- Whether you have a key: `true`

How does it remember all this? **Variables!**

**A variable is a named box in memory that stores a value.**

---

## The Box Analogy

Think of variables like storage boxes:

```
┌─────────────────┐
│  score          │  ← Label (the variable name)
│                 │
│     1250        │  ← Contents (the value)
│                 │
└─────────────────┘
```

You can:
- **Create** a box (declare a variable)
- **Label** it (give it a name)
- **Put something in** it (assign a value)
- **Look at what's inside** (read the value)
- **Change what's inside** (update the value)

---

## Creating Your First Variable

### Basic Syntax

```cpp
type name = value;
```

**Example**:
```cpp
int age = 25;
```

**Breaking it down**:
- `int` = The **type** (what kind of data: integer/whole number)
- `age` = The **name** (the label on the box)
- `=` = **Assignment operator** (putting value in the box)
- `25` = The **value** (the data we're storing)
- `;` = **End of statement** (always needed!)

---

## Common Data Types

C++ has different types of boxes for different types of data:

### 1. `int` (Integer)
**Stores**: Whole numbers (no decimals)

**Examples**:
```cpp
int age = 25;
int score = 1000;
int temperature = -5;       // Can be negative!
int year = 2024;
```

**Can store**: -2,147,483,648 to 2,147,483,647 (very big range!)

**Cannot store**: Decimals (25.5 will become 25)

---

### 2. `double` (Decimal Number)
**Stores**: Numbers with decimal points

**Examples**:
```cpp
double height = 1.75;       // meters
double price = 19.99;       // dollars
double pi = 3.14159;
double temperature = -2.5;
```

**Can store**: Very precise decimal numbers

**Use when**: You need fractions or decimal places

---

### 3. `char` (Single Character)
**Stores**: One character (letter, digit, symbol)

**Examples**:
```cpp
char grade = 'A';
char initial = 'J';
char symbol = '$';
char digit = '7';          // '7' as text, not the number 7
```

**Important**: Use **single quotes** `'A'` (not double quotes `"A"`)

---

### 4. `string` (Text)
**Stores**: Multiple characters (words, sentences)

**Examples**:
```cpp
std::string name = "Alice";
std::string message = "Hello, World!";
std::string address = "123 Main Street";
```

**Important**:
- Use **double quotes** `"Hello"`
- Needs `#include <string>` at the top of your file
- Use `std::string` (not just `string`)

---

### 5. `bool` (Boolean / True or False)
**Stores**: Either `true` or `false`

**Examples**:
```cpp
bool isRaining = true;
bool hasKey = false;
bool isGameOver = false;
bool isLoggedIn = true;
```

**Only two possible values**: `true` or `false`

**Use when**: You need yes/no, on/off, true/false values

---

## Examples in Action

### Example 1: Store and Print a Number
```cpp
#include <iostream>

int main() {
    int age = 25;
    std::cout << age << std::endl;
    return 0;
}
```

**Output**: `25`

**Notice**: No quotes around `age`! We're printing the **value** stored in the variable, not the word "age".

---

### Example 2: Store and Print a Name
```cpp
#include <iostream>
#include <string>    // Need this for std::string!

int main() {
    std::string name = "Alice";
    std::cout << name << std::endl;
    return 0;
}
```

**Output**: `Alice`

---

### Example 3: Combining Text and Variables
```cpp
#include <iostream>
#include <string>

int main() {
    std::string name = "Bob";
    int age = 30;

    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;
    return 0;
}
```

**Output**:
```
Name: Bob
Age: 30
```

**Notice**: We mixed regular text (`"Name: "`) with variables (`name`)!

---

## Variable Names: The Rules

### Valid Names ✅
```cpp
int age = 25;
int user_age = 25;
int userAge = 25;      // Called "camelCase"
int age2 = 25;
int AGE = 25;          // (but not recommended - all caps is for constants)
```

### Invalid Names ❌
```cpp
int 2age = 25;         // Can't start with a number!
int my age = 25;       // Can't have spaces!
int my-age = 25;       // Can't use hyphens!
int int = 25;          // Can't use reserved words (int, main, return, etc.)
```

### Best Practices 👍
- **Use meaningful names**: `age` is better than `a`
- **Use camelCase or snake_case**: `userName` or `user_name`
- **Start with lowercase**: `age` (not `Age`)
- **Be consistent**: Pick one style and stick to it

**Good names**:
```cpp
int playerScore = 100;
double accountBalance = 1523.50;
std::string userName = "Alice";
```

**Bad names**:
```cpp
int x = 100;           // What is x?
double d = 1523.50;    // What does d mean?
std::string s = "Alice"; // Not clear!
```

---

## Printing Variables

You can print variables using `std::cout`:

```cpp
int score = 1000;
std::cout << score;              // Prints: 1000
std::cout << "Score: " << score; // Prints: Score: 1000
```

### Combining Multiple Variables
```cpp
std::string firstName = "Alice";
std::string lastName = "Smith";
int age = 28;

std::cout << firstName << " " << lastName << " is " << age << " years old." << std::endl;
```

**Output**: `Alice Smith is 28 years old.`

---

## Changing Variable Values

Variables can **change** (that's why they're called "variables"!):

```cpp
#include <iostream>

int main() {
    int score = 100;
    std::cout << "Score: " << score << std::endl;  // Prints: 100

    score = 200;    // Changed the value!
    std::cout << "Score: " << score << std::endl;  // Prints: 200

    return 0;
}
```

**Output**:
```
Score: 100
Score: 200
```

**Important**: When changing a value, you **don't** write the type again:
```cpp
int score = 100;   // Declare with type
score = 200;       // Update WITHOUT type
```

---

## Declaring Without Initializing

You can create a variable without giving it a value right away:

```cpp
int age;           // Declared but not initialized
age = 25;          // Now we assign a value
```

**BUT**: It's **better** to initialize right away:
```cpp
int age = 25;      // Declare and initialize at once (safer!)
```

**Why?** Uninitialized variables contain **garbage** (random data from memory). This can cause bugs!

---

## Math with Variables

You can do math with numeric variables:

```cpp
#include <iostream>

int main() {
    int a = 10;
    int b = 5;

    int sum = a + b;
    int difference = a - b;
    int product = a * b;
    int quotient = a / b;

    std::cout << "Sum: " << sum << std::endl;           // 15
    std::cout << "Difference: " << difference << std::endl; // 5
    std::cout << "Product: " << product << std::endl;   // 50
    std::cout << "Quotient: " << quotient << std::endl; // 2

    return 0;
}
```

**Math operators**:
- `+` Addition
- `-` Subtraction
- `*` Multiplication
- `/` Division
- `%` Modulo (remainder)

---

## 🎯 Task 6: Store Your Age

**Your Task**: Create a variable to store your age, then print it.

### Instructions:
1. Create a variable called `age` with your age
2. Print it with a label

### Template:
```cpp
#include <iostream>

int main() {
    int age = ____;  // Fill in your age

    std::cout << "I am " << age << " years old." << std::endl;

    return 0;
}
```

### Expected Output (if you're 20):
```
I am 20 years old.
```

**Try it yourself!**

---

## 🎯 Task 7: Calculate Your Birth Year

**Your Task**: Calculate and print the year you were born.

### Hints:
- Current year: 2024 (or use the actual current year)
- Formula: birth year = current year - age

### Template:
```cpp
#include <iostream>

int main() {
    int currentYear = 2024;
    int age = ____;           // Your age
    int birthYear = ____;     // Calculate: currentYear - age

    std::cout << "I was born in " << birthYear << std::endl;

    return 0;
}
```

---

## 🎯 Task 8: Store Your Height

**Your Task**: Store your height in meters (use a decimal).

### Instructions:
1. Use `double` (because height has decimals)
2. Print your height

### Template:
```cpp
#include <iostream>

int main() {
    double height = ____;  // Your height in meters (e.g., 1.75)

    std::cout << "My height is " << height << " meters." << std::endl;

    return 0;
}
```

---

## 🎯 Task 9: Convert Height to Centimeters

**Your Task**: Convert your height from meters to centimeters.

### Hint:
- 1 meter = 100 centimeters
- Formula: `heightCm = heightM * 100`

### Template:
```cpp
#include <iostream>

int main() {
    double heightM = ____;           // Your height in meters
    double heightCm = heightM * 100; // Convert to cm

    std::cout << heightM << " meters = " << heightCm << " cm" << std::endl;

    return 0;
}
```

---

## 🎯 Task 10: Create a Profile

**Your Task**: Create a mini profile with multiple variables.

### Store:
- Your name (string)
- Your age (int)
- Your height in meters (double)
- Whether you like programming (bool)

### Template:
```cpp
#include <iostream>
#include <string>

int main() {
    std::string name = ____;
    int age = ____;
    double height = ____;
    bool likesProgramming = ____;   // true or false

    std::cout << "=== My Profile ===" << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Height: " << height << " meters" << std::endl;
    std::cout << "Likes Programming: " << likesProgramming << std::endl;

    return 0;
}
```

### Example Output:
```
=== My Profile ===
Name: Alice
Age: 25
Height: 1.68 meters
Likes Programming: 1
```

**Note**: `true` prints as `1` and `false` prints as `0`. We'll learn how to print "true" and "false" as text later!

---

## Common Mistakes

### Mistake 1: Forgetting the Type
```cpp
age = 25;    // ERROR! (First time needs type)
```
**Fix**:
```cpp
int age = 25;  // Correct
```

### Mistake 2: Using Quotes for Numbers
```cpp
int age = "25";  // ERROR! (Quotes make it a string, not a number)
```
**Fix**:
```cpp
int age = 25;    // Correct (no quotes for numbers)
```

### Mistake 3: Using Wrong Quotes for Char
```cpp
char grade = "A";  // ERROR! (Double quotes are for strings)
```
**Fix**:
```cpp
char grade = 'A';  // Correct (single quotes for char)
```

### Mistake 4: Forgetting to Include <string>
```cpp
#include <iostream>
// Missing: #include <string>

int main() {
    std::string name = "Alice";  // ERROR!
}
```
**Fix**:
```cpp
#include <iostream>
#include <string>    // Add this!

int main() {
    std::string name = "Alice";  // Now it works
}
```

---

## Quick Reference

| Type | Stores | Example |
|------|--------|---------|
| `int` | Whole numbers | `int age = 25;` |
| `double` | Decimal numbers | `double price = 19.99;` |
| `char` | Single character | `char grade = 'A';` |
| `std::string` | Text | `std::string name = "Alice";` |
| `bool` | True or false | `bool isActive = true;` |

**Creating a variable**:
```cpp
type name = value;
```

**Printing a variable**:
```cpp
std::cout << variableName << std::endl;
```

**Changing a variable**:
```cpp
variableName = newValue;
```

---

## What You've Learned

✅ Variables store information in memory
✅ Different types store different kinds of data
✅ `int` for whole numbers, `double` for decimals
✅ `char` for single characters, `string` for text
✅ `bool` for true/false
✅ Variable names should be meaningful
✅ You can do math with numeric variables
✅ Variables can be changed after creation

---

## Next Lesson

Now you can store information! But what if you want to **ask the user** for information?

That's where **input** comes in!

Next: [**Lesson 5: Talking to Your Program**](05-input-output.md)

---

*"Variables are the computer's memory. Learn to use them well."*
