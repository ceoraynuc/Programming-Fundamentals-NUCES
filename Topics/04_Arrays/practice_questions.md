# Practice – Arrays
Solutions: `practice_solutions.c`

**Easy (1D)**
1. Read 10 numbers; print sum, average, max, min and how many are above average.
2. Linear search: read N numbers and a key; print every index where the key is found.
3. Reverse an array in place and copy the even numbers into a second array.

**Medium**
4. Remove duplicates from an array (print the unique values in original order).
5. Second largest element without sorting.
6. Read a 3×3 matrix; print row sums, column sums, main diagonal and anti-diagonal sums.

**Hard (2D / 3D)**
7. Multiply two 3×3 matrices and check whether the result is an identity matrix.
8. Weekly temperatures `temp[2 cities][4 weeks][7 days]` (fill with given data): average per city per week, hottest day of each city, and which city was hotter overall.

**Dry-run**
- `int a[5] = {1, 2};` what is `a[4]`? → 0
- `int m[2][3]`, base 2000, int 4 bytes: address of `m[1][2]`? → 2000 + (1×3+2)×4 = **2020**
