# Topic 09 – File Handling

## 1. Beginner: why files?
Variables disappear when the program ends. Files keep data on disk.
Steps are always: **open → check → read/write → close**.
```c
FILE *fp = fopen("data.txt", "w");
if (fp == NULL) { printf("Cannot open file\n"); return 1; }
fprintf(fp, "%d %s\n", 101, "Ali");
fclose(fp);
```

## 2. File modes
| Mode | Meaning | If file missing | Existing content |
|---|---|---|---|
| `"r"` | read | fails (NULL) | kept |
| `"w"` | write | created | **erased** |
| `"a"` | append (write at end) | created | kept |
| `"r+"` | read + write | fails (NULL) | kept, writes overwrite |
| `"w+"` | write + read | created | **erased** |
| `"a+"` | read + append | created | kept, writes go to end |
Binary versions add `b`: `"rb"`, `"wb"`.

## 3. Writing functions
| Function | Writes |
|---|---|
| `fprintf(fp, "%d %s\n", a, s)` | formatted text (like printf) |
| `fputs("text\n", fp)` | a string |
| `fputc('A', fp)` | one character |
| `fwrite(&rec, sizeof(rec), 1, fp)` | raw bytes (binary) |

## 4. Reading functions
| Function | Reads | End-of-file signal |
|---|---|---|
| `fscanf(fp, "%d %s", &a, s)` | formatted values | returns count < expected / `EOF` |
| `fgets(line, size, fp)` | one line | returns `NULL` |
| `fgetc(fp)` | one character | returns `EOF` |
| `fread(&rec, sizeof(rec), 1, fp)` | raw bytes | returns 0 |

Correct reading loop – test the read itself, not `feof`:
```c
while (fscanf(fp, "%d %29s %f", &id, name, &marks) == 3) { ... }
while (fgets(line, sizeof(line), fp) != NULL) { ... }
```

## 5. Intermediate: moving the cursor
- `rewind(fp)` → go back to the start (needed after writing with `w+` before reading).
- `fseek(fp, offset, SEEK_SET / SEEK_CUR / SEEK_END)` → jump anywhere.
- `ftell(fp)` → current position in bytes (file size: `fseek(fp, 0, SEEK_END); ftell(fp);`).
- When switching between reading and writing on the same `FILE*` (r+, w+), call `fseek`/`rewind` in between.

## 6. Advanced
- **Updating a record** in a text file: read everything into an array, change it, then rewrite the file with `"w"` (safest). With `r+`, the new text must be the same width (use `%-6d` padding) or old characters remain.
- **Deleting a record**: copy all other records to `temp.txt`, then `remove("old.txt")` and `rename("temp.txt", "old.txt")`.
- **Binary files** with structs: `fwrite(&s, sizeof(struct Student), 1, fp)` – fast, fixed-size records, easy random access with `fseek(fp, i * sizeof(struct Student), SEEK_SET)`.
- Names with spaces: use a separator like `,` and read with `fscanf(fp, "%d,%49[^,],%f\n", ...)`.
- Always `fclose` – unflushed data may be lost otherwise.
