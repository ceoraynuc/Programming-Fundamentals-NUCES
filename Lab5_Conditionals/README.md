# Lab 5 Post-Lab – Conditionals

**Goal:** turn real-life rules into `if / else-if / else` decisions, and validate input.

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [task1_rickshaw_fare.c](task1_rickshaw_fare.c) | Rickshaw fare from distance and hour of the day; rejects invalid distance | else-if ladder, validation |
| 2 | [task2_grocery_discount.c](task2_grocery_discount.c) | Discount on a grocery bill depending on amount and membership | Nested conditions, percentages |
| 3 | [task3_exam_grade.c](task3_exam_grade.c) | Grade and pass / fail from marks out of 100 | else-if ladder, range checks |
| 4 | [task4_water_tank.c](task4_water_tank.c) | Minutes needed to fill a tank, rounded up to a whole minute | Arithmetic, type casting |
| 5 | [task5_mobile_load.c](task5_mobile_load.c) | Bonus on mobile load by amount, network (Jazz / Telenor / Ufone) and weekend | Nested if-else |
| 6 | [task6_library_fine.c](task6_library_fine.c) | Fine by overdue days and book type, priority-member discount, ban rule | Nested if-else, compound conditions |
| 7 | [task7_cricket_selector.c](task7_cricket_selector.c) | Selection by matches played, batting average and fitness, including an "experience quota" | Order of conditions, logical operators |
| 8 | [task8_restaurant_billing.c](task8_restaurant_billing.c) | Bill with service charge and discount by meal category and customer type | Nested if-else, validation |

## 💡 Key ideas
- Check invalid input first and stop early.
- Put the most specific condition first in an else-if ladder.
- `(int)x` drops the decimal part. To round **up**, add 1 when there is a remainder.

## ▶️ Run
```
gcc -Wall task5_mobile_load.c -o task5
task5
```

⬅️ [Back to Post-Lab](../README.md) · 📖 Notes: [topic/02-conditionals](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/02-conditionals)
