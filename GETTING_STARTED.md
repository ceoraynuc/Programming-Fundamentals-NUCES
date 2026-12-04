# 🚀 Getting Started

This guide is for someone opening this repository for the first time with no C experience.

## 1. Install a C compiler (Windows)

A compiler turns your `.c` file into a program you can run. This course uses **GCC**.

1. Install **MinGW-w64** (for example via [MSYS2](https://www.msys2.org/)) or use the GCC that comes with the **Code::Blocks** / **Dev-C++** IDE.
2. Add the compiler's `bin` folder (for example `C:\mingw64\bin`) to the Windows **PATH**.
3. Open **Command Prompt** and check:
   ```
   gcc --version
   ```
   If it prints a version number, you are ready.

On Linux or macOS, `gcc` (or `clang`) is usually already installed.

## 2. Get the code

**Option A – download only:** on GitHub choose a branch, then **Code → Download ZIP**.

**Option B – with Git:**
```
git clone https://github.com/ceoraynuc/Programming-Fundamentals-NUCES.git
cd Programming-Fundamentals-NUCES
git branch -a                  # see every branch
git switch In-Lab              # open a branch
git switch topic/07-pointers   # open a topic branch
```

## 3. Compile and run a program

```
cd "Lab 4"
gcc Task1_Add_Two_Numbers.c -o task1
task1            (Windows)
./task1          (Linux / macOS)
```

- `gcc` = compile, `-o task1` = name of the program it makes.
- Add `-Wall` to see warnings: `gcc -Wall file.c -o prog`. Fix warnings, they usually point at real mistakes.
- Programs that use `pow()` or `log()` from `math.h` need `-lm` on Linux: `gcc file.c -o prog -lm`.
- Folder names with spaces need quotes: `cd "Lab 10"`.

## 4. Reading a program (anatomy)

```c
#include <stdio.h>          // gives us printf and scanf

int main() {                // the program starts here
    int age;                // a variable that stores a whole number
    printf("Enter age: ");  // show text on screen
    scanf("%d", &age);      // read a number from the keyboard into age
    if (age >= 18)          // make a decision
        printf("Adult\n");
    else
        printf("Minor\n");
    return 0;               // tell the system the program ended normally
}
```

## 5. Common beginner errors

| Message / symptom | Usual cause | Fix |
|---|---|---|
| `'gcc' is not recognized` | Compiler not installed or not in PATH | Repeat step 1 |
| `expected ';' before ...` | Missing semicolon on the line above | Add `;` |
| Program skips an input | Leftover Enter key after `scanf` | Use `scanf(" %c", &ch)` (space before `%c`) |
| Wrong decimal answer like `3` instead of `3.5` | Integer division | Cast: `(float)a / b` |
| Crash / "Segmentation fault" | Bad pointer or array index out of range | Check indexes and that pointers are not `NULL` |
| File not found when reading | Program run from a different folder | Run it from the folder where the file was written |

## 6. How to study with this repo

1. Pick a topic branch (`topic/01-basics-io` first).
2. Read the `README.md` notes, then compile and run `examples.c`.
3. Solve `practice_questions.md` on your own.
4. Compare with `practice_solutions.c`.
5. Do a **dry run** on paper: write each variable's value line by line. This is what exams test.
