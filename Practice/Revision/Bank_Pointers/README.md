# Pointer Assignment – Bank Management System

**Data used:** `balance = {15000, 25000, 18000, 32000, 12000}` · `transactions = {{120000, 150000, 180000}, {200000, 170000, 220000}}` · Branch 1 `{15000, 23000, 32000}` · Branch 2 `{12000, 21000, 27000, 35000}`

| Task | File | What it does | Concepts | Expected result |
|---|---|---|---|---|
| 1 | [Task01_Basic_Pointers.c](Task01_Basic_Pointers.c) | Select a customer, show balance and address, update it through the pointer | `&`, `*` | – |
| 2 | [Task02_Pointer_To_2D_Array.c](Task02_Pointer_To_2D_Array.c) | Each branch's monthly transactions, row addresses, totals | `int (*ptr)[3]` | 450000 and 590000 |
| 3 | [Task03_Array_Of_Pointers.c](Task03_Array_Of_Pointers.c) | Account balances of both branches with addresses and totals | `int *branches[2]` | 70000 and 95000 |
| 4 | [Task04_Passing_Array_To_Function.c](Task04_Passing_Array_To_Function.c) | `calculateTotal()` for both branches | Pointer parameter | 70000 and 95000 |
| 5 | [Task05_Function_Pointers.c](Task05_Function_Pointers.c) | `deposit()` and `withdraw()` called through one function pointer | `int (*op)(int, int)` | – |
| 6 | [Task06_Function_Pointer_Arguments.c](Task06_Function_Pointer_Arguments.c) | `processTransaction(balance, amount, op)` calls the operation it is given | Function pointer as argument | – |

⬅️ [Back to practice](../../../README.md)
