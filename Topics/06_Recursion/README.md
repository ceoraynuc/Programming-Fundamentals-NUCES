# Topic 06 – Recursion

## 1. Beginner: what it is
A recursive function **calls itself** on a smaller version of the problem.
Every recursive function needs:
1. **Base case** – the simplest input, answered directly (stops the recursion).
2. **Recursive case** – calls itself with input that moves **toward** the base case.
```c
int sum(int n) {
    if (n == 0) return 0;        // base case
    return n + sum(n - 1);       // recursive case
}
```

## 2. How it runs (the call stack)
`sum(3)` → `3 + sum(2)` → `2 + sum(1)` → `1 + sum(0)` → `0`
Then it **unwinds**: `1 + 0 = 1` → `2 + 1 = 3` → `3 + 3 = 6`.
Draw this staircase in your dry run – one line per call, then return values going back up.

## 3. Classic examples
| Problem | Base | Recursive step |
|---|---|---|
| factorial(n) | n ≤ 1 → 1 | n × factorial(n−1) |
| power(b, e) | e == 0 → 1 | b × power(b, e−1) |
| fibonacci(n) | n ≤ 1 → n | fib(n−1) + fib(n−2) |
| multiply(a, b) | b == 0 → 0 | a + multiply(a, b−1) |
| sumDigits(n) | n == 0 → 0 | n%10 + sumDigits(n/10) |
| gcd(a, b) | b == 0 → a | gcd(b, a%b) |

## 4. Intermediate: recursion on arrays and strings
Pass the array plus an index or size that shrinks:
```c
void printEven(int a[], int i, int n) {
    if (i == n) return;
    if (a[i] % 2 == 0) printf("%d ", a[i]);
    printEven(a, i + 1, n);
}
int strLength(char *s) { return (*s == '\0') ? 0 : 1 + strLength(s + 1); }
```

## 5. Printing before vs after the call
```c
void f(int n) { if (n == 0) return; printf("%d ", n); f(n - 1); }  // 3 2 1
void g(int n) { if (n == 0) return; g(n - 1); printf("%d ", n); }  // 1 2 3
```
Work done **after** the call happens while unwinding – this reverses the order (used for binary conversion).

## 6. Advanced
- **Missing/wrong base case** → infinite recursion → stack overflow crash.
- Fibonacci by plain recursion is slow (repeats work: ~2ⁿ calls). Loops or memoization fix it.
- Tail recursion: the recursive call is the last thing done (e.g. gcd) – compilers can optimise it.
- Recursion vs iteration: recursion is shorter for trees/divide-and-conquer (binary search, merge sort, Tower of Hanoi); loops use less memory.
- Tower of Hanoi moves = 2ⁿ − 1.
