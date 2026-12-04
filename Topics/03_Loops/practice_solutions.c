/* Topic 03 practice solutions */
#include <stdio.h>

void q1(void) {
    int n; printf("Number: "); scanf("%d", &n);
    for (int i = 1; i <= 10; i++) printf("%d x %d = %d\n", n, i, n * i);
}

void q2(void) {
    int n, sum = 0; printf("N: "); scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) sum += i;
    printf("Sum of evens = %d\n", sum);
}

void q3(void) {
    int x, count = 0, sum = 0;
    do {
        printf("Enter number (0 to stop): ");
        if (scanf("%d", &x) != 1) break;      /* stop on bad input */
        if (x != 0) { sum += x; count++; }
    } while (x != 0);
    printf("Count=%d Sum=%d Average=%.2f\n", count, sum, count ? (float)sum / count : 0);
}

void q4(void) {
    int n; printf("N: "); scanf("%d", &n);
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    printf("%d! = %lld\nFibonacci: ", n, f);
    long long a = 0, b = 1;
    for (int i = 0; i < n; i++) { printf("%lld ", a); long long t = a + b; a = b; b = t; }
    printf("\n");
}

void q5(void) {
    int n, rev = 0; printf("Number: "); scanf("%d", &n);
    int t = n;
    while (t > 0) { rev = rev * 10 + t % 10; t /= 10; }
    printf("Reverse=%d, %s\n", rev, rev == n ? "Palindrome" : "Not palindrome");
}

void q6(void) {
    int a, b; printf("Range a b: "); scanf("%d %d", &a, &b);
    for (int x = a; x <= b; x++) {
        if (x < 2) continue;
        int prime = 1;
        for (int d = 2; d * d <= x; d++) if (x % d == 0) { prime = 0; break; }
        if (prime) printf("%d ", x);
    }
    printf("\n");
}

void q7(void) {
    int n; printf("Rows: "); scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int s = 0; s < n - i; s++) printf(" ");
        for (int j = 0; j < 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
}

void q8(void) {
    printf("Armstrong numbers: ");
    for (int x = 1; x <= 1000; x++) {
        int digits = 0, t = x, sum = 0;
        while (t > 0) { digits++; t /= 10; }
        t = x;
        while (t > 0) {
            int d = t % 10, p = 1;
            for (int i = 0; i < digits; i++) p *= d;
            sum += p; t /= 10;
        }
        if (sum == x) printf("%d ", x);
    }
    int a, b; printf("\nTwo numbers for GCD/LCM: "); scanf("%d %d", &a, &b);
    int x = a, y = b;
    while (y != 0) { int r = x % y; x = y; y = r; }
    printf("GCD=%d LCM=%d\n", x, a / x * b);
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
