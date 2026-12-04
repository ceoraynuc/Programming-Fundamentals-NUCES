/*
 * Lab Practice Task 06: Multiplication using recursion (repeated addition)
 * multiply(5, 4) = 5 + multiply(5, 3) = 5 + 5 + multiply(5, 2) ... = 20
 */
#include <stdio.h>

int multiply(int a, int b) {
    if (b == 0)            /* base case */
        return 0;
    return a + multiply(a, b - 1);
}

int main() {
    int a, b;
    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);
    if (a < 0 || b < 0) {
        printf("Please enter positive integers only.\n");
        return 1;
    }
    printf("%d x %d = %d\n", a, b, multiply(a, b));
    return 0;
}
