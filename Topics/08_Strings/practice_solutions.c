/* Topic 08 practice solutions */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void readLine(char *s, int size) {
    fgets(s, size, stdin);
    s[strcspn(s, "\n")] = '\0';
}

void q1(void) {
    char name[50], mod[80];
    printf("Full name: "); readLine(name, sizeof(name));
    strcpy(mod, name); strcat(mod, " - FAST University");
    printf("length=%zu original=%s modified=%s\n", strlen(name), name, mod);
}

void q2(void) {
    char a[30], b[30];
    printf("Two words: "); scanf("%29s %29s", a, b);
    int r = strcmp(a, b);
    if (r == 0) printf("Equal\n");
    else printf("Different; '%s' comes first\n", r < 0 ? a : b);
}

void q3(void) {
    char s[200]; int v = 0, c = 0, d = 0, sp = 0;
    printf("Sentence: "); readLine(s, sizeof(s));
    for (int i = 0; s[i]; i++) {
        char ch = tolower((unsigned char)s[i]);
        if (isalpha((unsigned char)ch)) { if (strchr("aeiou", ch)) v++; else c++; }
        else if (isdigit((unsigned char)ch)) d++;
        else if (ch == ' ') sp++;
    }
    printf("vowels=%d consonants=%d digits=%d spaces=%d\n", v, c, d, sp);
}

void q4(void) {
    char s[100], r[100];
    printf("String: "); readLine(s, sizeof(s));
    strcpy(r, s);
    int n = strlen(r);
    for (int i = 0; i < n / 2; i++) { char t = r[i]; r[i] = r[n - 1 - i]; r[n - 1 - i] = t; }
    int pal = 1;
    for (int i = 0; i < n; i++) if (tolower((unsigned char)s[i]) != tolower((unsigned char)r[i])) pal = 0;
    printf("reversed=%s palindrome=%s\n", r, pal ? "yes" : "no");
}

void q5(void) {
    char s[200], ch;
    printf("Sentence: "); readLine(s, sizeof(s));
    printf("Character: "); scanf(" %c", &ch);
    char *p = strchr(s, ch);
    if (!p) { printf("Not found\n"); return; }
    printf("Found at indexes: ");
    while (p) { printf("%ld ", (long)(p - s)); p = strchr(p + 1, ch); }
    printf("\n");
}

void q6(void) {
    char s[200], longest[100] = "";
    printf("Sentence: "); readLine(s, sizeof(s));
    int words = 0;
    for (char *tok = strtok(s, " "); tok; tok = strtok(NULL, " ")) {
        words++;
        if (strlen(tok) > strlen(longest)) strcpy(longest, tok);
    }
    printf("words=%d longest=%s\n", words, longest);
}

void q7(void) {
    char names[5][30], ch;
    for (int i = 0; i < 5; i++) { printf("Name %d: ", i + 1); readLine(names[i], 30); }
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4 - i; j++)
            if (strcmp(names[j], names[j + 1]) > 0) {
                char t[30]; strcpy(t, names[j]); strcpy(names[j], names[j + 1]); strcpy(names[j + 1], t);
            }
    int li = 0;
    printf("Sorted: ");
    for (int i = 0; i < 5; i++) { printf("%s | ", names[i]); if (strlen(names[i]) > strlen(names[li])) li = i; }
    printf("\nLongest: %s\nCharacter to search: ", names[li]);
    scanf(" %c", &ch);
    for (int i = 0; i < 5; i++) printf("%s: %s\n", names[i], strchr(names[i], ch) ? "found" : "not found");
}

void caesar(char *s, int shift) {
    shift = ((shift % 26) + 26) % 26;
    for (; *s; s++) {
        if (isupper((unsigned char)*s)) *s = 'A' + (*s - 'A' + shift) % 26;
        else if (islower((unsigned char)*s)) *s = 'a' + (*s - 'a' + shift) % 26;
    }
}
void q8(void) {
    char msg[200]; int key;
    printf("Message: "); readLine(msg, sizeof(msg));
    printf("Shift: "); scanf("%d", &key);
    caesar(msg, key);  printf("Encrypted: %s\n", msg);
    caesar(msg, -key); printf("Decrypted: %s\n", msg);
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) { getchar(); q[c - 1](); }
    else printf("Invalid choice\n");
    return 0;
}
