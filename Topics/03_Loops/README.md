# Topic 03 – Loops: for, while, do-while, nested loops, break/continue

## 1. Beginner: the three loops
```c
for (int i = 1; i <= 5; i++) printf("%d ", i);        // known count

int i = 1;
while (i <= 5) { printf("%d ", i); i++; }              // check first

int n;
do { printf("Enter positive: "); scanf("%d", &n); }   // runs at least once
while (n <= 0);
```
Every loop has 3 parts: **initialise → condition → update**. Forget the update = infinite loop.

## 2. Accumulator and counter patterns
```c
int sum = 0, count = 0;
for (int i = 1; i <= 100; i++) {
    if (i % 3 == 0) { sum += i; count++; }
}
```
- Sum starts at 0, product starts at 1, max starts at the first value.

## 3. `break` and `continue`
- `break` → leave the loop immediately.
- `continue` → skip the rest of this iteration and go to the next.
```c
for (int i = 1; i <= 10; i++) {
    if (i == 7) break;       // stops at 7
    if (i % 2 == 0) continue; // skips evens
    printf("%d ", i);         // 1 3 5
}
```

## 4. Intermediate: sentinel loops and digit loops
```c
while (n > 0) {          // process digits of a number
    int digit = n % 10;  // last digit
    n /= 10;             // remove last digit
}
```
Sentinel: keep reading until the user enters a special value (e.g. 0 or -1).

## 5. Nested loops
Outer loop runs once → inner loop runs completely.
```c
for (int i = 1; i <= 3; i++) {       // rows
    for (int j = 1; j <= i; j++)     // columns depend on row
        printf("* ");
    printf("\n");
}
```
Total inner iterations = rows × cols (for rectangles), 1+2+…+n for triangles.

For patterns, make a table: row `i` → spaces? stars? numbers? Then turn each column of the table into an inner loop.

## 6. Advanced
- Loop with two variables: `for (i = 0, j = n - 1; i < j; i++, j--)` (reversing).
- Flags: `int found = 0; ... if (x == key) { found = 1; break; }`.
- Efficiency: prime test only needs `i * i <= n`.
- Infinite loop with exit: `while (1) { ... if (choice == 0) break; }` – useful for menus.
- Don't change the loop variable inside a `for` body; it makes dry runs confusing.
- Off-by-one: `i < n` runs n times from 0, `i <= n` runs n+1 times.
