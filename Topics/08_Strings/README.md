# Topic 08 – Strings (1D and 2D character arrays, string.h)

## 1. Beginner: what a string is
A string is a `char` array that ends with the **null character** `'\0'`.
```c
char name[10] = "Ali";      // A l i \0 _ _ _ _ _ _   (size 10, length 3)
char city[] = "Lahore";     // size 7 = 6 letters + '\0'
```
Always leave one slot for `'\0'`.

## 2. Input / output
```c
scanf("%s", name);                 // one word only, no & needed
scanf("%29s", name);               // limit length (safe)
scanf(" %29[^\n]", name);          // whole line with spaces
fgets(name, sizeof(name), stdin);  // whole line, keeps '\n'
name[strcspn(name, "\n")] = '\0';  // remove that '\n'
printf("%s", name);  puts(name);
```
Mixing `scanf("%d")` then `fgets` → fgets reads the leftover Enter. Use `getchar()` or `scanf(" ...")` to skip it.

## 3. string.h functions
| Function | Does | Example |
|---|---|---|
| `strlen(s)` | length (no `'\0'`) | `strlen("FAST")` = 4 |
| `strcpy(d, s)` | copy s into d | `strcpy(copy, name)` |
| `strncpy(d, s, n)` | copy at most n chars | safer copy |
| `strcat(d, s)` | append s to end of d | d must be big enough |
| `strcmp(a, b)` | 0 if equal, <0 if a before b, >0 if after | `if (strcmp(a, b) == 0)` |
| `strchr(s, c)` | pointer to first c, or NULL | position = `ptr - s` |
| `strstr(s, sub)` | pointer to first substring, or NULL | search words |
| `strrchr(s, c)` | last occurrence | file extension |

**Never** compare strings with `==` (that compares addresses) and never assign with `=` after declaration – use `strcmp` and `strcpy`.

## 4. Intermediate: ctype.h and character loops
`toupper, tolower, isalpha, isdigit, isspace, isupper, islower` – loop until `'\0'`:
```c
for (int i = 0; s[i] != '\0'; i++) s[i] = toupper(s[i]);
```

## 5. 2D character arrays (list of strings)
```c
char names[5][30];                 // 5 names, each up to 29 chars
for (int i = 0; i < 5; i++) scanf("%29s", names[i]);   // names[i] is a string
printf("%s", names[2]);  printf("%c", names[2][0]);    // whole name / first letter
```
Sorting names = bubble sort using `strcmp` + `strcpy` through a temp array.
Alternative: `char *names[] = {"Ali", "Sara"};` (array of pointers – read-only literals).

## 6. Advanced
- Implement your own `strlen/strcpy/strcmp` with pointers (see Practice/Extra/E04).
- Tokenising: `strtok(line, " ,")` splits a string into words (modifies the original).
- Conversions: `atoi("123")`, `atof("3.5")`, `sprintf(buf, "%d", n)`, `sscanf(buf, "%d", &n)`.
- Buffer overflow: `strcpy`/`strcat`/`gets` don't check size – that's why widths (`%29s`) and `strncpy` matter. `gets` was removed from C – never use it.
