/*
 * EXTRA 08 - Menu calculator using an array of function pointers
 * and a function that RECEIVES a function pointer (callback).
 */
#include <stdio.h>

float add(float a, float b) { return a + b; }
float sub(float a, float b) { return a - b; }
float mul(float a, float b) { return a * b; }
float divide(float a, float b) {
    if (b == 0) { printf("Cannot divide by zero, returning 0\n"); return 0; }
    return a / b;
}

float compute(float a, float b, float (*op)(float, float)) {
    return op(a, b);
}

/* applies an operation to every element of an array */
void applyToAll(float *arr, int n, float value, float (*op)(float, float)) {
    for (int i = 0; i < n; i++) arr[i] = op(arr[i], value);
}

int main() {
    float (*ops[4])(float, float) = {add, sub, mul, divide};
    char symbols[4] = {'+', '-', '*', '/'};
    int choice;
    float x, y;

    do {
        printf("\n1.Add 2.Subtract 3.Multiply 4.Divide 0.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) break;
        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%f %f", &x, &y);
            printf("%.2f %c %.2f = %.2f\n", x, symbols[choice - 1], y,
                   compute(x, y, ops[choice - 1]));
        } else if (choice != 0) {
            printf("Invalid choice\n");
        }
    } while (choice != 0);

    float prices[3] = {100, 250, 80};
    applyToAll(prices, 3, 1.1f, mul);      /* +10% on all prices */
    printf("Prices after 10%% increase: %.1f %.1f %.1f\n", prices[0], prices[1], prices[2]);
    return 0;
}
