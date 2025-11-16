# CLion Debugging Guide
## Master the Debugger Like a Pro

> "A good debugger is like X-ray vision for your code."

---

## Why Debug?

**Debugging** = Finding and fixing bugs (errors) in your code.

Every programmer spends **more time debugging than writing code**!

Learning to debug efficiently will **10x your productivity**.

---

## Part 1: Understanding Errors

### Compile-Time Errors

**What**: Errors the compiler finds **before** running the program.

**Example**:
```cpp
int main() {
    std::cout << "Hello"  // Missing semicolon!
    return 0;
}
```

**CLion shows**:
- Red squiggly underline
- Error message in build output
- Line number where error occurs

**How to fix**:
1. Read the error message (it tells you what's wrong!)
2. Check the line number
3. Fix the syntax error
4. Rebuild

---

### Runtime Errors

**What**: Errors that happen **while** the program is running.

**Examples**:
- Division by zero
- Array out of bounds
- Null pointer dereference
- Infinite loops

**How to catch**: Use the debugger!

---

### Logic Errors

**What**: Program runs without crashing, but gives **wrong results**.

**Example**:
```cpp
int average = (a + b + c) / 3;  // Works
int wrong = a + b + c / 3;      // BUG: Only divides c by 3!
```

**How to find**: Use the debugger to inspect values!

---

## Part 2: CLion Debugger Basics

### Step 1: Set a Breakpoint

**What**: A breakpoint pauses the program at a specific line.

**How**:
1. Click in the **gutter** (left of line numbers)
2. A red dot appears
3. Program will pause before executing this line

**Example**:
```
10 │ int main() {
11 │     int x = 5;
12 │ ●   int y = 10;     ← Breakpoint here
13 │     int sum = x + y;
14 │     return 0;
15 │ }
```

**Keyboard shortcut**: `Ctrl+F8` (Windows/Linux) or `Cmd+F8` (Mac)

---

### Step 2: Start Debugging

**How**:
- Click the **Debug** button (🐞 icon)
- Or press **Shift + F9** (Windows/Linux) or **Ctrl + D** (Mac)

Program runs and pauses at the first breakpoint!

---

### Step 3: Inspect Variables

When paused, CLion shows:
- **Variables panel**: All variables and their current values
- **Watches panel**: Custom expressions you want to monitor
- **Call stack**: How you got to this point (function calls)

**Example**: Paused at line 13
```
Variables:
  x = 5
  y = 10
  sum = <not initialized yet>
```

---

### Step 4: Step Through Code

Once paused, you can **step** through code line by line:

| Button | Name | What It Does | Shortcut |
|--------|------|--------------|----------|
| ⬇️ | **Step Over** | Execute current line, move to next | F8 |
| ⤵️ | **Step Into** | Enter function calls | F7 |
| ⤴️ | **Step Out** | Exit current function | Shift+F8 |
| ▶️ | **Resume** | Continue until next breakpoint | F9 |
| ⏹️ | **Stop** | Stop debugging | Ctrl+F2 |

---

### Step Over (F8)

**Use when**: You want to execute the current line and move to the next.

**Example**:
```cpp
12 │ ▶   int y = 10;         // Currently here
13 │     int sum = x + y;    // Press F8 to go here
```

After pressing F8:
- `y` is set to 10
- Execution moves to line 13
- `sum` is still uninitialized

---

### Step Into (F7)

**Use when**: You want to **enter** a function and see how it works.

**Example**:
```cpp
int add(int a, int b) {
    return a + b;      // F7 takes you here
}

int main() {
▶   int result = add(5, 3);  // Press F7 here
    return 0;
}
```

After F7:
- Debugger jumps **into** the `add` function
- You can see `a = 5` and `b = 3`
- Step through the return statement

---

### Step Out (Shift+F8)

**Use when**: You're inside a function and want to **return** to the caller.

**Example**:
```cpp
int add(int a, int b) {
▶   return a + b;      // Currently here, press Shift+F8
}

int main() {
    int result = add(5, 3);  // Returns here
    return 0;
}
```

---

### Resume (F9)

**Use when**: You want to continue running until the **next breakpoint** or end of program.

---

## Part 3: Advanced Debugging

### Conditional Breakpoints

**What**: Breakpoint that only triggers when a condition is true.

**How**:
1. Right-click the breakpoint (red dot)
2. Select "More..." or "Edit Breakpoint"
3. Enter condition (e.g., `i == 50`)

**Example**:
```cpp
for (int i = 0; i < 100; i++) {
●   std::cout << i << std::endl;  // Condition: i == 50
}
```

Debugger only pauses when `i` reaches 50!

**Use case**: Debugging loops with many iterations.

---

### Watches

**What**: Monitor specific expressions while debugging.

**How**:
1. While debugging, go to **Watches** panel
2. Click **+** to add a watch
3. Enter expression (e.g., `x * 2`, `arr[i]`, `name.length()`)

**Example**:
```cpp
Watches:
  x * 2 = 10
  arr[i] = 25
  name.length() = 5
```

---

### Evaluate Expression

**What**: Calculate any expression **while paused**.

**How**:
- While paused, select an expression
- Right-click → "Evaluate Expression"
- Or press `Alt+F8`

**Example**:
```cpp
int x = 5;
int y = 10;
▶ int sum = x + y;
```

**Evaluate**: `x * y` → Shows `50` (even though it's not in the code!)

---

### Modify Variables On-The-Fly

**What**: Change variable values while debugging!

**How**:
1. In Variables panel, right-click a variable
2. Select "Set Value..."
3. Enter new value

**Example**:
```
x = 5 → Change to 100
```

Now `x` is 100 for the rest of the run!

**Use case**: Testing edge cases without recompiling.

---

## Part 4: Debugging Common Problems

### Problem 1: Infinite Loop

**Symptom**: Program never stops, CLion becomes unresponsive.

**How to debug**:
1. Click **Pause** button (⏸️) while program is running
2. See where it's stuck
3. Check loop condition

**Example**:
```cpp
int i = 0;
while (i < 10) {
    std::cout << i << std::endl;
    // BUG: Forgot i++!
}
```

**Debugger shows**: Stuck in the loop, `i` never changes!

---

### Problem 2: Segmentation Fault / Crash

**Symptom**: Program crashes with "Segmentation fault" or similar.

**Common causes**:
- Out-of-bounds array access
- Null pointer dereference
- Accessing deleted memory

**How to debug**:
1. Run in debug mode
2. Program crashes and stops at the line
3. Inspect variables to see what's null/out-of-bounds

**Example**:
```cpp
int arr[5] = {1, 2, 3, 4, 5};
std::cout << arr[10] << std::endl;  // Crashes here!
```

**Debugger shows**: `arr[10]` is out of bounds!

---

### Problem 3: Wrong Output

**Symptom**: Program runs but gives incorrect results.

**How to debug**:
1. Set breakpoint at start of suspicious code
2. Step through line by line
3. Check variable values after each step
4. Find where the value becomes wrong

**Example**:
```cpp
int a = 5, b = 3;
int average = a + b / 2;  // BUG!
```

**Debugger shows**:
- After line executes: `average = 6` (expected 4!)
- Ah! Operator precedence: `b / 2` happens first!
- Fix: `int average = (a + b) / 2;`

---

## Part 5: Debugging Best Practices

### 1. Read Error Messages Carefully

**Bad approach**:
```
Error! [panic and give up]
```

**Good approach**:
```
error: 'cout' was not declared in this scope
      ↓
Ah, I forgot std:: or #include <iostream>!
```

**Tip**: Google the error message if unclear!

---

### 2. Use Breakpoints Strategically

**Don't**: Set breakpoints everywhere

**Do**: Set breakpoints where you think the bug is

**Strategy**:
1. Identify suspicious function
2. Set breakpoint at function start
3. Step through to find exact problem line

---

### 3. Binary Search for Bugs

If unsure where bug is:
1. Set breakpoint in middle of program
2. Check if bug happened before or after this point
3. Narrow down to half
4. Repeat until you find it

---

### 4. Use Printf Debugging (When Debugger Isn't Available)

**What**: Add print statements to see variable values.

```cpp
int sum = 0;
for (int i = 0; i < 10; i++) {
    sum += arr[i];
    std::cout << "DEBUG: i=" << i << ", sum=" << sum << std::endl;
}
```

**Remove print statements** after debugging!

---

### 5. Rubber Duck Debugging

**What**: Explain your code line-by-line to a rubber duck (or friend).

**Why it works**: Often you'll realize the bug while explaining!

---

## Part 6: CLion Debugger Shortcuts

| Action | Windows/Linux | macOS |
|--------|---------------|-------|
| **Toggle Breakpoint** | Ctrl+F8 | Cmd+F8 |
| **Debug** | Shift+F9 | Ctrl+D |
| **Step Over** | F8 | F8 |
| **Step Into** | F7 | F7 |
| **Step Out** | Shift+F8 | Shift+F8 |
| **Resume** | F9 | Cmd+Alt+R |
| **Evaluate Expression** | Alt+F8 | Opt+F8 |
| **View Breakpoints** | Ctrl+Shift+F8 | Cmd+Shift+F8 |
| **Stop** | Ctrl+F2 | Cmd+F2 |

---

## Part 7: Practice Debugging Exercise

**Task**: Debug this program!

```cpp
#include <iostream>

int calculateAverage(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i <= size; i++) {  // BUG 1
        sum += arr[i];
    }
    return sum / size;
}

int main() {
    int scores[] = {85, 90, 78, 92, 88};
    int avg = calculateAverage(scores, 5);

    if (avg > 90) {
        std::cout << "Excellent!" << std::endl;
    } else if (avg > 80) {
        std::cout << "Good!" << std::endl;  // BUG 2: Logic error
    }

    return 0;
}
```

**Bugs**:
1. Loop goes out of bounds (`i <= size` should be `i < size`)
2. Missing `else if` for average between 85-90

**Debugging steps**:
1. Set breakpoint in `calculateAverage`
2. Step through the loop
3. Watch `i` and `arr[i]`
4. Notice `i` reaches 5 (out of bounds!)
5. Fix the condition

---

## Part 8: Memory Debugging with Valgrind (Linux/Mac)

**What**: Tool to detect memory leaks and invalid memory access.

**Install**:
```bash
# Ubuntu/Debian
sudo apt install valgrind

# macOS
brew install valgrind
```

**Use**:
```bash
valgrind --leak-check=full ./your_program
```

**CLion integration**:
1. Run → Edit Configurations
2. Add "Valgrind Memcheck"
3. Run with Valgrind profile

---

## Summary: The Debugging Workflow

1. **Read the error message** (compile-time errors)
2. **Set breakpoints** near suspicious code
3. **Run in debug mode**
4. **Step through code** line by line
5. **Inspect variables** to see values
6. **Find where values become wrong**
7. **Fix the bug**
8. **Test again**

---

## Key Takeaways

✅ Use the debugger, don't guess!
✅ Breakpoints let you pause and inspect
✅ Step Over/Into/Out navigate code
✅ Watch expressions monitor values
✅ Conditional breakpoints save time
✅ Read error messages carefully
✅ Practice makes perfect!

---

**Remember**: Every bug is a learning opportunity!

The best programmers aren't those who write bug-free code - they're the ones who can debug efficiently.

Master the debugger, and you'll become **10x more productive**.

---

*"Debugging is twice as hard as writing the code in the first place."* - Brian Kernighan

Now go forth and squash those bugs! 🐛🔨
