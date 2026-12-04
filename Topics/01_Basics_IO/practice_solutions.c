/* Topic 01 practice solutions - run and choose a question number */
#include <stdio.h>

void q1(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Sum=%d Diff=%d Product=%d\n", a + b, a - b, a * b);
    if (b != 0) printf("Quotient=%d Remainder=%d\n", a / b, a % b);
    else printf("Cannot divide by zero\n");
}

void q2(void) {
    float r;
    printf("Radius: ");
    scanf("%f", &r);
    printf("Area=%.2f Circumference=%.2f\n", 3.14159f * r * r, 2 * 3.14159f * r);
}

void q3(void) {
    float c;
    printf("Celsius: ");
    scanf("%f", &c);
    printf("Fahrenheit=%.2f Kelvin=%.2f\n", c * 9 / 5 + 32, c + 273.15f);
}

void q4(void) {
    int s;
    printf("Seconds: ");
    scanf("%d", &s);
    printf("%dh %dm %ds\n", s / 3600, (s % 3600) / 60, s % 60);
}

void q5(void) {
    float m, total = 0;
    for (int i = 1; i <= 5; i++) {
        printf("Marks of subject %d: ", i);
        scanf("%f", &m);
        total += m;
    }
    printf("Total=%.2f Percentage=%.2f%% Average=%.2f\n", total, total / 500 * 100, total / 5);
}

void q6(void) {
    int n;
    printf("3-digit number: ");
    scanf("%d", &n);
    int sum = n % 10 + (n / 10) % 10 + n / 100;
    printf("Sum of digits = %d\n", sum);
}

void q7(void) {
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
    a = a + b; b = a - b; a = a - b;
    printf("Arithmetic swap: a=%d b=%d\n", a, b);
    a ^= b; b ^= a; a ^= b;
    printf("XOR swap back  : a=%d b=%d\n", a, b);
}

void q8(void) {
    char ch;
    printf("Enter a letter: ");
    scanf(" %c", &ch);
    printf("ASCII=%d Next=%c\n", ch, ch + 1);
    if (ch >= 'a' && ch <= 'z') printf("Uppercase=%c\n", ch - 32);
    else if (ch >= 'A' && ch <= 'Z') printf("Lowercase=%c\n", ch + 32);
    else printf("Not a letter\n");
}

int main() {
    void (*questions[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int choice;
    printf("Question number (1-8): ");
    if (scanf("%d", &choice) == 1 && choice >= 1 && choice <= 8)
        questions[choice - 1]();
    else
        printf("Invalid choice\n");
    return 0;
}
