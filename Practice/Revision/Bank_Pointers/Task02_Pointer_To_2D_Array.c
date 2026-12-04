/*
 * Task 2: transactions[2][3] with int (*ptr)[3]
 * Branch 1 total = 450000, Branch 2 total = 590000
 */
#include <stdio.h>

int main() {
    int transactions[2][3] = {{120000, 150000, 180000}, {200000, 170000, 220000}};
    int (*ptr)[3] = transactions;

    for (int b = 0; b < 2; b++) {
        int total = 0;
        printf("Branch %d (row address %p)\n", b + 1, (void *)(ptr + b));
        for (int m = 0; m < 3; m++) {
            printf("  Month %d: %d\n", m + 1, *(*(ptr + b) + m));
            total += *(*(ptr + b) + m);
        }
        printf("  Total transactions = %d\n", total);
    }
    return 0;
}
