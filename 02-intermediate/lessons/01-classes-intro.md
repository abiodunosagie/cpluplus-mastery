# Lesson 2.1: Introduction to Classes
## Object-Oriented Programming Begins Here

> "Classes are blueprints. Objects are the houses built from those blueprints."

---

## What Is Object-Oriented Programming?

**OOP** = A way to organize code around **objects** (things) instead of **functions** (actions).

**Think of it like**:
- **Procedural** (what we've been doing): A recipe with steps
- **Object-Oriented**: A kitchen with appliances that know how to do things

---

## Why OOP?

**Problem**: As programs grow, procedural code gets messy.

```cpp
// Managing a player with separate variables
std::string playerName = "Alice";
int playerHealth = 100;
int playerX = 0;
int playerY = 0;

// What if you have 10 players? 100 players?
std::string player1Name = "Alice";
int player1Health = 100;
std::string player2Name = "Bob";
int player2Health = 90;
// This gets out of control fast!
```

**Solution**: Group related data together!

---

## What Is a Class?

A **class** is a blueprint for creating objects.

**Analogy**:
- **Class** = Cookie cutter (the shape/template)
- **Object** = Cookie (made from that template)

You can make many cookies from one cookie cutter!

---

## Your First Class

```cpp
#include <iostream>
#include <string>

class Player {
public:
    // Data (member variables)
    std::string name;
    int health;
    int x;
    int y;

    // Behavior (member functions/methods)
    void move(int newX, int newY) {
        x = newX;
        y = newY;
        std::cout << name << " moved to (" << x << ", " << y << ")" << std::endl;
    }

    void takeDamage(int damage) {
        health -= damage;
        std::cout << name << " took " << damage << " damage. Health: " << health << std::endl;
    }
};

int main() {
    // Create an object (instance) of Player
    Player player1;
    player1.name = "Alice";
    player1.health = 100;
    player1.x = 0;
    player1.y = 0;

    player1.move(5, 10);
    player1.takeDamage(20);

    return 0;
}
```

**Output**:
```
Alice moved to (5, 10)
Alice took 20 damage. Health: 80
```

---

## Anatomy of a Class

```cpp
class ClassName {
public:
    // Member variables (data)
    int variable;

    // Member functions (behavior)
    void function() {
        // Code
    }
};
```

**Parts**:
1. `class` keyword
2. `ClassName` (capitalized by convention)
3. `{ }` body
4. `public:` access specifier (we'll learn private/protected later)
5. Member variables (data the object holds)
6. Member functions (actions the object can do)
7. `;` at the end (don't forget!)

---

## Creating Objects

```cpp
// Declare object
Player player1;

// Access members with dot (.)
player1.name = "Alice";
player1.health = 100;
player1.move(5, 10);
```

**Syntax**: `objectName.memberName`

---

## Multiple Objects

```cpp
Player player1;
player1.name = "Alice";
player1.health = 100;

Player player2;
player2.name = "Bob";
player2.health = 90;

// Each object has its own data!
player1.move(5, 10);  // Only player1 moves
player2.move(3, 7);   // Only player2 moves
```

**Key point**: Each object is independent!

---

## Member Functions

**Member functions** can access the object's data directly.

```cpp
class Rectangle {
public:
    double width;
    double height;

    double area() {
        return width * height;  // Can access width and height!
    }

    double perimeter() {
        return 2 * (width + height);
    }
};

int main() {
    Rectangle rect;
    rect.width = 5.0;
    rect.height = 3.0;

    std::cout << "Area: " << rect.area() << std::endl;         // 15
    std::cout << "Perimeter: " << rect.perimeter() << std::endl; // 16

    return 0;
}
```

---

## Access Specifiers

### `public:`
Members are accessible from **outside** the class.

```cpp
class Example {
public:
    int publicVar;  // Anyone can access this

    void publicFunction() {
        // Anyone can call this
    }
};

int main() {
    Example obj;
    obj.publicVar = 10;  // OK!
    obj.publicFunction(); // OK!
}
```

### `private:` (We'll learn this next lesson)
Members are **only** accessible from **inside** the class.

---

## Why Use Classes?

### 1. Organization
Group related data and functions together.

### 2. Reusability
Create multiple objects from one class.

### 3. Maintainability
Changes to the class affect all objects automatically.

### 4. Real-World Modeling
Classes represent real things (Player, Car, BankAccount, etc.)

---

## 🎯 Task 46: Person Class

**Your Task**: Create a `Person` class.

```cpp
#include <iostream>
#include <string>

class Person {
public:
    std::string name;
    int age;

    void introduce() {
        std::cout << "Hi, I'm " << name << " and I'm " << age << " years old." << std::endl;
    }

    void haveBirthday() {
        age++;
        std::cout << "Happy birthday! Now " << age << " years old." << std::endl;
    }
};

int main() {
    Person person1;
    person1.name = "Alice";
    person1.age = 25;

    person1.introduce();
    person1.haveBirthday();
    person1.introduce();

    return 0;
}
```

**Expected Output**:
```
Hi, I'm Alice and I'm 25 years old.
Happy birthday! Now 26 years old.
Hi, I'm Alice and I'm 26 years old.
```

---

## 🎯 Task 47: BankAccount Class

**Your Task**: Create a `BankAccount` class with deposit and withdraw methods.

```cpp
class BankAccount {
public:
    std::string owner;
    double balance;

    void deposit(double amount) {
        balance += amount;
        std::cout << "Deposited $" << amount << ". Balance: $" << balance << std::endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            std::cout << "Withdrew $" << amount << ". Balance: $" << balance << std::endl;
        } else {
            std::cout << "Insufficient funds!" << std::endl;
        }
    }

    void display() {
        std::cout << "Account owner: " << owner << std::endl;
        std::cout << "Balance: $" << balance << std::endl;
    }
};
```

---

## 🎯 Task 48: Rectangle Class

**Your Task**: Create a `Rectangle` class with area and perimeter calculations.

```cpp
class Rectangle {
public:
    double width;
    double height;

    double area() {
        return width * height;
    }

    double perimeter() {
        return 2 * (width + height);
    }

    void display() {
        std::cout << "Rectangle: " << width << " x " << height << std::endl;
        std::cout << "Area: " << area() << std::endl;
        std::cout << "Perimeter: " << perimeter() << std::endl;
    }
};
```

---

## 🎯 Task 49: Student Class

**Your Task**: Create a `Student` class that tracks multiple test scores.

```cpp
class Student {
public:
    std::string name;
    int scores[5];  // Up to 5 test scores
    int scoreCount;

    void addScore(int score) {
        if (scoreCount < 5) {
            scores[scoreCount] = score;
            scoreCount++;
        }
    }

    double getAverage() {
        if (scoreCount == 0) return 0;
        int sum = 0;
        for (int i = 0; i < scoreCount; i++) {
            sum += scores[i];
        }
        return static_cast<double>(sum) / scoreCount;
    }

    void display() {
        std::cout << "Student: " << name << std::endl;
        std::cout << "Scores: ";
        for (int i = 0; i < scoreCount; i++) {
            std::cout << scores[i] << " ";
        }
        std::cout << "\nAverage: " << getAverage() << std::endl;
    }
};
```

---

## 🎯 Task 50: Time Class

**Your Task**: Create a `Time` class (hours, minutes, seconds) with display method.

```cpp
class Time {
public:
    int hours;
    int minutes;
    int seconds;

    void display() {
        std::cout << hours << ":"
                  << (minutes < 10 ? "0" : "") << minutes << ":"
                  << (seconds < 10 ? "0" : "") << seconds << std::endl;
    }

    void addSeconds(int s) {
        seconds += s;
        if (seconds >= 60) {
            minutes += seconds / 60;
            seconds %= 60;
        }
        if (minutes >= 60) {
            hours += minutes / 60;
            minutes %= 60;
        }
    }
};
```

---

## Common Mistakes

### Mistake 1: Forgetting Semicolon After Class

```cpp
class MyClass {
    // ...
}  // ERROR: Missing semicolon!
```

**Fix**:
```cpp
class MyClass {
    // ...
};  // Don't forget this!
```

### Mistake 2: Trying to Access Before Initialization

```cpp
Player player;
std::cout << player.health;  // Undefined! (garbage value)
```

**Fix**: Initialize first!
```cpp
Player player;
player.health = 100;  // Now it's safe
std::cout << player.health;
```

---

## Quick Reference

**Define class**:
```cpp
class ClassName {
public:
    int memberVariable;
    void memberFunction() { }
};
```

**Create object**:
```cpp
ClassName objectName;
```

**Access members**:
```cpp
objectName.memberVariable = value;
objectName.memberFunction();
```

---

## What You've Learned

✅ Classes are blueprints for objects
✅ Objects are instances of classes
✅ Classes group data (variables) and behavior (functions)
✅ Use dot `.` to access members
✅ Each object has its own data
✅ `public:` makes members accessible
✅ Classes model real-world things

---

## Next Lesson

Great! You can create basic classes. Next, we'll learn **constructors** - special functions that initialize objects automatically!

Next: [**Lesson 2.2: Constructors and Destructors**](02-constructors.md)

---

*"OOP is not about objects - it's about organizing complexity."*
