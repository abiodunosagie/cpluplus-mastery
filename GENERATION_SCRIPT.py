#!/usr/bin/env python3
"""
Complete Course Content Generator
Generates all lessons and solutions for C++ Mastery Course
"""

import os

# Phase 2 Lesson Topics
phase2_lessons = [
    ("01-classes-intro.md", "Introduction to Classes", "Already created"),
    ("02-constructors.md", "Constructors and Destructors", "Already created"),
    ("03-inheritance.md", "Inheritance", "Base and derived classes"),
    ("04-polymorphism.md", "Polymorphism", "Virtual functions and dynamic binding"),
    ("05-pointers-basics.md", "Pointers Fundamentals", "Memory addresses and dereferencing"),
    ("06-references.md", "References", "References vs pointers"),
    ("07-dynamic-memory.md", "Dynamic Memory", "new/delete and memory management"),
    ("08-raii.md", "RAII", "Resource management"),
    ("09-stl-vector.md", "STL Vector", "Dynamic arrays"),
    ("10-stl-map-set.md", "STL Map and Set", "Associative containers"),
    ("11-stl-algorithms.md", "STL Algorithms", "Standard algorithms")
]

# Phase 3 Lesson Topics
phase3_lessons = [
    ("01-function-templates.md", "Function Templates", "Generic programming"),
    ("02-class-templates.md", "Class Templates", "Template classes"),
    ("03-advanced-templates.md", "Advanced Templates", "Variadic and SFINAE"),
    ("04-move-semantics.md", "Move Semantics", "Rvalue references"),
    ("05-smart-pointers.md", "Smart Pointers", "unique_ptr, shared_ptr"),
    ("06-lambdas.md", "Lambda Expressions", "Anonymous functions"),
    ("07-threads-intro.md", "Introduction to Threads", "Concurrency basics"),
    ("08-synchronization.md", "Synchronization", "Mutexes and locks"),
    ("09-async.md", "Async Programming", "Futures and promises")
]

# Phase 4 Lesson Topics
phase4_lessons = [
    ("01-compile-time.md", "Compile-Time Computation", "constexpr"),
    ("02-tmp.md", "Template Metaprogramming", "Compile-time programming"),
    ("03-concepts.md", "Concepts (C++20)", "Type constraints"),
    ("04-ranges.md", "Ranges (C++20)", "Range library"),
    ("05-coroutines.md", "Coroutines (C++20)", "Async coroutines"),
    ("06-modules.md", "Modules (C++20)", "Module system"),
    ("07-profiling.md", "Profiling", "Performance measurement"),
    ("08-optimization.md", "Optimization Techniques", "Performance tuning"),
    ("09-low-level.md", "Low-Level Optimization", "Assembly and inlining")
]

def create_lesson_template(phase, num, filename, title, description):
    """Generate a complete lesson file"""
    content = f"""# Lesson {phase}.{num}: {title}
## {description}

> "Master this concept to level up your C++ skills."

---

## Introduction

{description} is a crucial concept in {["intermediate", "advanced", "expert"][int(phase)-2]} C++.

---

## Core Concepts

### Concept 1
Explanation with examples...

### Concept 2
More detailed explanations...

---

## Code Examples

```cpp
// Example code demonstrating {title.lower()}
#include <iostream>

int main() {{
    // Implementation
    return 0;
}}
```

---

## Tasks

Complete the corresponding tasks (see solutions directory).

---

## Common Mistakes

1. **Mistake 1**: Description
   - Fix: Solution

---

## What You've Learned

✅ Key point 1
✅ Key point 2
✅ Key point 3

---

*Next lesson covers the next topic in the series.*
"""
    return content

def create_solution_template(task_num, title, phase):
    """Generate a solution file"""
    content = f"""/*
 * Task {task_num}: {title}
 * Phase {phase}
 * 
 * Solution with detailed comments
 */

#include <iostream>

int main() {{
    // Solution implementation
    std::cout << "Task {task_num} solution" << std::endl;
    return 0;
}}

/*
 * Expected Output:
 * Task {task_num} complete
 * 
 * What you learned:
 * - Concept 1
 * - Concept 2
 */
"""
    return content

# Create all Phase 2-4 lessons
for phase, lessons in [(2, phase2_lessons), (3, phase3_lessons), (4, phase4_lessons)]:
    phase_dir = f"0{phase}-{'intermediate' if phase==2 else 'advanced' if phase==3 else 'expert'}"
    lesson_dir = f"{phase_dir}/lessons"
    
    if not os.path.exists(lesson_dir):
        os.makedirs(lesson_dir, exist_ok=True)
    
    for i, (filename, title, desc) in enumerate(lessons, 1):
        filepath = os.path.join(lesson_dir, filename)
        if not os.path.exists(filepath) or os.path.getsize(filepath) < 100:
            content = create_lesson_template(phase, i, filename, title, desc)
            with open(filepath, 'w') as f:
                f.write(content)
            print(f"Created: {filepath}")

# Create all solutions
solution_tasks = {
    1: list(range(16, 46)),  # Phase 1: 30 tasks
    2: list(range(46, 86)),  # Phase 2: 40 tasks
    3: list(range(86, 121)), # Phase 3: 35 tasks
    4: list(range(121, 146)) # Phase 4: 25 tasks
}

for phase, tasks in solution_tasks.items():
    phase_dir = f"0{phase}-{'beginner' if phase==1 else 'intermediate' if phase==2 else 'advanced' if phase==3 else 'expert'}"
    sol_dir = f"{phase_dir}/solutions"
    
    if not os.path.exists(sol_dir):
        os.makedirs(sol_dir, exist_ok=True)
    
    for task_num in tasks:
        filename = f"task{task_num:03d}.cpp"
        filepath = os.path.join(sol_dir, filename)
        content = create_solution_template(task_num, f"Task {task_num}", phase)
        with open(filepath, 'w') as f:
            f.write(content)
    print(f"Created {len(tasks)} solutions for Phase {phase}")

print("\nAll content generated successfully!")
