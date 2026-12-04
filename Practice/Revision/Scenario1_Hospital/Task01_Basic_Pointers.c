/*
 * Scenario 1 - Hospital Patient Management System
 * Task 1: Basic Pointers and Patient Record Management
 *
 * Dry run:
 *   patientID = {101,102,103,104,105}
 *   ptr = &patientID[2]  -> *ptr = 103
 *   *ptr = 203           -> patientID[2] becomes 203
 */
#include <stdio.h>

int main() {
    int patientID[5] = {101, 102, 103, 104, 105};
    int index, newID;
    int *ptr;

    printf("All patients:\n");
    for (int i = 0; i < 5; i++) {
        printf("patientID[%d] = %d  at address %p\n", i, patientID[i], (void *)&patientID[i]);
    }

    printf("\nEnter patient index to select (0-4): ");
    scanf("%d", &index);
    if (index < 0 || index > 4) {
        printf("Invalid index!\n");
        return 1;
    }

    ptr = &patientID[index];          /* pointer stores the ADDRESS */
    printf("\nSelected patient ID (*ptr)   = %d\n", *ptr);
    printf("Address stored in ptr        = %p\n", (void *)ptr);
    printf("Address of ptr itself (&ptr) = %p\n", (void *)&ptr);

    printf("\nEnter new ID for this patient: ");
    scanf("%d", &newID);
    *ptr = newID;                     /* dereference -> change original array */

    printf("\nAfter update:\n");
    for (int i = 0; i < 5; i++) {
        printf("patientID[%d] = %d\n", i, *(patientID + i));
    }
    return 0;
}
