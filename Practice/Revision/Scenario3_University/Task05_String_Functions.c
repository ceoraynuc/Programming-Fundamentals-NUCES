/*
 * Task 5: student names with strlen, strcpy, strcat, strcmp, strchr
 */
#include <stdio.h>
#include <string.h>

int main() {
    char first[30], last[30], full[70], backup[70];
    char search;

    printf("Enter first name: ");
    scanf("%29s", first);
    printf("Enter last name: ");
    scanf("%29s", last);

    strcpy(full, first);
    strcat(full, " ");
    strcat(full, last);
    strcpy(backup, full);

    printf("\nFull name           : %s\n", full);
    printf("Length (strlen)     : %zu\n", strlen(full));
    printf("Backup (strcpy)     : %s\n", backup);

    if (strcmp(first, last) == 0)
        printf("strcmp              : names are identical\n");
    else
        printf("strcmp              : names are different (result %d)\n", strcmp(first, last));

    printf("Enter character to search: ");
    scanf(" %c", &search);
    char *p = strchr(full, search);
    if (p)
        printf("strchr              : '%c' first found at index %ld\n", search, (long)(p - full));
    else
        printf("strchr              : '%c' not found\n", search);
    return 0;
}
