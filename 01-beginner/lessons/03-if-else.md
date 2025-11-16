# Lesson 1.3: If/Else Statements
## Teaching Programs to Make Decisions

> "Programs aren't just calculators - they make choices!"

---

## The Problem

Imagine you're writing a program to check if someone can vote:

```cpp
int age = 17;
std::cout << "You can vote!" << std::endl;
```

**Problem**: This always says "You can vote!" even if the person is too young!

We need the program to **make decisions** based on data.

**Solution**: `if` statements!

---

## What Is an If Statement?

An **if statement** lets your program make decisions:

```
IF (something is true):
    Do this
ELSE:
    Do that instead
```

### Real-World Analogy

```
IF it's raining:
    Take an umbrella
ELSE:
    Leave the umbrella at home
```

The program **checks a condition** and **chooses** what to do.

---

## Basic If Statement

```cpp
#include <iostream>

int main() {
    int age = 18;

    if (age >= 18) {
        std::cout << "You can vote!" << std::endl;
    }

    return 0;
}
```

### Breaking It Down

```cpp
if (age >= 18) {
    std::cout << "You can vote!" << std::endl;
}
```

- **`if`**: Keyword that starts the conditional
- **`(age >= 18)`**: The **condition** (must be true or false)
- **`{ ... }`**: The code that runs **if the condition is true**

**How it works**:
1. Program checks: Is `age >= 18`?
2. If **YES (true)**: Run the code in `{ }`
3. If **NO (false)**: Skip the code and continue

---

## Comparison Operators

These are used to compare values:

| Operator | Meaning | Example | Result |
|----------|---------|---------|--------|
| `==` | Equal to | `5 == 5` | `true` |
| `!=` | Not equal to | `5 != 3` | `true` |
| `>` | Greater than | `5 > 3` | `true` |
| `<` | Less than | `5 < 3` | `false` |
| `>=` | Greater or equal | `5 >= 5` | `true` |
| `<=` | Less or equal | `5 <= 3` | `false` |

**Important**: Use `==` for comparison, not `=`!
- `=` is assignment: `age = 18` (sets age to 18)
- `==` is comparison: `age == 18` (checks if age is 18)

### Examples

```cpp
int x = 10;

if (x == 10) {
    std::cout << "x is 10" << std::endl;   // This runs
}

if (x > 5) {
    std::cout << "x is greater than 5" << std::endl;  // This runs
}

if (x < 5) {
    std::cout << "x is less than 5" << std::endl;     // This DOESN'T run
}
```

---

## If-Else Statement

What if we want to do something when the condition is **false**?

```cpp
#include <iostream>

int main() {
    int age = 16;

    if (age >= 18) {
        std::cout << "You can vote!" << std::endl;
    } else {
        std::cout << "You're too young to vote." << std::endl;
    }

    return 0;
}
```

**Output**: `You're too young to vote.`

### How It Works

```
IF (condition is true):
    Do this
ELSE:
    Do that
```

**One or the other will run, never both!**

---

## If-Else If-Else Chain

What if you have **multiple conditions** to check?

```cpp
#include <iostream>

int main() {
    int score = 85;

    if (score >= 90) {
        std::cout << "Grade: A" << std::endl;
    } else if (score >= 80) {
        std::cout << "Grade: B" << std::endl;
    } else if (score >= 70) {
        std::cout << "Grade: C" << std::endl;
    } else if (score >= 60) {
        std::cout << "Grade: D" << std::endl;
    } else {
        std::cout << "Grade: F" << std::endl;
    }

    return 0;
}
```

**Output**: `Grade: B`

### How It Works

The program checks each condition **in order**:
1. Is `score >= 90`? No, skip.
2. Is `score >= 80`? **Yes!** Run this block, then **stop** checking.
3. (Doesn't check the rest)

**Important**: Only **one** block runs (the first one that's true).

---

## Logical Operators

Sometimes you need to check **multiple conditions**:

### AND: `&&` (Both Must Be True)

```cpp
int age = 25;
bool hasLicense = true;

if (age >= 18 && hasLicense) {
    std::cout << "You can drive!" << std::endl;
}
```

**Truth table**:
| A | B | A && B |
|---|---|--------|
| true | true | **true** |
| true | false | false |
| false | true | false |
| false | false | false |

**Both must be true for the result to be true.**

---

### OR: `||` (At Least One Must Be True)

```cpp
char choice = 'y';

if (choice == 'y' || choice == 'Y') {
    std::cout << "You said yes!" << std::endl;
}
```

**Truth table**:
| A | B | A \|\| B |
|---|---|--------|
| true | true | **true** |
| true | false | **true** |
| false | true | **true** |
| false | false | false |

**At least one must be true.**

---

### NOT: `!` (Reverses True/False)

```cpp
bool isRaining = false;

if (!isRaining) {
    std::cout << "It's not raining, let's go outside!" << std::endl;
}
```

**Truth table**:
| A | !A |
|---|---|
| true | **false** |
| false | **true** |

**Flips the value.**

---

## Combining Logical Operators

```cpp
int age = 25;
bool hasTicket = true;
bool hasID = true;

if ((age >= 18 && hasTicket) || hasID) {
    std::cout << "You can enter!" << std::endl;
}
```

**Use parentheses** to make the logic clear!

---

## Nested If Statements

You can put `if` statements **inside** other `if` statements:

```cpp
#include <iostream>

int main() {
    int age = 20;
    bool hasID = true;

    if (age >= 18) {
        if (hasID) {
            std::cout << "You can enter the club!" << std::endl;
        } else {
            std::cout << "You need an ID!" << std::endl;
        }
    } else {
        std::cout << "You're too young!" << std::endl;
    }

    return 0;
}
```

**But be careful**: Too many nested ifs make code hard to read!

**Better approach** (use `&&`):
```cpp
if (age >= 18 && hasID) {
    std::cout << "You can enter the club!" << std::endl;
} else if (age >= 18) {
    std::cout << "You need an ID!" << std::endl;
} else {
    std::cout << "You're too young!" << std::endl;
}
```

---

## Common Mistakes

### Mistake 1: Using `=` Instead of `==`

```cpp
if (age = 18) {   // ERROR: This ASSIGNS 18 to age!
    // ...
}
```

**Fix**: Use `==` for comparison:
```cpp
if (age == 18) {  // Correct: Checks if age is 18
    // ...
}
```

---

### Mistake 2: Forgetting Curly Braces

```cpp
if (age >= 18)
    std::cout << "You can vote!" << std::endl;
    std::cout << "Welcome!" << std::endl;  // This ALWAYS runs!
```

**Without braces, only the first line is part of the `if`!**

**Fix**: Use braces:
```cpp
if (age >= 18) {
    std::cout << "You can vote!" << std::endl;
    std::cout << "Welcome!" << std::endl;
}
```

**Best practice**: Always use `{ }`, even for single lines!

---

### Mistake 3: Semicolon After If

```cpp
if (age >= 18);   // ERROR: Semicolon ends the if!
{
    std::cout << "This always runs!" << std::endl;
}
```

**Fix**: No semicolon after `if (...)`:
```cpp
if (age >= 18) {
    std::cout << "Now it works!" << std::endl;
}
```

---

## 🎯 Task 24: Age Checker

**Your Task**: Write a program that checks if someone can vote (18+).

### Template:
```cpp
#include <iostream>

int main() {
    int age;
    std::cout << "Enter your age: ";
    std::cin >> age;

    // TODO: Check if age >= 18 and print appropriate message

    return 0;
}
```

### Expected Output (age 20):
```
Enter your age: 20
You can vote!
```

### Expected Output (age 16):
```
Enter your age: 16
You're too young to vote.
```

---

## 🎯 Task 25: Grade Evaluator

**Your Task**: Convert a numeric score to a letter grade.

**Grading scale**:
- 90-100: A
- 80-89: B
- 70-79: C
- 60-69: D
- Below 60: F

### Template:
```cpp
#include <iostream>

int main() {
    int score;
    std::cout << "Enter your score: ";
    std::cin >> score;

    // TODO: Use if-else if-else to determine grade

    return 0;
}
```

### Expected Output:
```
Enter your score: 85
Grade: B
```

---

## 🎯 Task 26: Login System

**Your Task**: Create a simple login system that checks username AND password.

**Correct credentials**:
- Username: `admin`
- Password: `1234`

### Template:
```cpp
#include <iostream>
#include <string>

int main() {
    std::string username, password;

    std::cout << "Username: ";
    std::cin >> username;

    std::cout << "Password: ";
    std::cin >> password;

    // TODO: Check if both username and password are correct

    return 0;
}
```

### Expected Output (correct):
```
Username: admin
Password: 1234
Login successful!
```

### Expected Output (wrong):
```
Username: admin
Password: wrong
Login failed!
```

---

## 🎯 Task 27: Leap Year Checker

**Your Task**: Determine if a year is a leap year.

**Rules**:
1. If divisible by 4, it's a leap year
2. EXCEPT if it's divisible by 100, it's NOT a leap year
3. EXCEPT if it's divisible by 400, it IS a leap year

**Examples**:
- 2024: Leap year (divisible by 4)
- 1900: NOT a leap year (divisible by 100 but not 400)
- 2000: Leap year (divisible by 400)

### Template:
```cpp
#include <iostream>

int main() {
    int year;
    std::cout << "Enter a year: ";
    std::cin >> year;

    // TODO: Implement leap year logic

    return 0;
}
```

### Expected Output:
```
Enter a year: 2024
2024 is a leap year.
```

**Hint**: Use `%` (modulo) to check divisibility:
```cpp
if (year % 4 == 0) {
    // Divisible by 4
}
```

---

## 🎯 Task 28: Min/Max Finder

**Your Task**: Find the minimum and maximum of three numbers.

### Template:
```cpp
#include <iostream>

int main() {
    int a, b, c;
    std::cout << "Enter three numbers: ";
    std::cin >> a >> b >> c;

    // TODO: Find min and max

    std::cout << "Min: " << min << std::endl;
    std::cout << "Max: " << max << std::endl;

    return 0;
}
```

### Expected Output:
```
Enter three numbers: 5 2 9
Min: 2
Max: 9
```

---

## Quick Reference

**Basic if**:
```cpp
if (condition) {
    // Code runs if true
}
```

**If-else**:
```cpp
if (condition) {
    // Code runs if true
} else {
    // Code runs if false
}
```

**If-else if-else**:
```cpp
if (condition1) {
    // Runs if condition1 is true
} else if (condition2) {
    // Runs if condition2 is true
} else {
    // Runs if all above are false
}
```

**Comparison operators**:
- `==` equal
- `!=` not equal
- `>` greater
- `<` less
- `>=` greater or equal
- `<=` less or equal

**Logical operators**:
- `&&` AND (both must be true)
- `||` OR (at least one must be true)
- `!` NOT (reverses true/false)

---

## What You've Learned

✅ If statements let programs make decisions
✅ Use comparison operators to check conditions
✅ `else` handles the false case
✅ `else if` checks multiple conditions
✅ `&&` requires both conditions to be true
✅ `||` requires at least one to be true
✅ `!` reverses a boolean value
✅ Always use `==` for comparison (not `=`)

---

## Next Lesson

Great! You can make decisions. Now let's learn an alternative: **switch statements**!

Next: [**Lesson 1.4: Switch Statements**](04-switch.md)

---

*"The power to choose is what makes programs intelligent."*
