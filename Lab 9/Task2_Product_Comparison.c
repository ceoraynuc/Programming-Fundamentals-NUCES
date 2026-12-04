/*
 * Strings Task 2: Product Comparison System (strcmp + strlen)
 */
#include <stdio.h>
#include <string.h>

int main() {
    char p1[50], p2[50];

    printf("Enter first product name: ");
    fgets(p1, sizeof(p1), stdin);
    p1[strcspn(p1, "\n")] = '\0';
    printf("Enter second product name: ");
    fgets(p2, sizeof(p2), stdin);
    p2[strcspn(p2, "\n")] = '\0';

    if (strcmp(p1, p2) == 0)
        printf("The product names are IDENTICAL.\n");
    else
        printf("The product names are DIFFERENT.\n");

    printf("Length of \"%s\" = %zu\n", p1, strlen(p1));
    printf("Length of \"%s\" = %zu\n", p2, strlen(p2));
    return 0;
}
