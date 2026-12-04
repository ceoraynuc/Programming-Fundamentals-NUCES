/*
 * Lab Practice Task 03: Electricity Bill - passing structure to a function
 */
#include <stdio.h>

struct Customer {
    int customerID;
    char name[50];
    int unitsConsumed;
    float perUnitRate;
};

void calculateBill(struct Customer c) {
    float bill = c.unitsConsumed * c.perUnitRate;
    printf("\n----- Electricity Bill -----\n");
    printf("Customer ID    : %d\n", c.customerID);
    printf("Customer Name  : %s\n", c.name);
    printf("Units Consumed : %d\n", c.unitsConsumed);
    printf("Per Unit Rate  : Rs. %.2f\n", c.perUnitRate);
    printf("Total Bill     : Rs. %.2f\n", bill);
}

int main() {
    struct Customer c;
    printf("Enter customer ID: ");
    scanf("%d", &c.customerID);
    printf("Enter customer name: ");
    scanf(" %49[^\n]", c.name);
    printf("Enter units consumed: ");
    scanf("%d", &c.unitsConsumed);
    printf("Enter per unit rate: ");
    scanf("%f", &c.perUnitRate);

    calculateBill(c);
    return 0;
}
