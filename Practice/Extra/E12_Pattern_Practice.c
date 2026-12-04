/*
 * EXTRA 12 - Nested loop patterns (rows = 5)
 * Rule of thumb: outer loop = rows, inner loop(s) = what goes in each row.
 */
#include <stdio.h>

int main() {
    int n = 5;

    printf("1) Right triangle\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }

    printf("\n2) Pyramid\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }

    printf("\n3) Floyd's triangle\n");
    int k = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("%3d", k++);
        printf("\n");
    }

    printf("\n4) Pascal's triangle\n");
    for (int i = 0; i < n; i++) {
        int c = 1;
        for (int s = 0; s < n - i - 1; s++) printf("  ");
        for (int j = 0; j <= i; j++) {
            printf("%4d", c);
            c = c * (i - j) / (j + 1);
        }
        printf("\n");
    }

    printf("\n5) Diamond\n");
    for (int i = 1; i <= n; i++) {
        for (int s = i; s < n; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (int i = n - 1; i >= 1; i--) {
        for (int s = i; s < n; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }

    printf("\n6) Hollow square\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            printf("%c ", (i == 1 || i == n || j == 1 || j == n) ? '*' : ' ');
        printf("\n");
    }

    printf("\n7) Alphabet triangle\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) printf("%c ", 'A' + j);
        printf("\n");
    }
    return 0;
}
