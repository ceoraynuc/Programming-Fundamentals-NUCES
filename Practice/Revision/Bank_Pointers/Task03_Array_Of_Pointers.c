/*
 * Task 3: Array of pointers - Branch 1 (3 accounts), Branch 2 (4 accounts)
 * Totals: 70000 and 95000
 */
#include <stdio.h>

int main() {
    int branch1[3] = {15000, 23000, 32000};
    int branch2[4] = {12000, 21000, 27000, 35000};
    int *branches[2] = {branch1, branch2};
    int sizes[2] = {3, 4};

    for (int b = 0; b < 2; b++) {
        int total = 0;
        printf("Branch %d\n", b + 1);
        for (int i = 0; i < sizes[b]; i++) {
            printf("  Account %d: %d at %p\n", i + 1, *(branches[b] + i), (void *)(branches[b] + i));
            total += *(branches[b] + i);
        }
        printf("  Total balance = %d\n", total);
    }
    return 0;
}
