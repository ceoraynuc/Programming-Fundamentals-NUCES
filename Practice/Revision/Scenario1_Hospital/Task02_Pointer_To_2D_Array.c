/*
 * Task 2: Pointer to a 2D Array
 * int (*ptr)[3] -> pointer to an array of 3 ints (one whole ROW).
 * ptr + 1 jumps 3*sizeof(int) = 12 bytes (next row).
 * *(*(ptr + i) + j) == testResults[i][j]
 *
 * Dry run:
 *   Dept 1: 75 + 80 + 85 = 240
 *   Dept 2: 65 + 90 + 70 = 225
 */
#include <stdio.h>

int main() {
    int testResults[2][3] = {{75, 80, 85}, {65, 90, 70}};
    int (*ptr)[3] = testResults;      /* points to row 0 */

    for (int i = 0; i < 2; i++) {
        int total = 0;
        printf("Department %d  (row address = %p)\n", i + 1, (void *)(ptr + i));
        for (int j = 0; j < 3; j++) {
            int value = *(*(ptr + i) + j);
            printf("  Test %d = %d  at %p\n", j + 1, value, (void *)(*(ptr + i) + j));
            total += value;
        }
        printf("  Total test results = %d\n\n", total);
    }
    printf("sizeof(*ptr) = %zu bytes (one full row)\n", sizeof(*ptr));
    return 0;
}
