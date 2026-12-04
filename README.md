# 🏠 Post-Lab – Programming Fundamentals (FAST NUCES)

Take-home tasks and assignments completed **after** the lab sessions.
**Student:** Rayyan Ahmed · **Roll No.:** 26K-3168

> Other branches: [`main`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/main) (overview and setup guide) · [`In-Lab`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/In-Lab) (lab-session work) · [`practice`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/practice) (exam revision)

---

## 📂 Task sheets (in course order)

Each folder has a `README.md` listing every task, what it does and the concepts used.

| # | Folder | Topic | Programs |
|---|---|---|---|
| 1 | [Basics (branch root, files 1–8)](#1-basics--branch-root-files) | Arithmetic, if-else, `fgets` | 8 |
| 2 | [Lab5_Conditionals](./Lab5_Conditionals) | Real-life decision problems with if-else | 8 |
| 3 | [Lab5_Nested_If_Switch](./Lab5_Nested_If_Switch) | Nested if and nested switch | 5 |
| 4 | [2026-10-04_Practice_Assignment_01](./2026-10-04_Practice_Assignment_01) | Assignment 01: ternary, math functions, bitwise operators | 6 |
| 5 | [Practice_Loops_Arrays](./Practice_Loops_Arrays) | Loops and 1D arrays | 12 |
| 6 | [2026-10-20_Patterns_and_Arrays](./2026-10-20_Patterns_and_Arrays) | Patterns, 2D and 3D arrays | 6 |
| 7 | [2026-11-05_PostLab_3DArrays_Pointers_UDFs](./2026-11-05_PostLab_3DArrays_Pointers_UDFs) | 3D arrays, pointers, user-defined functions | 10 |
| 8 | [2026-12-04_PostLab_Dynamic_Memory](./2026-12-04_PostLab_Dynamic_Memory) | malloc, calloc, realloc, free | 5 |

---

## 1. Basics – branch root files

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [1_scholarship_eligibility.c](./1_scholarship_eligibility.c) | Scholarship decision from marks percentage and family income | Relational and logical operators, if-else |
| 2 | [2_library_fine.c](./2_library_fine.c) | Fine based on how many days a book is late | Nested if-else |
| 3 | [3_student_name_fgets.c](./3_student_name_fgets.c) | Reads a full name with spaces, then a single character | `fgets()`, removing `'\n'`, `%c` |
| 4 | [4_rectangle_area_perimeter.c](./4_rectangle_area_perimeter.c) | Area and perimeter of a rectangle | Arithmetic operators |
| 5 | [5_square_cube.c](./5_square_cube.c) | Square and cube of an integer | `long long`, arithmetic |
| 6 | [6_celsius_to_fahrenheit.c](./6_celsius_to_fahrenheit.c) | °C → °F | Formula, `float` |
| 7 | [7_average_three_numbers.c](./7_average_three_numbers.c) | Average of three numbers | Arithmetic, `float` division |
| 8 | [8_pass_fail.c](./8_pass_fail.c) | Pass / fail from marks | if-else |

---

## ⚙️ How to compile and run

```
cd Lab5_Conditionals
gcc -Wall task1_rickshaw_fare.c -o task1
task1          (Windows)
./task1        (Linux / macOS)
```

Assignment 01 Q2 uses `math.h`; on Linux add `-lm`: `gcc 26k-3168_Q2.c -o q2 -lm`.
New to this? See [GETTING_STARTED.md on main](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/blob/main/GETTING_STARTED.md).
