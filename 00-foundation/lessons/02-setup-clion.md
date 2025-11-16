# Lesson 2: Setting Up CLion
## Your C++ Development Environment

> "A carpenter needs good tools. So does a programmer."

---

## What Is CLion?

**CLion** is an **IDE** (Integrated Development Environment).

Think of it as Microsoft Word, but for writing code instead of documents:
- **Text editor** (where you write your code)
- **Compiler** (translates your C++ to machine code)
- **Debugger** (helps you find and fix bugs)
- **Project manager** (keeps your files organized)
- **Smart helper** (suggests code, finds errors before you run)

All in one program!

---

## Step 1: Download and Install CLion

### For Windows:

1. Go to: https://www.jetbrains.com/clion/download/
2. Click **Download** under "Windows"
3. Run the downloaded `.exe` file
4. Follow the installation wizard:
   - ✅ Create desktop shortcut
   - ✅ Add "bin" folder to PATH
   - ✅ Create associations for .cpp files
   - Click **Next**, **Next**, **Install**
5. Wait for installation to complete
6. Click **Finish**

### For macOS:

1. Go to: https://www.jetbrains.com/clion/download/
2. Click **Download** under "macOS"
3. Open the downloaded `.dmg` file
4. Drag **CLion** into your **Applications** folder
5. Open **Applications** and double-click **CLion**
6. If you see "CLion can't be opened because it's from an unidentified developer":
   - Right-click CLion → Click **Open**
   - Click **Open** again

### For Linux:

1. Go to: https://www.jetbrains.com/clion/download/
2. Click **Download** under "Linux"
3. Extract the downloaded `.tar.gz` file
4. Open terminal in the extracted folder
5. Run: `bin/clion.sh`

Or use **Snap**:
```bash
sudo snap install clion --classic
```

---

## Step 2: First Launch Setup

### 2.1: License / Free Trial

When you first open CLion, you'll see a license screen:

**Option 1: Free Trial** (30 days)
- Click **Start Trial**
- You'll need to create a JetBrains account (free)

**Option 2: Student License** (FREE for students!)
- If you're a student, you can get CLion **100% free**
- Go to: https://www.jetbrains.com/community/education/
- Sign up with your school email (ends in .edu or similar)
- You'll get a license that renews every year while you're a student

**Option 3: Personal License** ($24.90/month or $249/year)
- For professional use

**For this course**: The 30-day trial is perfect to start. If you love C++, get the student license or purchase it.

---

### 2.2: Configure Compiler

CLion needs a **C++ compiler** to turn your code into programs.

#### On Windows:

CLion will ask you to install a toolchain. Choose one:

**Option A: MinGW (Recommended for beginners)**
1. CLion will detect that you don't have a compiler
2. Click **Download and install MinGW**
3. Wait for it to download and install automatically
4. Click **OK**

**Option B: Visual Studio Build Tools**
1. Download **Visual Studio Community** (free)
2. During installation, select "Desktop development with C++"
3. CLion will auto-detect it

#### On macOS:

1. CLion will prompt you to install **Xcode Command Line Tools**
2. Click **Install** (or run this in Terminal):
   ```bash
   xcode-select --install
   ```
3. Wait for installation
4. CLion will auto-detect the compiler

#### On Linux:

Most Linux distros come with GCC. If not:

**Ubuntu/Debian**:
```bash
sudo apt update
sudo apt install build-essential gdb cmake
```

**Fedora**:
```bash
sudo dnf install gcc gcc-c++ make gdb cmake
```

**Arch**:
```bash
sudo pacman -S base-devel gdb cmake
```

CLion will auto-detect GCC.

---

### 2.3: Choose Theme

CLion will ask you to choose a theme:
- **Darcula**: Dark theme (easy on the eyes, recommended for long coding sessions)
- **Light**: Light theme (looks like Word/Google Docs)

**Pick whichever you prefer!** (You can change it later in Settings)

---

## Step 3: Create Your First Project

### 3.1: New Project

1. In CLion, click **New Project** (or File → New Project)
2. On the left, select **C++ Executable**
3. Configure the project:
   - **Name**: `HelloWorld` (no spaces!)
   - **Location**: Choose a folder (e.g., `Documents/CPlusPlusCourse`)
   - **Language standard**: Select **C++17** or **C++20**
   - **Create Git repository**: ✅ (we'll learn Git later)
4. Click **Create**

CLion will create a project with one file: `main.cpp`

---

### 3.2: Understanding the Interface

```
┌──────────────────────────────────────────────────┐
│  File  Edit  View  Navigate  Code  Run  Tools   │ ← Menu Bar
├──────────────────────────────────────────────────┤
│ [▶ Run] [🐞 Debug] [⚙ Settings]                 │ ← Toolbar
├───────────┬──────────────────────────┬───────────┤
│           │                          │           │
│  Project  │    main.cpp              │  Build    │
│  View     │                          │  Output   │
│           │  #include <iostream>     │           │
│ ▼ HelloWorld                         │           │
│   ▼ src   │  int main() {            │           │
│     main.cpp  return 0;              │           │
│   CMakeLists  }                      │           │
│           │                          │           │
│ ← File    │  ← Code Editor           │ ← Output →│
│   Tree    │                          │   Panel   │
└───────────┴──────────────────────────┴───────────┘
```

**Left side**: Project files (like folders in Windows Explorer)
**Center**: Code editor (where you write code)
**Right/Bottom**: Output and tools (you'll see errors and program output here)

---

## 🎯 Task 1: Run Your First Program!

### Step 1: Look at the Code

CLion created a file called `main.cpp`. It should look like this:

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
```

**Don't worry about understanding it yet!** We'll explain everything in the next lesson.

### Step 2: Run the Program

**Method 1: Use the Green Play Button**
- Look at the top right corner
- You'll see a green ▶ triangle (Play button)
- Click it!

**Method 2: Use the Keyboard Shortcut**
- Press **Shift + F10** (Windows/Linux)
- Press **Ctrl + R** (macOS)

**Method 3: Right-click and Run**
- Right-click anywhere in the code
- Select **Run 'HelloWorld'**

### Step 3: See the Output

At the bottom of CLion, a panel will open showing:

```
Hello, World!

Process finished with exit code 0
```

**Congratulations!** You just ran your first C++ program! 🎉

---

### What Just Happened?

1. **You clicked Run**
2. **CLion compiled your code** (translated C++ → machine code)
3. **CLion ran the executable** (your program)
4. **The program printed** "Hello, World!" to the screen
5. **The program exited** (finished successfully)

"exit code 0" means: **Success!** (Any other number means an error occurred)

---

## Understanding the CLion Interface

### The Project Tree (Left Side)

```
HelloWorld/
├── .idea/               (CLion's internal settings - ignore)
├── cmake-build-debug/   (Where compiled programs go)
├── main.cpp             (Your source code - this is what you edit!)
└── CMakeLists.txt       (Build configuration - don't touch yet)
```

**main.cpp** is where you write your code!

---

### The Code Editor (Center)

This is where you write code. Notice:

**Line Numbers**: On the left (helps you find specific lines)

**Syntax Highlighting**: Different colors for different parts of code
- `#include` is green (preprocessor)
- `int` is blue (keyword)
- `"Hello, World!"` is orange (string)
- Comments are gray

**Smart Autocomplete**: As you type, CLion suggests code

**Error Detection**: Red squiggly lines = errors, Yellow = warnings

---

### The Run Panel (Bottom)

After you run a program, this shows:
- **What your program prints** (output)
- **Error messages** (if something goes wrong)
- **Exit code** (0 = success, anything else = error)

---

## Customizing CLion (Optional)

### Change Font Size

1. Go to **File → Settings** (Windows/Linux) or **CLion → Preferences** (macOS)
2. Go to **Editor → Font**
3. Change **Size** to whatever is comfortable (14-16 is good for beginners)
4. Click **OK**

### Change Theme

1. **File → Settings** (or **CLion → Preferences**)
2. **Appearance & Behavior → Appearance**
3. **Theme** → Choose **Darcula** (dark) or **Light**
4. Click **OK**

### Show Line Numbers (if hidden)

1. **File → Settings**
2. **Editor → General → Appearance**
3. ✅ **Show line numbers**

---

## Common Issues and Fixes

### Issue 1: "No CMake executable found"

**Fix**:
- Windows: Reinstall MinGW through CLion
- macOS: `brew install cmake`
- Linux: `sudo apt install cmake` (or equivalent)

### Issue 2: "Cannot run program" / Red errors everywhere

**Fix**:
- Go to **File → Settings → Build, Execution, Deployment → Toolchains**
- Make sure a compiler is detected (e.g., MinGW, GCC, or Clang)
- If not, click **+** and add one

### Issue 3: "CMakeLists.txt not found"

**Fix**:
- Right-click the project root folder
- Select **Reload CMake Project**

---

## Quick Reference: Keyboard Shortcuts

| Action | Windows/Linux | macOS |
|--------|---------------|-------|
| **Run program** | Shift + F10 | Ctrl + R |
| **Debug program** | Shift + F9 | Ctrl + D |
| **Save all** | Ctrl + S | Cmd + S |
| **Find** | Ctrl + F | Cmd + F |
| **Replace** | Ctrl + R | Cmd + R |
| **Comment line** | Ctrl + / | Cmd + / |
| **Settings** | Ctrl + Alt + S | Cmd + , |

**Pro tip**: You'll memorize these over time. Just use the buttons for now!

---

## 🎯 Task 1 Complete!

You've successfully:
- ✅ Installed CLion
- ✅ Created a project
- ✅ Run your first program
- ✅ Seen "Hello, World!" on the screen

**Next step**: Understand *what* that code actually means!

---

## Next Lesson

Now that you have CLion set up, let's understand your first program line by line.

Next: [**Lesson 3: Your First Program**](03-first-program.md)

---

*"Tools are important. But understanding what you're building is even more important."*
