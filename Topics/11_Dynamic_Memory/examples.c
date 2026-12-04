/* Topic 11 examples: malloc, calloc, realloc, free, dynamic struct array, dynamic 2D, returning heap memory */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct { int id; float price; } Item;

int *makeRange(int n) {                 /* returns heap memory - caller frees */
    int *a = malloc(n * sizeof(int));
    if (!a) return NULL;
    for (int i = 0; i < n; i++) a[i] = i + 1;
    return a;
}

char *duplicate(const char *s) {
    char *copy = malloc(strlen(s) + 1);   /* +1 for '\0' */
    if (copy) strcpy(copy, s);
    return copy;
}

int main() {
    /* malloc vs calloc */
    int n = 4;
    int *m = malloc(n * sizeof(int));
    int *c = calloc(n, sizeof(int));
    if (!m || !c) { free(m); free(c); return 1; }
    printf("calloc values: ");
    for (int i = 0; i < n; i++) printf("%d ", c[i]);
    for (int i = 0; i < n; i++) m[i] = (i + 1) * 10;
    printf("\nmalloc filled: ");
    for (int i = 0; i < n; i++) printf("%d ", m[i]);

    /* realloc grow */
    int *t = realloc(m, (n + 3) * sizeof(int));
    if (!t) { free(m); free(c); return 1; }
    m = t;
    for (int i = n; i < n + 3; i++) m[i] = (i + 1) * 10;
    n += 3;
    printf("\nafter realloc grow: ");
    for (int i = 0; i < n; i++) printf("%d ", m[i]);

    /* delete element at index 2 then shrink */
    for (int i = 2; i < n - 1; i++) m[i] = m[i + 1];
    n--;
    t = realloc(m, n * sizeof(int));
    if (t) m = t;
    printf("\nafter delete+shrink: ");
    for (int i = 0; i < n; i++) printf("%d ", m[i]);
    free(m); m = NULL;
    free(c); c = NULL;

    /* dynamic array of structs */
    int count = 3;
    Item *items = malloc(count * sizeof(Item));
    if (!items) return 1;
    float total = 0;
    for (int i = 0; i < count; i++) { items[i].id = 100 + i; items[i].price = 50.5f * (i + 1); total += (items + i)->price; }
    printf("\nitems total price = %.2f\n", total);
    free(items);

    /* dynamic 2D array (jagged rows) */
    int rows = 3;
    int **tri = malloc(rows * sizeof(int *));
    if (!tri) return 1;
    for (int i = 0; i < rows; i++) {
        tri[i] = malloc((i + 1) * sizeof(int));
        if (!tri[i]) return 1;
        for (int j = 0; j <= i; j++) tri[i][j] = i + j;
    }
    printf("jagged 2D:\n");
    for (int i = 0; i < rows; i++) { for (int j = 0; j <= i; j++) printf("%d ", tri[i][j]); printf("\n"); }
    for (int i = 0; i < rows; i++) free(tri[i]);
    free(tri);

    /* functions returning heap memory */
    int *r = makeRange(5);
    char *name = duplicate("Dynamic Memory");
    if (r && name) printf("range last = %d, duplicated string = %s\n", r[4], name);
    free(r);
    free(name);
    return 0;
}
