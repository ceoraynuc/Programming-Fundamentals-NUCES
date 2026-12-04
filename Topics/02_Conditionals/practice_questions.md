# Practice – Conditionals
Solutions: `practice_solutions.c`

**Easy**
1. Check whether a number is positive, negative or zero.
2. Check whether a year is a leap year.
3. Find the largest of three numbers (if-else and ternary).

**Medium**
4. Grade calculator: 85+ A, 70+ B, 60+ C, 50+ D, else F. Reject marks outside 0–100.
5. Simple calculator with `switch` on the operator (+ − * / %), handle divide by zero.
6. Triangle checker: given three sides, decide if a valid triangle and whether equilateral, isosceles or scalene.

**Hard**
7. Electricity bill: first 100 units Rs 10, next 100 Rs 15, above 200 Rs 20; add 10% tax if bill > 3000.
8. Nested switch menu: choose a city (1 Karachi, 2 Lahore), then a service (1 weather, 2 population) and print a message for each combination.

**Dry-run**
- `int x = 0; if (x = 0) printf("A"); else printf("B");` → prints **B** (assignment gives 0).
- What prints if `case 2:` has no `break` and `choice = 2`? → case 2 and the cases below it until a break.
