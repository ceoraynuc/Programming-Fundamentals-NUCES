/*
 * In-Lab DMA Task 2: Student Management System
 * calloc initialises every element to 0 (malloc leaves garbage).
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter total number of students: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    int *roll = (int *)calloc(n, sizeof(int));
    float *marks = (float *)calloc(n, sizeof(float));
    if (roll == NULL || marks == NULL) {
        printf("Memory allocation failed!\n");
        free(roll); free(marks);
        return 1;
    }

    printf("Marks right after calloc: ");
    for (int i = 0; i < n; i++) printf("%.1f ", marks[i]);
    printf("\n");

    float sum = 0;
    for (int i = 0; i < n; i++) {
        printf("Student %d roll number: ", i + 1);
        scanf("%d", &roll[i]);
        printf("Student %d marks: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    printf("\n%-6s %-8s\n", "Roll", "Marks");
    for (int i = 0; i < n; i++) printf("%-6d %-8.2f\n", roll[i], marks[i]);
    printf("Average marks = %.2f\n", sum / n);

    free(roll);
    free(marks);
    return 0;
}
