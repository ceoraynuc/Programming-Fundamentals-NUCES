# Lab 4 – Input/Output, Arithmetic, if-else and switch

**Goal:** read values with `scanf`, calculate, and make decisions with `if-else` and `switch`.

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [Task1_Add_Two_Numbers.c](Task1_Add_Two_Numbers.c) | Reads two numbers and prints their sum | `scanf`, `printf`, `float` |
| 2 | [Task2_Percentage.c](Task2_Percentage.c) | Percentage from obtained and total marks; rejects total ≤ 0 | Arithmetic, input validation |
| 3 | [Task3_Even_Odd.c](Task3_Even_Odd.c) | Says whether a number is even or odd | `%` (modulus), if-else |
| 4 | [Task4_Voting_Eligibility.c](Task4_Voting_Eligibility.c) | Eligible to vote if age ≥ 18 | Relational operators, if-else |
| 5 | [Task5_Grade.c](Task5_Grade.c) | Grade A (≥ 80), B (≥ 60) or C | else-if ladder |
| 6 | [Task6_Day_Of_Week.c](Task6_Day_Of_Week.c) | Number 1–7 → day name | switch-case, default |

## 💡 Key ideas
- `scanf("%d", &x)` needs `&` (the address of `x`).
- `n % 2 == 0` is true for even numbers.
- In an else-if ladder only the **first** true condition runs, so check the highest range first.
- Every `case` in a `switch` needs `break`, otherwise it falls through to the next case.

## ▶️ Run
```
gcc -Wall Task1_Add_Two_Numbers.c -o task1
task1
```

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/02-conditionals](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/02-conditionals)
