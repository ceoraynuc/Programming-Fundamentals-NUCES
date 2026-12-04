/*
 * EXTRA 04 - Write your own string functions using pointers (very common viva/exam ask)
 * myStrlen, myStrcpy, myStrcat, myStrcmp, reverse, isPalindrome, countVowels, toUpper
 */
#include <stdio.h>

int myStrlen(const char *s) {
    const char *p = s;
    while (*p != '\0') p++;
    return (int)(p - s);
}

void myStrcpy(char *dest, const char *src) {
    while ((*dest++ = *src++) != '\0');
}

void myStrcat(char *dest, const char *src) {
    while (*dest) dest++;
    myStrcpy(dest, src);
}

int myStrcmp(const char *a, const char *b) {
    while (*a && *a == *b) { a++; b++; }
    return (unsigned char)*a - (unsigned char)*b;
}

void reverse(char *s) {
    char *end = s + myStrlen(s) - 1;
    while (s < end) {
        char t = *s; *s = *end; *end = t;
        s++; end--;
    }
}

int isPalindrome(const char *s) {
    int i = 0, j = myStrlen(s) - 1;
    while (i < j) if (s[i++] != s[j--]) return 0;
    return 1;
}

int countVowels(const char *s) {
    int c = 0;
    for (; *s; s++) {
        char ch = *s | 32;                 /* lowercase trick for letters */
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') c++;
    }
    return c;
}

void toUpper(char *s) {
    for (; *s; s++) if (*s >= 'a' && *s <= 'z') *s -= 32;
}

int main() {
    char a[50] = "level", b[50], c[100] = "FAST";

    printf("myStrlen(\"%s\") = %d\n", a, myStrlen(a));
    myStrcpy(b, a);
    printf("myStrcpy -> b = %s\n", b);
    myStrcat(c, " University");
    printf("myStrcat -> %s\n", c);
    printf("myStrcmp(\"abc\",\"abd\") = %d\n", myStrcmp("abc", "abd"));
    printf("isPalindrome(\"%s\") = %d\n", a, isPalindrome(a));
    printf("Vowels in \"%s\" = %d\n", c, countVowels(c));
    reverse(c);
    printf("Reversed = %s\n", c);
    toUpper(c);
    printf("Upper    = %s\n", c);
    return 0;
}
