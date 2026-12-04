# 2026-12-04 – Post-Lab: Dynamic Memory Allocation

**Goal:** arrays whose size is chosen at run time, grown with `realloc` and released with `free`.

| # | File | What the program does | Functions used |
|---|---|---|---|
| 1 | [Task1_Hospital_Patient_Registration.c](Task1_Hospital_Patient_Registration.c) | Registration numbers and admitted days, more patients added later, total days | `malloc`, `realloc`, `free` |
| 2 | [Task2_Employee_Payroll_calloc.c](Task2_Employee_Payroll_calloc.c) | Employee IDs and salaries → total and average salary | `calloc`, `free` |
| 3 | [Task3_Cinema_Booking.c](Task3_Cinema_Booking.c) | Booking IDs and tickets (array of structures), more bookings later, total tickets | `malloc`, `realloc`, `free` |
| 4 | [Task4_Parking_Lot.c](Task4_Parking_Lot.c) | Vehicle numbers and hours (start at 0), more vehicles later, total hours | `calloc`, `realloc`, `free` |
| 5 | [Task5_Online_Course_Registration.c](Task5_Online_Course_Registration.c) | Student IDs, more registrations, cancel by shifting left and lowering the active count | `malloc`, `realloc`, `free` |

## 💡 Key ideas
- `calloc` sets everything to 0; `malloc` and the new part from `realloc` contain garbage.
- `int *t = realloc(p, newSize); if (t != NULL) p = t;` keeps the old block safe if `realloc` fails.
- Every allocation needs exactly one `free`.

## ▶️ Run
```
gcc -Wall Task4_Parking_Lot.c -o parking
parking
```

⬅️ [Back to Post-Lab](../README.md) · 📖 Notes: [topic/11-dynamic-memory](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/11-dynamic-memory)
