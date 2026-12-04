/* Topic 03 examples: for, while, do-while, nested, break/continue */
#include <stdio.h>

int main() {
    /* Beginner */
    printf("for: ");
    for (int i = 2; i <= 20; i += 2) printf("%d ", i);

    printf("\nwhile (squares descending): ");
    int k = 5;
    while (k >= 1) { printf("%d ", k * k); k--; }

    printf("\ndo-while runs once even if false: ");
    int z = 100;
    do { printf("%d ", z); } while (z < 10);

    /* Accumulators */
    int sum = 0; long fact = 1;
    for (int i = 1; i <= 10; i++) { sum += i; fact *= i; }
    printf("\nsum 1..10 = %d, 10! = %ld\n", sum, fact);

    /* break & continue */
    printf("odd numbers until 15 (break at 15): ");
    for (int i = 1; ; i++) {
        if (i == 15) break;
        if (i % 2 == 0) continue;
        printf("%d ", i);
    }

    /* digits */
    int n = 90817, rev = 0, digitSum = 0, digits = 0;
    while (n > 0) { rev = rev * 10 + n % 10; digitSum += n % 10; digits++; n /= 10; }
    printf("\nreverse=%d digitSum=%d digits=%d\n", rev, digitSum, digits);

    /* Fibonacci */
    int a = 0, b = 1;
    printf("Fibonacci: ");
    for (int i = 0; i < 10; i++) { printf("%d ", a); int t = a + b; a = b; b = t; }

    /* Nested: multiplication table 1-5 */
    printf("\n\nMultiplication table\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) printf("%4d", i * j);
        printf("\n");
    }

    /* Nested: number triangle */
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) printf("%d", j);
        printf("\n");
    }

    /* Advanced: two-variable loop and prime search with flag */
    printf("pairs (i,j) with i+j=6: ");
    for (int i = 0, j = 6; i <= j; i++, j--) printf("(%d,%d) ", i, j);

    printf("\nprimes < 30: ");
    for (int x = 2; x < 30; x++) {
        int isPrime = 1;
        for (int d = 2; d * d <= x; d++) if (x % d == 0) { isPrime = 0; break; }
        if (isPrime) printf("%d ", x);
    }
    printf("\n");
    return 0;
}
