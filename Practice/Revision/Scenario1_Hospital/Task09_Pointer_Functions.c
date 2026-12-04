/*
 * Task 9: Pointers and User-Defined Functions
 * updateTestResult(int *p, int newValue) -> call by reference
 * findHighest(int *arr, int size)        -> pointer arithmetic
 */
#include <stdio.h>

void updateTestResult(int *result, int newValue) {
    *result = newValue;
}

int findHighest(int *arr, int size) {
    int highest = *arr;
    for (int *p = arr + 1; p < arr + size; p++) {
        if (*p > highest)
            highest = *p;
    }
    return highest;
}

int main() {
    int testResults[5] = {75, 80, 85, 65, 90};
    int index, newValue;

    printf("Test results: ");
    for (int i = 0; i < 5; i++) printf("%d ", testResults[i]);

    printf("\nEnter patient index to update (0-4): ");
    scanf("%d", &index);
    printf("Enter new test result: ");
    scanf("%d", &newValue);

    if (index >= 0 && index < 5) {
        updateTestResult(&testResults[index], newValue);
    } else {
        printf("Invalid index, nothing updated.\n");
    }

    printf("Updated results: ");
    for (int i = 0; i < 5; i++) printf("%d ", testResults[i]);
    printf("\nHighest test result = %d\n", findHighest(testResults, 5));
    return 0;
}
