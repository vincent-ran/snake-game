# Snake: Portal Edition

## Authors

- vincent-ran
- 123arrowgirl

## Project Overview

***Snake: Portal Edition*** is a terminal-based implementation of the classic Snake game developed in C using the ncurses library. In addition to the traditional Snake mechanics, our game introduces portal-based teleportation to create more complex gameplay.

The objective is to collect food, increase the snake's length, and reach the required winning length without colliding with the walls or the snake's own body.

---

## Features

### Core Snake Functionality
- 20x20 playable snake pit
- Visible game board
- Keyboard-controlled movement
- Snake begins at a length of three segments
- Random food spawning
- Snake growth after consuming food
- Wall collision detection
- Self-collision detection
- Win and loss conditions

### Enhanced Features
- Portal system allowing teleportation between two linked locations
- Colorized game board and game elements using ncurses color pairs
- Start screen and game-over display
- Modular game architecture for maintainability and collaboration

---

## Controls

| Key | Action |
|------|----------|
| W or Up Arrow | Move Up |
| S or Down Arrow | Move Down |
| A or Left Arrow | Move Left |
| D or Right Arrow | Move Right |
| Q | Quit Game |

---

## Win Condition

The player wins when the snake's length reaches half of the perimeter of the snake pit border.

For a 20x20 game board:

- Perimeter = 2 × (20 + 20) = 80
- Winning Length = 40

---

## Loss Conditions

The player loses if:

- The snake collides with the border of the snake pit.
- The snake collides with its own body.

---

## Portal System

The game contains two portals labeled A and B.

When the snake's head enters one portal, it is immediately teleported to the other portal while maintaining its current direction of travel.

This feature introduces additional strategy and improves replayability compared to a traditional Snake implementation.

---

## File Structure

```text
src/
├── board.c
├── board.h
├── constants.h
├── food.c
├── food.h
├── main.c
├── portal.c
├── portal.h
├── snake.c
└── snake.h
test/
├── grid.c
├── logic_test.c
└── ngrid.h
```
**Note:** The files in test/ were used during development for debugging, experimentation, and component testing. They are not required for normal gameplay execution.

### Module Responsibilities

#### board
Responsible for:
- Board initialization
- Board rendering
- Color initialization
- Snake pit display

#### snake
Responsible for:
- Snake initialization
- Movement logic
- Growth logic
- Snake rendering
- Collision detection
- Win/loss checks

#### food
Responsible for:
- Food spawning
- Food rendering
- Food collision detection

#### portal
Responsible for:
- Portal generation
- Portal rendering
- Teleportation logic

#### main
Responsible for:
- Game initialization
- Input processing
- Main gameplay loop
- Rendering coordination
- Game state management

---

## Compilation

Compile using GCC and ncurses:

```bash
gcc src/*.c -lncurses -o snake
```

---

## Running the Program

After compilation:

```bash
./snake
```

---

## Development Contributions

### vincent-ran
- Snake data structures
- Snake movement system
- Growth mechanics
- Food system
- Collision detection
- Win/loss game logic
- Gameplay integration

### 123arrowgirl
- Game UI and menus
- Ncurses rendering
- Portal system
- Color systems
- Gameplay presentation

---

## Technologies Used

- C Programming Language
- GCC Compiler
- ncurses Library
- Git & GitHub

---

## Acknowledgments

This project was developed as part of a Systems Programming course and demonstrates modular software design, event-driven input handling, collision detection, and terminal-based graphical programming using ncurses.