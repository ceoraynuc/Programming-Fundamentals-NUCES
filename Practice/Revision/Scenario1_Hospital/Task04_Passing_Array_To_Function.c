/*
 * Task 4: Passing an Array to a Function
 * An array name decays to a pointer to its first element,
 * so the function receives an int* plus the size.
 */
#include <stdio.h>

int calculateTotal(int *arr, int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += *(arr + i);          /* pointer notation */
    }
    return total;
}

int main() {
    int dept1[3] = {5000, 7000, 6000};
    int dept2[4] = {4500, 8000, 5500, 6500};

    printf("Department 1 total charges = %d\n", calculateTotal(dept1, 3));
    printf("Department 2 total charges = %d\n", calculateTotal(dept2, 4));
    printf("Hospital grand total       = %d\n",
           calculateTotal(dept1, 3) + calculateTotal(dept2, 4));
    return 0;
}
