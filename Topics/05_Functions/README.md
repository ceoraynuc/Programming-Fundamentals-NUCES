# Topic 05 – User-Defined Functions (UDFs)

## 1. Beginner: why and how
A function is a named block of code you can call many times. It avoids repetition and splits a program into small tasks.
```c
int add(int a, int b);          // 1. prototype (declaration) – before main

int main() {
    int s = add(3, 4);          // 2. call – 3 and 4 are ARGUMENTS
    printf("%d", s);
}

int add(int a, int b) {         // 3. definition – a and b are PARAMETERS
    return a + b;               // return sends one value back
}
```

## 2. The four function types (examiners love this)
| Type | Example | Use |
|---|---|---|
| No arguments, no return | `void welcome(void)` | print a banner |
| Arguments, no return | `void displayAmount(int amt)` | show something |
| No arguments, returns value | `int getLimit(void)` | read input / constant |
| Arguments and return value | `float calcBill(int units, float rate)` | calculations |

## 3. Scope and lifetime
- **Local** variables live only inside their function/block.
- **Global** variables (outside all functions) are visible everywhere – avoid when possible.
- **static** local variable keeps its value between calls:
```c
void counter(void) { static int c = 0; c++; printf("%d ", c); }  // 1 2 3 ...
```

## 4. Intermediate: pass by value vs pass by address
```c
void tryChange(int x)  { x = 100; }    // changes a COPY – original unchanged
void realChange(int *x) { *x = 100; }  // changes the ORIGINAL through its address
```
Arrays are always passed by address: `void fill(int arr[], int n)` changes the caller's array.
Use `const int arr[]` if the function must not change it.

## 5. Passing 2D arrays
```c
void show(int m[][3], int rows);       // number of columns is required
```

## 6. Advanced
- Returning more than one value → use pointer parameters (`void stats(int *min, int *max)`).
- Function pointers: `int (*op)(int, int) = add; op(2, 3);` (see Topic 07).
- Recursion: a function calling itself (see Topic 06).
- Never return the address of a local variable – it is destroyed when the function ends.
- Keep each function doing **one** job; name it with a verb (`calculateTotal`, `findHighest`).
- `main` can also receive arguments: `int main(int argc, char *argv[])`.

## 7. Call stack (dry run picture)
Each call gets its own **stack frame** with its own copies of parameters and locals. When the function returns, the frame is removed and control goes back to the line after the call.
