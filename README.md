# Rat in a Maze (C++ SFML)

A **graphical implementation of the classic Rat in a Maze problem** built using **C++** and the **SFML graphics library**.
The application displays a maze grid where the player controls a rat using keyboard arrow keys to reach the cheese while avoiding walls.

This project demonstrates **grid-based movement**, **event-driven programming**, **collision detection**, and **basic game development using SFML**.

---

## ✨ Features

* 🐭 Interactive rat movement using keyboard controls
* 🧀 Goal-based gameplay (reach the cheese to win)
* 🧱 Maze grid with walls and paths
* 🎨 Graphical interface using SFML
* ⚡ Real-time keyboard input handling
* 🖼️ Texture-based sprites for rat and cheese
* 📢 Game over and victory messages

---

## 🧠 Concepts & Technologies Used

### Programming & Framework

* C++
* SFML (Simple and Fast Multimedia Library)
* Object-Oriented Programming Concepts

### Game Development Concepts

* Grid-based movement
* Collision detection
* Event handling
* Game state management

### Graphics & UI

* SFML RenderWindow
* SFML Sprite & Texture
* SFML Shapes and Text
* Keyboard input handling

---

## 🏗️ Application Structure

Rat-In-Maze/

```
├── main.cpp      # Main game logic and rendering
├── rat.png       # Rat sprite image
├── cheese.png    # Cheese sprite image
└── README.md     # Project documentation
```

---

## 🧩 Maze Representation

The maze is represented using a **2D integer array**.

| Value | Meaning               |
| ----- | --------------------- |
| 0     | Path (walkable tile)  |
| 1     | Wall (collision tile) |
| 2     | Cheese (goal tile)    |

### Example Maze Layout

```
0 0 1 1
0 0 0 0
1 0 0 0
1 0 1 2
```

---

## 🎮 Controls

| Key            | Action     |
| -------------- | ---------- |
| ⬆️ Up Arrow    | Move Up    |
| ⬇️ Down Arrow  | Move Down  |
| ⬅️ Left Arrow  | Move Left  |
| ➡️ Right Arrow | Move Right |

### Rules

* If the rat hits a **wall** → **Game Over**
* If the rat reaches the **cheese** → **You Win**

---

## ⚙️ How to Run the Project

### Requirements

* C++ Compiler (g++ / MSVC)
* SFML Library installed
* Visual Studio / CodeBlocks / any C++ IDE

### Steps

1. Clone the repository:

```bash
git clone https://github.com/mussabaskari/Rat-In-Maize-DSA-SFML.git
```

2. Open the project in your C++ IDE

3. Ensure **SFML is properly installed and linked**

4. Place the following files in the executable directory:

```
rat.png
cheese.png
```

5. Build and run the program.

---

## 🧪 Usage Flow

* Launch the game window
* The rat starts at the **top-left corner**
* Navigate through the maze using arrow keys
* Avoid hitting walls
* Reach the cheese to win the game

---

## 🎨 Game Interface

The application displays a **4 × 4 maze grid**.

### Color Scheme

* 🔵 Blue tiles → Path
* 🌸 Pink tiles → Walls
* 🐭 Rat sprite → Player
* 🧀 Cheese sprite → Goal

Messages appear when:

* **Game Over** → Rat hits a wall
* **Victory** → Rat reaches the cheese

---

## 🚧 Challenges Faced

* Integrating SFML with the C++ project
* Handling sprite scaling and positioning
* Managing keyboard input events
* Implementing collision detection for walls
* Displaying overlay messages on game state change

---

## ✅ Solutions

* Used **SFML Sprite and Texture classes** for rendering images
* Implemented **boundary and wall collision checks**
* Applied a **grid-based coordinate system** for movement
* Used **SFML Text class** to display game messages

---

## 🚀 Future Enhancements

* Randomly generated maze layouts
* Multiple maze levels
* Pathfinding visualization (DFS / BFS)
* Timer and score system
* Animated rat movement
* Sound effects and background music
* Larger maze grids (10×10 or more)

---

## 📜 License

This project is developed for **academic and educational purposes only**.
