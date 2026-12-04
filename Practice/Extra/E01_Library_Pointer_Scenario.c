/*
 * EXTRA 01 - Exam-style scenario (same pattern as Hospital/University/Bank)
 * Library Management: book IDs, monthly issues per branch, fines per section.
 * Covers: basic pointer, pointer to 2D array, array of pointers, array to function.
 */
#include <stdio.h>

int calculateTotal(int *arr, int size) {
    int total = 0;
    for (int i = 0; i < size; i++) total += *(arr + i);
    return total;
}

int main() {
    /* 1. Basic pointer */
    int bookID[5] = {201, 202, 203, 204, 205};
    int *bp = bookID + 3;
    printf("Book at index 3: %d (address %p)\n", *bp, (void *)bp);
    *bp = 999;
    printf("After *bp = 999 -> bookID[3] = %d\n\n", bookID[3]);

    /* 2. Pointer to 2D array: issues[3 branches][4 months] */
    int issues[3][4] = {{30, 45, 25, 40}, {50, 35, 60, 20}, {15, 25, 35, 45}};
    int (*row)[4] = issues;
    for (int b = 0; b < 3; b++) {
        printf("Branch %d (row %p): ", b + 1, (void *)(row + b));
        for (int m = 0; m < 4; m++) printf("%3d ", *(*(row + b) + m));
        printf("| total %d\n", calculateTotal(*(row + b), 4));
    }

    /* 3. Array of pointers with different sizes */
    int science[2] = {100, 250};
    int arts[3]    = {50, 75, 120};
    int history[4] = {20, 30, 40, 60};
    int *fines[3]  = {science, arts, history};
    int sizes[3]   = {2, 3, 4};
    char *names[3] = {"Science", "Arts", "History"};

    printf("\nFines per section:\n");
    for (int s = 0; s < 3; s++) {
        printf("%-8s: ", names[s]);
        for (int i = 0; i < sizes[s]; i++) printf("%d ", fines[s][i]);
        printf("-> total %d\n", calculateTotal(fines[s], sizes[s]));
    }
    return 0;
}
