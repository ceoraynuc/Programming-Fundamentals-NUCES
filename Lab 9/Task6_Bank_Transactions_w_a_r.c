/*
 * Files Task 6: Bank transaction record - w, then a, then r
 * File layout:
 *   line 1: account number
 *   next lines: one transaction amount each
 */
#include <stdio.h>

int main() {
    long account;
    float amount;

    printf("Enter account number: ");
    scanf("%ld", &account);
    printf("Enter first transaction amount: ");
    scanf("%f", &amount);

    FILE *fp = fopen("bank.txt", "w");
    if (fp == NULL) { printf("Cannot open bank.txt\n"); return 1; }
    fprintf(fp, "%ld\n%.2f\n", account, amount);
    fclose(fp);

    printf("Enter another transaction amount: ");
    scanf("%f", &amount);
    fp = fopen("bank.txt", "a");           /* append keeps old data */
    if (fp == NULL) { printf("Cannot open bank.txt\n"); return 1; }
    fprintf(fp, "%.2f\n", amount);
    fclose(fp);

    fp = fopen("bank.txt", "r");
    if (fp == NULL) { printf("Cannot open bank.txt\n"); return 1; }
    long acc;
    float t, sum = 0;
    int count = 0;
    fscanf(fp, "%ld", &acc);
    printf("\nAccount number: %ld\n", acc);
    while (fscanf(fp, "%f", &t) == 1) {
        count++;
        sum += t;
        printf("Transaction %d: %.2f\n", count, t);
    }
    fclose(fp);
    printf("Total of %d transactions: %.2f\n", count, sum);
    return 0;
}
