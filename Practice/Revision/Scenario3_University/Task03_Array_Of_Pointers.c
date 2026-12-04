/*
 * Task 3: Array of pointers - Section A {75,80,85}, Section B {65,70,78,82}
 * Totals: A = 240, B = 295
 */
#include <stdio.h>

int main() {
    int sectionA[3] = {75, 80, 85};
    int sectionB[4] = {65, 70, 78, 82};
    int *sections[2] = {sectionA, sectionB};
    int sizes[2] = {3, 4};
    char names[2] = {'A', 'B'};

    for (int i = 0; i < 2; i++) {
        int total = 0;
        printf("Section %c\n", names[i]);
        for (int j = 0; j < sizes[i]; j++) {
            printf("  %d at %p\n", *(sections[i] + j), (void *)(sections[i] + j));
            total += *(sections[i] + j);
        }
        printf("  Total = %d\n", total);
    }
    return 0;
}
