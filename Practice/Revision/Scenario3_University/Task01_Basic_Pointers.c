/*
 * Scenario 3 - University Student and Academic Record Management System
 * Task 1: Basic pointers with rollNumbers
 */
#include <stdio.h>

int main() {
    int rollNumbers[5] = {101, 102, 103, 104, 105};
    int *ptr;
    int choice, newRoll;

    printf("Enter student number (1-5): ");
    scanf("%d", &choice);
    if (choice < 1 || choice > 5) {
        printf("Invalid student number.\n");
        return 1;
    }

    ptr = rollNumbers + (choice - 1);      /* same as &rollNumbers[choice-1] */
    printf("Roll number = %d\n", *ptr);
    printf("Address     = %p\n", (void *)ptr);

    printf("Enter updated roll number: ");
    scanf("%d", &newRoll);
    *ptr = newRoll;

    printf("\nAll roll numbers after update:\n");
    for (int *p = rollNumbers; p < rollNumbers + 5; p++)
        printf("%d at %p\n", *p, (void *)p);
    return 0;
}
