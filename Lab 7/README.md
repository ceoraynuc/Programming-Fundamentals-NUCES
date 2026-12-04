# Lab 7 – Nested Loops, Patterns and 2D Arrays

**Goal:** use a loop inside a loop to print patterns and to work with tables (2D arrays).

| # | File | What the program does | Concepts |
|---|---|---|---|
| Q1 | [Q1_Shopkeeper_Billing.c](Q1_Shopkeeper_Billing.c) | 5 products (quantity, unit price) → line totals and grand total | 2D array `data[5][2]`, formatted table |
| Q2 | [Q2_Pattern_Cubes_Squares.c](Q2_Pattern_Cubes_Squares.c) | Triangle where odd positions print cubes and even positions print squares | Nested loops, `%` |
| Q3 | [Q3_Pattern_Repeated_Numbers.c](Q3_Pattern_Repeated_Numbers.c) | `1` / `2 2` / `3 3 3` … | Nested loops |
| Q4 | [Q4_Pattern_Decreasing.c](Q4_Pattern_Decreasing.c) | `1 2 3 4 5` / `1 2 3 4` … / `1` | Nested loops, counting down |
| Q5 | [Q5_Matrix_Types.c](Q5_Matrix_Types.c) | Checks a 3×3 matrix: null, diagonal, upper / lower triangular, identity | 2D array, flags |

## 💡 Key ideas
- **Patterns:** outer loop = rows, inner loop = what is printed in each row; `printf("\n")` after the inner loop.
- **2D array:** `m[row][col]`; loop rows outside, columns inside.
- Matrix positions: diagonal `i == j`, above diagonal `i < j`, below `i > j`.

## ▶️ Run
```
gcc -Wall Q5_Matrix_Types.c -o q5
q5
```

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/03-loops](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/03-loops), [topic/04-arrays](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/04-arrays)
