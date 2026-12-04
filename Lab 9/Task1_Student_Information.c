/*
 * Strings Task 1: Student Information System
 * strlen, strcpy, strcat(" - FAST University")
 */
#include <stdio.h>
#include <string.h>

int main() {
    char fullName[50];
    char modified[100];

    printf("Enter student's full name: ");
    fgets(fullName, sizeof(fullName), stdin);
    fullName[strcspn(fullName, "\n")] = '\0';     /* remove newline from fgets */

    printf("Length of name = %zu\n", strlen(fullName));

    strcpy(modified, fullName);
    strcat(modified, " - FAST University");

    printf("Original string : %s\n", fullName);
    printf("Modified string : %s\n", modified);
    return 0;
}
