/* Topic 10 examples: struct basics, typedef, arrays, functions, pointers, nested, padding, linked list */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Patient { int id; char name[30]; int age; float fee; };

typedef struct { int day, month, year; } Date;

struct Owner { int ownerID; char name[30]; };
struct Vehicle { char reg[15]; int year; struct Owner owner; };   /* separate nested */

struct Department {                                               /* embedded nested */
    int id;
    char name[30];
    struct Head { int empID; char name[30]; } head;
};

struct Node { int data; struct Node *next; };                     /* self-referential */

enum Level { LOW = 1, MEDIUM, HIGH };

void showPatient(struct Patient p) { printf("%d %-6s age %d fee %.0f\n", p.id, p.name, p.age, p.fee); }
void addFee(struct Patient *p, float extra) { p->fee += extra; }
Date makeDate(int d, int m, int y) { Date x = {d, m, y}; return x; }

int main() {
    /* Beginner */
    struct Patient p1 = {101, "Ali", 30, 1500};
    struct Patient p2;
    p2.id = 102; strcpy(p2.name, "Sara"); p2.age = 25; p2.fee = 2000;
    showPatient(p1); showPatient(p2);

    /* Functions: value vs pointer */
    addFee(&p1, 500);
    printf("after addFee: "); showPatient(p1);

    /* Array of structs + sort by fee (struct assignment swap) */
    struct Patient all[3] = {p1, p2, {103, "Omar", 40, 1200}};
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2 - i; j++)
            if (all[j].fee > all[j + 1].fee) { struct Patient t = all[j]; all[j] = all[j + 1]; all[j + 1] = t; }
    printf("sorted by fee:\n");
    for (int i = 0; i < 3; i++) { printf("  "); showPatient(all[i]); }

    /* typedef + returning struct */
    Date d = makeDate(4, 12, 2026);
    printf("date %02d/%02d/%d\n", d.day, d.month, d.year);

    /* Pointer + nested */
    struct Vehicle v = {"LEA-1234", 2021, {9, "Kamran"}};
    struct Vehicle *vp = &v;
    printf("%s %d owner %d %s\n", vp->reg, vp->year, vp->owner.ownerID, vp->owner.name);

    struct Department dep = {1, "CS", {501, "Dr. Hina"}};
    printf("Dept %s head %s (%d)\n", dep.name, dep.head.name, dep.head.empID);

    /* Advanced: padding */
    struct Mixed { char c; int i; char c2; };
    printf("sizeof(struct Mixed) = %zu (members only = %zu)\n", sizeof(struct Mixed),
           sizeof(char) + sizeof(int) + sizeof(char));

    /* Advanced: tiny linked list */
    struct Node *head = NULL;
    for (int i = 3; i >= 1; i--) {
        struct Node *n = malloc(sizeof(struct Node));
        if (!n) return 1;
        n->data = i * 10; n->next = head; head = n;
    }
    printf("linked list: ");
    for (struct Node *cur = head; cur; cur = cur->next) printf("%d -> ", cur->data);
    printf("NULL\n");
    while (head) { struct Node *t = head; head = head->next; free(t); }

    enum Level lv = HIGH;
    printf("enum HIGH = %d\n", lv);
    return 0;
}
