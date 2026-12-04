# Practice – Recursion
Solutions: `practice_solutions.c`

**Easy**
1. `multiply(a, b)` using repeated addition (no `*`).
2. `calculateSum(n)` = 1 + 2 + … + n.
3. Print numbers from N down to 1, then from 1 up to N (two functions).

**Medium**
4. Read 10 integers and print the even numbers using a recursive function.
5. Count digits, sum of digits and reverse of a number recursively.
6. Find the maximum element of an array recursively.

**Hard**
7. Check whether a string is a palindrome recursively.
8. Print a decimal number in any base (2–16) recursively, and compute `nCr` using Pascal's rule `nCr = (n-1)C(r-1) + (n-1)Cr`.

**Dry-run**
```c
int f(int n) { if (n <= 0) return 0; return n % 10 + f(n / 10); }
```
`f(472)` → 2 + f(47) → 2 + 7 + f(4) → 2 + 7 + 4 + f(0) = **13**
