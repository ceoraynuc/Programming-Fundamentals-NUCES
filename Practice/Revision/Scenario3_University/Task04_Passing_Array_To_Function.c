/*
 * Task 4: calculateTotal(int *arr, int size)
 */
#include <stdio.h>

int calculateTotal(int *arr, int size) {
    int total = 0;
    int *end = arr + size;
    while (arr < end) {
        total += *arr;
        arr++;                     /* move pointer to next element */
    }
    return total;
}

int main() {
    int sectionA[3] = {75, 80, 85};
    int sectionB[4] = {65, 70, 78, 82};

    printf("Section A total = %d\n", calculateTotal(sectionA, 3));
    printf("Section B total = %d\n", calculateTotal(sectionB, 4));
    return 0;
}
