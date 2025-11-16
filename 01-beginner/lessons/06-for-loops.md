# Lesson 1.6: For Loops
## Repeating Actions Efficiently

> "Loops are like telling someone: 'Do this 10 times' instead of saying it 10 times."

---

## The Problem

You want to print numbers 1 to 10:

```cpp
std::cout << 1 << std::endl;
std::cout << 2 << std::endl;
std::cout << 3 << std::endl;
// ... 7 more lines!
```

**This is terrible!** What if you wanted to print 1 to 100? Or 1000?

**Solution**: Loops!

---

## What Is a For Loop?

A **for loop** repeats code a specific number of times.

**Syntax**:
```cpp
for (initialization; condition; update) {
    // Code to repeat
}
```

### Simple Example

```cpp
#include <iostream>

int main() {
    for (int i = 1; i <= 10; i++) {
        std::cout << i << std::endl;
    }
    return 0;
}
```

**Output**:
```
1
2
3
4
5
6
7
8
9
10
```

**Only 3 lines of code instead of 10!**

---

## Anatomy of a For Loop

```cpp
for (int i = 1; i <= 10; i++) {
    std::cout << i << std::endl;
}
```

### Part 1: Initialization (`int i = 1`)
**What it does**: Creates the loop counter and sets its starting value.

`int i = 1` means: "Create a variable called `i` and set it to 1"

`i` is the **loop counter** (tracks which iteration we're on).

---

### Part 2: Condition (`i <= 10`)
**What it does**: Checks if the loop should continue.

**Before each iteration**, the loop asks: "Is `i <= 10`?"
- If **YES**: Run the loop body again
- If **NO**: Exit the loop

---

### Part 3: Update (`i++`)
**What it does**: Changes the counter after each iteration.

`i++` means: "Add 1 to i" (same as `i = i + 1`)

This happens **after** each loop iteration.

---

### How It Works (Step by Step)

```cpp
for (int i = 1; i <= 10; i++) {
    std::cout << i << std::endl;
}
```

1. **Initialization**: `i = 1`
2. **Check condition**: Is `i <= 10`? Yes (1 <= 10)
3. **Run body**: Print `1`
4. **Update**: `i++` (i becomes 2)
5. **Check condition**: Is `i <= 10`? Yes (2 <= 10)
6. **Run body**: Print `2`
7. **Update**: `i++` (i becomes 3)
8. ...continue...
9. **i becomes 11**
10. **Check condition**: Is `i <= 10`? No (11 > 10)
11. **Exit loop**

---

## Common For Loop Patterns

### Pattern 1: Count from 0 to N

```cpp
for (int i = 0; i < 5; i++) {
    std::cout << i << std::endl;
}
```

**Output**:
```
0
1
2
3
4
```

**Note**: `i < 5` (not `i <= 5`) to stop at 4.

---

### Pattern 2: Count Backwards

```cpp
for (int i = 10; i >= 1; i--) {
    std::cout << i << std::endl;
}
std::cout << "Blast off!" << std::endl;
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

`i--` means: "Subtract 1 from i"

---

### Pattern 3: Count by 2s (Even Numbers)

```cpp
for (int i = 0; i <= 10; i += 2) {
    std::cout << i << std::endl;
}
```

**Output**:
```
0
2
4
6
8
10
```

`i += 2` means: "Add 2 to i" (same as `i = i + 2`)

---

### Pattern 4: Loop Through Array (Preview)

```cpp
int numbers[] = {10, 20, 30, 40, 50};

for (int i = 0; i < 5; i++) {
    std::cout << numbers[i] << std::endl;
}
```

**Output**:
```
10
20
30
40
50
```

We'll cover arrays in detail soon!

---

## Nested Loops (Loops Inside Loops)

You can put loops **inside** other loops:

```cpp
for (int row = 1; row <= 3; row++) {
    for (int col = 1; col <= 3; col++) {
        std::cout << "*";
    }
    std::cout << std::endl;  // New line after each row
}
```

**Output**:
```
***
***
***
```

**How it works**:
- Outer loop runs 3 times (row = 1, 2, 3)
- For each row, inner loop runs 3 times (col = 1, 2, 3)
- Total: 3 × 3 = 9 stars

---

### Multiplication Table with Nested Loops

```cpp
for (int i = 1; i <= 5; i++) {
    for (int j = 1; j <= 5; j++) {
        std::cout << i * j << "\t";  // \t = tab
    }
    std::cout << std::endl;
}
```

**Output**:
```
1	2	3	4	5
2	4	6	8	10
3	6	9	12	15
4	8	12	16	20
5	10	15	20	25
```

---

## For Loop vs While Loop

**For loop**: When you know **how many times** to repeat
```cpp
for (int i = 0; i < 10; i++) {
    // Runs exactly 10 times
}
```

**While loop**: When you **don't know** how many times
```cpp
while (userWantsMore) {
    // Runs until user says stop
}
```

**Both can do the same thing**, but `for` is cleaner when you know the count.

---

## 🎯 Task 33: Multiplication Table

**Your Task**: Print the multiplication table for a number entered by the user.

### Template:
```cpp
#include <iostream>

int main() {
    int num;
    std::cout << "Enter a number: ";
    std::cin >> num;

    // TODO: Print multiplication table from 1 to 10

    return 0;
}
```

### Expected Output (input: 5):
```
Enter a number: 5
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
5 x 4 = 20
5 x 5 = 25
5 x 6 = 30
5 x 7 = 35
5 x 8 = 40
5 x 9 = 45
5 x 10 = 50
```

---

## 🎯 Task 34: Pattern Printer

**Your Task**: Print this pattern:

```
*
**
***
****
*****
```

### Hint:
Use a nested loop:
- Outer loop: Controls number of rows
- Inner loop: Controls number of stars per row

### Template:
```cpp
#include <iostream>

int main() {
    for (int row = 1; row <= 5; row++) {
        // TODO: Inner loop to print stars
    }
    return 0;
}
```

---

## 🎯 Task 35: Sum Calculator

**Your Task**: Calculate the sum of numbers from 1 to N (user enters N).

### Template:
```cpp
#include <iostream>

int main() {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;

    int sum = 0;

    // TODO: Use a loop to add all numbers from 1 to n

    std::cout << "Sum = " << sum << std::endl;

    return 0;
}
```

### Expected Output (input: 5):
```
Enter a number: 5
Sum = 15
```
(1 + 2 + 3 + 4 + 5 = 15)

---

## 🎯 Task 36: Prime Number Checker

**Your Task**: Check if a number is prime (only divisible by 1 and itself).

### Hint:
Loop from 2 to N-1. If any number divides evenly, it's not prime.

### Template:
```cpp
#include <iostream>

int main() {
    int num;
    std::cout << "Enter a number: ";
    std::cin >> num;

    bool isPrime = true;

    // TODO: Check if num is prime

    if (isPrime) {
        std::cout << num << " is prime." << std::endl;
    } else {
        std::cout << num << " is not prime." << std::endl;
    }

    return 0;
}
```

---

## 🎯 Task 37: Fibonacci Sequence

**Your Task**: Print the first N Fibonacci numbers.

**Fibonacci**: Each number is the sum of the previous two (0, 1, 1, 2, 3, 5, 8, 13, ...)

### Template:
```cpp
#include <iostream>

int main() {
    int n;
    std::cout << "How many Fibonacci numbers? ";
    std::cin >> n;

    int a = 0, b = 1;

    for (int i = 0; i < n; i++) {
        std::cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }

    std::cout << std::endl;
    return 0;
}
```

### Expected Output (input: 8):
```
How many Fibonacci numbers? 8
0 1 1 2 3 5 8 13
```

---

## 🎯 Task 38: ASCII Art Generator

**Your Task**: Create a pyramid pattern:

```
    *
   ***
  *****
 *******
*********
```

### Hint:
You need:
- Loop for rows
- Loop for spaces (decreasing)
- Loop for stars (increasing)

This is challenging! Take your time.

---

## Quick Reference

**Basic for loop**:
```cpp
for (int i = 0; i < 10; i++) {
    // Code here
}
```

**Count backwards**:
```cpp
for (int i = 10; i >= 1; i--) {
    // Code here
}
```

**Count by custom amount**:
```cpp
for (int i = 0; i < 100; i += 5) {
    // 0, 5, 10, 15, ...
}
```

**Nested loops**:
```cpp
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        // Runs 9 times total
    }
}
```

**Loop counter shortcuts**:
- `i++` = add 1
- `i--` = subtract 1
- `i += 5` = add 5
- `i -= 5` = subtract 5
- `i *= 2` = multiply by 2

---

## What You've Learned

✅ For loops repeat code a specific number of times
✅ Three parts: initialization, condition, update
✅ `i++` adds 1, `i--` subtracts 1
✅ Nested loops create grids and patterns
✅ Use for when you know how many iterations
✅ Break statement exits loop early

---

## Next Lesson

Excellent! You can now repeat actions efficiently. Next, let's learn how to store **lists** of data!

Next: [**Lesson 1.7: Arrays**](07-arrays.md)

---

*"Loops are the engine of computation - they make programs powerful."*
