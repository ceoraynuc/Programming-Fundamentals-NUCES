/*
 * Task 3: Array of Pointers
 * int *dept[2] -> 2 separate pointers, each can point to an array of ANY size.
 * That is why it works for arrays of different lengths (3 and 4).
 *
 * Dry run:
 *   Dept 1: 5000 + 7000 + 6000 = 18000
 *   Dept 2: 4500 + 8000 + 5500 + 6500 = 24500
 */
#include <stdio.h>

int main() {
    int dept1[3] = {5000, 7000, 6000};
    int dept2[4] = {4500, 8000, 5500, 6500};

    int *dept[2] = {dept1, dept2};    /* array of pointers */
    int size[2]  = {3, 4};

    for (int i = 0; i < 2; i++) {
        int total = 0;
        printf("Department %d (base address %p)\n", i + 1, (void *)dept[i]);
        for (int j = 0; j < size[i]; j++) {
            printf("  Charge %d = %d  at %p\n", j + 1, *(dept[i] + j), (void *)(dept[i] + j));
            total += dept[i][j];
        }
        printf("  Total charges = %d\n\n", total);
    }
    return 0;
}
