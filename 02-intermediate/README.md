# Phase 2: Intermediate
## Building Maintainable Systems

> "Code is read more often than it's written. Make it beautiful."

---

## Welcome to Phase 2!

You've mastered the basics. Now it's time to **level up**.

In this phase, you'll learn to:
- **Organize** code using classes and objects (OOP)
- **Understand** memory deeply (pointers, references, stack vs heap)
- **Manage** resources safely (constructors, destructors, RAII)
- **Use** the Standard Template Library (vectors, maps, algorithms)

By the end, you'll build **your own data structure library** (custom vector, linked list, and hash map)!

---

## What You'll Learn

### Module 1: Object-Oriented Programming (OOP)
[Lesson 2.1: Introduction to Classes](lessons/01-classes-intro.md)
- What is OOP? Why does it exist?
- Creating classes and objects
- Member variables and member functions
- Encapsulation (public vs private)
- 🎯 **Tasks 46-50**: 5 exercises (Person class, BankAccount, Rectangle, etc.)

[Lesson 2.2: Constructors and Destructors](lessons/02-constructors.md)
- What are constructors?
- Default constructor, parameterized constructor
- Constructor initialization lists
- Destructors and cleanup
- 🎯 **Tasks 51-54**: 4 exercises

[Lesson 2.3: Inheritance](lessons/03-inheritance.md)
- Base and derived classes
- Inheritance hierarchies
- Protected access
- Constructor chaining
- 🎯 **Tasks 55-58**: 4 exercises

[Lesson 2.4: Polymorphism](lessons/04-polymorphism.md)
- Virtual functions
- Overriding vs overloading
- Abstract classes and interfaces
- Dynamic binding
- 🎯 **Tasks 59-62**: 4 exercises

---

### Module 2: Pointers and Memory Management
[Lesson 2.5: Pointers - The Fundamentals](lessons/05-pointers-basics.md)
- What is a pointer?
- Memory addresses
- Dereferencing
- Pointer arithmetic
- 🎯 **Tasks 63-66**: 4 exercises

[Lesson 2.6: References](lessons/06-references.md)
- References vs pointers
- Pass by value vs pass by reference
- Const references
- 🎯 **Tasks 67-69**: 3 exercises

[Lesson 2.7: Dynamic Memory (new/delete)](lessons/07-dynamic-memory.md)
- Stack vs heap
- Allocating memory with `new`
- Freeing memory with `delete`
- Memory leaks and how to avoid them
- 🎯 **Tasks 70-73**: 4 exercises

[Lesson 2.8: RAII and Smart Resource Management](lessons/08-raii.md)
- Resource Acquisition Is Initialization
- Scope-based resource management
- Rule of Three
- 🎯 **Tasks 74-76**: 3 exercises

---

### Module 3: The Standard Template Library (STL)
[Lesson 2.9: STL Containers - Vector](lessons/09-stl-vector.md)
- Dynamic arrays with `std::vector`
- Common operations (push_back, pop_back, size, etc.)
- Iterators
- 🎯 **Tasks 77-79**: 3 exercises

[Lesson 2.10: STL Containers - Map and Set](lessons/10-stl-map-set.md)
- Key-value storage with `std::map`
- Unique elements with `std::set`
- When to use each
- 🎯 **Tasks 80-82**: 3 exercises

[Lesson 2.11: STL Algorithms](lessons/11-stl-algorithms.md)
- `sort`, `find`, `count`, `accumulate`
- Function objects (functors)
- Lambda expressions (preview)
- 🎯 **Tasks 83-85**: 3 exercises

---

## The Tasks (40 Total)

### OOP Tasks (46-62)
| Task | What You'll Build | Concepts |
|------|------------------|----------|
| 46 | Person class | Basic class structure |
| 47 | BankAccount class | Encapsulation |
| 48 | Rectangle class | Member functions |
| 49 | Student class | Multiple members |
| 50 | Time class | Operator methods |
| 51 | Smart string class | Constructors |
| 52 | Counter class | Default constructor |
| 53 | Point class | Initialization lists |
| 54 | Resource manager | Destructors |
| 55 | Shape hierarchy | Inheritance |
| 56 | Vehicle hierarchy | Multi-level inheritance |
| 57 | Employee system | Protected members |
| 58 | Game entities | Constructor chaining |
| 59 | Animal sounds | Virtual functions |
| 60 | Shape area calculator | Polymorphism |
| 61 | Interface implementation | Abstract classes |
| 62 | Plugin system | Dynamic binding |

### Memory Management Tasks (63-76)
| Task | What You'll Build | Concepts |
| 63 | Pointer basics | Address and dereference |
| 64 | Swap function | Pointers to modify values |
| 65 | Array with pointers | Pointer arithmetic |
| 66 | Dynamic string | Pointers with strings |
| 67 | Reference parameters | Pass by reference |
| 68 | Const correctness | Const references |
| 69 | Reference swap | References vs pointers |
| 70 | Dynamic array | new/delete |
| 71 | Dynamic 2D array | Multi-dimensional allocation |
| 72 | Memory leak detector | Finding leaks |
| 73 | Safe dynamic array | Preventing leaks |
| 74 | RAII string | Resource management |
| 75 | File handler | Scope-based cleanup |
| 76 | Rule of Three class | Copy constructor, assignment |

### STL Tasks (77-85)
| Task | What You'll Build | Concepts |
| 77 | Vector operations | std::vector basics |
| 78 | Student grade tracker | Vector with custom objects |
| 79 | Vector algorithms | Sorting and searching |
| 80 | Dictionary app | std::map |
| 81 | Unique word counter | std::set |
| 82 | Phone book | Map with custom keys |
| 83 | Sort custom objects | STL algorithms |
| 84 | Find and count | Algorithm usage |
| 85 | Transform data | Lambda with algorithms |

---

## Final Project: Custom Data Structure Library

Build your own implementations of:

### 1. **DynamicArray** (like std::vector)
- Dynamic resizing
- Push, pop, insert, remove
- Bounds checking
- Copy and assignment

### 2. **LinkedList**
- Singly-linked list
- Insert, remove, search
- Iterator support
- Reverse and sort

### 3. **HashMap** (like std::unordered_map)
- Hash table implementation
- Collision handling
- Insert, find, remove
- Automatic resizing

**This will solidify**:
- Pointers and dynamic memory
- Classes and objects
- Resource management
- Algorithm design

---

## Time to Complete

- **Learning daily (1-2 hours)**: 6-8 weeks
- **Intensive study (4+ hours)**: 3-4 weeks

**Focus on understanding**, not just completing tasks!

---

## What You'll Know After Phase 2

✅ Design systems using OOP principles
✅ Understand memory at a deep level
✅ Manage resources safely
✅ Use STL containers and algorithms effectively
✅ Build your own data structures
✅ Write professional, maintainable C++ code

You'll be ready for **Phase 3: Advanced**, where you'll master templates, smart pointers, and multithreading!

---

## Let's Begin!

Ready to build real systems? Let's go!

Start here: [**Lesson 2.1: Introduction to Classes**](lessons/01-classes-intro.md)

---

*"OOP is not about objects - it's about managing complexity."*
