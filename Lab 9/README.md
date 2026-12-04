# Lab 9 – String Handling and File Handling

**Goal:** work with text using `string.h`, and save / load data with files.

## Part A – Strings

| # | File | What the program does | Concepts |
|---|---|---|---|
| 1 | [Task1_Student_Information.c](Task1_Student_Information.c) | Full name → length, copy, and the copy with " - FAST University" appended | `strlen`, `strcpy`, `strcat`, `fgets` |
| 2 | [Task2_Product_Comparison.c](Task2_Product_Comparison.c) | Says whether two product names are identical and prints both lengths | `strcmp`, `strlen` |
| 3 | [Task3_Character_Search.c](Task3_Character_Search.c) | Position of the first occurrence of a character in a sentence, then copies the sentence | `strchr`, pointer difference, `strcpy` |
| 4 | [Task4_Student_Names_2D.c](Task4_Student_Names_2D.c) | 5 names: display, lengths, copy the first one, search a character in each | 2D char array, `strlen`, `strcpy`, `strchr` |

## Part B – Files

| # | File | What the program does | File modes |
|---|---|---|---|
| 5 | [Task5_Student_Result_File_w_r.c](Task5_Student_Result_File_w_r.c) | Saves name, marks and percentage to `student.txt`, then reads it back | `w`, then `r` |
| 6 | [Task6_Bank_Transactions_w_a_r.c](Task6_Bank_Transactions_w_a_r.c) | Writes the account and first transaction, appends a second one, reads all and totals them | `w`, `a`, `r` |
| 7 | [Task7_Marks_Update_r_plus.c](Task7_Marks_Update_r_plus.c) | Reads marks from `marks.txt`, overwrites them with new marks, shows the update | `r+`, `rewind()` |
| 8 | [Task8_Result_Processing_w_plus.c](Task8_Result_Processing_w_plus.c) | Writes a result to `result.txt` and reads it back with the same file pointer | `w+`, `rewind()` |

## 💡 Key ideas
- A string ends with `'\0'`; `strlen` does not count it.
- Compare strings with `strcmp(a, b) == 0`, never with `==`.
- `fgets` keeps the Enter key (`'\n'`); remove it with `name[strcspn(name, "\n")] = '\0';`
- Always check `fopen()` for `NULL`, and always `fclose()`.
- `w` erases the file, `a` adds to the end, `r+` needs the file to exist already, `w+` creates it and lets you read it back.

## ▶️ Run
```
gcc -Wall Task6_Bank_Transactions_w_a_r.c -o task6
task6
```
The text files are created in the folder you run the program from.

⬅️ [Back to all labs](../README.md) · 📖 Notes: [topic/08-strings](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/08-strings), [topic/09-file-handling](https://github.com/ceoraynuc/Programming-Fundamentals-NUCES/tree/topic/09-file-handling)
