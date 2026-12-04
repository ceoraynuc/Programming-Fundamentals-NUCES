# 🧪 In-Lab – Programming Fundamentals (FAST NUCES)

Programs written **during the lab sessions** of the PF course.
**Student:** Rayyan Ahmed · **Roll No.:** 26K-3168

> Other branches: [`main`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/main) (overview and setup guide) · [`Post-Lab`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/Post-Lab) (take-home tasks) · [`practice`](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/practice) (exam revision)

---

## 📂 Labs

Each lab folder has a `README.md` listing every task, what it does and the concepts used.

| Lab | Topic | Programs | Status |
|---|---|---|---|
| [Lab 1](./Lab%201) | Introduction | – | No programs saved |
| [Lab 2](./Lab%202) | Introduction | – | No programs saved |
| [Lab 3](./Lab%203) | Introduction | – | No programs saved |
| [Lab 4](./Lab%204) | Input/output, arithmetic, if-else, switch | 6 | ✅ |
| [Lab 5](./Lab%205) | Nested if, nested switch, ternary, bitwise shift | 5 | ✅ |
| [Lab 6](./Lab%206) | Loops (for, while, do-while) and 1D arrays | 8 | ✅ |
| [Lab 7](./Lab%207) | Nested loops, patterns, 2D arrays / matrices | 5 | ✅ |
| [Lab 8](./Lab%208) | User-defined functions | 2 | ✅ |
| [Lab 9](./Lab%209) | String handling and file handling | 8 | ✅ |
| [Lab 10](./Lab%2010) | Structures and recursion | 8 | ✅ |
| [Lab 11](./Lab%2011) | Dynamic memory allocation | 3 | ✅ |
| [Lab 12](./Lab%2012) – [Lab 16](./Lab%2016) | Upcoming | – | ⏳ Not done yet |

---

## 🗂️ Early lab practice files (branch root)

These were saved directly in the branch root during the first weeks, before the per-lab folders were set up. They are left in place.

| File | Date | What it does | Concepts |
|---|---|---|---|
| [`eighteenofsep26`](./eighteenofsep26) | 18 Sep 2026 | Loan eligibility: age ≥ 21 **and** income ≥ 30,000 | Nested if-else |
| [`eighteenofseptember1`](./eighteenofseptember1) | 18 Sep 2026 | Prints job title from department + role | Nested switch |
| [`task1_25_9_26`](./task1_25_9_26) | 25 Sep 2026 | Qualified for next semester if all marks ≥ 50 and tasks done | Logical `&&` / `\|\|` |
| [`task2_25_9_26`](./task2_25_9_26) | 25 Sep 2026 | Department menu (CS, IT, SE, AI) | switch-case |
| [`2_10_26.c`](./2_10_26.c) | 2 Oct 2026 | Two short programs: sum and count of even numbers 0–100 (for loop), and a running sum until 0 is entered (while loop) | for, while |
| [`work.c`](./work.c) | – | Pass / fail from marks | Ternary operator |
| [`26k-3168inlabtask.docx`](./26k-3168inlabtask.docx) | – | Lab task document | – |

**Notes for running these:**
- Files without an extension contain C code. Copy one to a `.c` name to compile it, e.g. `copy eighteenofsep26 loan.c` then `gcc loan.c -o loan`.
- `2_10_26.c` holds two separate programs, one after the other. Copy each into its own file to compile it.

---

## ⚙️ How to compile and run

```
cd "Lab 4"
gcc -Wall Task1_Add_Two_Numbers.c -o task1
task1          (Windows)
./task1        (Linux / macOS)
```

New to this? See [GETTING_STARTED.md on main](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/blob/main/GETTING_STARTED.md).
