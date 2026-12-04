# Lab 5 – Nested if, Nested switch, Ternary and Bitwise Operators

**Goal:** decisions inside decisions, the `?:` shortcut, and working with individual bits.

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [Task1_Nested_If_Admission.c](Task1_Nested_If_Admission.c) | Admission if age ≥ 18 **and then** marks ≥ 50, with the reason when rejected | Nested if-else |
| 2 | [Task2_Driving_License.c](Task2_Driving_License.c) | License issued only with a CNIC **and** a passed driving test | Nested if-else |
| 3 | [Task3_Nested_Switch.c](Task3_Nested_Switch.c) | Choose department (CS / IT / AI), then section (A / B) | Nested switch, case grouping |
| 4 | [Task4_Ternary_Pass_Fail.c](Task4_Ternary_Pass_Fail.c) | Pass / Fail in one line | Ternary operator `?:` |
| 5 | [Task5_Bitwise_Shift.c](Task5_Bitwise_Shift.c) | Shows a number in binary before and after `<< 2` and `>> 1` | Bitwise shift, `&` mask |

## 💡 Key ideas
- **Nested if:** the inner condition is checked only when the outer one is true.
- **Ternary:** `condition ? valueIfTrue : valueIfFalse`.
- `x << 1` doubles `x`; `x >> 1` halves it (whole numbers).
- `(n >> i) & 1` reads bit number `i` of `n`.

## ▶️ Run
```
gcc -Wall Task5_Bitwise_Shift.c -o task5
task5
```

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/02-conditionals](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/02-conditionals)
