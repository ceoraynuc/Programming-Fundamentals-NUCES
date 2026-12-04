/*
 * EXTRA 05 - Recursion pack: every classic recursive function in one place.
 * Each function: BASE CASE first, then RECURSIVE CASE that moves toward the base.
 */
#include <stdio.h>

long factorial(int n)          { return (n <= 1) ? 1 : n * factorial(n - 1); }
int  fibonacci(int n)          { return (n <= 1) ? n : fibonacci(n - 1) + fibonacci(n - 2); }
long power(int b, int e)       { return (e == 0) ? 1 : b * power(b, e - 1); }
int  sumDigits(int n)          { return (n == 0) ? 0 : n % 10 + sumDigits(n / 10); }
int  countDigits(int n)        { return (n < 10) ? 1 : 1 + countDigits(n / 10); }
int  gcd(int a, int b)         { return (b == 0) ? a : gcd(b, a % b); }
int  multiply(int a, int b)    { return (b == 0) ? 0 : a + multiply(a, b - 1); }
int  sumN(int n)               { return (n == 0) ? 0 : n + sumN(n - 1); }

int arrayMax(int arr[], int n) {
    if (n == 1) return arr[0];
    int m = arrayMax(arr, n - 1);
    return (arr[n - 1] > m) ? arr[n - 1] : m;
}

int arraySum(int *arr, int n)  { return (n == 0) ? 0 : *arr + arraySum(arr + 1, n - 1); }

void printBinary(int n) {
    if (n > 1) printBinary(n / 2);
    printf("%d", n % 2);
}

void reversePrint(int n) {
    if (n == 0) return;
    printf("%d", n % 10);
    reversePrint(n / 10);
}

void countdown(int n) {
    if (n < 0) { printf("Liftoff!\n"); return; }
    printf("%d ", n);
    countdown(n - 1);
}

int isPalindromeStr(char s[], int l, int r) {
    if (l >= r) return 1;
    if (s[l] != s[r]) return 0;
    return isPalindromeStr(s, l + 1, r - 1);
}

int main() {
    int arr[] = {4, 19, 7, 23, 11};
    char word[] = "racecar";

    printf("5! = %ld\n", factorial(5));
    printf("fib(10) = %d\n", fibonacci(10));
    printf("2^10 = %ld\n", power(2, 10));
    printf("sumDigits(12345) = %d\n", sumDigits(12345));
    printf("countDigits(98765) = %d\n", countDigits(98765));
    printf("gcd(48, 18) = %d\n", gcd(48, 18));
    printf("multiply(5, 4) = %d\n", multiply(5, 4));
    printf("sum 1..10 = %d\n", sumN(10));
    printf("max of array = %d\n", arrayMax(arr, 5));
    printf("sum of array = %d\n", arraySum(arr, 5));
    printf("13 in binary = "); printBinary(13); printf("\n");
    printf("reverse of 1234 = "); reversePrint(1234); printf("\n");
    countdown(5);
    printf("\"%s\" palindrome? %s\n", word, isPalindromeStr(word, 0, 6) ? "Yes" : "No");
    return 0;
}
