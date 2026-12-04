# Lab 6 – Loops and 1D Arrays

**Goal:** repeat work with `for`, `while` and `do-while`, and store many values in an array.

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [Task01_Even_Sequence.c](Task01_Even_Sequence.c) | Prints 2, 4, 6 … 20 | `for` with step 2 |
| 2 | [Task02_Squares_Descending.c](Task02_Squares_Descending.c) | Squares from 9² down to 4² | Counting-down `for` |
| 3 | [Task03_Cube_Until_Zero.c](Task03_Cube_Until_Zero.c) | Prints the cube of each number until 0 is entered | `while` with sentinel value |
| 4 | [Task04_Student_Marks_Loop.c](Task04_Student_Marks_Loop.c) | Keeps reading marks while the user says yes, then lists them | `do-while`, array, counter |
| 5 | [Task05_Weekly_Temperature.c](Task05_Weekly_Temperature.c) | 7 temperatures → total and days above 100 | `for`, accumulator, counting |
| 6 | [Task06_Monthly_Savings.c](Task06_Monthly_Savings.c) | Adds deposits until 0 or a negative amount | `while`, running total |
| 7 | [Task07_Restaurant_Order.c](Task07_Restaurant_Order.c) | Orders items with names and prices, prints bill and item count | `do-while`, string input |
| 8 | [Task08_Employee_Salaries.c](Task08_Employee_Salaries.c) | 6 salaries in an array; counts those above 50,000 | 1D array, `for` |

## 💡 Key ideas
- `for` when you know how many times; `while` when you stop on a condition; `do-while` when the body must run **at least once**.
- Accumulator: start `total = 0`, then `total += value` inside the loop.
- Sentinel: a special value (like 0) that tells the loop to stop.
- Array indexes go from `0` to `size - 1`.

## ▶️ Run
```
gcc -Wall Task04_Student_Marks_Loop.c -o task4
task4
```

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/03-loops](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/03-loops), [topic/04-arrays](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/04-arrays)
