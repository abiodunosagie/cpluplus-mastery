# Phase 3: Advanced
## Mastering Modern C++

> "This is where good programmers become great engineers."

---

## Welcome to Phase 3!

You understand OOP. You know memory. You can use the STL.

Now it's time to unlock C++'s **true power**:
- **Templates**: Write code that works for any type
- **Move semantics**: Optimize performance by eliminating copies
- **Smart pointers**: Never leak memory again
- **Concurrency**: Make programs fast with multiple threads
- **Lambda expressions**: Write inline functions elegantly

By the end, you'll build a **concurrent HTTP server** that handles multiple requests simultaneously!

---

## What You'll Learn

### Module 1: Template Programming
[Lesson 3.1: Function Templates](lessons/01-function-templates.md)
- Generic programming basics
- Template syntax and instantiation
- Template type deduction
- Template specialization
- 🎯 **Tasks 86-89**: 4 exercises

[Lesson 3.2: Class Templates](lessons/02-class-templates.md)
- Building generic containers
- Template parameters (type and non-type)
- Template member functions
- Separating template declarations and definitions
- 🎯 **Tasks 90-93**: 4 exercises

[Lesson 3.3: Advanced Templates](lessons/03-advanced-templates.md)
- Variadic templates
- SFINAE (Substitution Failure Is Not An Error)
- Template template parameters
- Compile-time type checking
- 🎯 **Tasks 94-96**: 3 exercises

---

### Module 2: Modern C++ Features (C++11/14/17)
[Lesson 3.4: Move Semantics](lessons/04-move-semantics.md)
- Lvalues vs rvalues
- Rvalue references (`&&`)
- Move constructors and move assignment
- `std::move` and when to use it
- 🎯 **Tasks 97-100**: 4 exercises

[Lesson 3.5: Smart Pointers](lessons/05-smart-pointers.md)
- `std::unique_ptr` (exclusive ownership)
- `std::shared_ptr` (shared ownership)
- `std::weak_ptr` (breaking cycles)
- When to use raw pointers vs smart pointers
- 🎯 **Tasks 101-104**: 4 exercises

[Lesson 3.6: Lambda Expressions](lessons/06-lambdas.md)
- Lambda syntax and captures
- Capture by value vs reference
- Mutable lambdas
- Generic lambdas (C++14)
- Using lambdas with STL algorithms
- 🎯 **Tasks 105-108**: 4 exercises

---

### Module 3: Concurrency and Multithreading
[Lesson 3.7: Introduction to Threads](lessons/07-threads-intro.md)
- What is a thread?
- Creating and joining threads
- Thread safety and data races
- `std::thread` basics
- 🎯 **Tasks 109-111**: 3 exercises

[Lesson 3.8: Synchronization](lessons/08-synchronization.md)
- Mutexes (`std::mutex`)
- Lock guards (`std::lock_guard`, `std::unique_lock`)
- Condition variables
- Deadlock prevention
- 🎯 **Tasks 112-115**: 4 exercises

[Lesson 3.9: Async Programming](lessons/09-async.md)
- `std::async` and `std::future`
- Promises and futures
- Thread pools
- Parallel algorithms (C++17)
- 🎯 **Tasks 116-120**: 5 exercises

---

## The Tasks (35 Total)

### Template Tasks (86-96)
| Task | What You'll Build | Concepts |
|------|------------------|----------|
| 86 | Generic max function | Function templates |
| 87 | Generic swap function | Template type deduction |
| 88 | Print any type | Template specialization |
| 89 | Compare anything | Generic comparisons |
| 90 | Generic stack | Class templates |
| 91 | Generic pair | Template with 2 types |
| 92 | Generic array | Non-type template params |
| 93 | Smart container | Template member functions |
| 94 | Variadic print | Variadic templates |
| 95 | Type traits | SFINAE basics |
| 96 | Compile-time checker | Advanced templates |

### Modern C++ Tasks (97-108)
| Task | What You'll Build | Concepts |
| 97 | Move-aware string | Move constructor |
| 98 | Move semantics demo | Rvalue references |
| 99 | Perfect forwarding | std::move and std::forward |
| 100 | Move optimization | Performance comparison |
| 101 | Unique pointer wrapper | std::unique_ptr |
| 102 | Shared resource | std::shared_ptr |
| 103 | Weak observer | std::weak_ptr |
| 104 | Smart pointer factory | Choosing the right pointer |
| 105 | Lambda basics | Simple lambdas |
| 106 | Capture modes | By value vs by reference |
| 107 | STL with lambdas | Sorting with custom logic |
| 108 | Event system | Callbacks with lambdas |

### Concurrency Tasks (109-120)
| Task | What You'll Build | Concepts |
| 109 | Hello from threads | std::thread basics |
| 110 | Concurrent counter | Data race demonstration |
| 111 | Join vs detach | Thread lifetime |
| 112 | Protected counter | std::mutex |
| 113 | Producer-consumer | Condition variables |
| 114 | Dining philosophers | Deadlock avoidance |
| 115 | Thread-safe queue | Synchronization patterns |
| 116 | Async file reader | std::async |
| 117 | Future promises | Manual promise/future |
| 118 | Parallel sum | Parallel algorithms |
| 119 | Task scheduler | Thread pool |
| 120 | Concurrent cache | Thread-safe data structure |

---

## Final Project: Concurrent HTTP Server

Build a **multi-threaded HTTP server** that:

### Features:
1. **Listens** for incoming HTTP requests
2. **Parses** HTTP headers and body
3. **Routes** requests to handlers
4. **Serves** static files (HTML, CSS, images)
5. **Handles** multiple clients simultaneously (thread pool)
6. **Logs** requests safely (thread-safe logging)

### Technologies Used:
- **Sockets** (network programming)
- **Threads** (handle multiple connections)
- **Mutexes** (protect shared data)
- **Smart pointers** (manage connection objects)
- **Lambda expressions** (route handlers)
- **Move semantics** (efficient data transfer)

This is a **real production-level project** that demonstrates all advanced concepts!

---

## Time to Complete

- **Learning daily (1-2 hours)**: 8-10 weeks
- **Intensive study (4+ hours)**: 4-5 weeks

**This is challenging!** Take your time. Understand deeply.

---

## What You'll Know After Phase 3

✅ Write generic, reusable code with templates
✅ Optimize performance with move semantics
✅ Manage memory safely with smart pointers
✅ Write elegant code with lambda expressions
✅ Build concurrent, multi-threaded applications
✅ Debug and prevent data races and deadlocks
✅ Build production-ready networked systems

You'll be ready for **Phase 4: Expert**, where you'll master metaprogramming, optimization, and advanced design patterns!

---

## Let's Begin!

Ready to unlock C++'s full power? Let's dive in!

Start here: [**Lesson 3.1: Function Templates**](lessons/01-function-templates.md)

---

*"Templates are C++'s superpower - learn to wield them wisely."*
