/*
 * EXTRA 15 - Pointer concepts examiners love to ask about
 * swap, pointer to pointer, NULL, const pointers, void*, sizeof,
 * pointer difference, returning multiple values through pointers.
 */
#include <stdio.h>

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

/* "return" 3 values through pointers */
void stats(int *arr, int n, int *min, int *max, float *avg) {
    int sum = 0;
    *min = *max = arr[0];
    for (int i = 0; i < n; i++) {
        if (arr[i] < *min) *min = arr[i];
        if (arr[i] > *max) *max = arr[i];
        sum += arr[i];
    }
    *avg = (float)sum / n;
}

void printAny(void *data, char type) {
    if (type == 'i') printf("int: %d\n", *(int *)data);
    else if (type == 'f') printf("float: %.2f\n", *(float *)data);
    else if (type == 'c') printf("char: %c\n", *(char *)data);
}

int main() {
    int a = 10, b = 20;
    printf("Before swap: a=%d b=%d\n", a, b);
    swap(&a, &b);
    printf("After swap : a=%d b=%d\n\n", a, b);

    /* pointer to pointer */
    int x = 5;
    int *p = &x;
    int **pp = &p;
    printf("x=%d  *p=%d  **pp=%d\n", x, *p, **pp);
    **pp = 50;
    printf("After **pp = 50 -> x = %d\n\n", x);

    /* NULL pointer check */
    int *q = NULL;
    if (q == NULL) printf("q is NULL - never dereference it!\n\n");

    /* const */
    const int *ptrToConst = &a;       /* cannot change *ptrToConst, can move pointer */
    int *const constPtr = &b;         /* can change *constPtr, cannot move pointer */
    ptrToConst = &b;
    *constPtr = 99;
    printf("ptrToConst now points to b = %d\n\n", *ptrToConst);

    /* void pointer */
    float f = 3.14f; char c = 'Z';
    printAny(&a, 'i'); printAny(&f, 'f'); printAny(&c, 'c');

    /* pointer difference + sizeof */
    int arr[6] = {7, 3, 9, 1, 8, 4};
    int *start = arr, *end = &arr[5];
    printf("\nElements between start and end = %ld\n", (long)(end - start));
    printf("sizeof(arr) = %zu, sizeof(int*) = %zu\n", sizeof(arr), sizeof(start));

    int mn, mx; float avg;
    stats(arr, 6, &mn, &mx, &avg);
    printf("min=%d max=%d avg=%.2f\n", mn, mx, avg);
    return 0;
}
