# 2026-10-20 – Patterns, 2D and 3D Arrays

**Goal:** nested-loop patterns, and tables of data in 2D and 3D arrays.

| Q | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [Q1_Pattern.c](Q1_Pattern.c) | Triangle of 1s where every 4th value in a row is 0 | Nested loops, `%` |
| 2 | [Q2_Pattern.c](Q2_Pattern.c) | Triangle alternating `1 0 1 0 …` in each row | Nested loops |
| 3 | [Q3_Matrix_Addition.c](Q3_Matrix_Addition.c) | Adds two 3×3 matrices | 2D array |
| 4 | [Q4_Student_Marks_Analysis.c](Q4_Student_Marks_Analysis.c) | Mid and Final marks per student → totals, highest per exam, overall highest / lowest | 2D array `marks[student][exam]` |
| 5–6 | – | Paper work (no code) | – |
| 7 | [Q7_Employee_Salaries.c](Q7_Employee_Salaries.c) | Salaries by department, employee and month → totals and the highest salary with its position | 3D array `salary[dept][emp][month]` |
| 8 | [Q8_Assignment_Marks.c](Q8_Assignment_Marks.c) | Marks by section, student and assignment → student totals, section totals, assignment averages | 3D array `marks[section][student][assignment]` |

## 💡 Key ideas
- A 3D array is a set of 2D tables: `a[table][row][col]`, so it takes three nested loops.
- Which loop is outermost decides what you total (per department, per employee, per month…).

⬅️ [Back to Post-Lab](../README.md) · 📖 Notes: [topic/04-arrays](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/04-arrays)
