# Scenario 1 – Hospital Patient Management System

**Data used:** `patientID = {101, 102, 103, 104, 105}` · `testResults = {{75, 80, 85}, {65, 90, 70}}` · Dept 1 charges `{5000, 7000, 6000}` · Dept 2 charges `{4500, 8000, 5500, 6500}`

| Task | File | What it does | Concepts | Expected result |
|---|---|---|---|---|
| 1 | [Task01_Basic_Pointers.c](Task01_Basic_Pointers.c) | Select a patient ID, show its value and address, update it through the pointer | `&`, `*`, `%p` | Array changes after `*ptr = newID` |
| 2 | [Task02_Pointer_To_2D_Array.c](Task02_Pointer_To_2D_Array.c) | Each department's tests, row addresses and totals | `int (*ptr)[3]`, `*(*(ptr+i)+j)` | Dept 1 = 240, Dept 2 = 225 |
| 3 | [Task03_Array_Of_Pointers.c](Task03_Array_Of_Pointers.c) | Charges of arrays of different sizes, with addresses and totals | `int *dept[2]` | Dept 1 = 18000, Dept 2 = 24500 |
| 4 | [Task04_Passing_Array_To_Function.c](Task04_Passing_Array_To_Function.c) | `calculateTotal(int *arr, int size)` for both departments | Array → pointer parameter | 18000 and 24500 |
| 5 | [Task05_String_Functions.c](Task05_String_Functions.c) | First and last name with `strlen`, `strcpy`, `strcat`, `strcmp`, `strchr` | `string.h` | – |
| 6 | [Task06_3D_Array_Nested_Loops.c](Task06_3D_Array_Nested_Loops.c) | `medicalRecords[2][3][4]`: display, patient-wise totals, highest per test | 3 nested loops | – |
| 7 | [Task07_File_Write.c](Task07_File_Write.c) | Writes IDs, names and test results to `patientRecords.txt` | `fopen("w")`, `fprintf` | File created |
| 8 | [Task08_File_Read.c](Task08_File_Read.c) | Reads the file back with `fscanf` and with `fgets` | `fopen("r")` | Run Task 7 first |
| 9 | [Task09_Pointer_Functions.c](Task09_Pointer_Functions.c) | `updateTestResult(int *p, int value)` and `findHighest(int *arr, int n)` | Call by reference, pointer arithmetic | – |
| 10 | [Task10_Hospital_Report.c](Task10_Hospital_Report.c) | 5 patients × 3 tests: display, total, average, highest per test | 2D array + 4 functions | – |

⬅️ [Back to practice](../../../README.md)
