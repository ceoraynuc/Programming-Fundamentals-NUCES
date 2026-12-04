# Practice Branch – Exam Revision

Everything here compiles with `gcc file.c -o out` and is commented with a short dry run.

## Revision/ (the exam revision sheet)
| Folder | What it covers |
|---|---|
| `Scenario1_Hospital/` | Tasks 1–10: pointers, pointer to 2D array, array of pointers, `calculateTotal()`, strings, 3D array, file write/read, `updateTestResult()`/`findHighest()`, full report with UDFs |
| `Scenario3_University/` | Tasks 1–10: same concepts on student roll numbers, marks, semesters |
| `Bank_Pointers/` | Tasks 1–6: pointers, 2D pointer, array of pointers, `calculateTotal()`, function pointers, `processTransaction()` |

> Run file **Task07** before **Task08** in each scenario – Task 8 reads the file Task 7 creates.

## Extra/ (additional practice codes)
| File | Topic |
|---|---|
| E01 | New exam-style scenario (Library) – all pointer types together |
| E02 | Array of structures + file write/read |
| E03 | Matrix add / multiply / transpose / symmetric |
| E04 | Write your own `strlen`, `strcpy`, `strcat`, `strcmp`, reverse, palindrome |
| E05 | 14 classic recursive functions |
| E06 | Dynamic array of structs: malloc → realloc → delete → free |
| E07 | Bubble / selection sort, linear / binary search |
| E08 | Calculator with array of function pointers + callbacks |
| E09 | 3D array – exam hall seating |
| E10 | All file modes: w, a, r, r+, w+ |
| E11 | Structs with functions, nested structs, sort array of structs |
| E12 | Seven nested-loop patterns |
| E13 | Prime / palindrome / armstrong / perfect / strong numbers |
| E14 | Cleaned-up numbers.txt + recursion program |
| E15 | Pointer to pointer, const, void*, NULL, returning many values |

## How to dry run (what the paper asks for)
1. Draw every array as boxes with index under each box and a made-up address (e.g. 1000, 1004, 1008…).
2. For each pointer, write the address it holds, and what `*ptr` gives.
3. For `int (*p)[3]`, remember `p + 1` jumps a **whole row** (12 bytes).
4. For loops, make a table: `i | j | value | total` and fill it row by row.
5. For files, write what each line of the file looks like after `fprintf`.

## Quick exam checklist
- Always check `fopen()` result for `NULL`, always `fclose()`.
- `scanf("%s", name)` – no `&` for char arrays.
- `scanf(" %c", &ch)` – leading space skips the leftover newline.
- After `malloc/calloc/realloc` check for `NULL`; `free()` at the end.
- Recursion: base case first.
