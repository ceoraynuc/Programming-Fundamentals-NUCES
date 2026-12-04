/*
 * Task 8: read studentRecords.txt (run Task 7 first)
 */
#include <stdio.h>

int main() {
    int roll, m1, m2, m3, total;
    char name[20];
    FILE *fp = fopen("studentRecords.txt", "r");
    if (fp == NULL) {
        printf("studentRecords.txt not found. Run Task 7 first.\n");
        return 1;
    }

    printf("%-6s %-8s %4s %4s %4s %6s\n", "Roll", "Name", "C1", "C2", "C3", "Total");
    while (fscanf(fp, "%d %19s %d %d %d %d", &roll, name, &m1, &m2, &m3, &total) == 6) {
        printf("%-6d %-8s %4d %4d %4d %6d\n", roll, name, m1, m2, m3, total);
    }
    fclose(fp);
    return 0;
}
