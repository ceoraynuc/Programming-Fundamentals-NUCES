/*
 * EXTRA 03 - Matrix operations with functions: add, multiply, transpose,
 * diagonal sum, check symmetric.
 */
#include <stdio.h>

#define N 3

void printMatrix(int m[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) printf("%5d", m[i][j]);
        printf("\n");
    }
}

void add(int a[N][N], int b[N][N], int r[N][N]) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++) r[i][j] = a[i][j] + b[i][j];
}

void multiply(int a[N][N], int b[N][N], int r[N][N]) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++) {
            r[i][j] = 0;
            for (int k = 0; k < N; k++) r[i][j] += a[i][k] * b[k][j];
        }
}

void transpose(int a[N][N], int r[N][N]) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++) r[j][i] = a[i][j];
}

int isSymmetric(int a[N][N]) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (a[i][j] != a[j][i]) return 0;
    return 1;
}

int main() {
    int A[N][N] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[N][N] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};
    int R[N][N];

    printf("A + B:\n");  add(A, B, R);      printMatrix(R);
    printf("A x B:\n");  multiply(A, B, R); printMatrix(R);
    printf("A^T:\n");    transpose(A, R);   printMatrix(R);

    int diag = 0, anti = 0;
    for (int i = 0; i < N; i++) { diag += A[i][i]; anti += A[i][N - 1 - i]; }
    printf("Main diagonal sum = %d, anti-diagonal sum = %d\n", diag, anti);
    printf("A symmetric? %s\n", isSymmetric(A) ? "Yes" : "No");
    printf("B symmetric? %s\n", isSymmetric(B) ? "Yes" : "No");
    return 0;
}
