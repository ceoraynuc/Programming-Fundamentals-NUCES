# Practice – File Handling
Solutions: `practice_solutions.c`

**Easy**
1. Write a student's name, obtained and total marks to `student.txt` (w), read them back (r) and print the percentage.
2. Write numbers 1–20 to a file, then read the file and print the sum of the even numbers.
3. Count lines, words and characters in a text file you create.

**Medium**
4. Bank ledger: create `bank.txt` with an account number and first transaction (w), append a second transaction (a), then read all transactions and print the total (r).
5. Update marks with `r+` and `rewind()`; then show the updated file.
6. Use `w+` to write a result record, `rewind`, read it back and print PASS/FAIL.

**Hard**
7. Menu-driven student record system on a text file: add record, display all, search by roll number, delete by roll number (temp file + rename).
8. Copy one file to another, converting all letters to uppercase, and report how many bytes were copied.

**Dry-run**
- File has `5 10 15`. `while (fscanf(fp, "%d", &x) == 1) s += x;` → s = 30.
- Open an existing file with `"w"` and close immediately → the file is now **empty**.
