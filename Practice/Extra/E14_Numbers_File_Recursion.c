/*
 * EXTRA 14 - Cleaned-up version of the "numbers.txt" practice code.
 * Fixes from the original:
 *   - the recursive add(a,b,c) never actually used c; now addN() adds properly
 *   - checks fopen() for NULL every time
 *   - consistent indentation
 */
#include <stdio.h>

/* recursive sum of the first n elements of an array */
int addN(int arr[], int n) {
    if (n == 0) return 0;                 /* base case */
    return arr[n - 1] + addN(arr, n - 1); /* recursive case */
}

/* recursive product without using * on the inputs repeatedly */
int multiplyN(int arr[], int n) {
    if (n == 0) return 1;
    return arr[n - 1] * multiplyN(arr, n - 1);
}

int main() {
    int nums[3];
    FILE *file;
    char line[100];

    for (int i = 0; i < 3; i++) {
        printf("Enter Number %d: ", i + 1);
        scanf("%d", &nums[i]);
    }

    int sum = addN(nums, 3);
    int product = multiplyN(nums, 3);

    file = fopen("numbers.txt", "w");
    if (file == NULL) { printf("Cannot create numbers.txt\n"); return 1; }
    for (int i = 0; i < 3; i++) fprintf(file, "Number %d: %d\n", i + 1, nums[i]);
    fclose(file);

    file = fopen("numbers.txt", "r");
    if (file == NULL) { printf("Cannot open numbers.txt\n"); return 1; }
    printf("\nFile Content:\n");
    while (fgets(line, sizeof(line), file)) printf("%s", line);
    fclose(file);

    file = fopen("numbers.txt", "a");
    if (file == NULL) { printf("Cannot append to numbers.txt\n"); return 1; }
    fprintf(file, "\nCalculation Completed\n");
    fprintf(file, "Addition: %d\n", sum);
    fprintf(file, "Multiplication: %d\n", product);
    fclose(file);

    printf("\nCalculation Completed Successfully!\n");
    printf("Addition = %d\n", sum);
    printf("Multiplication = %d\n", product);
    return 0;
}
