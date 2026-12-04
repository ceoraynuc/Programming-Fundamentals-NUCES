/*
 * Files Task 5: Student result - write (w) then read (r)
 */
#include <stdio.h>

int main() {
    char name[50];
    float obtained, total, percentage;

    printf("Enter student name (one word): ");
    scanf("%49s", name);
    printf("Enter obtained marks: ");
    scanf("%f", &obtained);
    printf("Enter total marks: ");
    scanf("%f", &total);
    if (total <= 0) { printf("Total marks must be positive.\n"); return 1; }
    percentage = obtained / total * 100;

    FILE *fp = fopen("student.txt", "w");
    if (fp == NULL) { printf("Cannot open student.txt\n"); return 1; }
    fprintf(fp, "%s %.2f %.2f %.2f\n", name, obtained, total, percentage);
    fclose(fp);

    char rName[50];
    float rObt, rTot, rPer;
    fp = fopen("student.txt", "r");
    if (fp == NULL) { printf("Cannot open student.txt\n"); return 1; }
    fscanf(fp, "%49s %f %f %f", rName, &rObt, &rTot, &rPer);
    fclose(fp);

    printf("\n--- Data read from student.txt ---\n");
    printf("Name       : %s\n", rName);
    printf("Obtained   : %.2f\n", rObt);
    printf("Total      : %.2f\n", rTot);
    printf("Percentage : %.2f%%\n", rPer);
    return 0;
}
