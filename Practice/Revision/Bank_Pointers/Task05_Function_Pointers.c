/*
 * Task 5: Function pointers
 * int (*operation)(int, int) -> pointer to a function that takes 2 ints, returns int
 */
#include <stdio.h>

int deposit(int balance, int amount) {
    return balance + amount;
}

int withdraw(int balance, int amount) {
    if (amount > balance) {
        printf("  Insufficient balance! Withdrawal cancelled.\n");
        return balance;
    }
    return balance - amount;
}

int main() {
    int balance = 15000;
    int (*operation)(int, int);

    operation = deposit;              /* function name = its address */
    balance = operation(balance, 5000);
    printf("After deposit of 5000   : %d\n", balance);

    operation = &withdraw;            /* & is optional */
    balance = operation(balance, 3000);
    printf("After withdrawal of 3000: %d\n", balance);

    balance = (*operation)(balance, 50000);   /* explicit dereference also works */
    printf("After withdrawal of 50000: %d\n", balance);
    return 0;
}
