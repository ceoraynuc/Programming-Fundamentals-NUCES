/*
 * Task 6: processTransaction(int, int, function pointer)
 * Also shows an ARRAY of function pointers (menu style).
 */
#include <stdio.h>

int deposit(int balance, int amount)  { return balance + amount; }
int withdraw(int balance, int amount) { return (amount <= balance) ? balance - amount : balance; }

int processTransaction(int balance, int amount, int (*op)(int, int)) {
    return op(balance, amount);
}

int main() {
    int balance = 25000;

    balance = processTransaction(balance, 7000, deposit);
    printf("After deposit 7000   : %d\n", balance);

    balance = processTransaction(balance, 12000, withdraw);
    printf("After withdraw 12000 : %d\n", balance);

    /* Bonus: array of function pointers */
    int (*ops[2])(int, int) = {deposit, withdraw};
    char *names[2] = {"Deposit", "Withdraw"};
    int choice, amount;
    printf("\n1. Deposit  2. Withdraw\nChoice: ");
    scanf("%d", &choice);
    if (choice == 1 || choice == 2) {
        printf("Amount: ");
        scanf("%d", &amount);
        balance = processTransaction(balance, amount, ops[choice - 1]);
        printf("%s done. Balance = %d\n", names[choice - 1], balance);
    } else {
        printf("Invalid choice.\n");
    }
    return 0;
}
