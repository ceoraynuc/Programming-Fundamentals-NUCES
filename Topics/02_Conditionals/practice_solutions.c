/* Topic 02 practice solutions */
#include <stdio.h>

void q1(void) {
    int n; printf("Number: "); scanf("%d", &n);
    if (n > 0) printf("Positive\n");
    else if (n < 0) printf("Negative\n");
    else printf("Zero\n");
}

void q2(void) {
    int y; printf("Year: "); scanf("%d", &y);
    printf("%s\n", ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0) ? "Leap year" : "Not a leap year");
}

void q3(void) {
    int a, b, c; printf("Three numbers: "); scanf("%d %d %d", &a, &b, &c);
    int max;
    if (a >= b && a >= c) max = a;
    else if (b >= c) max = b;
    else max = c;
    printf("if-else: %d, ternary: %d\n", max, (a > b) ? (a > c ? a : c) : (b > c ? b : c));
}

void q4(void) {
    int m; printf("Marks: "); scanf("%d", &m);
    if (m < 0 || m > 100) { printf("Invalid marks\n"); return; }
    char g = (m >= 85) ? 'A' : (m >= 70) ? 'B' : (m >= 60) ? 'C' : (m >= 50) ? 'D' : 'F';
    printf("Grade %c\n", g);
}

void q5(void) {
    int a, b; char op;
    printf("Expression (e.g. 8 / 2): "); scanf("%d %c %d", &a, &op, &b);
    switch (op) {
        case '+': printf("= %d\n", a + b); break;
        case '-': printf("= %d\n", a - b); break;
        case '*': printf("= %d\n", a * b); break;
        case '/': if (b) printf("= %.2f\n", (float)a / b); else printf("Divide by zero!\n"); break;
        case '%': if (b) printf("= %d\n", a % b); else printf("Divide by zero!\n"); break;
        default: printf("Unknown operator\n");
    }
}

void q6(void) {
    int a, b, c; printf("Three sides: "); scanf("%d %d %d", &a, &b, &c);
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        printf("Not a valid triangle\n"); return;
    }
    if (a == b && b == c) printf("Equilateral\n");
    else if (a == b || b == c || a == c) printf("Isosceles\n");
    else printf("Scalene\n");
}

void q7(void) {
    int u; printf("Units: "); scanf("%d", &u);
    float bill;
    if (u <= 100) bill = u * 10;
    else if (u <= 200) bill = 100 * 10 + (u - 100) * 15;
    else bill = 100 * 10 + 100 * 15 + (u - 200) * 20;
    float tax = bill > 3000 ? bill * 0.10f : 0;
    printf("Bill=%.2f Tax=%.2f Total=%.2f\n", bill, tax, bill + tax);
}

void q8(void) {
    int city, service;
    printf("City (1 Karachi, 2 Lahore): "); scanf("%d", &city);
    printf("Service (1 weather, 2 population): "); scanf("%d", &service);
    switch (city) {
        case 1:
            switch (service) {
                case 1: printf("Karachi: humid and warm\n"); break;
                case 2: printf("Karachi: about 20 million people\n"); break;
                default: printf("Invalid service\n");
            }
            break;
        case 2:
            switch (service) {
                case 1: printf("Lahore: hot summers, cold winters\n"); break;
                case 2: printf("Lahore: about 13 million people\n"); break;
                default: printf("Invalid service\n");
            }
            break;
        default: printf("Invalid city\n");
    }
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
