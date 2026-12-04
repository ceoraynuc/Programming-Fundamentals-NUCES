/*
 * Lab Practice Task 01: Hospital Patient Record - Basic Structure (dot operator)
 */
#include <stdio.h>

struct Patient {
    int patientID;
    char name[50];
    int age;
    float consultationFee;
};

int main() {
    struct Patient p;

    printf("Enter patient ID: ");
    scanf("%d", &p.patientID);
    printf("Enter patient name: ");
    scanf(" %49[^\n]", p.name);          /* reads full name with spaces */
    printf("Enter age: ");
    scanf("%d", &p.age);
    printf("Enter consultation fee: ");
    scanf("%f", &p.consultationFee);

    printf("\n----- Patient Details -----\n");
    printf("ID               : %d\n", p.patientID);
    printf("Name             : %s\n", p.name);
    printf("Age              : %d\n", p.age);
    printf("Consultation Fee : Rs. %.2f\n", p.consultationFee);
    return 0;
}
