# Lesson 1.5: While Loops
## Repeating Until a Condition Is Met

> "While loops keep going as long as something is true."

---

## The Problem

You want to keep asking for a password until the user gets it right:

```cpp
std::string password;
std::cout << "Enter password: ";
std::cin >> password;

if (password != "secret") {
    std::cout << "Wrong! Enter password: ";
    std::cin >> password;
}

if (password != "secret") {
    std::cout << "Wrong! Enter password: ";
    std::cin >> password;
}

// How many times do we repeat this?!
```

**This is terrible!** You don't know how many attempts the user will need.

**Solution**: `while` loop!

---

## Basic While Loop

```cpp
#include <iostream>
#include <string>

int main() {
    std::string password;

    std::cout << "Enter password: ";
    std::cin >> password;

    while (password != "secret") {
        std::cout << "Wrong! Try again: ";
        std::cin >> password;
    }

    std::cout << "Access granted!" << std::endl;

    return 0;
}
```

**How it works**:
1. Check condition: Is `password != "secret"`?
2. If **true**: Run the code in `{ }`, then go back to step 1
3. If **false**: Skip the loop and continue

---

## While Loop Syntax

```cpp
while (condition) {
    // Code to repeat
}
```

**As long as condition is true, keep looping!**

---

## Example: Countdown

```cpp
#include <iostream>

int main() {
    int count = 10;

    while (count > 0) {
        std::cout << count << std::endl;
        count--;  // Decrease by 1
    }

    std::cout << "Blast off!" << std::endl;

    return 0;
}
```

**Output**:
```
10
9
8
7
6
5
4
3
2
1
Blast off!
```

**How it works**:
1. `count = 10`, check `10 > 0`? Yes → print 10, `count--` (now 9)
2. Check `9 > 0`? Yes → print 9, `count--` (now 8)
3. ...continue...
4. Check `0 > 0`? No → exit loop

---

## Infinite Loops (And How to Avoid Them!)

If the condition **never becomes false**, the loop runs forever!

```cpp
int x = 1;

while (x > 0) {
    std::cout << x << std::endl;
    x++;  // x keeps getting BIGGER!
}

// This never stops! (infinite loop)
```

**Why?** `x` starts at 1 and keeps increasing. It's always `> 0`!

**Fix**: Make sure the condition eventually becomes false:
```cpp
int x = 10;

while (x > 0) {
    std::cout << x << std::endl;
    x--;  // x decreases, will eventually reach 0
}
```

**Tip**: Always make sure your loop **makes progress** toward ending!

---

## Breaking Out of a Loop

Use `break` to exit a loop early:

```cpp
#include <iostream>

int main() {
    int attempts = 0;
    std::string password;

    while (true) {  // Infinite loop!
        std::cout << "Enter password: ";
        std::cin >> password;
        attempts++;

        if (password == "secret") {
            std::cout << "Access granted!" << std::endl;
            break;  // Exit the loop!
        }

        if (attempts >= 3) {
            std::cout << "Too many attempts!" << std::endl;
            break;  // Exit the loop!
        }

        std::cout << "Wrong password!" << std::endl;
    }

    return 0;
}
```

**`break`** immediately exits the loop, no matter what the condition is.

---

## Continue: Skip to Next Iteration

Use `continue` to skip the rest of the current iteration:

```cpp
#include <iostream>

int main() {
    int i = 0;

    while (i < 10) {
        i++;

        if (i % 2 == 0) {
            continue;  // Skip even numbers!
        }

        std::cout << i << std::endl;  // Only prints odd numbers
    }

    return 0;
}
```

**Output**: `1 3 5 7 9` (only odd numbers)

**`continue`** skips to the next iteration without running the rest of the loop body.

---

## Do-While Loop

**Problem with `while`**: The condition is checked **before** the loop runs.

```cpp
int x = 10;

while (x < 5) {
    std::cout << "This never runs!" << std::endl;
}
```

**Sometimes you want to run the loop at least once**, then check the condition.

**Solution**: `do-while` loop!

```cpp
#include <iostream>

int main() {
    int x = 10;

    do {
        std::cout << "This runs at least once!" << std::endl;
        std::cout << "x = " << x << std::endl;
        x++;
    } while (x < 5);

    return 0;
}
```

**Output**:
```
This runs at least once!
x = 10
```

Even though `x < 5` is false, the code runs **once** before checking.

---

## When to Use Do-While

**Use do-while when**: You need to run the loop **at least once**.

**Example**: Menu that must show at least once
```cpp
#include <iostream>

int main() {
    int choice;

    do {
        std::cout << "\n=== Menu ===" << std::endl;
        std::cout << "1. Play" << std::endl;
        std::cout << "2. Settings" << std::endl;
        std::cout << "3. Quit" << std::endl;
        std::cout << "Choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Playing game..." << std::endl;
                break;
            case 2:
                std::cout << "Opening settings..." << std::endl;
                break;
            case 3:
                std::cout << "Goodbye!" << std::endl;
                break;
            default:
                std::cout << "Invalid choice!" << std::endl;
                break;
        }

    } while (choice != 3);

    return 0;
}
```

The menu **must show at least once**, then keeps showing until user chooses "Quit".

---

## While vs Do-While vs For

| Loop Type | When to Use |
|-----------|-------------|
| **while** | Unknown number of iterations, check condition first |
| **do-while** | Unknown iterations, but must run at least once |
| **for** | Known number of iterations |

**Examples**:

```cpp
// while: Don't know how many guesses needed
while (guess != secretNumber) {
    // Keep guessing
}

// do-while: Menu must show once
do {
    // Show menu
} while (choice != quit);

// for: Know exact count (10 times)
for (int i = 0; i < 10; i++) {
    // Repeat 10 times
}
```

---

## 🎯 Task 31: Countdown Timer

**Your Task**: Create a countdown from N to 1.

```cpp
#include <iostream>

int main() {
    int n;
    std::cout << "Enter countdown start: ";
    std::cin >> n;

    while (n > 0) {
        std::cout << n << std::endl;
        n--;
    }

    std::cout << "Done!" << std::endl;

    return 0;
}
```

**Expected Output** (input: 5):
```
Enter countdown start: 5
5
4
3
2
1
Done!
```

---

## 🎯 Task 32: Password Validator

**Your Task**: Keep asking for a password until correct. Max 3 attempts.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string correctPassword = "admin123";
    std::string password;
    int attempts = 0;
    bool loggedIn = false;

    do {
        std::cout << "Enter password: ";
        std::cin >> password;
        attempts++;

        if (password == correctPassword) {
            std::cout << "Login successful!" << std::endl;
            loggedIn = true;
            break;
        } else {
            std::cout << "Wrong password! ";
            if (attempts < 3) {
                std::cout << "Try again." << std::endl;
            }
        }

    } while (attempts < 3);

    if (!loggedIn) {
        std::cout << "Account locked!" << std::endl;
    }

    return 0;
}
```

**Expected Output** (3 wrong attempts):
```
Enter password: wrong1
Wrong password! Try again.
Enter password: wrong2
Wrong password! Try again.
Enter password: wrong3
Wrong password! Account locked!
```

---

## 🎯 Task 33: Sum Until Zero

**Your Task**: Keep reading numbers and summing them until user enters 0.

```cpp
#include <iostream>

int main() {
    int number;
    int sum = 0;

    std::cout << "Enter numbers (0 to stop):" << std::endl;

    while (true) {
        std::cout << "Number: ";
        std::cin >> number;

        if (number == 0) {
            break;
        }

        sum += number;
    }

    std::cout << "Total sum: " << sum << std::endl;

    return 0;
}
```

**Expected Output**:
```
Enter numbers (0 to stop):
Number: 5
Number: 10
Number: 3
Number: 0
Total sum: 18
```

---

## Common Mistakes

### Mistake 1: Forgetting to Update Loop Variable

```cpp
int x = 0;

while (x < 10) {
    std::cout << x << std::endl;
    // Forgot x++! Infinite loop!
}
```

**Fix**: Always update the variable:
```cpp
while (x < 10) {
    std::cout << x << std::endl;
    x++;  // Don't forget this!
}
```

---

### Mistake 2: Off-by-One Errors

```cpp
int i = 1;

while (i <= 10) {
    std::cout << i << std::endl;
    i++;
}
// Prints 1-10 (10 numbers)

int j = 0;

while (j < 10) {
    std::cout << j << std::endl;
    j++;
}
// Prints 0-9 (also 10 numbers, but different range!)
```

Be careful with `<` vs `<=`!

---

### Mistake 3: Using = Instead of ==

```cpp
int x = 5;

while (x = 10) {  // ERROR! This ASSIGNS 10 to x!
    // This becomes an infinite loop because 10 is always truthy!
}
```

**Fix**: Use `==` for comparison:
```cpp
while (x == 10) {  // Correct
```

---

## Quick Reference

**While loop**:
```cpp
while (condition) {
    // Repeat while condition is true
}
```

**Do-while loop**:
```cpp
do {
    // Runs at least once
} while (condition);
```

**Exit loop early**:
```cpp
break;
```

**Skip to next iteration**:
```cpp
continue;
```

**Infinite loop** (with break):
```cpp
while (true) {
    if (someCondition) {
        break;
    }
}
```

---

## What You've Learned

✅ While loops repeat as long as condition is true
✅ Do-while runs at least once before checking condition
✅ `break` exits the loop immediately
✅ `continue` skips to next iteration
✅ Always make sure loops make progress toward ending
✅ Watch out for infinite loops!
✅ Use while when you don't know how many iterations

---

## Next Lesson

Excellent! You can repeat actions with while loops. Now let's learn the **for loop**, perfect for when you know exactly how many times to repeat!

Next: [**Lesson 1.6: For Loops**](06-for-loops.md)

---

*"Loops are like persistence - keep trying until you succeed."*
