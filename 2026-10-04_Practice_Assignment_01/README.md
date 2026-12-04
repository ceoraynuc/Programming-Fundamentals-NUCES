# 2026-10-04 – Practice Assignment 01

**Student:** Rayyan Ahmed · **Roll No.:** 26K-3168
**Rule of the assignment:** each problem allows only certain operators (no if-else in some, no arithmetic in others).

| Q | File | Problem | Allowed / used |
|---|---|---|---|
| 1 | [26k-3168_Q1.c](26k-3168_Q1.c) | **Magic Number:** is `month × day` equal to the two-digit year? | Arithmetic + ternary only |
| 2 | [26k-3168_Q2.c](26k-3168_Q2.c) | **Credit Card Loan:** months needed to pay off a balance `N = -(1/c)·ln(1 + (b/p)(1-(1+i)^c)) / ln(1+i)` | Arithmetic, `pow()`, `log()` |
| 3 | [26k-3168_Q3.c](26k-3168_Q3.c) | **Quantum Key Generator:** split a 32-bit number into 4 bytes, `KEY = G1 ^ G2 ^ G3 ^ CONSTANT` | Bitwise operators only |
| 4 | [26k-3168_Q4.c](26k-3168_Q4.c) | **Binary → Grey code:** `gray = n ^ (n >> 1)` | Bitwise operators only |
| 5 | [26k-3168_Q5.c](26k-3168_Q5.c) | **Water bill:** tiered rates plus 14 % service charge | Arithmetic + ternary, no if-else / loops |
| 6 | [26k-3168_Q6.c](26k-3168_Q6.c) | **Find the colour:** colour of squares 1–36 in a 6×6 grid with a repeating 5-colour pattern | Modular arithmetic |

## 💡 Key ideas
- `(x >> k) & 0xFF` extracts one byte from a number.
- XOR (`^`) is reversible: if `A ^ B = C` then `C ^ B = A`.
- In C, `%` of a negative number can be negative, so normalise with `((x % m) + m) % m`.

## ▶️ Run
```
gcc -Wall 26k-3168_Q2.c -o q2 -lm
q2
```

⬅️ [Back to Post-Lab](../README.md) · 📖 Notes: [topic/01-basics-io](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/01-basics-io)
