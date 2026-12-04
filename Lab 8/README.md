# Lab 8 – User-Defined Functions

**Goal:** split a program into small functions, using all four function types.

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [Task1_ATM_Functions.c](Task1_ATM_Functions.c) | ATM withdrawal using `welcome()`, `displayAmount()`, `getWithdrawalLimit()` (Rs. 50,000), `calculateBalance()` and `checkWithdrawal()` | Functions with / without arguments and return values |
| 2 | [Task2_Shopping_Functions.c](Task2_Shopping_Functions.c) | Shop: product menu, quantities, subtotal, discount, final bill, receipt, "continue shopping?" | Many small functions, loops, conditions |

## 💡 The four function types
| Type | Example from this lab |
|---|---|
| No arguments, no return | `void welcome(void)` |
| Arguments, no return | `void displayAmount(float amount)` |
| No arguments, returns a value | `float getWithdrawalLimit(void)` |
| Arguments and a return value | `int checkWithdrawal(float balance, float amount, float limit)` |

## ▶️ Run
```
gcc -Wall Task2_Shopping_Functions.c -o shop
shop
```

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/05-functions](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/05-functions)
