# Topic 11 – Dynamic Memory Allocation (malloc, calloc, realloc, free)

## 1. Beginner: why
Normal arrays need their size at compile time (`int a[100]`): too small = overflow, too big = waste.
Dynamic memory is taken from the **heap** at run time, in exactly the size you need, and can **grow or shrink**.
All functions are in `<stdlib.h>`.

## 2. malloc
```c
int n = 5;
int *arr = (int *)malloc(n * sizeof(int));   // 20 bytes, values are GARBAGE
if (arr == NULL) { printf("Allocation failed"); return 1; }
arr[0] = 10;   *(arr + 1) = 20;               // use like a normal array
```

## 3. calloc
```c
float *marks = (float *)calloc(n, sizeof(float));   // n elements, all set to 0
```
| | malloc | calloc |
|---|---|---|
| Arguments | total bytes | count, size of one |
| Initial values | garbage | **zero** |
| Speed | slightly faster | zeroing costs a little |

## 4. realloc – grow or shrink
```c
int *temp = (int *)realloc(arr, (n + 3) * sizeof(int));
if (temp == NULL) { free(arr); return 1; }   // old block still valid on failure
arr = temp;  n += 3;
```
- Old values are **kept**; the new part is **not** initialised (even if the original came from calloc).
- The block may move to a new address – that is why you must use the returned pointer.
- Never write `arr = realloc(arr, ...)` directly: on failure you lose the only pointer → memory leak.

## 5. free
```c
free(arr);
arr = NULL;     // prevents using a dangling pointer by accident
```
Every `malloc/calloc/realloc` needs exactly one `free`.

## 6. Intermediate patterns
- **Read N, then allocate** → `malloc(n * sizeof(int))`.
- **Add more later** → realloc to `n + extra`, read only the new part (`for i = n; i < n + extra`).
- **Delete an item** → shift elements left, decrease the count (optionally realloc smaller).
- **Parallel arrays** (ID + value) → realloc **both**.
- **Array of structs** → `Booking *b = malloc(n * sizeof(Booking));` then `b[i].tickets`.
- **Dynamic string** → `char *s = malloc(strlen(src) + 1); strcpy(s, src);`

## 7. Advanced
- **Dynamic 2D array**:
```c
int **m = malloc(rows * sizeof(int *));
for (int i = 0; i < rows; i++) m[i] = malloc(cols * sizeof(int));
/* ... */
for (int i = 0; i < rows; i++) free(m[i]);
free(m);
```
- **Memory leak**: losing the pointer before `free`. **Double free**: calling free twice → crash. **Use after free**: reading freed memory → undefined behaviour.
- Returning dynamically allocated memory from a function is fine (unlike local arrays) – the caller must free it.
- Stack (local variables, automatic) vs heap (malloc, manual, larger, slower).
