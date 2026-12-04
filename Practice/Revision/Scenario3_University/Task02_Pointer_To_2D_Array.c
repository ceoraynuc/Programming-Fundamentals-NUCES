/*
 * Task 2: Pointer to 2D array - studentMarks[5][3]
 * Dry run totals: 240, 213, 270, 180, 247
 */
#include <stdio.h>

int main() {
    int studentMarks[5][3] = {{75, 80, 85}, {65, 70, 78}, {90, 88, 92}, {55, 60, 65}, {82, 85, 80}};
    int (*ptr)[3] = studentMarks;

    for (int i = 0; i < 5; i++) {
        int total = 0;
        printf("Student %d | row address %p | marks: ", i + 1, (void *)(ptr + i));
        for (int j = 0; j < 3; j++) {
            printf("%d ", *(*(ptr + i) + j));
            total += *(*(ptr + i) + j);
        }
        printf("| total = %d\n", total);
    }
    return 0;
}
