/*
 * EXTRA 06 - Dynamic array of structures: malloc -> add (realloc) -> delete -> free
 * Combines Structures + Pointers + Dynamic Memory (advanced exam question).
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int roll;
    char name[30];
    float cgpa;
} Student;

void showAll(Student *s, int n) {
    printf("\n%-6s %-12s %5s\n", "Roll", "Name", "CGPA");
    for (int i = 0; i < n; i++)
        printf("%-6d %-12s %5.2f\n", (s + i)->roll, (s + i)->name, (s + i)->cgpa);
}

int main() {
    int n = 3;
    Student *list = malloc(n * sizeof(Student));
    if (list == NULL) { printf("Memory allocation failed\n"); return 1; }

    list[0] = (Student){1, "Ali", 3.2f};
    list[1] = (Student){2, "Sana", 3.8f};
    list[2] = (Student){3, "Hamid", 2.9f};
    showAll(list, n);

    /* grow by 2 using realloc - ALWAYS use a temp pointer */
    Student *temp = realloc(list, (n + 2) * sizeof(Student));
    if (temp == NULL) { free(list); printf("realloc failed\n"); return 1; }
    list = temp;
    list[3].roll = 4; strcpy(list[3].name, "Maria"); list[3].cgpa = 3.5f;
    list[4].roll = 5; strcpy(list[4].name, "Zain");  list[4].cgpa = 3.0f;
    n += 2;
    showAll(list, n);

    /* delete roll 2: shift left, then shrink */
    int del = 2, pos = -1;
    for (int i = 0; i < n; i++) if (list[i].roll == del) pos = i;
    if (pos != -1) {
        for (int i = pos; i < n - 1; i++) list[i] = list[i + 1];
        n--;
        temp = realloc(list, n * sizeof(Student));
        if (temp != NULL) list = temp;
        printf("\nDeleted roll %d", del);
    }
    showAll(list, n);

    /* topper */
    Student *best = list;
    for (Student *p = list + 1; p < list + n; p++) if (p->cgpa > best->cgpa) best = p;
    printf("\nTopper: %s (%.2f)\n", best->name, best->cgpa);

    free(list);
    list = NULL;      /* avoid dangling pointer */
    return 0;
}
