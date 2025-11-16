/*
 * Text Adventure Game - Starter Template
 * Phase 1 Final Project
 *
 * TODO: Complete this game by implementing all features
 * See README.md for full requirements
 */

#include <iostream>
#include <string>

// ============================================================================
// DATA STRUCTURES
// ============================================================================

struct Player {
    std::string name;
    int health;
    int currentRoom;
    std::string inventory[10];
    int inventoryCount;
};

struct Room {
    std::string name;
    std::string description;
    std::string items[5];
    int itemCount;
    bool hasEnemy;
    std::string enemyName;
    int enemyHealth;
    int northRoom;  // -1 if no exit
    int southRoom;
    int eastRoom;
    int westRoom;
};

// ============================================================================
// FUNCTION DECLARATIONS
// ============================================================================

void initializeRooms(Room rooms[]);
void initializePlayer(Player& player);
void displayRoom(const Room& room);
void displayInventory(const Player& player);
void processCommand(std::string command, Player& player, Room rooms[]);
bool checkWinCondition(const Player& player);
bool checkLoseCondition(const Player& player);
void combat(Player& player, Room& room);

// ============================================================================
// MAIN GAME LOOP
// ============================================================================

int main() {
    // Initialize game
    Room rooms[6];  // 6 rooms in the game
    Player player;

    initializeRooms(rooms);
    initializePlayer(player);

    // Display intro
    std::cout << "\n========================================" << std::endl;
    std::cout << "     DUNGEON ESCAPE" << std::endl;
    std::cout << "========================================\n" << std::endl;
    std::cout << "You wake up in a dark dungeon cell..." << std::endl;
    std::cout << "Your goal: Find 3 keys and escape!\n" << std::endl;
    std::cout << "Type 'help' for commands.\n" << std::endl;

    // Game loop
    bool gameRunning = true;

    while (gameRunning) {
        // Display current room
        std::cout << "\n----------------------------------------" << std::endl;
        displayRoom(rooms[player.currentRoom]);

        // Get command
        std::cout << "\n> ";
        std::string command;
        std::cin >> command;

        // Process command
        if (command == "quit") {
            std::cout << "Thanks for playing!" << std::endl;
            gameRunning = false;
        } else if (command == "help") {
            std::cout << "\nCommands:" << std::endl;
            std::cout << "  look       - Examine the room" << std::endl;
            std::cout << "  inventory  - Check your inventory" << std::endl;
            std::cout << "  go [dir]   - Move (north/south/east/west)" << std::endl;
            std::cout << "  take [item] - Pick up an item" << std::endl;
            std::cout << "  help       - Show this help" << std::endl;
            std::cout << "  quit       - Exit game" << std::endl;
        } else {
            processCommand(command, player, rooms);
        }

        // Check win/lose conditions
        if (checkLoseCondition(player)) {
            std::cout << "\nYou died... Game Over!" << std::endl;
            gameRunning = false;
        } else if (checkWinCondition(player)) {
            std::cout << "\nYou escaped the dungeon! YOU WIN!" << std::endl;
            gameRunning = false;
        }
    }

    return 0;
}

// ============================================================================
// FUNCTION IMPLEMENTATIONS
// ============================================================================

void initializeRooms(Room rooms[]) {
    // Room 0: Dungeon Cell (Starting room)
    rooms[0].name = "Dungeon Cell";
    rooms[0].description = "A dark, damp cell with stone walls. Your prison.";
    rooms[0].items[0] = "rusty_key";
    rooms[0].itemCount = 1;
    rooms[0].hasEnemy = false;
    rooms[0].northRoom = 1;
    rooms[0].southRoom = -1;
    rooms[0].eastRoom = -1;
    rooms[0].westRoom = -1;

    // Room 1: Armory
    rooms[1].name = "Armory";
    rooms[1].description = "Weapons and armor line the walls. Most are rusted.";
    rooms[1].items[0] = "sword";
    rooms[1].itemCount = 1;
    rooms[1].hasEnemy = false;
    rooms[1].northRoom = -1;
    rooms[1].southRoom = 0;
    rooms[1].eastRoom = 2;
    rooms[1].westRoom = -1;

    // Room 2: Guard Room
    rooms[2].name = "Guard Room";
    rooms[2].description = "A goblin guard blocks your path!";
    rooms[2].items[0] = "silver_key";
    rooms[2].itemCount = 1;
    rooms[2].hasEnemy = true;
    rooms[2].enemyName = "Goblin Guard";
    rooms[2].enemyHealth = 30;
    rooms[2].northRoom = 3;
    rooms[2].southRoom = -1;
    rooms[2].eastRoom = -1;
    rooms[2].westRoom = 1;

    // Room 3: Treasury
    rooms[3].name = "Treasury";
    rooms[3].description = "Gold and jewels surround you. What treasure!";
    rooms[3].items[0] = "gold_key";
    rooms[3].itemCount = 1;
    rooms[3].hasEnemy = false;
    rooms[3].northRoom = 4;
    rooms[3].southRoom = 2;
    rooms[3].eastRoom = -1;
    rooms[3].westRoom = -1;

    // Room 4: Dark Corridor
    rooms[4].name = "Dark Corridor";
    rooms[4].description = "A long, dark hallway. You hear water dripping.";
    rooms[4].itemCount = 0;
    rooms[4].hasEnemy = false;
    rooms[4].northRoom = 5;
    rooms[4].southRoom = 3;
    rooms[4].eastRoom = -1;
    rooms[4].westRoom = -1;

    // Room 5: Exit (Win condition room)
    rooms[5].name = "Heavy Iron Door";
    rooms[5].description = "A massive iron door with three keyholes. Freedom awaits!";
    rooms[5].itemCount = 0;
    rooms[5].hasEnemy = false;
    rooms[5].northRoom = -1;
    rooms[5].southRoom = 4;
    rooms[5].eastRoom = -1;
    rooms[5].westRoom = -1;
}

void initializePlayer(Player& player) {
    std::cout << "What is your name, adventurer? ";
    std::cin >> player.name;

    player.health = 100;
    player.currentRoom = 0;  // Start in dungeon cell
    player.inventoryCount = 0;
}

void displayRoom(const Room& room) {
    std::cout << "Location: " << room.name << std::endl;
    std::cout << room.description << std::endl;

    if (room.itemCount > 0) {
        std::cout << "\nYou see: ";
        for (int i = 0; i < room.itemCount; i++) {
            std::cout << room.items[i];
            if (i < room.itemCount - 1) std::cout << ", ";
        }
        std::cout << std::endl;
    }

    std::cout << "\nExits: ";
    if (room.northRoom != -1) std::cout << "north ";
    if (room.southRoom != -1) std::cout << "south ";
    if (room.eastRoom != -1) std::cout << "east ";
    if (room.westRoom != -1) std::cout << "west ";
    std::cout << std::endl;
}

void displayInventory(const Player& player) {
    std::cout << "\n=== Inventory ===" << std::endl;
    if (player.inventoryCount == 0) {
        std::cout << "Empty" << std::endl;
    } else {
        for (int i = 0; i < player.inventoryCount; i++) {
            std::cout << "- " << player.inventory[i] << std::endl;
        }
    }
    std::cout << "Health: " << player.health << std::endl;
}

void processCommand(std::string command, Player& player, Room rooms[]) {
    if (command == "look") {
        displayRoom(rooms[player.currentRoom]);
    }
    else if (command == "inventory") {
        displayInventory(player);
    }
    else if (command == "go") {
        std::string direction;
        std::cin >> direction;

        int nextRoom = -1;
        if (direction == "north") nextRoom = rooms[player.currentRoom].northRoom;
        else if (direction == "south") nextRoom = rooms[player.currentRoom].southRoom;
        else if (direction == "east") nextRoom = rooms[player.currentRoom].eastRoom;
        else if (direction == "west") nextRoom = rooms[player.currentRoom].westRoom;

        if (nextRoom == -1) {
            std::cout << "You can't go that way!" << std::endl;
        } else {
            if (rooms[nextRoom].hasEnemy) {
                std::cout << "\nA " << rooms[nextRoom].enemyName << " blocks your path!" << std::endl;
                combat(player, rooms[nextRoom]);
                if (rooms[nextRoom].enemyHealth <= 0) {
                    player.currentRoom = nextRoom;
                }
            } else {
                player.currentRoom = nextRoom;
            }
        }
    }
    else if (command == "take") {
        std::string item;
        std::cin >> item;

        // Find item in room
        bool found = false;
        for (int i = 0; i < rooms[player.currentRoom].itemCount; i++) {
            if (rooms[player.currentRoom].items[i] == item) {
                if (player.inventoryCount < 10) {
                    player.inventory[player.inventoryCount] = item;
                    player.inventoryCount++;

                    // Remove from room
                    for (int j = i; j < rooms[player.currentRoom].itemCount - 1; j++) {
                        rooms[player.currentRoom].items[j] = rooms[player.currentRoom].items[j + 1];
                    }
                    rooms[player.currentRoom].itemCount--;

                    std::cout << "You picked up: " << item << std::endl;
                } else {
                    std::cout << "Inventory full!" << std::endl;
                }
                found = true;
                break;
            }
        }

        if (!found) {
            std::cout << "There's no " << item << " here!" << std::endl;
        }
    }
    else {
        std::cout << "Unknown command. Type 'help' for commands." << std::endl;
    }
}

void combat(Player& player, Room& room) {
    std::cout << "\n=== COMBAT ===" << std::endl;

    while (room.enemyHealth > 0 && player.health > 0) {
        std::cout << room.enemyName << " Health: " << room.enemyHealth << std::endl;
        std::cout << "Your Health: " << player.health << std::endl;
        std::cout << "\n1. Attack\n2. Run\nChoice: ";

        int choice;
        std::cin >> choice;

        if (choice == 1) {
            // TODO: Make damage depend on weapon in inventory
            int damage = 15;
            room.enemyHealth -= damage;
            std::cout << "You hit " << room.enemyName << " for " << damage << " damage!" << std::endl;

            if (room.enemyHealth > 0) {
                int enemyDamage = 10;
                player.health -= enemyDamage;
                std::cout << room.enemyName << " hits you for " << enemyDamage << " damage!" << std::endl;
            }
        } else {
            std::cout << "You fled from combat!" << std::endl;
            return;
        }
    }

    if (room.enemyHealth <= 0) {
        std::cout << "\nYou defeated " << room.enemyName << "!" << std::endl;
        room.hasEnemy = false;
    }
}

bool checkWinCondition(const Player& player) {
    // Win if player has all 3 keys and is in room 5 (exit)
    bool hasRustyKey = false;
    bool hasSilverKey = false;
    bool hasGoldKey = false;

    for (int i = 0; i < player.inventoryCount; i++) {
        if (player.inventory[i] == "rusty_key") hasRustyKey = true;
        if (player.inventory[i] == "silver_key") hasSilverKey = true;
        if (player.inventory[i] == "gold_key") hasGoldKey = true;
    }

    return (player.currentRoom == 5 && hasRustyKey && hasSilverKey && hasGoldKey);
}

bool checkLoseCondition(const Player& player) {
    return player.health <= 0;
}

/*
 * TODO LIST FOR STUDENTS:
 * =======================
 *
 * COMPLETED (Starter Code):
 * [✓] Basic game loop
 * [✓] Room navigation
 * [✓] Inventory system
 * [✓] Simple combat
 * [✓] Win/lose conditions
 *
 * YOUR TASKS:
 * [ ] Add more rooms (at least 5 total)
 * [ ] Add more items and enemies
 * [ ] Make combat damage depend on equipped weapon
 * [ ] Add health potions
 * [ ] Add "drop" command to remove items from inventory
 * [ ] Add puzzles or riddles
 * [ ] Improve combat system (critical hits, etc.)
 * [ ] Add save/load functionality (BONUS)
 * [ ] Add ASCII art (BONUS)
 * [ ] Add character stats system (BONUS)
 *
 * TIPS:
 * - Test after each feature
 * - Use functions to keep code organized
 * - Comment your code
 * - Have fun and be creative!
 */
