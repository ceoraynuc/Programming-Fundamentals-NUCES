/*
 * In-Lab DMA Task 1: Library Management System
 * malloc for first phase, realloc for additional registrations.
 */
#include <stdio.h>
#include <stdlib.h>

void display(int *reg, int n, int phase) {
    printf("\n--- Registration numbers after phase %d ---\n", phase);
    for (int i = 0; i < n; i++) printf("%d. %d\n", i + 1, reg[i]);
}

int main() {
    int n, extra;
    int *regNo;

    printf("How many students are registering? ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    regNo = (int *)malloc(n * sizeof(int));
    if (regNo == NULL) { printf("Memory allocation failed!\n"); return 1; }

    for (int i = 0; i < n; i++) {
        printf("Enter registration number of student %d: ", i + 1);
        scanf("%d", &regNo[i]);
    }
    display(regNo, n, 1);

    printf("\nHow many additional students are registering? ");
    scanf("%d", &extra);
    if (extra > 0) {
        int *temp = (int *)realloc(regNo, (n + extra) * sizeof(int));
        if (temp == NULL) {
            printf("Reallocation failed!\n");
            free(regNo);
            return 1;
        }
        regNo = temp;
        for (int i = n; i < n + extra; i++) {
            printf("Enter registration number of student %d: ", i + 1);
            scanf("%d", &regNo[i]);
        }
        n += extra;
    }
    display(regNo, n, 2);

    free(regNo);
    return 0;
}
