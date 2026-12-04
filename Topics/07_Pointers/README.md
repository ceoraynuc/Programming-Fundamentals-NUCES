# Topic 07 – Pointers (basic → pointer arithmetic → 2D pointers → array of pointers → function pointers)

## 1. Beginner: address and value
Every variable lives at a memory **address**.
```c
int x = 10;
int *p = &x;     // p stores the ADDRESS of x   (& = "address of")
printf("%d", *p); // 10 – *p reads the VALUE at that address (* = "value at")
*p = 50;          // changes x to 50
```
| Expression | Meaning |
|---|---|
| `x` | value 10 |
| `&x` | address of x (e.g. 1000) |
| `p` | 1000 |
| `*p` | value at 1000 = 10 |
| `&p` | address of p itself |

Print addresses with `%p` and cast: `printf("%p", (void *)p);`
Always initialise pointers: `int *p = NULL;` and check before using.

## 2. Pointers and 1D arrays
The array name is the address of element 0: `arr == &arr[0]`.
```c
int arr[5] = {10, 20, 30, 40, 50};
int *p = arr;
*(p + 2)   // 30   same as arr[2] and p[2]
p++;       // moves 4 bytes (sizeof(int)), now points at arr[1]
```
**Pointer arithmetic** moves in units of the pointed type: `p + 1` = address + `sizeof(*p)`.
Subtracting two pointers gives the number of elements between them.

## 3. Pointers and functions (call by reference)
```c
void update(int *val, int newVal) { *val = newVal; }
update(&marks[2], 95);
int total(int *arr, int n) { int s = 0; for (int i = 0; i < n; i++) s += *(arr + i); return s; }
```

## 4. Intermediate: pointer to a 2D array
```c
int m[2][3] = {{75, 80, 85}, {65, 90, 70}};
int (*rp)[3] = m;        // pointer to an ARRAY of 3 ints (one row)
*(*(rp + i) + j)         // == m[i][j]
```
- `rp + 1` jumps a whole row = 3 × 4 = 12 bytes.
- `*(rp + i)` is row i (decays to `int*` pointing to its first element).
- Brackets matter: `int (*rp)[3]` (pointer to array) vs `int *rp[3]` (array of 3 pointers).

## 5. Array of pointers
```c
int a[3] = {5000, 7000, 6000};
int b[4] = {4500, 8000, 5500, 6500};
int *dept[2] = {a, b};     // each element is a pointer – rows can have DIFFERENT lengths
dept[1][2]  ==  *(dept[1] + 2)  ==  5500
```
Very common with strings: `char *names[] = {"Ali", "Sara", "Usman"};`

## 6. Advanced
**Pointer to pointer**: `int **pp = &p; **pp = 7;`
**const**: `const int *p` (value read-only), `int *const p` (pointer fixed).
**void pointer**: `void *vp` can hold any address; cast before dereferencing.
**Function pointers**:
```c
int deposit(int b, int a)  { return b + a; }
int withdraw(int b, int a) { return b - a; }
int (*op)(int, int) = deposit;    // pointer to a function
int r = op(1000, 200);            // calls deposit
int process(int b, int a, int (*f)(int, int)) { return f(b, a); }  // callback
int (*menu[2])(int, int) = {deposit, withdraw};  // array of function pointers
```

## 7. Common bugs
- Dereferencing an uninitialised or NULL pointer → crash.
- Returning the address of a local variable (dangling pointer).
- `scanf("%d", p)` is correct when p already holds an address – no `&`.
- Writing outside array bounds with pointer arithmetic.
