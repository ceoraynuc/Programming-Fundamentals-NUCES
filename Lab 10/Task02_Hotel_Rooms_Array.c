/*
 * Lab Practice Task 02: Hotel Room Management - Array of Structures
 */
#include <stdio.h>

struct Room {
    int roomNumber;
    char roomType[20];
    int occupants;
    float dailyRent;
};

int main() {
    struct Room rooms[5];
    float totalRent = 0;

    for (int i = 0; i < 5; i++) {
        printf("\nRoom %d\n", i + 1);
        printf("  Room number: ");
        scanf("%d", &rooms[i].roomNumber);
        printf("  Room type (Single/Double/Suite): ");
        scanf("%19s", rooms[i].roomType);
        printf("  Number of occupants: ");
        scanf("%d", &rooms[i].occupants);
        printf("  Daily rent: ");
        scanf("%f", &rooms[i].dailyRent);
    }

    printf("\n%-8s %-10s %-10s %10s\n", "Room", "Type", "Occupants", "Rent");
    for (int i = 0; i < 5; i++) {
        printf("%-8d %-10s %-10d %10.2f\n", rooms[i].roomNumber, rooms[i].roomType,
               rooms[i].occupants, rooms[i].dailyRent);
        totalRent += rooms[i].dailyRent;
    }
    printf("\nTotal daily rent of all rooms = Rs. %.2f\n", totalRent);
    return 0;
}
