/*
 * Lab Practice Task 08: Sum of first N natural numbers using recursion
 * calculateSum(5) = 5 + 4 + 3 + 2 + 1 = 15
 */
#include <stdio.h>

int calculateSum(int n) {
    if (n == 1)               /* base case */
        return 1;
    return n + calculateSum(n - 1);
}

int main() {
    int n;
    printf("Enter a positive integer N: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("N must be positive.\n");
        return 1;
    }

    printf("Sum = ");
    for (int i = 1; i <= n; i++) printf("%d%s", i, i < n ? " + " : "");
    printf(" = %d\n", calculateSum(n));
    return 0;
}
