/*
 * Task 7: write studentRecords.txt
 * Line format: Roll Name M1 M2 M3 Total
 */
#include <stdio.h>

int main() {
    int rollNumbers[5] = {101, 102, 103, 104, 105};
    char names[5][20] = {"Ayesha", "Bilal", "Hamza", "Zainab", "Omer"};
    int marks[5][3] = {{75, 80, 85}, {65, 70, 78}, {90, 88, 92}, {55, 60, 65}, {82, 85, 80}};

    FILE *fp = fopen("studentRecords.txt", "w");
    if (fp == NULL) {
        printf("File could not be opened.\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        int total = marks[i][0] + marks[i][1] + marks[i][2];
        fprintf(fp, "%d %s %d %d %d %d\n", rollNumbers[i], names[i],
                marks[i][0], marks[i][1], marks[i][2], total);
    }
    fclose(fp);
    printf("Records saved to studentRecords.txt\n");
    return 0;
}
