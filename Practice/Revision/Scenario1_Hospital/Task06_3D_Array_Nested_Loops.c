/*
 * Task 6: 3D array medicalRecords[2 departments][3 tests][4 patients]
 * - display all records (3 nested loops)
 * - patient-wise totals (sum over tests for each patient in each dept)
 * - highest result in each test (per department)
 */
#include <stdio.h>

int main() {
    int medicalRecords[2][3][4] = {
        { {75, 80, 85, 90}, {65, 70, 78, 82}, {90, 88, 92, 95} },
        { {80, 85, 88, 92}, {70, 75, 80, 85}, {85, 90, 95, 88} }
    };

    /* 1. Display all records */
    for (int d = 0; d < 2; d++) {
        printf("Department %d\n", d + 1);
        for (int t = 0; t < 3; t++) {
            printf("  Test %d: ", t + 1);
            for (int p = 0; p < 4; p++) {
                printf("%4d", medicalRecords[d][t][p]);
            }
            printf("\n");
        }
    }

    /* 2. Patient-wise totals */
    printf("\nPatient-wise totals\n");
    for (int d = 0; d < 2; d++) {
        for (int p = 0; p < 4; p++) {
            int total = 0;
            for (int t = 0; t < 3; t++) {
                total += medicalRecords[d][t][p];
            }
            printf("  Dept %d Patient %d total = %d\n", d + 1, p + 1, total);
        }
    }

    /* 3. Highest result in each test */
    printf("\nHighest result in each test\n");
    for (int d = 0; d < 2; d++) {
        for (int t = 0; t < 3; t++) {
            int highest = medicalRecords[d][t][0];
            for (int p = 1; p < 4; p++) {
                if (medicalRecords[d][t][p] > highest)
                    highest = medicalRecords[d][t][p];
            }
            printf("  Dept %d Test %d highest = %d\n", d + 1, t + 1, highest);
        }
    }
    return 0;
}
