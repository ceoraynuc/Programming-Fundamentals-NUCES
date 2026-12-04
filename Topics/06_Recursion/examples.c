/* Topic 06 examples: recursion from basic to advanced (with a call trace) */
#include <stdio.h>

/* Beginner */
int sumTrace(int n, int depth) {
    for (int i = 0; i < depth; i++) printf("  ");
    printf("sum(%d) called\n", n);
    if (n == 0) return 0;
    int r = n + sumTrace(n - 1, depth + 1);
    for (int i = 0; i < depth; i++) printf("  ");
    printf("sum(%d) returns %d\n", n, r);
    return r;
}

long factorial(int n) { return n <= 1 ? 1 : n * factorial(n - 1); }
long power(int b, int e) { return e == 0 ? 1 : b * power(b, e - 1); }

/* faster power: divide and conquer (advanced) */
long fastPower(int b, int e) {
    if (e == 0) return 1;
    long half = fastPower(b, e / 2);
    return (e % 2 == 0) ? half * half : half * half * b;
}

/* Intermediate: arrays and strings */
int arraySum(int a[], int n) { return n == 0 ? 0 : a[n - 1] + arraySum(a, n - 1); }
int strLength(const char *s) { return *s == '\0' ? 0 : 1 + strLength(s + 1); }
void printReverse(const char *s) { if (*s == '\0') return; printReverse(s + 1); printf("%c", *s); }
void toBinary(int n) { if (n > 1) toBinary(n / 2); printf("%d", n % 2); }

/* Advanced: binary search and Tower of Hanoi */
int binarySearch(int a[], int low, int high, int key) {
    if (low > high) return -1;
    int mid = (low + high) / 2;
    if (a[mid] == key) return mid;
    if (key < a[mid]) return binarySearch(a, low, mid - 1, key);
    return binarySearch(a, mid + 1, high, key);
}

void hanoi(int n, char from, char to, char via) {
    if (n == 0) return;
    hanoi(n - 1, from, via, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, via, to, from);
}

/* memoized fibonacci */
long memo[60];
long fib(int n) {
    if (n <= 1) return n;
    if (memo[n] != 0) return memo[n];
    return memo[n] = fib(n - 1) + fib(n - 2);
}

int main() {
    printf("Result = %d\n\n", sumTrace(3, 0));
    printf("5! = %ld, 3^4 = %ld, 2^30 = %ld\n", factorial(5), power(3, 4), fastPower(2, 30));

    int a[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    printf("array sum = %d\n", arraySum(a, 10));
    printf("binary search 23 -> index %d\n", binarySearch(a, 0, 9, 23));
    printf("strLength(\"recursion\") = %d, reversed: ", strLength("recursion"));
    printReverse("recursion");
    printf("\n25 in binary: "); toBinary(25);
    printf("\nfib(50) = %ld (memoized)\n\n", fib(50));
    hanoi(3, 'A', 'C', 'B');
    return 0;
}
