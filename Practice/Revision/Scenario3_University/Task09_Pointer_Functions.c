/*
 * Task 9: updateMarks() and findHighest()
 */
#include <stdio.h>

void updateMarks(int *marks, int newMarks) {
    *marks = newMarks;
}

int findHighest(int *arr, int size) {
    int highest = *arr;
    for (int i = 1; i < size; i++)
        if (*(arr + i) > highest) highest = *(arr + i);
    return highest;
}

int main() {
    int marks[5] = {75, 65, 90, 55, 82};
    int idx, value;

    printf("Enter student index (0-4): ");
    scanf("%d", &idx);
    printf("Enter updated marks: ");
    scanf("%d", &value);

    if (idx >= 0 && idx < 5)
        updateMarks(marks + idx, value);
    else
        printf("Invalid index.\n");

    printf("Marks: ");
    for (int i = 0; i < 5; i++) printf("%d ", marks[i]);
    printf("\nHighest marks = %d\n", findHighest(marks, 5));
    return 0;
}
