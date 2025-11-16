# Phase 4 Expert Project: 2D Game Engine
## Build a Complete Game Engine from Scratch

> "A game engine is where all C++ concepts come together."

---

## Project Overview

Build a **2D game engine** with:
- Entity-Component System (ECS)
- 2D rendering
- Physics simulation
- Input handling
- Audio system
- Resource management

**Estimated time**: 40-60 hours

---

## Engine Architecture

```
┌─────────────────────────────────────┐
│         Game Engine Core            │
├─────────────────────────────────────┤
│  ┌──────────┐  ┌────────────────┐  │
│  │   ECS    │  │  Render System │  │
│  └──────────┘  └────────────────┘  │
│  ┌──────────┐  ┌────────────────┐  │
│  │ Physics  │  │  Input Manager │  │
│  └──────────┘  └────────────────┘  │
│  ┌──────────┐  ┌────────────────┐  │
│  │  Audio   │  │ Resource Mgr   │  │
│  └──────────┘  └────────────────┘  │
└─────────────────────────────────────┘
```

---

## Core Features

### 1. Entity-Component System
```cpp
class Entity {
    EntityID id;
    std::vector<Component*> components;
public:
    template<typename T>
    T* addComponent();

    template<typename T>
    T* getComponent();
};

class Component {
    Entity* owner;
public:
    virtual void update(float dt) = 0;
};
```

### 2. Rendering System
- Sprite rendering
- Texture management
- Camera system
- Layering/Z-order
- Batch rendering

### 3. Physics System
- Collision detection (AABB, Circle)
- Rigidbody dynamics
- Collision resolution
- Spatial partitioning

### 4. Systems
- Transform system
- Animation system
- Particle system
- UI system

---

## File Structure

```
game-engine/
├── engine/
│   ├── core/
│   │   ├── Engine.h/cpp
│   │   ├── Entity.h/cpp
│   │   └── Component.h/cpp
│   ├── rendering/
│   │   ├── Renderer.h/cpp
│   │   ├── Sprite.h/cpp
│   │   └── Camera.h/cpp
│   ├── physics/
│   │   ├── PhysicsWorld.h/cpp
│   │   ├── Collider.h/cpp
│   │   └── Rigidbody.h/cpp
│   ├── input/
│   │   └── InputManager.h/cpp
│   └── audio/
│       └── AudioManager.h/cpp
├── game/
│   ├── scenes/
│   ├── entities/
│   └── main.cpp
├── assets/
│   ├── textures/
│   ├── sounds/
│   └── fonts/
└── CMakeLists.txt
```

---

## Example Game Loop

```cpp
class GameEngine {
private:
    bool running;
    float deltaTime;

    Renderer renderer;
    PhysicsWorld physics;
    InputManager input;

    std::vector<Entity*> entities;
    std::vector<System*> systems;

public:
    void run() {
        init();

        while (running) {
            float frameStart = getTime();

            handleInput();
            update(deltaTime);
            render();

            deltaTime = getTime() - frameStart;
        }

        cleanup();
    }

    void update(float dt) {
        for (auto* system : systems) {
            system->update(dt);
        }
    }
};
```

---

## Example: Creating a Player Entity

```cpp
Entity* player = engine.createEntity("Player");

// Add components
auto* transform = player->addComponent<Transform>();
transform->position = {100, 100};

auto* sprite = player->addComponent<Sprite>();
sprite->texture = loadTexture("player.png");

auto* rigidbody = player->addComponent<Rigidbody>();
rigidbody->velocity = {0, 0};

auto* collider = player->addComponent<BoxCollider>();
collider->size = {32, 32};

// Add custom player controller
auto* controller = player->addComponent<PlayerController>();
```

---

## Technologies

**Required Libraries**:
- **SDL2** or **SFML**: Windowing, rendering, input, audio
- **GLM**: Math library (vectors, matrices)

**Build System**:
- CMake with proper dependency management

---

## Features Checklist

### Core Engine
- [ ] Engine initialization/shutdown
- [ ] Game loop with fixed timestep
- [ ] Entity-Component System
- [ ] System manager
- [ ] Scene management

### Rendering
- [ ] Window creation
- [ ] Sprite rendering
- [ ] Texture loading
- [ ] Camera system
- [ ] Layer/depth sorting
- [ ] Animations

### Physics
- [ ] AABB collision detection
- [ ] Circle collision detection
- [ ] Collision response
- [ ] Rigidbody physics
- [ ] Gravity
- [ ] Spatial hashing (optimization)

### Input
- [ ] Keyboard input
- [ ] Mouse input
- [ ] Input mapping system

### Audio
- [ ] Sound effects
- [ ] Background music
- [ ] Volume control

### Resource Management
- [ ] Texture caching
- [ ] Sound caching
- [ ] Asset loading

---

## Example Game: Platformer

Build a simple platformer to demonstrate the engine:

**Features**:
- Player character with jump
- Moving platforms
- Enemies with AI
- Collectible items
- Score system
- Win/lose conditions

---

## Advanced Features (Bonus)

1. **Particle System**
2. **Tilemap Editor**
3. **Animation Editor**
4. **Scripting Support** (Lua integration)
5. **Profiling Tools**
6. **Debug Visualization**
7. **Serialization** (save/load scenes)

---

## Learning Outcomes

✅ Design large-scale C++ projects
✅ Use templates effectively (ECS)
✅ Manage resources safely (smart pointers)
✅ Optimize performance (profiling)
✅ Integrate third-party libraries
✅ Build modular, reusable systems

---

## Resources

- SDL2: https://www.libsdl.org/
- SFML: https://www.sfml-dev.org/
- Game Programming Patterns: https://gameprogrammingpatterns.com/
- ECS Tutorial: Research Entity-Component-System architecture

---

*This is a capstone project - it uses EVERYTHING you've learned!*
