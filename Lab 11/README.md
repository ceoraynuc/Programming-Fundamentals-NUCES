# Lab 11 – Dynamic Memory Allocation

**Goal:** create arrays whose size is decided while the program runs, grow them, and give the memory back.

| # | File | What the program does | Functions used |
|---|---|---|---|
| 1 | [Task1_Library_Membership.c](Task1_Library_Membership.c) | Stores registration numbers, adds more students later, shows the list after each phase | `malloc`, `realloc`, `free` |
| 2 | [Task2_Student_Management_calloc.c](Task2_Student_Management_calloc.c) | Roll numbers and marks (marks start at 0), then the average | `calloc`, `free` |
| 3 | [Task3_Shopping_Cart.c](Task3_Shopping_Cart.c) | Product prices; the customer keeps adding products; prints the bill | `malloc`, `realloc` in a loop, `free` |

## 💡 Key ideas
| Function | Does | Starting values |
|---|---|---|
| `malloc(n * sizeof(int))` | Reserves memory | Garbage |
| `calloc(n, sizeof(int))` | Reserves memory | All zero |
| `realloc(p, newSize)` | Grows or shrinks; old values kept | New part is garbage |
| `free(p)` | Gives the memory back | – |

- Always check for `NULL` after allocating.
- Store the result of `realloc` in a temporary pointer first, so the old block isn't lost if it fails.

## ▶️ Run
```
gcc -Wall Task3_Shopping_Cart.c -o cart
cart
```

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/11-dynamic-memory](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/11-dynamic-memory)
