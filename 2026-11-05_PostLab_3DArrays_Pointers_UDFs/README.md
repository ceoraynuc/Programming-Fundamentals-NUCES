# 2026-11-05 – Post-Lab (Section C): 3D Arrays, Pointers and Functions

| Part | Task | File | What the program does | Concepts |
|---|---|---|---|---|
| A | 1 | [Task1_Weekly_Attendance.c](Task1_Weekly_Attendance.c) | 2 classes × 3 students × 4 days → days present, best student per class, full attendance count, best class | 3D array, nested loops |
| B | 2 | [Task2_Swap_Using_Pointers.c](Task2_Swap_Using_Pointers.c) | Swaps `a = 10` and `b = 20` using only pointers, showing addresses | `&`, `*`, pointers |
| B | 3 | [Task3_Sum_Product_Pointers.c](Task3_Sum_Product_Pointers.c) | Sum and product of two inputs through pointers | Dereferencing |
| C | 4 | [Task4_Electricity_Bill.c](Task4_Electricity_Bill.c) | Domestic / commercial tariff, 5 % surcharge above Rs. 5,000 | Functions with return values |
| C | 5 | [Task5_Salary_and_Bonus.c](Task5_Salary_and_Bonus.c) | Bonus by years of service, 5 % tax above Rs. 100,000 | Functions |
| C | 6 | [Task6_Loan_Eligibility.c](Task6_Loan_Eligibility.c) | Eligibility by age, salary and remaining income; max loan = 10 × remaining | Functions, reason messages |
| C | 7 | [Task7_Number_Analyzer.c](Task7_Number_Analyzer.c) | Even / odd, palindrome, prime (no strings or arrays) | Functions returning 0 / 1 |
| C | 8 | [Task8_Delivery_Charges.c](Task8_Delivery_Charges.c) | Weight slabs + Rs. 20 / km beyond 10 km, member discount | Functions |
| C | 9 | [Task9_ATM_System.c](Task9_ATM_System.c) | Menu ATM from Rs. 20,000: balance, deposit, withdraw (limit Rs. 10,000), low-balance warning | Menu loop, `switch`, functions |
| C | 10 | [Task10_Shopping_Bill.c](Task10_Shopping_Bill.c) | 10 % bulk discount, 5 % member discount, 2 % card fee | Functions |

The function tasks mix all four kinds: no arguments / no return, arguments / no return, no arguments / return, arguments / return.

## 💡 Key ideas
- `int *p = &x;` → `p` holds the address of `x`, and `*p` is the value of `x`.
- Changing `*p` changes `x` itself. That is how a swap through pointers works.

⬅️ [Back to Post-Lab](../README.md) · 📖 Notes: [topic/04-arrays](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/04-arrays), [topic/05-functions](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/05-functions), [topic/07-pointers](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/07-pointers)
