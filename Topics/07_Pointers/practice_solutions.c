/* Topic 07 practice solutions */
#include <stdio.h>

void q1(void) {
    int a = 10, b = 20, *pa = &a, *pb = &b, t;
    printf("Before: a=%d (%p) b=%d (%p)\n", *pa, (void *)pa, *pb, (void *)pb);
    t = *pa; *pa = *pb; *pb = t;
    printf("After : a=%d b=%d\n", a, b);
}

void q2(void) {
    int x, y, *px = &x, *py = &y;
    printf("Two numbers: "); scanf("%d %d", px, py);
    printf("sum=%d diff=%d product=%d", *px + *py, *px - *py, *px * *py);
    if (*py) printf(" quotient=%.2f", (float)*px / *py);
    printf("\n");
}

void q3(void) {
    int arr[6] = {2, 4, 6, 8, 10, 12};
    int *p;
    for (p = arr; p < arr + 6; p++) printf("%d ", *p);
    printf("\n");
    for (p = arr + 5; p >= arr; p--) printf("%d ", *p);
    printf("\n");
}

void stats(int *arr, int n, int *sum, float *avg, int *max) {
    *sum = 0; *max = *arr;
    for (int *p = arr; p < arr + n; p++) { *sum += *p; if (*p > *max) *max = *p; }
    *avg = (float)*sum / n;
}
void q4(void) {
    int a[5] = {12, 45, 7, 30, 21}, s, mx; float av;
    stats(a, 5, &s, &av, &mx);
    printf("sum=%d avg=%.2f max=%d\n", s, av, mx);
}

void q5(void) {
    int m[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int (*p)[4] = m;
    for (int i = 0; i < 3; i++) {
        int t = 0;
        printf("row %d @ %p: ", i, (void *)(p + i));
        for (int j = 0; j < 4; j++) { printf("%3d", *(*(p + i) + j)); t += *(*(p + i) + j); }
        printf(" | total %d\n", t);
    }
}

void q6(void) {
    int c1[2] = {70, 88}, c2[3] = {91, 65, 77}, c3[5] = {55, 80, 95, 60, 72};
    int *cls[3] = {c1, c2, c3}, size[3] = {2, 3, 5}, best = 0;
    for (int i = 0; i < 3; i++) {
        int t = 0;
        for (int j = 0; j < size[i]; j++) { t += cls[i][j]; if (cls[i][j] > best) best = cls[i][j]; }
        printf("Class %d total=%d\n", i + 1, t);
    }
    printf("Highest overall=%d\n", best);
}

void q7(void) {
    char s[200];
    int v = 0, c = 0, d = 0;
    printf("Enter a line: ");
    getchar();                                   /* eat newline from menu */
    fgets(s, sizeof(s), stdin);
    for (char *p = s; *p; p++) {
        char ch = *p;
        if (ch >= '0' && ch <= '9') d++;
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            char l = ch | 32;
            if (l == 'a' || l == 'e' || l == 'i' || l == 'o' || l == 'u') v++; else c++;
        }
    }
    printf("vowels=%d consonants=%d digits=%d\n", v, c, d);
}

float deposit(float b, float a)     { return b + a; }
float withdraw(float b, float a)    { return a <= b ? b - a : b; }
float addInterest(float b, float r) { return b + b * r / 100; }
float process(float b, float a, float (*f)(float, float)) { return f(b, a); }
void q8(void) {
    float (*ops[3])(float, float) = {deposit, withdraw, addInterest};
    const char *names[3] = {"Deposit", "Withdraw", "Interest %"};
    float bal = 10000, amt;
    int ch;
    while (1) {
        printf("Balance %.2f | 1 Deposit 2 Withdraw 3 Interest 0 Exit: ", bal);
        if (scanf("%d", &ch) != 1 || ch == 0) break;
        if (ch < 1 || ch > 3) { printf("Invalid\n"); continue; }
        printf("%s amount: ", names[ch - 1]); scanf("%f", &amt);
        bal = process(bal, amt, ops[ch - 1]);
    }
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
