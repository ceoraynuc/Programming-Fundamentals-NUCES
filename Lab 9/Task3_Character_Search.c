/*
 * Strings Task 3: Character Search System (strchr + strcpy)
 */
#include <stdio.h>
#include <string.h>

int main() {
    char sentence[200], copy[200];
    char ch;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0';
    printf("Enter a character to search: ");
    scanf(" %c", &ch);

    char *found = strchr(sentence, ch);
    if (found != NULL)
        printf("'%c' first found at position %ld (index %ld)\n", ch,
               (long)(found - sentence) + 1, (long)(found - sentence));
    else
        printf("'%c' was not found in the sentence.\n", ch);

    strcpy(copy, sentence);
    printf("Copied sentence: %s\n", copy);
    return 0;
}
