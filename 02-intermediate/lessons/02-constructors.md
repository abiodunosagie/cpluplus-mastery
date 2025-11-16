# Lesson 2.2: Constructors and Destructors
## Automatic Object Initialization

> "Constructors build objects. Destructors clean up."

---

## The Problem

```cpp
Player player;
player.move(5, 10);  // BUG! Variables not initialized!
```

You have to remember to initialize **every** object. Easy to forget!

---

## What Is a Constructor?

A **constructor** is a special function that runs **automatically** when an object is created.

**Purpose**: Initialize the object's data.

**Syntax**:
```cpp
class ClassName {
public:
    ClassName() {  // Constructor (same name as class)
        // Initialize members
    }
};
```

---

## Default Constructor

```cpp
class Player {
public:
    std::string name;
    int health;

    // Constructor
    Player() {
        name = "Unknown";
        health = 100;
    }
};

int main() {
    Player player;  // Constructor runs automatically!
    std::cout << player.name << std::endl;    // "Unknown"
    std::cout << player.health << std::endl;  // 100
    return 0;
}
```

**Key point**: Constructor is called **automatically** when object is created!

---

## Parameterized Constructor

```cpp
class Player {
public:
    std::string name;
    int health;

    Player(std::string n, int h) {
        name = n;
        health = h;
    }
};

int main() {
    Player player("Alice", 100);
    std::cout << player.name << ": " << player.health << std::endl;
    return 0;
}
```

---

## Constructor Initialization List (Better!)

```cpp
class Player {
public:
    std::string name;
    int health;

    Player(std::string n, int h) : name(n), health(h) {
        // Members already initialized!
    }
};
```

**Why better?** More efficient (direct initialization vs assignment).

---

## Multiple Constructors

```cpp
class Rectangle {
public:
    double width;
    double height;

    Rectangle() : width(1.0), height(1.0) { }
    
    Rectangle(double w, double h) : width(w), height(h) { }
    
    Rectangle(double size) : width(size), height(size) { }
};

int main() {
    Rectangle r1;           // 1x1
    Rectangle r2(5, 3);     // 5x3
    Rectangle r3(4);        // 4x4 (square)
}
```

---

## Destructors

**What**: Special function called when object is **destroyed**.

**Use**: Clean up resources (files, memory, etc.)

**Syntax**:
```cpp
class Example {
public:
    Example() {
        std::cout << "Constructor called" << std::endl;
    }
    
    ~Example() {  // Destructor (~ + class name)
        std::cout << "Destructor called" << std::endl;
    }
};
```

---

## 🎯 Tasks 51-54

See solutions directory for complete examples.

**Next**: [Lesson 2.3: Inheritance](03-inheritance.md)
