/* Topic 04 examples: 1D, 2D and 3D arrays */
#include <stdio.h>

int main() {
    /* ---- 1D ---- */
    int a[8] = {34, 7, 23, 32, 5, 62, 7, 15};
    int n = sizeof(a) / sizeof(a[0]);
    int sum = 0, max = a[0], min = a[0];
    for (int i = 0; i < n; i++) {
        sum += a[i];
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("n=%d sum=%d avg=%.2f max=%d min=%d\n", n, sum, (float)sum / n, max, min);

    int key = 7, count = 0;
    for (int i = 0; i < n; i++) if (a[i] == key) count++;
    printf("%d appears %d time(s)\n", key, count);

    for (int i = 0; i < n / 2; i++) { int t = a[i]; a[i] = a[n - 1 - i]; a[n - 1 - i] = t; }
    printf("reversed: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
    printf("\nsorted  : ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\naddresses: a[0]=%p a[1]=%p (difference %zu bytes)\n",
           (void *)&a[0], (void *)&a[1], sizeof(int));

    /* ---- 2D ---- */
    int m[3][4] = {{5, 8, 2, 9}, {3, 7, 6, 1}, {4, 4, 8, 2}};
    printf("\nMatrix with row totals:\n");
    for (int i = 0; i < 3; i++) {
        int rowSum = 0;
        for (int j = 0; j < 4; j++) { printf("%4d", m[i][j]); rowSum += m[i][j]; }
        printf("  | %d\n", rowSum);
    }
    printf("Column highest: ");
    for (int j = 0; j < 4; j++) {
        int h = m[0][j];
        for (int i = 1; i < 3; i++) if (m[i][j] > h) h = m[i][j];
        printf("%d ", h);
    }

    int t[4][3];
    for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) t[j][i] = m[i][j];
    printf("\nTranspose:\n");
    for (int i = 0; i < 4; i++) { for (int j = 0; j < 3; j++) printf("%4d", t[i][j]); printf("\n"); }

    /* ---- 3D: sales[2 shops][2 months][3 products] ---- */
    int sales[2][2][3] = { {{10, 20, 30}, {15, 25, 35}}, {{5, 10, 15}, {20, 30, 40}} };
    for (int s = 0; s < 2; s++) {
        int shopTotal = 0;
        for (int mo = 0; mo < 2; mo++)
            for (int p = 0; p < 3; p++) shopTotal += sales[s][mo][p];
        printf("Shop %d total sales = %d\n", s + 1, shopTotal);
    }
    printf("Product totals across shops and months: ");
    for (int p = 0; p < 3; p++) {
        int pt = 0;
        for (int s = 0; s < 2; s++) for (int mo = 0; mo < 2; mo++) pt += sales[s][mo][p];
        printf("P%d=%d ", p + 1, pt);
    }
    printf("\nTotal elements = %zu\n", sizeof(sales) / sizeof(int));
    return 0;
}
