# Quick Start Guide
## Get Coding in 15 Minutes!

Want to start learning C++ right now? Follow these steps:

---

## Step 1: Install CLion (5 minutes)

### Windows:
1. Go to https://www.jetbrains.com/clion/download/
2. Download and run the installer
3. Click "Next" through the wizard
4. Choose "Start Trial" (30 days free)

### macOS:
1. Go to https://www.jetbrains.com/clion/download/
2. Download the .dmg file
3. Drag CLion to Applications
4. Open and start trial

### Linux:
```bash
sudo snap install clion --classic
```

**Student?** Get it FREE: https://www.jetbrains.com/community/education/

---

## Step 2: Install Compiler (5 minutes)

### Windows:
CLion will prompt you to install MinGW. Click "Install" and wait.

### macOS:
Open Terminal and run:
```bash
xcode-select --install
```

### Linux:
```bash
# Ubuntu/Debian
sudo apt install build-essential gdb cmake

# Fedora
sudo dnf install gcc gcc-c++ make gdb cmake

# Arch
sudo pacman -S base-devel gdb cmake
```

---

## Step 3: Create Your First Project (3 minutes)

1. Open CLion
2. Click **"New Project"**
3. Settings:
   - **Name**: `HelloWorld`
   - **Location**: Choose any folder
   - **Language Standard**: C++17 or C++20
4. Click **"Create"**

CLion will create a file called `main.cpp` with this code:

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
```

---

## Step 4: Run Your First Program! (1 minute)

1. Look for the green ▶ (play) button at the top right
2. Click it!
3. See the output at the bottom: `Hello, World!`

**Congratulations! You just ran your first C++ program!** 🎉

---

## Step 5: Start Learning (2 minutes)

Now you're ready to begin the course!

### Your First Lesson:
[**Phase 0, Lesson 1: What Is a Computer?**](00-foundation/lessons/01-what-is-a-computer.md)

This lesson explains how computers work in the simplest possible way.

After that, you'll:
- Learn what each line of code means
- Write your own programs
- Complete 145 progressive tasks
- Build 5 major projects

---

## Course Structure

```
Phase 0: Foundation (15 tasks)
  ↓ Learn basics, setup environment

Phase 1: Beginner (30 tasks)
  ↓ Functions, loops, arrays

Phase 2: Intermediate (40 tasks)
  ↓ OOP, pointers, STL

Phase 3: Advanced (35 tasks)
  ↓ Templates, smart pointers, threads

Phase 4: Expert (25 tasks)
  ↓ Metaprogramming, optimization, design patterns

Final Project
  ↓ Game engine, compiler, or database

🎓 C++ Master!
```

---

## Learning Path

### Day 1:
- [ ] Install CLion and compiler
- [ ] Create HelloWorld project
- [ ] Read: What Is a Computer?
- [ ] Complete: Task 1 (run Hello World)

### Day 2:
- [ ] Read: Your First Program (understand every line)
- [ ] Complete: Tasks 2-5

### Day 3:
- [ ] Read: Variables
- [ ] Complete: Tasks 6-10

### Day 4:
- [ ] Read: Input/Output
- [ ] Complete: Tasks 11-15

**After 4 days**, you'll have completed Phase 0!

Then move on to Phase 1.

---

## Study Tips

### 1. Code Every Day
30 minutes daily > 4 hours once a week

### 2. Type Everything
Don't copy-paste! Typing builds muscle memory.

### 3. Do EVERY Task
Don't skip tasks. Each one builds skills.

### 4. Experiment
After completing a task, try changing the code. See what breaks. Learn why.

### 5. Use the Debugger
Click next to a line number to set a breakpoint. Run in Debug mode (🐞 button). Step through your code line by line.

---

## Common First-Time Issues

### "Cannot find cmake"
**Fix**: Reinstall the compiler (Step 2 above)

### "error: 'cout' was not declared"
**Fix**: Make sure you have `#include <iostream>` at the top

### "expected ';' before..."
**Fix**: You forgot a semicolon at the end of a line

### Code runs but nothing happens
**Fix**: Check the output panel at the bottom of CLion

---

## Resources

**Main Course**: [README.md](README.md)

**Course Map**: [COURSE_MAP.md](COURSE_MAP.md)

**Phase 0**: [00-foundation/README.md](00-foundation/README.md)

**Task Tracker**: [00-foundation/TASKS.md](00-foundation/TASKS.md)

---

## Ready?

You have everything you need to start!

Go to: [**Phase 0: Foundation**](00-foundation/README.md)

---

*"Every master was once a beginner. Today is your day one."*

Good luck! 🚀
