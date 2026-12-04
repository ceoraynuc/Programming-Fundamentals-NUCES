/*
 * Post-Lab DMA Task 4: Parking Lot Management
 * calloc (hours start at 0) -> input -> realloc for more vehicles -> free
 * Note: realloc does NOT zero the new part, so we set new hours to 0 ourselves.
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, extra;
    printf("Number of vehicles: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    int *vehicleNo = (int *)calloc(n, sizeof(int));
    float *hours = (float *)calloc(n, sizeof(float));
    if (!vehicleNo || !hours) { printf("Allocation failed!\n"); free(vehicleNo); free(hours); return 1; }

    printf("Parking hours after calloc: ");
    for (int i = 0; i < n; i++) printf("%.1f ", hours[i]);
    printf("\n");

    for (int i = 0; i < n; i++) {
        printf("Vehicle %d number: ", i + 1);
        scanf("%d", &vehicleNo[i]);
        printf("Parking hours: ");
        scanf("%f", &hours[i]);
    }

    printf("Additional vehicles entering (0 for none): ");
    scanf("%d", &extra);
    if (extra > 0) {
        int *tv = (int *)realloc(vehicleNo, (n + extra) * sizeof(int));
        if (!tv) { printf("Reallocation failed!\n"); free(vehicleNo); free(hours); return 1; }
        vehicleNo = tv;
        float *th = (float *)realloc(hours, (n + extra) * sizeof(float));
        if (!th) { printf("Reallocation failed!\n"); free(vehicleNo); free(hours); return 1; }
        hours = th;

        for (int i = n; i < n + extra; i++) {
            hours[i] = 0;
            printf("Vehicle %d number: ", i + 1);
            scanf("%d", &vehicleNo[i]);
            printf("Parking hours: ");
            scanf("%f", &hours[i]);
        }
        n += extra;
    }

    float total = 0;
    printf("\n%-10s %-8s\n", "Vehicle", "Hours");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-8.1f\n", vehicleNo[i], hours[i]);
        total += hours[i];
    }
    printf("Total parking hours = %.1f\n", total);

    free(vehicleNo);
    free(hours);
    vehicleNo = NULL;
    hours = NULL;
    printf("Memory released.\n");
    return 0;
}
