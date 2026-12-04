# Scenario 3 – University Student and Academic Record Management System

**Data used:** `rollNumbers = {101 … 105}` · `studentMarks[5][3] = {{75,80,85},{65,70,78},{90,88,92},{55,60,65},{82,85,80}}` · Section A `{75, 80, 85}` · Section B `{65, 70, 78, 82}` · `semesterResults[2][3][4]`

| Task | File | What it does | Concepts | Expected result |
|---|---|---|---|---|
| 1 | [Task01_Basic_Pointers.c](Task01_Basic_Pointers.c) | Select a roll number, show value and address, update it | Pointer dereferencing | – |
| 2 | [Task02_Pointer_To_2D_Array.c](Task02_Pointer_To_2D_Array.c) | Marks, row addresses and total of each student | `int (*ptr)[3]` | 240, 213, 270, 180, 247 |
| 3 | [Task03_Array_Of_Pointers.c](Task03_Array_Of_Pointers.c) | Both sections' marks with addresses and totals | Array of pointers | A = 240, B = 295 |
| 4 | [Task04_Passing_Array_To_Function.c](Task04_Passing_Array_To_Function.c) | `calculateTotal()` for both sections | Pointer parameter | 240 and 295 |
| 5 | [Task05_String_Functions.c](Task05_String_Functions.c) | Student names with the five `string.h` functions | `string.h` | – |
| 6 | [Task06_3D_Array_Semester.c](Task06_3D_Array_Semester.c) | Display, student-wise totals, highest per course, semester totals | 3D array | – |
| 7 | [Task07_File_Write.c](Task07_File_Write.c) | Writes roll numbers, names, marks and totals to `studentRecords.txt` | `fprintf` | File created |
| 8 | [Task08_File_Read.c](Task08_File_Read.c) | Reads and displays the records | `fscanf` | Run Task 7 first |
| 9 | [Task09_Pointer_Functions.c](Task09_Pointer_Functions.c) | `updateMarks()` and `findHighest()` | Pointers + functions | – |
| 10 | [Task10_Result_Processing.c](Task10_Result_Processing.c) | Full result: `displayResults`, `calculateTotal`, `calculateAverage`, `findHighest`, plus grades | 2D array + functions | – |

⬅️ [Back to practice](../../../README.md)
