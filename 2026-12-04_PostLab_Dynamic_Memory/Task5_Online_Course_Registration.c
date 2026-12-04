/*
 * Post-Lab DMA Task 5: Online Course Registration
 * malloc -> realloc for more students -> cancel (shift + reduce active count) -> free
 */
#include <stdio.h>
#include <stdlib.h>

void display(int *ids, int count) {
    printf("Active registrations (%d): ", count);
    for (int i = 0; i < count; i++) printf("%d ", ids[i]);
    printf("\n");
}

int main() {
    int n, extra, cancelID;
    char again;

    printf("Initial number of registered students: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    int *ids = (int *)malloc(n * sizeof(int));
    if (!ids) { printf("Allocation failed!\n"); return 1; }
    for (int i = 0; i < n; i++) {
        printf("Student %d ID: ", i + 1);
        scanf("%d", &ids[i]);
    }

    printf("Additional registrations (0 for none): ");
    scanf("%d", &extra);
    if (extra > 0) {
        int *temp = (int *)realloc(ids, (n + extra) * sizeof(int));
        if (!temp) { printf("Reallocation failed!\n"); free(ids); return 1; }
        ids = temp;
        for (int i = n; i < n + extra; i++) {
            printf("Student %d ID: ", i + 1);
            scanf("%d", &ids[i]);
        }
        n += extra;
    }
    display(ids, n);

    int active = n;
    do {
        printf("Enter student ID to cancel: ");
        scanf("%d", &cancelID);
        int pos = -1;
        for (int i = 0; i < active; i++)
            if (ids[i] == cancelID) { pos = i; break; }

        if (pos == -1) {
            printf("ID %d not found.\n", cancelID);
        } else {
            for (int i = pos; i < active - 1; i++) ids[i] = ids[i + 1];
            active--;
            printf("Registration of %d cancelled.\n", cancelID);
        }
        display(ids, active);
        printf("Cancel another? (y/n): ");
        scanf(" %c", &again);
    } while ((again == 'y' || again == 'Y') && active > 0);

    printf("\nFinal remaining registrations:\n");
    display(ids, active);
    free(ids);
    return 0;
}
