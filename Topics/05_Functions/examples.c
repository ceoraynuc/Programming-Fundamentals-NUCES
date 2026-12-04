/* Topic 05 examples: four function types, scope, static, pass by value/address */
#include <stdio.h>

int globalCount = 0;                       /* global: visible to every function */

void welcome(void) {                       /* no args, no return */
    printf("=== Welcome to Functions Demo ===\n");
}

void showLine(int length, char ch) {       /* args, no return */
    for (int i = 0; i < length; i++) printf("%c", ch);
    printf("\n");
}

int getDiscountPercent(void) {             /* no args, return */
    return 10;
}

float applyDiscount(float price, int percent) {   /* args + return */
    return price - price * percent / 100;
}

void callCounter(void) {
    static int calls = 0;                  /* keeps value between calls */
    calls++;
    globalCount++;
    printf("callCounter called %d time(s)\n", calls);
}

void byValue(int x)    { x = 999; printf("inside byValue x = %d\n", x); }
void byAddress(int *x) { *x = 999; }

void doubleAll(int arr[], int n) {         /* arrays are passed by address */
    for (int i = 0; i < n; i++) arr[i] *= 2;
}

int sumArray(const int arr[], int n) {     /* const: cannot modify */
    int s = 0;
    for (int i = 0; i < n; i++) s += arr[i];
    return s;
}

void minMax(int arr[], int n, int *min, int *max) {   /* "returns" two values */
    *min = *max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < *min) *min = arr[i];
        if (arr[i] > *max) *max = arr[i];
    }
}

int main() {
    welcome();
    showLine(30, '-');

    float price = 2500;
    printf("Price after %d%% discount: %.2f\n", getDiscountPercent(),
           applyDiscount(price, getDiscountPercent()));

    callCounter(); callCounter(); callCounter();
    printf("globalCount = %d\n", globalCount);

    int v = 5;
    byValue(v);   printf("after byValue   v = %d\n", v);
    byAddress(&v); printf("after byAddress v = %d\n", v);

    int nums[5] = {1, 2, 3, 4, 5};
    doubleAll(nums, 5);
    printf("doubled sum = %d\n", sumArray(nums, 5));

    int lo, hi;
    minMax(nums, 5, &lo, &hi);
    printf("min=%d max=%d\n", lo, hi);
    showLine(30, '=');
    return 0;
}
