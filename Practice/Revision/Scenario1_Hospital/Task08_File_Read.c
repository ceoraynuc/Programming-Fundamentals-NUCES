/*
 * Task 8: File Handling - Reading Data from patientRecords.txt
 * Run Task07 first so the file exists.
 * fscanf returns the number of items read -> loop while it returns 5.
 */
#include <stdio.h>

int main() {
    int id, t1, t2, t3;
    char name[20];

    FILE *fp = fopen("patientRecords.txt", "r");
    if (fp == NULL) {
        printf("Error: patientRecords.txt not found. Run Task 7 first.\n");
        return 1;
    }

    printf("%-6s %-10s %6s %6s %6s %6s\n", "ID", "Name", "Test1", "Test2", "Test3", "Total");
    while (fscanf(fp, "%d %19s %d %d %d", &id, name, &t1, &t2, &t3) == 5) {
        printf("%-6d %-10s %6d %6d %6d %6d\n", id, name, t1, t2, t3, t1 + t2 + t3);
    }
    fclose(fp);

    /* Same file read line by line with fgets */
    char line[100];
    fp = fopen("patientRecords.txt", "r");
    printf("\nRaw lines using fgets():\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}
