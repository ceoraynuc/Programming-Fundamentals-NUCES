/*
 * Files Task 8: Result processing with w+
 * w+ = create/empty the file, then both write AND read with the same FILE*.
 */
#include <stdio.h>

int main() {
    int id;
    float obtained, total, percentage;

    FILE *fp = fopen("result.txt", "w+");
    if (fp == NULL) { printf("Cannot open result.txt\n"); return 1; }

    printf("Enter student ID: ");
    scanf("%d", &id);
    printf("Enter obtained marks: ");
    scanf("%f", &obtained);
    printf("Enter total marks: ");
    scanf("%f", &total);
    if (total <= 0) { printf("Total must be positive.\n"); fclose(fp); return 1; }
    percentage = obtained / total * 100;

    fprintf(fp, "%d %.2f %.2f %.2f\n", id, obtained, total, percentage);

    rewind(fp);                         /* go back to read what we wrote */
    int rId;
    float rObt, rTot, rPer;
    fscanf(fp, "%d %f %f %f", &rId, &rObt, &rTot, &rPer);
    fclose(fp);

    printf("\n--- Data read back from result.txt ---\n");
    printf("Student ID : %d\n", rId);
    printf("Obtained   : %.2f\n", rObt);
    printf("Total      : %.2f\n", rTot);
    printf("Percentage : %.2f%%\n", rPer);
    printf("Status     : %s\n", rPer >= 50 ? "PASS" : "FAIL");
    return 0;
}
