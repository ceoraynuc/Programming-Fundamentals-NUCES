# Practice – Strings
Solutions: `practice_solutions.c`

**Easy**
1. Read a full name; print its length, a copy, and the name with " - FAST University" appended.
2. Read two words and say whether they are equal (strcmp), and which comes first alphabetically.
3. Count vowels, consonants, digits and spaces in a sentence.

**Medium**
4. Reverse a string in place and check if it is a palindrome (ignore case).
5. Read a sentence and a character; print every position where the character appears (use `strchr` in a loop).
6. Count words in a sentence and print the longest word.

**Hard**
7. Read 5 student names into a 2D char array; print them sorted, the longest name, and which names contain a given character.
8. Caesar cipher: encrypt and decrypt a message with a shift key (letters only, keep case).

**Dry-run**
- `char s[10] = "hello"; s[2] = '\0'; printf("%s %zu", s, strlen(s));` → `he 2`
- `strcmp("abc", "abd")` → negative (c < d)
