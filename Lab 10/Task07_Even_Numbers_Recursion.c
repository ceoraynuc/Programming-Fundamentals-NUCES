/*
 * Lab Practice Task 07: Display even numbers of a series using recursion
 * Input : 3 8 12 5 7 10 15 20 9 6
 * Output: 8, 12, 10, 20, 6
 */
#include <stdio.h>

void printEven(int arr[], int index, int size, int *printedAny) {
    if (index == size)            /* base case: end of array */
        return;
    if (arr[index] % 2 == 0) {
        if (*printedAny) printf(", ");
        printf("%d", arr[index]);
        *printedAny = 1;
    }
    printEven(arr, index + 1, size, printedAny);
}

int main() {
    int arr[10], printed = 0;
    printf("Enter 10 integers: ");
    for (int i = 0; i < 10; i++) scanf("%d", &arr[i]);

    printf("Even numbers: ");
    printEven(arr, 0, 10, &printed);
    if (!printed) printf("none");
    printf("\n");
    return 0;
}
