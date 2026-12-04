/*
 * Task 10: Hospital report - 5 patients x 3 tests
 * Functions: displayRecords, calculateTotal, calculateAverage, findHighest
 */
#include <stdio.h>

#define PATIENTS 5
#define TESTS 3

void displayRecords(int r[][TESTS], int rows) {
    printf("%-9s %6s %6s %6s\n", "Patient", "Test1", "Test2", "Test3");
    for (int i = 0; i < rows; i++) {
        printf("%-9d", i + 1);
        for (int j = 0; j < TESTS; j++) printf(" %6d", r[i][j]);
        printf("\n");
    }
}

int calculateTotal(int row[], int cols) {
    int total = 0;
    for (int j = 0; j < cols; j++) total += row[j];
    return total;
}

float calculateAverage(int row[], int cols) {
    return (float)calculateTotal(row, cols) / cols;
}

/* highest result in a given test (column) */
int findHighest(int r[][TESTS], int rows, int test) {
    int highest = r[0][test];
    for (int i = 1; i < rows; i++)
        if (r[i][test] > highest) highest = r[i][test];
    return highest;
}

int main() {
    int records[PATIENTS][TESTS] = {
        {75, 80, 85}, {65, 90, 70}, {88, 92, 79}, {55, 60, 65}, {82, 85, 80}
    };

    printf("===== HOSPITAL MEDICAL REPORT =====\n\n");
    displayRecords(records, PATIENTS);

    printf("\n%-9s %6s %8s\n", "Patient", "Total", "Average");
    for (int i = 0; i < PATIENTS; i++) {
        printf("%-9d %6d %8.2f\n", i + 1,
               calculateTotal(records[i], TESTS),
               calculateAverage(records[i], TESTS));
    }

    printf("\nHighest result in each test:\n");
    for (int t = 0; t < TESTS; t++)
        printf("  Test %d -> %d\n", t + 1, findHighest(records, PATIENTS, t));
    return 0;
}
