/*
 * Bank Management System Using Pointers
 * Task 1: Basic pointers - balance array
 */
#include <stdio.h>

int main() {
    int balance[5] = {15000, 25000, 18000, 32000, 12000};
    int customer, amount;
    int *ptr;

    printf("Select customer (1-5): ");
    scanf("%d", &customer);
    if (customer < 1 || customer > 5) {
        printf("Invalid customer.\n");
        return 1;
    }
    ptr = &balance[customer - 1];

    printf("Balance = %d, Address = %p\n", *ptr, (void *)ptr);
    printf("Enter amount to add (negative to subtract): ");
    scanf("%d", &amount);
    *ptr = *ptr + amount;

    printf("Updated balance via pointer = %d\n", *ptr);
    printf("Updated balance via array   = %d\n", balance[customer - 1]);
    return 0;
}
