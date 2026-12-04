# Practice – Structures
Solutions: `practice_solutions.c`

**Easy**
1. `struct Book {id, title, author, price}` – input one book and display it.
2. Array of 3 `Product`s (name, price, quantity) – display all and the total stock value.
3. `struct Time {h, m, s}` – read two times and print their sum (normalise seconds/minutes).

**Medium**
4. Pass a `struct Account` to `deposit(struct Account *a, float amt)` and `withdraw(...)` using `->`; display the account.
5. Array of 5 students (roll, name, marks[3]); print each total/average and the topper.
6. Nested `struct Address` inside `struct Employee`; search employees by city.

**Hard**
7. Sort an array of structs by name (strcmp) and then by marks descending; print both orders.
8. Library system: array of `Book` with `issued` flag; menu to issue, return and list available books.

**Dry-run**
```c
struct P { int x; int y; } a = {1, 2}, b;
b = a; b.x = 9;
printf("%d %d", a.x, b.x);    // 1 9  (b is a separate copy)
```
