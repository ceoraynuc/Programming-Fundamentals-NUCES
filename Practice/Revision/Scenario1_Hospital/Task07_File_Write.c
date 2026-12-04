/*
 * Task 7: File Handling - Writing Data to patientRecords.txt
 * Format of each line:  ID Name Test1 Test2 Test3
 */
#include <stdio.h>

int main() {
    int  patientID[5]     = {101, 102, 103, 104, 105};
    char names[5][20]     = {"Ali", "Sara", "Ahmed", "Fatima", "Usman"};
    int  results[5][3]    = {{75, 80, 85}, {65, 90, 70}, {88, 92, 79}, {55, 60, 65}, {82, 85, 80}};

    FILE *fp = fopen("patientRecords.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create file!\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        fprintf(fp, "%d %s %d %d %d\n", patientID[i], names[i],
                results[i][0], results[i][1], results[i][2]);
    }
    fclose(fp);

    printf("5 patient records written to patientRecords.txt\n");
    return 0;
}
