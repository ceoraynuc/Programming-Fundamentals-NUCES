/*
 * Strings Task 4: 5 student names in a 2D character array
 * names[5][30] -> 5 strings, each up to 29 chars + '\0'
 */
#include <stdio.h>
#include <string.h>

int main() {
    char names[5][30];
    char firstCopy[30];
    char ch;

    for (int i = 0; i < 5; i++) {
        printf("Enter name of student %d: ", i + 1);
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = '\0';
    }

    printf("\n%-3s %-20s %s\n", "#", "Name", "Length");
    for (int i = 0; i < 5; i++)
        printf("%-3d %-20s %zu\n", i + 1, names[i], strlen(names[i]));

    strcpy(firstCopy, names[0]);
    printf("\nCopy of first student's name: %s\n", firstCopy);

    printf("Enter a character to search: ");
    scanf(" %c", &ch);
    for (int i = 0; i < 5; i++) {
        if (strchr(names[i], ch) != NULL)
            printf("'%c' FOUND in %s\n", ch, names[i]);
        else
            printf("'%c' NOT found in %s\n", ch, names[i]);
    }
    return 0;
}
