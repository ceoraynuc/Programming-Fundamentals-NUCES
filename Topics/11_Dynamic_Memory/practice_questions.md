# Practice – Dynamic Memory
Solutions: `practice_solutions.c`

**Easy**
1. Read N, allocate with `malloc`, input N numbers, print sum and average, free.
2. Allocate N floats with `calloc`, print them (all zero), fill with marks, print the highest.
3. Store N product prices, then realloc to add M more prices; print the total bill.

**Medium**
4. Dynamic list of roll numbers: add (realloc), remove by value (shift + decrease count), print – menu loop.
5. Read a sentence of unknown length character by character and grow a `char*` buffer with realloc; print it and its length.
6. Merge two dynamically allocated arrays into a third one of size n1 + n2.

**Hard**
7. Dynamic matrix: read rows and cols, allocate `int **`, input values, print the transpose, free correctly.
8. Dynamic array of `struct Patient {id, days}` – add patients in batches with realloc, remove a patient, print total days and the longest stay.

**Dry-run**
```c
int *p = malloc(3 * sizeof(int));  p[0] = 1; p[1] = 2; p[2] = 3;
p = realloc(p, 5 * sizeof(int));   // p[0..2] are still 1 2 3, p[3], p[4] are garbage
```
