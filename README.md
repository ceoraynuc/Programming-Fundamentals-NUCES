# 📘 Programming Fundamentals (PF) – FAST NUCES

C programming work for the **Programming Fundamentals** course, Fall 2026.

| | |
|---|---|
| **Student** | Rayyan Ahmed |
| **Roll No.** | 26K-3168 |
| **Language** | C (compiled with GCC) |
| **Repository** | [ceoraynuc/Programming-Fundamentals-NUCES](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES) |

> **New to C or to GitHub?** Read [GETTING_STARTED.md](GETTING_STARTED.md) first. It explains how to install a compiler, run any program in this repo, and move between branches.

---

## 🌿 Branches – where everything is

Each type of work lives in its own **branch**. Use the branch drop-down at the top-left of the GitHub page (it shows `main` by default) to switch.

| Branch | What it contains | Who it is for |
|---|---|---|
| [`main`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/main) | This overview and the getting-started guide | Everyone – start here |
| [`In-Lab`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/In-Lab) | Programs written **during** lab sessions, one folder per lab (`Lab 1` … `Lab 16`) | Teacher (lab checking) |
| [`Post-Lab`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/Post-Lab) | Take-home tasks and assignments done **after** the labs, one dated folder per task sheet | Teacher (post-lab checking) |
| [`practice`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/practice) | Exam revision scenarios (Hospital, University, Bank) and extra practice programs | Exam preparation |
| `topic/01-basics-io` … `topic/11-dynamic-memory` | One branch per topic: notes from beginner to advanced, examples, practice questions with solutions | Anyone learning C from scratch |

---

## 🧭 Course map – topic → where to find it

| # | Topic | Notes (topic branch) | In-Lab | Post-Lab |
|---|---|---|---|---|
| 1 | Basics, data types, operators, input/output | [topic/01-basics-io](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/01-basics-io) | Lab 4 | Root files 1–8, Practice Assignment 01 |
| 2 | Conditionals (if, else-if, nested if, switch, ternary, bitwise) | [topic/02-conditionals](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/02-conditionals) | Lab 4, Lab 5 | Lab5_Conditionals, Lab5_Nested_If_Switch |
| 3 | Loops (for, while, do-while, nested loops, patterns) | [topic/03-loops](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/03-loops) | Lab 6, Lab 7 | Practice_Loops_Arrays, 2026-10-20 |
| 4 | Arrays (1D, 2D, 3D) | [topic/04-arrays](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/04-arrays) | Lab 6, Lab 7 | 2026-10-20, 2026-11-05 |
| 5 | User-defined functions | [topic/05-functions](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/05-functions) | Lab 8 | 2026-11-05 |
| 6 | Recursion | [topic/06-recursion](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/06-recursion) | Lab 10 | – |
| 7 | Pointers | [topic/07-pointers](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/07-pointers) | – | 2026-11-05 |
| 8 | Strings | [topic/08-strings](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/08-strings) | Lab 9 | – |
| 9 | File handling | [topic/09-file-handling](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/09-file-handling) | Lab 9 | – |
| 10 | Structures | [topic/10-structures](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/10-structures) | Lab 10 | – |
| 11 | Dynamic memory (malloc, calloc, realloc, free) | [topic/11-dynamic-memory](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/11-dynamic-memory) | Lab 11 | 2026-12-04 |

Exam revision for all topics together is on the [`practice`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/practice) branch.

---

## ✅ For the teacher – how to check the work

1. Open the **In-Lab** or **Post-Lab** branch.
2. The branch's `README.md` lists every lab or task sheet with a link to its folder.
3. Each folder has its own `README.md` with a table: task number → file → what the program does → concepts used.
4. Every program compiles on its own: `gcc FileName.c -o program`

## 🎓 For a fresher – suggested learning order

1. Read [GETTING_STARTED.md](GETTING_STARTED.md) and run your first program.
2. Go through the topic branches in order (`topic/01` → `topic/11`). In each one:
   read `README.md` → run `examples.c` → try `practice_questions.md` yourself → only then check `practice_solutions.c`.
3. Look at the matching In-Lab and Post-Lab folders (course map above) to see real lab tasks on that topic.
4. Before exams, work through the `practice` branch, doing the dry run on paper first.

---

## 📁 How each branch is organised

```
main            README.md, GETTING_STARTED.md
In-Lab          Lab 1/ ... Lab 16/        (README.md + TaskN_*.c in each)
Post-Lab        <date>_<topic>/ folders   (README.md + task files in each)
practice        Practice/Revision/, Practice/Extra/
topic/NN-name   Topics/NN_Name/  README.md, examples.c, practice_questions.md, practice_solutions.c
```
