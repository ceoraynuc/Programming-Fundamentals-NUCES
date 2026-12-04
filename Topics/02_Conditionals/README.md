# Topic 02 – Decision Making: if, else-if, nested if, switch, ternary

## 1. Beginner: `if` and `if-else`
```c
if (marks >= 50) {
    printf("Pass");
} else {
    printf("Fail");
}
```
Any non-zero value is **true**, zero is **false**.

## 2. `else if` ladder (only the FIRST true block runs)
```c
if (m >= 85)      grade = 'A';
else if (m >= 70) grade = 'B';
else if (m >= 60) grade = 'C';
else              grade = 'F';
```
Order matters: put the strictest condition first.

## 3. Nested `if`
```c
if (age >= 18) {
    if (hasLicense) printf("Can drive");
    else            printf("Get a license first");
} else {
    printf("Too young");
}
```
Dangling-else rule: an `else` belongs to the nearest unmatched `if` → always use braces.

## 4. Logical operators
`&&` (both true), `||` (at least one true), `!` (not).
Short-circuit: in `a != 0 && b / a > 2`, the division is skipped if `a == 0`.

## 5. Intermediate: `switch`
```c
switch (choice) {
    case 1:  printf("Deposit");  break;
    case 2:  printf("Withdraw"); break;
    case 3:
    case 4:  printf("3 or 4 (fall-through)"); break;
    default: printf("Invalid");
}
```
- Works only with **int / char** constants (not float, not strings, not ranges).
- Without `break`, execution **falls through** into the next case.
- Nested switch: a `switch` inside a `case`.

## 6. Ternary operator
`result = (condition) ? valueIfTrue : valueIfFalse;`
```c
char *status = (marks >= 50) ? "Pass" : "Fail";
int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
```

## 7. Advanced: common mistakes
- `if (x = 5)` assigns instead of compares → always true. Write `if (x == 5)`.
- `if (x > 0);` the semicolon ends the if – the block always runs.
- Comparing floats with `==` is unreliable.
- `if (10 < x < 20)` does NOT check a range – write `x > 10 && x < 20`.
- Leap year: `(y % 4 == 0 && y % 100 != 0) || y % 400 == 0`.
- Bitwise check for even: `(n & 1) == 0`.
