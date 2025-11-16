# Lesson 1.7: Arrays
## Storing Lists of Data

> "An array is like a row of mailboxes - each one has a number and holds a value."

---

## The Problem

You want to store the scores of 5 students:

```cpp
int score1 = 85;
int score2 = 92;
int score3 = 78;
int score4 = 95;
int score5 = 88;
```

**This is terrible!** What if you have 100 students? 1000?

**Solution**: Arrays!

---

## What Is an Array?

An **array** is a collection of elements of the same type, stored in contiguous memory.

Think of it as **numbered boxes in a row**:

```
scores array:
┌────┬────┬────┬────┬────┐
│ 85 │ 92 │ 78 │ 95 │ 88 │
└────┴────┴────┴────┴────┘
  [0]  [1]  [2]  [3]  [4]
```

**Important**: Array indexing starts at **0**, not 1!

---

## Declaring an Array

```cpp
type arrayName[size];
```

**Example**:
```cpp
int scores[5];  // Array of 5 integers
```

This creates 5 consecutive memory locations, each holding an `int`.

---

## Initializing an Array

### Method 1: Declare then assign
```cpp
int scores[5];
scores[0] = 85;
scores[1] = 92;
scores[2] = 78;
scores[3] = 95;
scores[4] = 88;
```

### Method 2: Initialize with values
```cpp
int scores[5] = {85, 92, 78, 95, 88};
```

### Method 3: Let compiler count
```cpp
int scores[] = {85, 92, 78, 95, 88};  // Size is automatically 5
```

---

## Accessing Array Elements

Use **index** (position) in square brackets:

```cpp
int scores[5] = {85, 92, 78, 95, 88};

std::cout << scores[0] << std::endl;  // 85 (first element)
std::cout << scores[1] << std::endl;  // 92 (second element)
std::cout << scores[4] << std::endl;  // 88 (fifth element)
```

**Remember**: Index `0` is the **first** element!

---

## Modifying Array Elements

```cpp
int scores[5] = {85, 92, 78, 95, 88};

scores[2] = 90;  // Change third element from 78 to 90

std::cout << scores[2] << std::endl;  // Prints 90
```

---

## Looping Through Arrays

Use a `for` loop to process all elements:

```cpp
#include <iostream>

int main() {
    int scores[5] = {85, 92, 78, 95, 88};

    for (int i = 0; i < 5; i++) {
        std::cout << "Score " << i << ": " << scores[i] << std::endl;
    }

    return 0;
}
```

**Output**:
```
Score 0: 85
Score 1: 92
Score 2: 78
Score 3: 95
Score 4: 88
```

---

## Calculating Array Size

**Problem**: Hard-coding the size is error-prone.

```cpp
int scores[] = {85, 92, 78, 95, 88};

// If I add more scores later, I have to change the loop!
for (int i = 0; i < 5; i++) {  // Hard-coded 5
    std::cout << scores[i] << std::endl;
}
```

**Solution**: Calculate size dynamically!

```cpp
int scores[] = {85, 92, 78, 95, 88};
int size = sizeof(scores) / sizeof(scores[0]);

for (int i = 0; i < size; i++) {
    std::cout << scores[i] << std::endl;
}
```

**How it works**:
- `sizeof(scores)` = total bytes (e.g., 20 bytes for 5 ints)
- `sizeof(scores[0])` = bytes per element (e.g., 4 bytes)
- `20 / 4 = 5` elements

---

## Common Array Operations

### 1. Sum all elements
```cpp
int numbers[] = {10, 20, 30, 40, 50};
int size = sizeof(numbers) / sizeof(numbers[0]);
int sum = 0;

for (int i = 0; i < size; i++) {
    sum += numbers[i];
}

std::cout << "Sum: " << sum << std::endl;  // 150
```

### 2. Find maximum
```cpp
int numbers[] = {10, 45, 30, 67, 22};
int size = sizeof(numbers) / sizeof(numbers[0]);
int max = numbers[0];  // Start with first element

for (int i = 1; i < size; i++) {
    if (numbers[i] > max) {
        max = numbers[i];
    }
}

std::cout << "Max: " << max << std::endl;  // 67
```

### 3. Find minimum
```cpp
int numbers[] = {10, 45, 3, 67, 22};
int size = sizeof(numbers) / sizeof(numbers[0]);
int min = numbers[0];

for (int i = 1; i < size; i++) {
    if (numbers[i] < min) {
        min = numbers[i];
    }
}

std::cout << "Min: " << min << std::endl;  // 3
```

### 4. Calculate average
```cpp
int scores[] = {85, 92, 78, 95, 88};
int size = sizeof(scores) / sizeof(scores[0]);
int sum = 0;

for (int i = 0; i < size; i++) {
    sum += scores[i];
}

double average = static_cast<double>(sum) / size;
std::cout << "Average: " << average << std::endl;  // 87.6
```

---

## Out of Bounds Access (DANGER!)

**Big problem**: C++ doesn't check array bounds!

```cpp
int numbers[5] = {10, 20, 30, 40, 50};

std::cout << numbers[10] << std::endl;  // OUT OF BOUNDS!
```

**What happens**: Undefined behavior! Could:
- Print garbage
- Crash the program
- Corrupt memory
- Work by accident (but fail later!)

**Fix**: Always check bounds manually:
```cpp
int index = 10;
int size = 5;

if (index >= 0 && index < size) {
    std::cout << numbers[index] << std::endl;
} else {
    std::cout << "Index out of bounds!" << std::endl;
}
```

---

## Multidimensional Arrays

Arrays can have multiple dimensions (like a grid):

```cpp
int grid[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
};
```

**Visualize**:
```
     [0] [1] [2] [3]
[0]   1   2   3   4
[1]   5   6   7   8
[2]   9  10  11  12
```

**Access**:
```cpp
std::cout << grid[0][0] << std::endl;  // 1 (row 0, col 0)
std::cout << grid[1][2] << std::endl;  // 7 (row 1, col 2)
std::cout << grid[2][3] << std::endl;  // 12 (row 2, col 3)
```

**Loop through 2D array**:
```cpp
for (int row = 0; row < 3; row++) {
    for (int col = 0; col < 4; col++) {
        std::cout << grid[row][col] << " ";
    }
    std::cout << std::endl;
}
```

**Output**:
```
1 2 3 4
5 6 7 8
9 10 11 12
```

---

## Arrays vs Vectors (Preview)

**Arrays** (what we just learned):
- Fixed size (can't grow/shrink)
- Fast and simple
- No bounds checking
- Stack-allocated (usually)

**Vectors** (we'll learn later):
- Dynamic size (can grow/shrink)
- Slightly slower
- Bounds checking available
- More features (push_back, pop_back, etc.)

**For beginners**: Start with arrays to understand the basics, then move to vectors for real projects.

---

## 🎯 Task 39: Score Tracker

**Your Task**: Store 5 test scores and calculate the average.

```cpp
#include <iostream>

int main() {
    double scores[5];

    // Read scores
    for (int i = 0; i < 5; i++) {
        std::cout << "Enter score " << (i + 1) << ": ";
        std::cin >> scores[i];
    }

    // Calculate average
    double sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += scores[i];
    }
    double average = sum / 5;

    // Display results
    std::cout << "\n=== Results ===" << std::endl;
    for (int i = 0; i < 5; i++) {
        std::cout << "Score " << (i + 1) << ": " << scores[i] << std::endl;
    }
    std::cout << "Average: " << average << std::endl;

    return 0;
}
```

**Expected Output**:
```
Enter score 1: 85
Enter score 2: 92
Enter score 3: 78
Enter score 4: 95
Enter score 5: 88

=== Results ===
Score 1: 85
Score 2: 92
Score 3: 78
Score 4: 95
Score 5: 88
Average: 87.6
```

---

## 🎯 Task 40: Find Max in Array

**Your Task**: Find the maximum value in an array.

```cpp
#include <iostream>

int main() {
    int numbers[] = {45, 23, 67, 12, 89, 34, 56};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int max = numbers[0];
    int maxIndex = 0;

    for (int i = 1; i < size; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
            maxIndex = i;
        }
    }

    std::cout << "Maximum value: " << max << std::endl;
    std::cout << "At index: " << maxIndex << std::endl;

    return 0;
}
```

**Expected Output**:
```
Maximum value: 89
At index: 4
```

---

## 🎯 Task 41: Reverse Array

**Your Task**: Reverse the elements of an array.

```cpp
#include <iostream>

int main() {
    int numbers[] = {1, 2, 3, 4, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    std::cout << "Original: ";
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;

    // Reverse the array
    for (int i = 0; i < size / 2; i++) {
        int temp = numbers[i];
        numbers[i] = numbers[size - 1 - i];
        numbers[size - 1 - i] = temp;
    }

    std::cout << "Reversed: ";
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
```

**Expected Output**:
```
Original: 1 2 3 4 5
Reversed: 5 4 3 2 1
```

---

## 🎯 Task 42: Search in Array

**Your Task**: Search for a value in an array (linear search).

```cpp
#include <iostream>

int main() {
    int numbers[] = {10, 25, 30, 45, 50, 65, 70};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int target;

    std::cout << "Array: ";
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "Enter number to search: ";
    std::cin >> target;

    bool found = false;
    int foundIndex = -1;

    for (int i = 0; i < size; i++) {
        if (numbers[i] == target) {
            found = true;
            foundIndex = i;
            break;
        }
    }

    if (found) {
        std::cout << target << " found at index " << foundIndex << std::endl;
    } else {
        std::cout << target << " not found in array" << std::endl;
    }

    return 0;
}
```

**Expected Output** (searching for 45):
```
Array: 10 25 30 45 50 65 70
Enter number to search: 45
45 found at index 3
```

---

## Common Mistakes

### Mistake 1: Off-by-One (Going Past Array End)
```cpp
int arr[5] = {1, 2, 3, 4, 5};

for (int i = 0; i <= 5; i++) {  // ERROR! Should be i < 5
    std::cout << arr[i] << std::endl;
}
```

**Fix**: Use `<` not `<=`:
```cpp
for (int i = 0; i < 5; i++) {  // Correct
```

### Mistake 2: Forgetting Arrays Start at 0
```cpp
int arr[5] = {10, 20, 30, 40, 50};
std::cout << arr[1] << std::endl;  // Prints 20 (NOT 10!)
```

First element is `arr[0]`, not `arr[1]`!

### Mistake 3: Uninitialized Arrays
```cpp
int arr[5];  // Contains garbage values!
std::cout << arr[0] << std::endl;  // Unpredictable!
```

**Fix**: Always initialize:
```cpp
int arr[5] = {0};  // All elements are 0
```

---

## Quick Reference

**Declare array**:
```cpp
int arr[10];  // Array of 10 integers
```

**Initialize**:
```cpp
int arr[] = {1, 2, 3, 4, 5};
```

**Access**:
```cpp
arr[0]  // First element
arr[4]  // Fifth element
```

**Loop through**:
```cpp
for (int i = 0; i < size; i++) {
    // Use arr[i]
}
```

**Get size**:
```cpp
int size = sizeof(arr) / sizeof(arr[0]);
```

**2D array**:
```cpp
int grid[3][4];
grid[row][col]
```

---

## What You've Learned

✅ Arrays store multiple values of the same type
✅ Indexing starts at 0
✅ Use loops to process arrays
✅ Calculate size with sizeof
✅ Watch out for out-of-bounds access
✅ 2D arrays create grids
✅ Common operations: sum, max, min, average, search, reverse

---

## Next Lesson

Great! You can now store lists of numbers. Next, let's work with lists of **text** (strings)!

Next: [**Lesson 1.8: Strings Deep Dive**](08-strings.md)

---

*"Arrays are the foundation - learn them well, and data structures will make sense."*
