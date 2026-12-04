/* Topic 05 practice solutions */
#include <stdio.h>

int isEven(int n) { return n % 2 == 0; }
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return 0;
    return 1;
}
long factorial(int n) { long f = 1; for (int i = 2; i <= n; i++) f *= i; return f; }

void q1(void) {
    int n; printf("Number: "); scanf("%d", &n);
    printf("even=%d prime=%d factorial=%ld\n", isEven(n), isPrime(n), factorial(n));
}

float celsiusToF(float c) { return c * 9 / 5 + 32; }
void printTable(void) {
    printf("  C      F\n");
    for (int c = 0; c <= 100; c += 10) printf("%3d %6.1f\n", c, celsiusToF(c));
}
void q2(void) { printTable(); }

int maxOfThree(int a, int b, int c) { int m = a; if (b > m) m = b; if (c > m) m = c; return m; }
float average(int arr[], int n) { int s = 0; for (int i = 0; i < n; i++) s += arr[i]; return (float)s / n; }
void q3(void) {
    int arr[4] = {10, 20, 35, 15};
    printf("max(4, 19, 7) = %d, average = %.2f\n", maxOfThree(4, 19, 7), average(arr, 4));
}

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }
void q4(void) {
    int a, b, c; printf("Three numbers: "); scanf("%d %d %d", &a, &b, &c);
    if (a > b) swap(&a, &b);
    if (b > c) swap(&b, &c);
    if (a > b) swap(&a, &b);
    printf("Sorted: %d %d %d\n", a, b, c);
}

int getMarks(void) { int m; printf("Marks: "); scanf("%d", &m); return m; }
char calcGrade(int m) { return m >= 85 ? 'A' : m >= 70 ? 'B' : m >= 60 ? 'C' : m >= 50 ? 'D' : 'F'; }
void showResult(int m, char g) { printf("Marks %d -> Grade %c\n", m, g); }
void q5(void) { int m = getMarks(); showResult(m, calcGrade(m)); }

int countDigits(int n) { int c = 0; do { c++; n /= 10; } while (n); return c; }
int reverse(int n) { int r = 0; while (n) { r = r * 10 + n % 10; n /= 10; } return r; }
int isPalindrome(int n) { return n == reverse(n); }
void q6(void) {
    int n; printf("Number: "); scanf("%d", &n);
    printf("digits=%d reverse=%d palindrome=%s\n", countDigits(n), reverse(n), isPalindrome(n) ? "yes" : "no");
}

void welcome(void) { printf("*** Welcome to the ATM ***\n"); }
int getLimit(void) { return 50000; }
int checkWithdrawal(int bal, int amt, int lim) { return amt > 0 && amt <= bal && amt <= lim; }
int calculateBalance(int bal, int amt) { return bal - amt; }
void displayAmount(int amt) { printf("Amount: Rs. %d\n", amt); }
void q7(void) {
    int balance = 80000, amt;
    welcome();
    while (1) {
        printf("Balance Rs. %d. Withdraw amount (0 to exit): ", balance);
        if (scanf("%d", &amt) != 1 || amt == 0) break;
        displayAmount(amt);
        if (checkWithdrawal(balance, amt, getLimit())) {
            balance = calculateBalance(balance, amt);
            printf("Success!\n");
        } else printf("Invalid withdrawal (limit %d)\n", getLimit());
    }
}

void matrixStats(int m[][3], int rows, int *total, int *maxRow) {
    int best = -2147483647 - 1;
    *total = 0;
    for (int i = 0; i < rows; i++) {
        int s = 0;
        for (int j = 0; j < 3; j++) s += m[i][j];
        *total += s;
        if (s > best) { best = s; *maxRow = i; }
    }
}
void q8(void) {
    int m[4][3] = {{1, 2, 3}, {9, 9, 9}, {4, 5, 6}, {7, 0, 1}};
    int total, row;
    matrixStats(m, 4, &total, &row);
    printf("Total=%d Biggest row index=%d\n", total, row);
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
