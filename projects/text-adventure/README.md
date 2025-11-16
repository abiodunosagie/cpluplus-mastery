# Phase 1 Final Project: Text Adventure Game
## Build Your First Complete Game!

> "This project brings together everything you learned in Phase 1."

---

## Project Overview

You'll build a **text-based adventure game** where:
- Player explores different rooms
- Collects items in an inventory
- Fights enemies
- Solves puzzles
- Multiple endings based on choices

**Estimated time**: 10-15 hours

---

## What You'll Use

This project uses **every concept** from Phase 1:

- **Functions**: Organize game logic
- **If/else**: Handle player choices
- **Switch**: Create menus
- **Loops**: Game loop, combat rounds
- **Arrays**: Store rooms, items, enemies
- **Strings**: Parse user input, display text

---

## Game Features

### Core Features (Must Have)
1. **Multiple rooms** to explore (at least 5)
2. **Inventory system** (pick up/drop items)
3. **Simple combat** system
4. **Game loop** (keep playing until win/lose/quit)
5. **Multiple endings**

### Bonus Features (Optional)
1. Save/load game progress
2. Character stats (health, strength, etc.)
3. Puzzles and locked doors
4. NPC dialogues
5. ASCII art

---

## Project Structure

```
text-adventure/
├── main.cpp              # Entry point, game loop
├── game.h                # Game structures and declarations
├── game.cpp              # Game logic implementation
├── player.h              # Player class/struct
├── player.cpp            # Player implementation
├── room.h                # Room struct
├── combat.h              # Combat system
├── combat.cpp
└── README.md             # This file
```

---

## Getting Started

### Step 1: Plan Your Game

Before coding, design:
1. **Story**: What's the goal?
2. **Rooms**: What rooms exist? How are they connected?
3. **Items**: What can the player find?
4. **Enemies**: Who/what does the player fight?
5. **Win condition**: How does the player win?

**Example story**:
```
You wake up in a dungeon. You must find 3 keys to unlock the exit.
- Room 1: Dungeon Cell (starting point)
- Room 2: Armory (has sword)
- Room 3: Treasury (has key 1)
- Room 4: Guard Room (enemy, has key 2)
- Room 5: Exit (needs 3 keys)
```

---

### Step 2: Start with Basic Structure

Create `main.cpp`:

```cpp
#include <iostream>
#include <string>

// TODO: Include your header files

int main() {
    std::cout << "=== DUNGEON ESCAPE ===" << std::endl;
    std::cout << "You wake up in a dark cell..." << std::endl;

    // TODO: Create game loop
    // TODO: Create player
    // TODO: Create rooms
    // TODO: Handle user commands

    return 0;
}
```

---

### Step 3: Build the Game Loop

```cpp
bool gameRunning = true;
bool playerWon = false;

while (gameRunning) {
    // 1. Display current room description
    // 2. Show available actions
    // 3. Get user input
    // 4. Process command
    // 5. Check win/lose conditions
}

if (playerWon) {
    std::cout << "You escaped! Victory!" << std::endl;
} else {
    std::cout << "Game Over!" << std::endl;
}
```

---

### Step 4: Design Data Structures

**Player**:
```cpp
struct Player {
    std::string name;
    int health;
    int currentRoom;
    std::string inventory[10];  // Up to 10 items
    int inventoryCount;
};
```

**Room**:
```cpp
struct Room {
    std::string name;
    std::string description;
    std::string items[5];
    int itemCount;
    bool hasEnemy;
    int northRoom;  // -1 if no exit
    int southRoom;
    int eastRoom;
    int westRoom;
};
```

---

### Step 5: Implement Core Commands

Player should be able to:
- `look` - See room description
- `inventory` - Check inventory
- `go north/south/east/west` - Move between rooms
- `take [item]` - Pick up item
- `drop [item]` - Drop item
- `help` - Show commands
- `quit` - Exit game

---

### Step 6: Add Combat System

```cpp
void fight(Player& player, std::string enemyName, int enemyHealth) {
    while (enemyHealth > 0 && player.health > 0) {
        std::cout << "\n1. Attack\n2. Run\nChoice: ";
        int choice;
        std::cin >> choice;

        if (choice == 1) {
            int damage = 10;  // TODO: Make this based on weapon
            enemyHealth -= damage;
            std::cout << "You hit " << enemyName << " for " << damage << " damage!" << std::endl;

            if (enemyHealth > 0) {
                player.health -= 5;  // Enemy attacks back
                std::cout << enemyName << " hits you! Health: " << player.health << std::endl;
            }
        } else {
            std::cout << "You ran away!" << std::endl;
            return;
        }
    }

    if (player.health > 0) {
        std::cout << "You defeated " << enemyName << "!" << std::endl;
    } else {
        std::cout << "You died..." << std::endl;
    }
}
```

---

## Example Game Session

```
=== DUNGEON ESCAPE ===
You wake up in a dark cell...

> look
You are in a dungeon cell. The walls are damp and cold.
You see: rusty key
Exits: north

> take rusty key
You picked up: rusty key

> inventory
Inventory: rusty key

> go north
You enter the armory...

> look
You are in the armory. Weapons line the walls.
You see: sword, shield
Exits: south, east

> take sword
You picked up: sword

> go east
A goblin blocks your path!
1. Attack
2. Run
Choice: 1
You hit goblin for 10 damage!
Goblin hits you! Health: 90
You hit goblin for 10 damage!
You defeated goblin!

> ...continue exploring...
```

---

## Testing Checklist

- [ ] Can move between all rooms
- [ ] Can pick up and drop items
- [ ] Inventory limits work correctly
- [ ] Combat system works (win and lose)
- [ ] All rooms are reachable
- [ ] Win condition works
- [ ] Lose condition works
- [ ] Invalid commands handled gracefully
- [ ] No crashes or infinite loops

---

## Bonus Challenges

1. **Save/Load System**
   - Save game state to a file
   - Load game state from file

2. **Stats System**
   - Strength affects damage
   - Armor reduces damage taken
   - Level up system

3. **Puzzle Rooms**
   - Riddles that give items when solved
   - Locked doors requiring specific items

4. **Enhanced Combat**
   - Different weapons do different damage
   - Critical hits
   - Special abilities

5. **NPCs**
   - Friendly characters to talk to
   - Shop to buy/sell items
   - Quest givers

---

## Sample Code: Room Setup

```cpp
void initializeRooms(Room rooms[]) {
    // Room 0: Dungeon Cell
    rooms[0].name = "Dungeon Cell";
    rooms[0].description = "A dark, damp cell. Your prison.";
    rooms[0].items[0] = "rusty key";
    rooms[0].itemCount = 1;
    rooms[0].hasEnemy = false;
    rooms[0].northRoom = 1;
    rooms[0].southRoom = -1;
    rooms[0].eastRoom = -1;
    rooms[0].westRoom = -1;

    // Room 1: Armory
    rooms[1].name = "Armory";
    rooms[1].description = "Weapons and armor cover the walls.";
    rooms[1].items[0] = "sword";
    rooms[1].items[1] = "shield";
    rooms[1].itemCount = 2;
    rooms[1].hasEnemy = false;
    rooms[1].northRoom = -1;
    rooms[1].southRoom = 0;
    rooms[1].eastRoom = 2;
    rooms[1].westRoom = -1;

    // ... Add more rooms
}
```

---

## Grading Rubric (Self-Assessment)

| Feature | Points | Done? |
|---------|--------|-------|
| Game loop works | 10 | [ ] |
| At least 5 rooms | 10 | [ ] |
| Move between rooms | 10 | [ ] |
| Inventory system | 15 | [ ] |
| Combat system | 15 | [ ] |
| Win condition | 10 | [ ] |
| Lose condition | 10 | [ ] |
| Clean code (functions, comments) | 10 | [ ] |
| Error handling | 5 | [ ] |
| Bonus features | +10 each | [ ] |

**Total**: /100+

---

## Tips for Success

1. **Start simple**: Get basic room navigation working first
2. **Test often**: Test each feature before moving to the next
3. **Use functions**: Break complex logic into small functions
4. **Comment your code**: Future you will thank you
5. **Have fun!**: This is a game - make it enjoyable!

---

## Submission (If for a Class)

1. Create a `README.md` explaining your game story
2. Include instructions on how to play
3. List any bonus features you implemented
4. Zip your project folder
5. Submit zip file

---

## What You'll Learn

✅ How to structure a medium-sized program
✅ Managing game state
✅ User input parsing
✅ Complex control flow
✅ Data structures in practice
✅ Planning before coding
✅ Testing and debugging

---

## Need Help?

**Stuck?** Here are some hints:

<details>
<summary>How do I parse commands like "go north"?</summary>

```cpp
std::string command, direction;
std::cin >> command;

if (command == "go") {
    std::cin >> direction;
    if (direction == "north") {
        // Move north
    } else if (direction == "south") {
        // Move south
    }
    // ... etc
}
```
</details>

<details>
<summary>How do I check if inventory is full?</summary>

```cpp
bool addItem(Player& player, std::string item) {
    if (player.inventoryCount >= 10) {
        std::cout << "Inventory full!" << std::endl;
        return false;
    }
    player.inventory[player.inventoryCount] = item;
    player.inventoryCount++;
    return true;
}
```
</details>

---

## Ready to Build?

Now go create something amazing!

**Remember**: Your game doesn't have to be perfect. It just has to work and be fun!

Good luck, adventurer! 🗡️🛡️🏰

---

*Next: [Phase 2: Intermediate](../../02-intermediate/README.md)*
