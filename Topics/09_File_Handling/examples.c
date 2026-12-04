/* Topic 09 examples: text write/read, append, fgets, fgetc, fseek/ftell, binary struct file, delete record */
#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    FILE *fp;

    /* Beginner: write and read */
    fp = fopen("students.txt", "w");
    if (!fp) return 1;
    fprintf(fp, "%d %s %.1f\n", 1, "Ali", 78.5);
    fprintf(fp, "%d %s %.1f\n", 2, "Sara", 91.0);
    fclose(fp);

    fp = fopen("students.txt", "a");
    if (!fp) return 1;
    fprintf(fp, "%d %s %.1f\n", 3, "Usman", 66.0);   /* append */
    fclose(fp);

    int roll; char name[20]; float marks;
    fp = fopen("students.txt", "r");
    if (!fp) return 1;
    printf("fscanf read:\n");
    while (fscanf(fp, "%d %19s %f", &roll, name, &marks) == 3)
        printf("  %d %-6s %.1f\n", roll, name, marks);

    /* Intermediate: rewind, fgets, fgetc, ftell */
    rewind(fp);
    char line[80];
    int lines = 0;
    while (fgets(line, sizeof(line), fp)) lines++;
    printf("lines (fgets) = %d\n", lines);

    rewind(fp);
    int ch, chars = 0;
    while ((ch = fgetc(fp)) != EOF) chars++;
    fseek(fp, 0, SEEK_END);
    printf("characters (fgetc) = %d, size via ftell = %ld bytes\n", chars, ftell(fp));
    fclose(fp);

    /* Advanced: delete roll 2 using a temp file */
    FILE *in = fopen("students.txt", "r");
    FILE *out = fopen("temp.txt", "w");
    if (!in || !out) return 1;
    while (fscanf(in, "%d %19s %f", &roll, name, &marks) == 3)
        if (roll != 2) fprintf(out, "%d %s %.1f\n", roll, name, marks);
    fclose(in); fclose(out);
    remove("students.txt");
    rename("temp.txt", "students.txt");
    printf("Deleted roll 2. File now:\n");
    fp = fopen("students.txt", "r");
    if (!fp) return 1;
    while (fgets(line, sizeof(line), fp)) printf("  %s", line);
    fclose(fp);

    /* Advanced: binary file of structs + random access */
    struct Student list[3] = {{10, "Hina", 88}, {11, "Omar", 72.5f}, {12, "Zoya", 95}};
    fp = fopen("students.bin", "wb");
    if (!fp) return 1;
    fwrite(list, sizeof(struct Student), 3, fp);
    fclose(fp);

    struct Student s;
    fp = fopen("students.bin", "rb");
    if (!fp) return 1;
    fseek(fp, 2 * sizeof(struct Student), SEEK_SET);   /* jump to 3rd record */
    fread(&s, sizeof(struct Student), 1, fp);
    printf("3rd binary record: %d %s %.1f\n", s.roll, s.name, s.marks);
    fclose(fp);
    return 0;
}
