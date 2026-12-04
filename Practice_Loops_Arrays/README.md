# Practice – Loops and Arrays

**Goal:** repeat input until a condition is met, keep totals, and analyse lists with arrays.

## Part A – Loops (sentinel / repeat until done)

| # | File | What the program does | Concepts |
|---|---|---|---|
| 01 | [Task01_ATM_Transactions.c](Task01_ATM_Transactions.c) | Withdrawals from PKR 50,000 until 0 is entered; blocks overdrawing | `while`, sentinel, validation |
| 02 | [Task02_Student_Marks.c](Task02_Student_Marks.c) | Marks until −1; rejects values outside 0–100 | Sentinel loop, counter, total |
| 03 | [Task03_Mobile_Recharge.c](Task03_Mobile_Recharge.c) | Recharges until 0; counts attempts and the total | Loop with accumulator |
| 04 | [Task04_Online_Shopping.c](Task04_Online_Shopping.c) | Cart items with "add another?"; 10 % discount above PKR 10,000 | `do-while`, discount |
| 05 | [Task05_Restaurant_Bill.c](Task05_Restaurant_Bill.c) | Food items with "order another?" and a 5 % discount rule | `do-while`, discount |
| 06 | [Task06_Login_Attempts.c](Task06_Login_Attempts.c) | PIN login, account locked after 3 wrong attempts | Loop with limit, `break` |

## Part B – Arrays

| # | File | What the program does | Concepts |
|---|---|---|---|
| 07 | [Task07_Student_Marks_Analysis.c](Task07_Student_Marks_Analysis.c) | 5 marks → total, average, highest, lowest | 1D array, max / min |
| 08 | [Task08_Shopping_Cart.c](Task08_Shopping_Cart.c) | 5 prices → total, 10 % discount, final amount | Array sum |
| 09 | [Task09_Electricity_Bill_Analysis.c](Task09_Electricity_Bill_Analysis.c) | Units for 5 households → each bill, total, highest, lowest | Array + calculation per element |
| 10 | [Task10_Shoe_Shop_Price_Analysis.c](Task10_Shoe_Shop_Price_Analysis.c) | Shoe prices → highest, lowest, total, average | Array statistics |
| 11 | [Task11_Electricity_Bill_System.c](Task11_Electricity_Bill_System.c) | Bill for each household stored in an array, total collected | Parallel arrays |
| 12 | [Task12_Shoe_Price_Average.c](Task12_Shoe_Price_Average.c) | Total and average shoe price | Array, average |

## 💡 Key ideas
- Start the highest / lowest at the **first element**, not at 0.
- Average = total ÷ count. Make sure one side is `float`.

⬅️ [Back to Post-Lab](../README.md) · 📖 Notes: [topic/03-loops](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/03-loops), [topic/04-arrays](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/04-arrays)
