/* Topic 06 practice solutions */
#include <stdio.h>
#include <string.h>

int multiply(int a, int b) { return b == 0 ? 0 : a + multiply(a, b - 1); }
void q1(void) { int a, b; printf("a b: "); scanf("%d %d", &a, &b); printf("%d\n", multiply(a, b)); }

int calculateSum(int n) { return n <= 0 ? 0 : n + calculateSum(n - 1); }
void q2(void) { int n; printf("N: "); scanf("%d", &n); printf("Sum = %d\n", calculateSum(n)); }

void down(int n) { if (n == 0) return; printf("%d ", n); down(n - 1); }
void up(int n)   { if (n == 0) return; up(n - 1); printf("%d ", n); }
void q3(void) { int n; printf("N: "); scanf("%d", &n); down(n); printf("\n"); up(n); printf("\n"); }

void evens(int a[], int i, int n) {
    if (i == n) return;
    if (a[i] % 2 == 0) printf("%d ", a[i]);
    evens(a, i + 1, n);
}
void q4(void) {
    int a[10]; printf("Enter 10 integers: ");
    for (int i = 0; i < 10; i++) scanf("%d", &a[i]);
    evens(a, 0, 10); printf("\n");
}

int countDigits(int n) { return n < 10 ? 1 : 1 + countDigits(n / 10); }
int sumDigits(int n) { return n == 0 ? 0 : n % 10 + sumDigits(n / 10); }
int reverseHelper(int n, int acc) { return n == 0 ? acc : reverseHelper(n / 10, acc * 10 + n % 10); }
void q5(void) {
    int n; printf("Number: "); scanf("%d", &n);
    printf("digits=%d sum=%d reverse=%d\n", countDigits(n), sumDigits(n), reverseHelper(n, 0));
}

int maxRec(int a[], int n) {
    if (n == 1) return a[0];
    int m = maxRec(a, n - 1);
    return a[n - 1] > m ? a[n - 1] : m;
}
void q6(void) { int a[] = {17, 4, 88, 23, 56}; printf("Max = %d\n", maxRec(a, 5)); }

int isPal(const char *s, int l, int r) {
    if (l >= r) return 1;
    return s[l] == s[r] && isPal(s, l + 1, r - 1);
}
void q7(void) {
    char s[100]; printf("String: "); scanf("%99s", s);
    printf("%s\n", isPal(s, 0, (int)strlen(s) - 1) ? "Palindrome" : "Not palindrome");
}

void toBase(int n, int base) {
    const char *digits = "0123456789ABCDEF";
    if (n >= base) toBase(n / base, base);
    printf("%c", digits[n % base]);
}
long nCr(int n, int r) { if (r == 0 || r == n) return 1; return nCr(n - 1, r - 1) + nCr(n - 1, r); }
void q8(void) {
    int n, b; printf("Number and base (2-16): "); scanf("%d %d", &n, &b);
    if (b < 2 || b > 16 || n < 0) { printf("Invalid\n"); return; }
    toBase(n, b);
    printf("\n5C2 = %ld, 10C3 = %ld\n", nCr(5, 2), nCr(10, 3));
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
