# Lesson 1.8: Strings Deep Dive
## Working with Text

> "Strings are how programs talk to humans."

---

## What Is a String?

A **string** is a sequence of characters (letters, numbers, symbols).

In C++, there are TWO types of strings:
1. **C-style strings** (arrays of `char`, legacy)
2. **`std::string`** (modern C++, safer and easier)

**We'll focus on `std::string`** (but you should know C-style exists).

---

## Creating Strings

```cpp
#include <iostream>
#include <string>  // Required for std::string!

int main() {
    std::string name = "Alice";
    std::string message = "Hello, World!";
    std::string empty = "";  // Empty string

    std::cout << name << std::endl;
    std::cout << message << std::endl;

    return 0;
}
```

**Always include `<string>`** to use `std::string`!

---

## String Operations

### 1. Concatenation (Joining Strings)

```cpp
std::string firstName = "John";
std::string lastName = "Smith";

std::string fullName = firstName + " " + lastName;
std::cout << fullName << std::endl;  // "John Smith"
```

You can also use `+=`:
```cpp
std::string message = "Hello";
message += " ";
message += "World";
std::cout << message << std::endl;  // "Hello World"
```

---

### 2. Length / Size

```cpp
std::string text = "Hello";
std::cout << text.length() << std::endl;  // 5
std::cout << text.size() << std::endl;    // 5 (same as length)
```

**Both `length()` and `size()` do the same thing!**

---

### 3. Accessing Characters

Strings are like arrays of characters:

```cpp
std::string word = "Hello";

std::cout << word[0] << std::endl;  // 'H' (first character)
std::cout << word[1] << std::endl;  // 'e'
std::cout << word[4] << std::endl;  // 'o' (fifth character)
```

**Remember**: Indexing starts at 0!

---

### 4. Modifying Characters

```cpp
std::string word = "Hello";
word[0] = 'J';
std::cout << word << std::endl;  // "Jello"
```

---

### 5. Checking if Empty

```cpp
std::string text = "";

if (text.empty()) {
    std::cout << "String is empty!" << std::endl;
}
```

---

### 6. Comparing Strings

```cpp
std::string a = "apple";
std::string b = "banana";

if (a == b) {
    std::cout << "Same" << std::endl;
} else {
    std::cout << "Different" << std::endl;
}

// Alphabetical comparison
if (a < b) {
    std::cout << a << " comes before " << b << std::endl;
}
```

---

### 7. Substring (Extract Part of String)

```cpp
std::string text = "Hello, World!";

std::string sub = text.substr(0, 5);  // Start at 0, length 5
std::cout << sub << std::endl;  // "Hello"

std::string world = text.substr(7, 5);  // Start at 7, length 5
std::cout << world << std::endl;  // "World"
```

**Syntax**: `substr(startIndex, length)`

---

### 8. Find (Search for Substring)

```cpp
std::string text = "Hello, World!";

size_t pos = text.find("World");

if (pos != std::string::npos) {
    std::cout << "Found at position: " << pos << std::endl;  // 7
} else {
    std::cout << "Not found" << std::endl;
}
```

**`std::string::npos`** = "not found" constant

---

### 9. Replace

```cpp
std::string text = "Hello, World!";

text.replace(7, 5, "C++");  // Start at 7, replace 5 chars with "C++"
std::cout << text << std::endl;  // "Hello, C++!"
```

---

### 10. Insert

```cpp
std::string text = "Hello, World!";

text.insert(5, " Beautiful");
std::cout << text << std::endl;  // "Hello Beautiful, World!"
```

---

### 11. Erase

```cpp
std::string text = "Hello, World!";

text.erase(5, 7);  // Erase 7 characters starting at position 5
std::cout << text << std::endl;  // "HelloWorld!"
```

---

## String Input

### Problem with `cin >>`

`cin >>` stops at **whitespace** (spaces, tabs, newlines):

```cpp
std::string name;
std::cout << "Enter your name: ";
std::cin >> name;
std::cout << "Hello, " << name << std::endl;
```

**Input**: `John Smith`
**Output**: `Hello, John` (only reads "John"!)

---

### Solution: `getline()`

```cpp
std::string fullName;
std::cout << "Enter your full name: ";
std::getline(std::cin, fullName);
std::cout << "Hello, " << fullName << std::endl;
```

**Input**: `John Smith`
**Output**: `Hello, John Smith` (reads entire line!)

---

## Looping Through Strings

### Method 1: Index-based loop
```cpp
std::string word = "Hello";

for (int i = 0; i < word.length(); i++) {
    std::cout << word[i] << std::endl;
}
```

### Method 2: Range-based loop (modern C++)
```cpp
std::string word = "Hello";

for (char c : word) {
    std::cout << c << std::endl;
}
```

**Output** (both methods):
```
H
e
l
l
o
```

---

## String to Number Conversion

### String → Integer
```cpp
#include <string>

std::string numStr = "42";
int num = std::stoi(numStr);  // String to integer
std::cout << num + 10 << std::endl;  // 52
```

### String → Double
```cpp
std::string numStr = "3.14";
double num = std::stod(numStr);  // String to double
std::cout << num * 2 << std::endl;  // 6.28
```

### Number → String
```cpp
#include <string>

int num = 42;
std::string numStr = std::to_string(num);
std::cout << "Number as string: " << numStr << std::endl;
```

---

## C-Style Strings (Bonus Knowledge)

**Old way** (C language):
```cpp
char name[20] = "Alice";  // Array of characters

std::cout << name << std::endl;
```

**Problems**:
- Fixed size (can't grow)
- Manual memory management
- Easy to cause buffer overflows
- No convenient methods

**Modern C++**: Always prefer `std::string` unless you're working with legacy C code!

---

## 🎯 Task 43: String Reverser

**Your Task**: Reverse a string.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string text;

    std::cout << "Enter a string: ";
    std::getline(std::cin, text);

    std::string reversed = "";

    for (int i = text.length() - 1; i >= 0; i--) {
        reversed += text[i];
    }

    std::cout << "Reversed: " << reversed << std::endl;

    return 0;
}
```

**Expected Output**:
```
Enter a string: Hello World
Reversed: dlroW olleH
```

**Bonus**: Use `std::reverse` from `<algorithm>`:
```cpp
#include <algorithm>

std::string text = "Hello";
std::reverse(text.begin(), text.end());
std::cout << text << std::endl;  // "olleH"
```

---

## 🎯 Task 44: Palindrome Checker

**Your Task**: Check if a string is a palindrome (reads same forwards and backwards).

```cpp
#include <iostream>
#include <string>
#include <cctype>  // for tolower

int main() {
    std::string text;

    std::cout << "Enter a string: ";
    std::getline(std::cin, text);

    // Convert to lowercase and remove spaces
    std::string cleaned = "";
    for (char c : text) {
        if (c != ' ') {
            cleaned += tolower(c);
        }
    }

    // Check if palindrome
    bool isPalindrome = true;
    int left = 0;
    int right = cleaned.length() - 1;

    while (left < right) {
        if (cleaned[left] != cleaned[right]) {
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome) {
        std::cout << "\"" << text << "\" is a palindrome!" << std::endl;
    } else {
        std::cout << "\"" << text << "\" is not a palindrome." << std::endl;
    }

    return 0;
}
```

**Expected Output**:
```
Enter a string: A man a plan a canal Panama
"A man a plan a canal Panama" is a palindrome!
```

**Test cases**:
- "racecar" → palindrome
- "hello" → not palindrome
- "Madam" → palindrome (case-insensitive)

---

## 🎯 Task 45: Word Counter

**Your Task**: Count the number of words in a sentence.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string sentence;

    std::cout << "Enter a sentence: ";
    std::getline(std::cin, sentence);

    int wordCount = 0;
    bool inWord = false;

    for (char c : sentence) {
        if (c != ' ' && c != '\t') {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }

    std::cout << "Number of words: " << wordCount << std::endl;

    return 0;
}
```

**Expected Output**:
```
Enter a sentence: The quick brown fox jumps
Number of words: 5
```

**Bonus**: Use `std::istringstream`:
```cpp
#include <sstream>

std::string sentence = "The quick brown fox";
std::istringstream iss(sentence);
std::string word;
int count = 0;

while (iss >> word) {
    count++;
}

std::cout << "Words: " << count << std::endl;
```

---

## Common String Mistakes

### Mistake 1: Forgetting `#include <string>`
```cpp
std::string name = "Alice";  // ERROR if you forgot #include <string>
```

### Mistake 2: Out of Bounds Access
```cpp
std::string text = "Hi";
std::cout << text[10] << std::endl;  // UNDEFINED BEHAVIOR!
```

**Fix**: Check bounds:
```cpp
if (index < text.length()) {
    std::cout << text[index] << std::endl;
}
```

### Mistake 3: Comparing with `=` instead of `==`
```cpp
if (name = "Alice") {  // ERROR: This assigns, not compares!
```

**Fix**:
```cpp
if (name == "Alice") {  // Correct
```

---

## Useful String Functions Summary

| Function | What It Does | Example |
|----------|--------------|---------|
| `length()` / `size()` | Get string length | `str.length()` |
| `empty()` | Check if empty | `str.empty()` |
| `substr(pos, len)` | Extract substring | `str.substr(0, 5)` |
| `find(s)` | Find substring | `str.find("hello")` |
| `replace(pos, len, s)` | Replace part | `str.replace(0, 5, "Hi")` |
| `insert(pos, s)` | Insert text | `str.insert(5, "!")` |
| `erase(pos, len)` | Remove part | `str.erase(0, 5)` |
| `clear()` | Empty string | `str.clear()` |
| `+=` | Append | `str += "more"` |
| `==`, `!=`, `<`, `>` | Compare | `str1 == str2` |

---

## Quick Reference

**Create**:
```cpp
std::string str = "Hello";
```

**Concatenate**:
```cpp
str1 + str2
str += "more"
```

**Length**:
```cpp
str.length()
```

**Access**:
```cpp
str[0]  // First character
```

**Substring**:
```cpp
str.substr(start, length)
```

**Find**:
```cpp
str.find("sub")
```

**Input**:
```cpp
std::cin >> str;           // Single word
std::getline(std::cin, str);  // Full line
```

---

## What You've Learned

✅ `std::string` is the modern way to handle text
✅ Strings can be concatenated with `+`
✅ Access characters like an array
✅ Use `getline()` to read strings with spaces
✅ Many built-in methods: length, find, substr, etc.
✅ Convert between strings and numbers
✅ Loop through strings character by character
✅ Always prefer `std::string` over C-style strings

---

## Phase 1 Complete! 🎉

**Congratulations!** You've finished all Phase 1 lessons!

You now know:
- ✅ Functions (organizing code)
- ✅ Scope and overloading
- ✅ If/else and switch (decisions)
- ✅ While and for loops (repetition)
- ✅ Arrays (storing lists)
- ✅ Strings (working with text)

**Next**: Time to build a real project!

---

## Final Project: Text Adventure Game

Now that you have all the tools, you're ready to build your **first real program**!

Check out: [**Project: Text Adventure Game**](../projects/text-adventure/README.md)

You'll build a complete game with:
- Rooms to explore
- Items to collect
- Enemies to fight
- Inventory system
- Multiple endings

This will use **everything** you learned in Phase 1!

---

After the project, move on to: [**Phase 2: Intermediate**](../../02-intermediate/README.md)

---

*"Strings are the voice of your program - master them to communicate effectively."*
