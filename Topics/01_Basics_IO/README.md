# Topic 01 – C Basics, Data Types, Operators, Input/Output

## 1. Beginner: structure of a C program
```c
#include <stdio.h>      // preprocessor: brings in printf/scanf declarations

int main() {            // execution always starts at main
    printf("Hello\n");  // statement ends with ;
    return 0;           // 0 = program ended successfully
}
```
Compile and run: `gcc hello.c -o hello` then `./hello` (Windows: `hello.exe`).

## 2. Variables and data types
| Type | Size (typical) | Format | Example |
|---|---|---|---|
| `char` | 1 byte | `%c` | `'A'` |
| `int` | 4 bytes | `%d` | `25` |
| `float` | 4 bytes | `%f` | `3.14f` |
| `double` | 8 bytes | `%lf` (scanf) / `%f` (printf) | `3.14159` |
| `long` | 4/8 bytes | `%ld` | `100000L` |
| `unsigned int` | 4 bytes | `%u` | `40000u` |

Rules for names: letters, digits, `_`; cannot start with a digit; case-sensitive; no keywords.

Constants: `const float PI = 3.14159;` or `#define PI 3.14159`.

## 3. Input and output
```c
int age; float gpa; char grade; char name[30];
scanf("%d", &age);        // & = address of the variable
scanf("%f", &gpa);
scanf(" %c", &grade);     // space skips leftover Enter key
scanf("%s", name);        // NO & for arrays; stops at a space
printf("%-10s|%5d|%.2f\n", name, age, gpa);  // width, alignment, precision
```
Escape sequences: `\n` new line, `\t` tab, `\\` backslash, `\"` quote, `%%` percent sign.

## 4. Operators
- Arithmetic: `+ - * / %` → `7 / 2 = 3` (integer division), `7 % 2 = 1`, `7.0 / 2 = 3.5`
- Relational: `== != > < >= <=` → result is 1 (true) or 0 (false)
- Logical: `&& || !`
- Assignment: `= += -= *= /= %=`
- Increment: `x++` (use then add) vs `++x` (add then use)
- Bitwise: `& | ^ ~ << >>` → `5 << 1 = 10`, `5 & 3 = 1`
- `sizeof(type)` gives bytes

## 5. Intermediate: type conversion and precedence
```c
int a = 7, b = 2;
float r1 = a / b;          // 3.0  (int division happens first!)
float r2 = (float)a / b;   // 3.5  (cast before dividing)
```
Precedence (high → low): `()` → `++ -- ! (cast)` → `* / %` → `+ -` → `<< >>` → `< > <= >=` → `== !=` → `&` → `^` → `|` → `&&` → `||` → `?:` → `= +=`…

## 6. Advanced: pitfalls examiners test
- `int x = 5; printf("%d %d", x++, x);` → order of evaluation is **undefined**, never write this.
- Overflow: `int` max is 2147483647; use `long long` (`%lld`) for big values.
- `float` is not exact: `0.1 + 0.2 != 0.3`; compare with a small tolerance.
- `scanf` returns how many values it read – check it: `if (scanf("%d", &n) != 1)`.
- Character arithmetic: `'A' + 1 == 'B'`, `'7' - '0' == 7`.

See `examples.c` for runnable demonstrations and `practice_questions.md` for practice.
