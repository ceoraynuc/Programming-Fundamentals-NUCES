# Practice – Functions
Solutions: `practice_solutions.c`

**Easy**
1. Write `int isEven(int)`, `int isPrime(int)` and `long factorial(int)`; test them from main.
2. Write `float celsiusToF(float)` and `void printTable(void)` that prints a table from 0 to 100 °C in steps of 10.
3. Write `int maxOfThree(int, int, int)` and `float average(int[], int)`.

**Medium**
4. Write `void swap(int *, int *)` and use it to sort three numbers in ascending order.
5. Grade system: `int getMarks(void)`, `char calcGrade(int)`, `void showResult(int, char)`.
6. Write `int countDigits(int)`, `int reverse(int)` and `int isPalindrome(int)` (palindrome must call reverse).

**Hard**
7. ATM simulation with five functions (like the in-lab task): `welcome()`, `getLimit()`, `checkWithdrawal(balance, amount, limit)`, `calculateBalance(balance, amount)`, `displayAmount(amount)`; loop until user exits.
8. Write `void matrixStats(int m[][3], int rows, int *total, int *maxRow)` that returns the grand total and the index of the row with the biggest sum.

**Dry-run**
```c
int f(int x) { x = x * 2; return x + 1; }
int main() { int a = 5; int b = f(a); printf("%d %d", a, b); }
```
→ prints `5 11` (a is copied, not changed).
