/*
 * EXTRA 13 - Number checks using only arithmetic and loops (no arrays/strings)
 * prime, palindrome, armstrong, perfect, strong, reverse, digit sum
 */
#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return 0;
    return 1;
}

int reverseNum(int n) {
    int rev = 0;
    while (n > 0) { rev = rev * 10 + n % 10; n /= 10; }
    return rev;
}

int isPalindrome(int n) { return n == reverseNum(n); }

int countDigits(int n) { int c = 0; do { c++; n /= 10; } while (n > 0); return c; }

int isArmstrong(int n) {
    int digits = countDigits(n), sum = 0, t = n;
    while (t > 0) {
        int d = t % 10, p = 1;
        for (int i = 0; i < digits; i++) p *= d;
        sum += p;
        t /= 10;
    }
    return sum == n;
}

int isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i <= n / 2; i++) if (n % i == 0) sum += i;
    return n > 1 && sum == n;
}

int factorial(int d) { int f = 1; for (int i = 2; i <= d; i++) f *= i; return f; }

int isStrong(int n) {
    int sum = 0, t = n;
    while (t > 0) { sum += factorial(t % 10); t /= 10; }
    return sum == n;
}

int main() {
    int n;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n <= 0) { printf("Invalid input\n"); return 1; }

    printf("Even/Odd   : %s\n", n % 2 == 0 ? "Even" : "Odd");
    printf("Prime      : %s\n", isPrime(n) ? "Yes" : "No");
    printf("Palindrome : %s (reverse = %d)\n", isPalindrome(n) ? "Yes" : "No", reverseNum(n));
    printf("Armstrong  : %s\n", isArmstrong(n) ? "Yes" : "No");
    printf("Perfect    : %s\n", isPerfect(n) ? "Yes" : "No");
    printf("Strong     : %s\n", isStrong(n) ? "Yes" : "No");

    printf("\nPrimes up to 50: ");
    for (int i = 2; i <= 50; i++) if (isPrime(i)) printf("%d ", i);
    printf("\nArmstrong numbers up to 1000: ");
    for (int i = 1; i <= 1000; i++) if (isArmstrong(i)) printf("%d ", i);
    printf("\n");
    return 0;
}
