/* Topic 07 examples: every pointer concept in one runnable file */
#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int calculate(int a, int b, int (*f)(int, int)) { return f(a, b); }

int main() {
    /* 1. Basic */
    int x = 10;
    int *p = &x;
    printf("x=%d &x=%p p=%p *p=%d &p=%p\n", x, (void *)&x, (void *)p, *p, (void *)&p);
    *p = 25;
    printf("after *p = 25, x = %d\n\n", x);

    /* 2. Pointer arithmetic on 1D array */
    int arr[5] = {10, 20, 30, 40, 50};
    int *ap = arr;
    for (int i = 0; i < 5; i++)
        printf("arr[%d]=%d  *(ap+%d)=%d  address=%p\n", i, arr[i], i, *(ap + i), (void *)(ap + i));
    ap += 3;
    printf("after ap += 3 -> *ap = %d, ap - arr = %ld elements\n\n", *ap, (long)(ap - arr));

    /* 3. Pointer to 2D array */
    int m[2][3] = {{75, 80, 85}, {65, 90, 70}};
    int (*rp)[3] = m;
    for (int i = 0; i < 2; i++) {
        printf("row %d at %p: ", i, (void *)(rp + i));
        for (int j = 0; j < 3; j++) printf("%d ", *(*(rp + i) + j));
        printf("\n");
    }
    printf("row size = %zu bytes\n\n", sizeof(*rp));

    /* 4. Array of pointers (jagged) */
    int d1[3] = {5000, 7000, 6000};
    int d2[4] = {4500, 8000, 5500, 6500};
    int *dept[2] = {d1, d2};
    int len[2] = {3, 4};
    for (int i = 0; i < 2; i++) {
        int t = 0;
        for (int j = 0; j < len[i]; j++) t += *(dept[i] + j);
        printf("dept %d total = %d\n", i + 1, t);
    }
    char *names[3] = {"Ali", "Sara", "Usman"};
    for (int i = 0; i < 3; i++) printf("names[%d] = %s (first letter %c)\n", i, names[i], *names[i]);

    /* 5. Pointer to pointer */
    int **pp = &p;
    **pp = 99;
    printf("\n**pp changed x to %d\n", x);

    /* 6. Function pointers */
    int (*op)(int, int) = add;
    printf("op(7,3) with add = %d\n", op(7, 3));
    op = sub;
    printf("op(7,3) with sub = %d\n", op(7, 3));
    int (*ops[2])(int, int) = {add, sub};
    printf("calculate(10, 4, ops[0]) = %d, ops[1] = %d\n",
           calculate(10, 4, ops[0]), calculate(10, 4, ops[1]));
    return 0;
}
