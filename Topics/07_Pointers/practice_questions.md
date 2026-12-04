# Practice – Pointers
Solutions: `practice_solutions.c`

**Easy**
1. Swap two numbers using pointers and display values and addresses before and after.
2. Read two numbers via pointers (`scanf("%d", p)`) and print sum, difference, product and quotient using only the pointers.
3. Print an array forwards and backwards using only pointer arithmetic (no `[ ]`).

**Medium**
4. Write `void stats(int *arr, int n, int *sum, float *avg, int *max)` – returns 3 results through pointers.
5. Use `int (*p)[4]` to print a 3×4 matrix, its row totals and row addresses.
6. Use an array of pointers for three classes of sizes 2, 3 and 5; print each class total and the overall highest mark.

**Hard**
7. Count vowels, consonants and digits in a string by moving a `char *` through it.
8. Mini bank with function pointers: `deposit`, `withdraw`, `addInterest` all `float f(float, float)`; store them in an array of function pointers, and a `process()` function that takes a function pointer.

**Dry-run** (int = 4 bytes, `arr` at 2000)
```c
int arr[] = {3, 6, 9, 12};
int *p = arr + 1;
printf("%d %d %d", *p, *(p + 2), *p + 2);   // 6 12 8
p++;                                         // p = 2008
```
