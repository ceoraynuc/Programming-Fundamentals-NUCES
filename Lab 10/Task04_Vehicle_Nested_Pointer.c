/*
 * Lab Practice Task 04: Vehicle Registration - separate nested structure + pointer (->)
 */
#include <stdio.h>

struct Owner {
    int ownerID;
    char ownerName[50];
    char contactNumber[15];
};

struct Vehicle {
    char registrationNumber[15];
    char model[30];
    int year;
    struct Owner owner;          /* Owner used as a member */
};

int main() {
    struct Vehicle v;
    struct Vehicle *ptr;

    printf("Enter registration number: ");
    scanf("%14s", v.registrationNumber);
    printf("Enter vehicle model: ");
    scanf(" %29[^\n]", v.model);
    printf("Enter manufacturing year: ");
    scanf("%d", &v.year);
    printf("Enter owner ID: ");
    scanf("%d", &v.owner.ownerID);
    printf("Enter owner name: ");
    scanf(" %49[^\n]", v.owner.ownerName);
    printf("Enter contact number: ");
    scanf("%14s", v.owner.contactNumber);

    ptr = &v;

    printf("\n----- Vehicle Information -----\n");
    printf("Registration No : %s\n", ptr->registrationNumber);
    printf("Model           : %s\n", ptr->model);
    printf("Year            : %d\n", ptr->year);
    printf("----- Owner Information -----\n");
    printf("Owner ID        : %d\n", ptr->owner.ownerID);
    printf("Owner Name      : %s\n", ptr->owner.ownerName);
    printf("Contact Number  : %s\n", ptr->owner.contactNumber);
    return 0;
}
