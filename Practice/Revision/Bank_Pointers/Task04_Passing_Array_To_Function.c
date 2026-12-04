/*
 * Task 4: calculateTotal(int *accounts, int size)
 */
#include <stdio.h>

int calculateTotal(int *accounts, int size) {
    int total = 0;
    for (int i = 0; i < size; i++) total += *(accounts + i);
    return total;
}

int main() {
    int branch1[3] = {15000, 23000, 32000};
    int branch2[4] = {12000, 21000, 27000, 35000};

    printf("Branch 1 total balance = %d\n", calculateTotal(branch1, 3));
    printf("Branch 2 total balance = %d\n", calculateTotal(branch2, 4));
    return 0;
}
