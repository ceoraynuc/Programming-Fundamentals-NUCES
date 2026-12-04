/*
 * Files Task 7: Student record update with r+
 * r+ needs the file to EXIST already. If marks.txt is missing,
 * this program creates it once with sample values (45 100).
 *
 * Note: when overwriting with r+, if the new text is shorter than the old
 * text, leftover characters remain. Padding with spaces (%-6d) avoids that.
 */
#include <stdio.h>

int main() {
    int obtained, total;
    FILE *fp = fopen("marks.txt", "r+");

    if (fp == NULL) {                       /* create the "existing" file once */
        fp = fopen("marks.txt", "w");
        if (fp == NULL) { printf("Cannot create marks.txt\n"); return 1; }
        fprintf(fp, "%-6d %-6d\n", 45, 100);
        fclose(fp);
        fp = fopen("marks.txt", "r+");
        if (fp == NULL) { printf("Cannot open marks.txt\n"); return 1; }
    }

    fscanf(fp, "%d %d", &obtained, &total);
    printf("Existing record -> Obtained: %d / Total: %d\n", obtained, total);

    printf("Enter updated obtained marks: ");
    scanf("%d", &obtained);
    printf("Enter updated total marks: ");
    scanf("%d", &total);

    rewind(fp);                             /* cursor back to start */
    fprintf(fp, "%-6d %-6d\n", obtained, total);
    fclose(fp);

    fp = fopen("marks.txt", "r");
    if (fp == NULL) { printf("Cannot open marks.txt\n"); return 1; }
    fscanf(fp, "%d %d", &obtained, &total);
    fclose(fp);
    printf("Updated record  -> Obtained: %d / Total: %d\n", obtained, total);
    return 0;
}
