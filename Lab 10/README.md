# Lab 10 – Structures and Recursion

**Goal:** group related data with `struct`, and solve problems with functions that call themselves.

## Part A – Structures

| # | File | What the program does | Concepts |
|---|---|---|---|
| 01 | [Task01_Patient_Structure.c](Task01_Patient_Structure.c) | One patient (ID, name, age, fee): input and display | `struct`, dot operator `.` |
| 02 | [Task02_Hotel_Rooms_Array.c](Task02_Hotel_Rooms_Array.c) | 5 rooms (number, type, occupants, rent) and the total daily rent | Array of structures |
| 03 | [Task03_Electricity_Bill_Struct_Function.c](Task03_Electricity_Bill_Struct_Function.c) | `calculateBill()` receives a customer and prints units × rate | Structure passed to a function |
| 04 | [Task04_Vehicle_Nested_Pointer.c](Task04_Vehicle_Nested_Pointer.c) | Vehicle with an `Owner` inside it, displayed through a pointer | Separate nested structure, arrow operator `->` |
| 05 | [Task05_Department_Embedded_Struct.c](Task05_Department_Embedded_Struct.c) | Department with a `Head` structure declared inside it | Embedded nested structure, `d.head.name` |

## Part B – Recursion

| # | File | What the program does | Base case |
|---|---|---|---|
| 06 | [Task06_Multiply_Recursion.c](Task06_Multiply_Recursion.c) | `multiply(5, 4)` = 20 by repeated addition | `b == 0` → 0 |
| 07 | [Task07_Even_Numbers_Recursion.c](Task07_Even_Numbers_Recursion.c) | Prints the even numbers out of 10 inputs | index reaches the end |
| 08 | [Task08_Sum_Natural_Recursion.c](Task08_Sum_Natural_Recursion.c) | `calculateSum(5)` = 1 + 2 + 3 + 4 + 5 = 15 | `n == 1` → 1 |

## 💡 Key ideas
- Use `.` with a structure variable and `->` with a pointer to a structure.
- Every recursive function needs a **base case** (when to stop) and a step that moves **towards** it.
- Dry run of recursion: write each call on its own line, then fill in the return values from the bottom up.

## ▶️ Run
```
gcc -Wall Task06_Multiply_Recursion.c -o task6
task6
```

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/10-structures](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/10-structures), [topic/06-recursion](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/06-recursion)
