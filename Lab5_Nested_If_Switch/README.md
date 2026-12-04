# Lab 5 Post-Lab – Nested if and Nested switch

**Goal:** decisions that depend on earlier decisions.

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [task1_temperature.c](task1_temperature.c) | Cold / Normal / Hot from a temperature in °C | else-if ladder |
| 2 | [task2_mobile_package.c](task2_mobile_package.c) | Low / Sufficient / Premium from a balance | else-if ladder |
| 3 | [task3_hospital_appointment.c](task3_hospital_appointment.c) | Can the patient meet the doctor? (appointment → doctor available → registration done) | Three-level nested if |
| 4 | [task4_food_order.c](task4_food_order.c) | Can the order be placed? (open → item available → enough balance) | Three-level nested if |
| 5 | [task5_atm.c](task5_atm.c) | ATM menu: operation, then account type (Savings / Current) | Nested switch |

## 💡 Key ideas
- In nested if, each inner check runs only if the outer one passed. That lets you print the **exact** reason for a failure.
- A nested switch is a `switch` inside a `case`. Remember `break` at both levels.

⬅️ [Back to Post-Lab](../README.md) · 📖 Notes: [topic/02-conditionals](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/02-conditionals)
