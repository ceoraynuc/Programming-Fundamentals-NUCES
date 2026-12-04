/*
 * Task 5: Strings - strlen, strcpy, strcat, strcmp, strchr
 */
#include <stdio.h>
#include <string.h>

int main() {
    char firstName[30], lastName[30];
    char fullName[70], copyName[30];
    char ch;

    printf("Enter patient first name: ");
    scanf("%29s", firstName);
    printf("Enter patient last name: ");
    scanf("%29s", lastName);

    /* strlen */
    printf("\nLength of first name = %zu\n", strlen(firstName));
    printf("Length of last name  = %zu\n", strlen(lastName));

    /* strcpy */
    strcpy(copyName, firstName);
    printf("Copied first name    = %s\n", copyName);

    /* strcat -> build full name */
    strcpy(fullName, firstName);
    strcat(fullName, " ");
    strcat(fullName, lastName);
    printf("Full name (strcat)   = %s (length %zu)\n", fullName, strlen(fullName));

    /* strcmp */
    int result = strcmp(firstName, lastName);
    if (result == 0)
        printf("strcmp: first and last names are the SAME\n");
    else if (result < 0)
        printf("strcmp: '%s' comes BEFORE '%s' alphabetically\n", firstName, lastName);
    else
        printf("strcmp: '%s' comes AFTER '%s' alphabetically\n", firstName, lastName);

    /* strchr */
    printf("\nEnter a character to search in full name: ");
    scanf(" %c", &ch);
    char *pos = strchr(fullName, ch);
    if (pos != NULL)
        printf("'%c' found at position %ld (index)\n", ch, (long)(pos - fullName));
    else
        printf("'%c' not found in the name\n", ch);

    return 0;
}
