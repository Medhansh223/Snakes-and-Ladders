# Snakes and Ladders (C++ LLD Implementation)

A clean, object-oriented, and configurable command-line implementation of the classic **Snakes and Ladders** board game in C++. 

This project is designed with modularity, extensibility, and clean Low-Level Design (LLD) principles.

---

## 🚀 Features

- **Dynamic Configuration**: Customize the board size, number of dice, number of snakes, number of ladders, and number of players at runtime.
- **Extensible Architecture**: Built with inheritance and creational design patterns, enabling easy addition of new obstacles (e.g., Portal, Pit, Boosters).
- **Turn-based Execution**: Fair deque-based turn scheduling for players.
- **Clean CLI Representation**: Real-time rendering of the board layout, marking player positions, snakes (`🐍`), and ladders (`🪜`) clearly.

---

## 📂 Project Structure

```bash
├── main.cpp                # Program entrypoint (handles input & orchestrates game startup)
├── enums
│   └── ObstacleType.h      # Enum representing obstacle types (SNAKE, LADDER)
├── factory
│   └── ObstacleFactory.h   # Factory Pattern class to instantiate obstacles
├── model
│   ├── Board.h             # Coordinates 2D board state and obstacle placements
│   ├── Cell.h              # Individual cell block containing optional Obstacle
│   ├── Dice.h              # Randomizer utility for rolls
│   ├── Obstacle.h          # Abstract base class for snakes & ladders
│   ├── Player.h            # Player identity and position tracking
│   ├── Snake.h             # Snake obstacle implementation
│   └── Ladder.h            # Ladder obstacle implementation
└── service
    └── Game.h              # Engine controller managing turn cycles
```

---

## 🛠️ Compilation & Execution

Compile the source code using any C++17 compliant compiler:

```bash
# Compile
clang++ -std=c++17 main.cpp -o snakes_and_ladder

# Run the game
./snakes_and_ladder
```

---

## 📐 Design & Architecture

The low-level design utilizes the **Factory Pattern** to separate the creation logic of obstacles from the board initialization. Polymorphism is heavily applied where `Board` and `Cell` components handle generic `Obstacle` abstractions instead of concrete `Snake` or `Ladder` implementations.
