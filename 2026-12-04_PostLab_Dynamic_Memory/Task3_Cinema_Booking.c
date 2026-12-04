/*
 * Post-Lab DMA Task 3: Cinema Ticket Booking
 * Uses ONE dynamic array of structs instead of two arrays (cleaner).
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int bookingID;
    int tickets;
} Booking;

int main() {
    int n, extra;
    printf("Initial number of bookings: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    Booking *b = (Booking *)malloc(n * sizeof(Booking));
    if (!b) { printf("Allocation failed!\n"); return 1; }

    for (int i = 0; i < n; i++) {
        printf("Booking %d ID: ", i + 1);
        scanf("%d", &b[i].bookingID);
        printf("Tickets: ");
        scanf("%d", &b[i].tickets);
    }

    printf("Additional bookings (0 for none): ");
    scanf("%d", &extra);
    if (extra > 0) {
        Booking *temp = (Booking *)realloc(b, (n + extra) * sizeof(Booking));
        if (!temp) { printf("Reallocation failed!\n"); free(b); return 1; }
        b = temp;
        for (int i = n; i < n + extra; i++) {
            printf("Booking %d ID: ", i + 1);
            scanf("%d", &b[i].bookingID);
            printf("Tickets: ");
            scanf("%d", &b[i].tickets);
        }
        n += extra;
    }

    int total = 0;
    printf("\n%-10s %-8s\n", "BookingID", "Tickets");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-8d\n", b[i].bookingID, b[i].tickets);
        total += b[i].tickets;
    }
    printf("Total tickets booked = %d\n", total);

    free(b);
    return 0;
}
