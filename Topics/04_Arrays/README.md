# Topic 04 – Arrays: 1D, 2D, 3D

## 1. Beginner: 1D arrays
An array is a group of **same-type** values stored **next to each other** in memory.
```c
int marks[5] = {70, 85, 90, 60, 75};   // index 0..4
marks[2] = 95;                          // change 3rd element
int n = sizeof(marks) / sizeof(marks[0]);  // number of elements = 5
```
- Index starts at **0**; last index is `size - 1`.
- `int a[5] = {1, 2};` → remaining elements become 0. `int a[5] = {0};` → all zeros.
- C does NOT check bounds: `marks[5]` is a bug (undefined behaviour).

Memory (int = 4 bytes, start 1000): `a[0]@1000, a[1]@1004, a[2]@1008 ...`

## 2. Common 1D algorithms
Sum/average, max/min (start with `a[0]`), count, linear search, reverse (swap `a[i]` with `a[n-1-i]` for `i < n/2`), copy, bubble sort.

## 3. Intermediate: 2D arrays (tables / matrices)
```c
int m[2][3] = {{1, 2, 3}, {4, 5, 6}};  // 2 rows, 3 columns
for (int i = 0; i < 2; i++)            // rows
    for (int j = 0; j < 3; j++)        // columns
        printf("%d ", m[i][j]);
```
- Stored **row by row** (row-major): `m[0][0], m[0][1], m[0][2], m[1][0]...`
- Address of `m[i][j]` = base + (i × cols + j) × sizeof(int)
- Row total: loop j inside i. Column total: loop i inside j.
- When passing to a function, columns must be given: `void f(int m[][3], int rows)`.

## 4. Matrix operations
- Addition: `c[i][j] = a[i][j] + b[i][j]`
- Transpose: `t[j][i] = a[i][j]`
- Multiplication: `c[i][j] = Σ a[i][k] * b[k][j]` (three nested loops)
- Diagonal: `i == j`; anti-diagonal: `i + j == n - 1`
- Identity / symmetric / upper-triangular checks use these conditions.

## 5. Advanced: 3D arrays
```c
int r[2][3][4];   // 2 blocks (e.g. departments) × 3 rows (tests) × 4 cols (patients)
for (d...) for (t...) for (p...) r[d][t][p]
```
Think of it as **2 tables**, each 3 × 4. Total elements = 2 × 3 × 4 = 24.
The order of loops decides what you total: to get a total per patient, keep `d` and `p` outside and loop `t` inside.

## 6. Exam tips
- Draw the array as boxes before coding.
- For "highest in each column", the column loop is the OUTER loop.
- Character arrays (strings) are arrays too – see Topic 08.
- Arrays are passed to functions **by address**: changes inside the function affect the original.
