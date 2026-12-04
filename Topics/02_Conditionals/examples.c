/* Topic 02 examples: if/else, nested if, switch, ternary */
#include <stdio.h>

int main() {
    /* Beginner: else-if ladder */
    int marks = 76;
    if (marks >= 85) printf("Grade A\n");
    else if (marks >= 70) printf("Grade B\n");
    else if (marks >= 60) printf("Grade C\n");
    else printf("Grade F\n");

    /* Nested if: university admission */
    float fsc = 82, test = 65;
    if (fsc >= 60) {
        if (test >= 50) printf("Admission granted\n");
        else printf("Failed entry test\n");
    } else {
        printf("FSc marks too low\n");
    }

    /* Leap year */
    int year = 2024;
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) printf("%d is a leap year\n", year);
    else printf("%d is not a leap year\n", year);

    /* switch with fall-through */
    char op = '*';
    int a = 6, b = 3;
    switch (op) {
        case '+': printf("%d\n", a + b); break;
        case '-': printf("%d\n", a - b); break;
        case 'x':
        case '*': printf("%d * %d = %d\n", a, b, a * b); break;
        case '/': if (b != 0) printf("%d\n", a / b); break;
        default: printf("Unknown operator\n");
    }

    /* Nested switch */
    int dept = 1, sem = 2;
    switch (dept) {
        case 1:
            switch (sem) {
                case 1: printf("CS Semester 1: PF\n"); break;
                case 2: printf("CS Semester 2: OOP\n"); break;
            }
            break;
        case 2: printf("EE department\n"); break;
    }

    /* Ternary: largest of three */
    int x = 12, y = 45, z = 30;
    int largest = (x > y) ? (x > z ? x : z) : (y > z ? y : z);
    printf("Largest = %d\n", largest);

    /* Character classification */
    char ch = 'e';
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        switch (ch | 32) {
            case 'a': case 'e': case 'i': case 'o': case 'u': printf("%c is a vowel\n", ch); break;
            default: printf("%c is a consonant\n", ch);
        }
    } else if (ch >= '0' && ch <= '9') printf("digit\n");
    else printf("special character\n");
    return 0;
}
