/* Topic 04 practice solutions */
#include <stdio.h>

void q1(void) {
    int a[10], sum = 0;
    printf("Enter 10 numbers: ");
    for (int i = 0; i < 10; i++) { scanf("%d", &a[i]); sum += a[i]; }
    int max = a[0], min = a[0], above = 0;
    float avg = sum / 10.0f;
    for (int i = 0; i < 10; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
        if (a[i] > avg) above++;
    }
    printf("Sum=%d Avg=%.2f Max=%d Min=%d AboveAvg=%d\n", sum, avg, max, min, above);
}

void q2(void) {
    int n, key, a[100], found = 0;
    printf("N (max 100): "); scanf("%d", &n);
    if (n < 1 || n > 100) { printf("Invalid N\n"); return; }
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Key: "); scanf("%d", &key);
    for (int i = 0; i < n; i++) if (a[i] == key) { printf("Found at index %d\n", i); found = 1; }
    if (!found) printf("Not found\n");
}

void q3(void) {
    int a[8] = {4, 9, 12, 7, 6, 3, 10, 1}, even[8], e = 0, n = 8;
    for (int i = 0; i < n / 2; i++) { int t = a[i]; a[i] = a[n - 1 - i]; a[n - 1 - i] = t; }
    printf("Reversed: ");
    for (int i = 0; i < n; i++) { printf("%d ", a[i]); if (a[i] % 2 == 0) even[e++] = a[i]; }
    printf("\nEvens: ");
    for (int i = 0; i < e; i++) printf("%d ", even[i]);
    printf("\n");
}

void q4(void) {
    int a[10] = {3, 5, 3, 8, 5, 9, 1, 8, 3, 2};
    printf("Unique: ");
    for (int i = 0; i < 10; i++) {
        int seen = 0;
        for (int j = 0; j < i; j++) if (a[j] == a[i]) { seen = 1; break; }
        if (!seen) printf("%d ", a[i]);
    }
    printf("\n");
}

void q5(void) {
    int a[7] = {12, 45, 7, 45, 33, 9, 40};
    int first = a[0], second = -2147483647 - 1;
    for (int i = 1; i < 7; i++) {
        if (a[i] > first) { second = first; first = a[i]; }
        else if (a[i] > second && a[i] != first) second = a[i];
    }
    printf("Largest=%d Second largest=%d\n", first, second);
}

void q6(void) {
    int m[3][3], d = 0, ad = 0;
    printf("Enter 9 numbers for 3x3 matrix: ");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) scanf("%d", &m[i][j]);
    for (int i = 0; i < 3; i++) {
        int r = 0;
        for (int j = 0; j < 3; j++) r += m[i][j];
        printf("Row %d sum=%d\n", i + 1, r);
        d += m[i][i]; ad += m[i][2 - i];
    }
    for (int j = 0; j < 3; j++) {
        int c = 0;
        for (int i = 0; i < 3; i++) c += m[i][j];
        printf("Col %d sum=%d\n", j + 1, c);
    }
    printf("Diagonal=%d Anti-diagonal=%d\n", d, ad);
}

void q7(void) {
    /* b is the inverse of a, so a x b should be the identity matrix */
    int a[3][3] = {{1, 2, 0}, {0, 1, 3}, {0, 0, 1}};
    int b[3][3] = {{1, -2, 6}, {0, 1, -3}, {0, 0, 1}};
    int c[3][3], identity = 1;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            c[i][j] = 0;
            for (int k = 0; k < 3; k++) c[i][j] += a[i][k] * b[k][j];
            if (c[i][j] != (i == j)) identity = 0;
            printf("%4d", c[i][j]);
            if (j == 2) printf("\n");
        }
    printf("Identity? %s\n", identity ? "Yes" : "No");
}

void q8(void) {
    int temp[2][4][7];
    for (int c = 0; c < 2; c++)               /* generated sample data */
        for (int w = 0; w < 4; w++)
            for (int d = 0; d < 7; d++) temp[c][w][d] = 25 + c * 3 + (w * 7 + d) % 6;

    int cityTotal[2] = {0, 0};
    for (int c = 0; c < 2; c++) {
        int hot = temp[c][0][0], hw = 0, hd = 0;
        for (int w = 0; w < 4; w++) {
            int wk = 0;
            for (int d = 0; d < 7; d++) {
                wk += temp[c][w][d];
                if (temp[c][w][d] > hot) { hot = temp[c][w][d]; hw = w; hd = d; }
            }
            cityTotal[c] += wk;
            printf("City %d week %d avg = %.2f\n", c + 1, w + 1, wk / 7.0);
        }
        printf("City %d hottest: %d on week %d day %d\n", c + 1, hot, hw + 1, hd + 1);
    }
    printf("Hotter city overall: City %d\n", cityTotal[0] >= cityTotal[1] ? 1 : 2);
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
