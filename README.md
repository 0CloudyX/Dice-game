# 🎲 Dice Game Project (C)

A two-player dice game written in C that simulates multiple rounds of play with random dice rolls, round types, and point systems.

## 🧠 Overview
This program allows players to compete over a set number of rounds.  
Each round randomly selects:
- A **player**
- A **round type** (`REGULAR`, `DOUBLE`, or `BONUS`)
- A **dice roll (1–6)**  
Depending on the outcome, points are added or subtracted from each player until the game ends.

---

## ⚙️ How It Works
- Uses `rand()` and `srand(time(0))` to generate random dice rolls and round types.
- `main.c` handles game flow and round iteration.
- `dicegame.c` contains helper functions for:
  - Getting random numbers
  - Determining round type
  - Calculating points
  - Displaying round and player information

---

## 🧾 Example Gameplay
Enter the number of rounds: 3
p1: 0
p2: 0

ROUND 1

Player : 1
Type : REGULAR
Dice : 5
Points : 40
p1: 40
p2: 0

ROUND 2

Player : 2
Type : BONUS
Dice : 2
Points : 200
p1: 40
p2: 200

GAME OVER!!
p2 Won


---

## 🛠️ How to Compile and Run
Open a terminal in your project folder and run:
```bash
gcc main.c dicegame.c -o dicegame
./dicegame
