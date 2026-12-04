/*
 * EXTRA 07 - Sorting and searching with pointers and functions
 * bubbleSort, selectionSort, linearSearch, binarySearch
 */
#include <stdio.h>

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void printArray(int *a, int n) {
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void bubbleSort(int *a, int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - pass; j++)
            if (*(a + j) > *(a + j + 1)) { swap(a + j, a + j + 1); swapped = 1; }
        if (!swapped) break;            /* already sorted */
    }
}

void selectionSortDesc(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int maxIdx = i;
        for (int j = i + 1; j < n; j++) if (a[j] > a[maxIdx]) maxIdx = j;
        swap(&a[i], &a[maxIdx]);
    }
}

int linearSearch(int *a, int n, int key) {
    for (int i = 0; i < n; i++) if (a[i] == key) return i;
    return -1;
}

int binarySearch(int *a, int n, int key) {   /* array must be sorted ascending */
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) low = mid + 1; else high = mid - 1;
    }
    return -1;
}

int main() {
    int a[] = {64, 25, 12, 22, 11, 90, 45};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Original : "); printArray(a, n);
    printf("Linear search 22 -> index %d\n", linearSearch(a, n, 22));
    bubbleSort(a, n);
    printf("Ascending: "); printArray(a, n);
    printf("Binary search 45 -> index %d\n", binarySearch(a, n, 45));
    printf("Binary search 50 -> index %d\n", binarySearch(a, n, 50));
    selectionSortDesc(a, n);
    printf("Descending: "); printArray(a, n);
    return 0;
}
