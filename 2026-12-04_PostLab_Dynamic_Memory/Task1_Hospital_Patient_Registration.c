/*
 * Post-Lab DMA Task 1: Hospital Patient Registration
 * Two parallel dynamic arrays: regNo[] and days[]. malloc then realloc.
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, extra;
    printf("Number of registered patients: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    int *regNo = (int *)malloc(n * sizeof(int));
    int *days  = (int *)malloc(n * sizeof(int));
    if (!regNo || !days) { printf("Allocation failed!\n"); free(regNo); free(days); return 1; }

    for (int i = 0; i < n; i++) {
        printf("Patient %d registration number: ", i + 1);
        scanf("%d", &regNo[i]);
        printf("Patient %d admitted days: ", i + 1);
        scanf("%d", &days[i]);
    }

    printf("\nMore patients admitted? Enter how many (0 for none): ");
    scanf("%d", &extra);
    if (extra > 0) {
        int *t1 = (int *)realloc(regNo, (n + extra) * sizeof(int));
        if (!t1) { printf("Reallocation failed!\n"); free(regNo); free(days); return 1; }
        regNo = t1;
        int *t2 = (int *)realloc(days, (n + extra) * sizeof(int));
        if (!t2) { printf("Reallocation failed!\n"); free(regNo); free(days); return 1; }
        days = t2;

        for (int i = n; i < n + extra; i++) {
            printf("Patient %d registration number: ", i + 1);
            scanf("%d", &regNo[i]);
            printf("Patient %d admitted days: ", i + 1);
            scanf("%d", &days[i]);
        }
        n += extra;
    }

    int totalDays = 0;
    printf("\n%-5s %-15s %-6s\n", "#", "Registration", "Days");
    for (int i = 0; i < n; i++) {
        printf("%-5d %-15d %-6d\n", i + 1, regNo[i], days[i]);
        totalDays += days[i];
    }
    printf("Total admitted days = %d\n", totalDays);

    free(regNo);
    free(days);
    return 0;
}
