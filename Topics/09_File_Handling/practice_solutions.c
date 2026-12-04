/* Topic 09 practice solutions */
#include <stdio.h>
#include <ctype.h>

void q1(void) {
    char name[30]; float ob, tot;
    printf("Name obtained total: "); scanf("%29s %f %f", name, &ob, &tot);
    FILE *fp = fopen("student.txt", "w");
    if (!fp) { printf("File error\n"); return; }
    fprintf(fp, "%s %.2f %.2f\n", name, ob, tot);
    fclose(fp);
    fp = fopen("student.txt", "r");
    if (!fp) { printf("File error\n"); return; }
    fscanf(fp, "%29s %f %f", name, &ob, &tot);
    fclose(fp);
    printf("%s: %.2f/%.2f = %.2f%%\n", name, ob, tot, tot > 0 ? ob / tot * 100 : 0);
}

void q2(void) {
    FILE *fp = fopen("numbers.txt", "w");
    if (!fp) return;
    for (int i = 1; i <= 20; i++) fprintf(fp, "%d\n", i);
    fclose(fp);
    int x, sum = 0;
    fp = fopen("numbers.txt", "r");
    if (!fp) return;
    while (fscanf(fp, "%d", &x) == 1) if (x % 2 == 0) sum += x;
    fclose(fp);
    printf("Sum of even numbers in file = %d\n", sum);
}

void q3(void) {
    FILE *fp = fopen("sample.txt", "w");
    if (!fp) return;
    fputs("C programming is fun\nFiles keep data safe\nPractice every day\n", fp);
    fclose(fp);
    fp = fopen("sample.txt", "r");
    if (!fp) return;
    int ch, lines = 0, words = 0, chars = 0, inWord = 0;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (isspace(ch)) inWord = 0;
        else if (!inWord) { inWord = 1; words++; }
    }
    fclose(fp);
    printf("lines=%d words=%d characters=%d\n", lines, words, chars);
}

void q4(void) {
    long acc; float t;
    printf("Account and first transaction: "); scanf("%ld %f", &acc, &t);
    FILE *fp = fopen("bank.txt", "w");
    if (!fp) return;
    fprintf(fp, "%ld\n%.2f\n", acc, t);
    fclose(fp);
    printf("Second transaction: "); scanf("%f", &t);
    fp = fopen("bank.txt", "a");
    if (!fp) return;
    fprintf(fp, "%.2f\n", t);
    fclose(fp);
    fp = fopen("bank.txt", "r");
    if (!fp) return;
    float sum = 0; int n = 0;
    fscanf(fp, "%ld", &acc);
    while (fscanf(fp, "%f", &t) == 1) { printf("Transaction %d: %.2f\n", ++n, t); sum += t; }
    fclose(fp);
    printf("Account %ld total = %.2f\n", acc, sum);
}

void q5(void) {
    FILE *fp = fopen("marks.txt", "w");                 /* create the existing file */
    if (!fp) return;
    fprintf(fp, "%-6d %-6d\n", 40, 100);
    fclose(fp);
    int ob, tot;
    fp = fopen("marks.txt", "r+");
    if (!fp) return;
    fscanf(fp, "%d %d", &ob, &tot);
    printf("Current: %d/%d. New obtained and total: ", ob, tot);
    scanf("%d %d", &ob, &tot);
    rewind(fp);
    fprintf(fp, "%-6d %-6d\n", ob, tot);
    fclose(fp);
    fp = fopen("marks.txt", "r");
    if (!fp) return;
    fscanf(fp, "%d %d", &ob, &tot);
    fclose(fp);
    printf("Updated: %d/%d\n", ob, tot);
}

void q6(void) {
    int id; float ob, tot;
    printf("ID obtained total: "); scanf("%d %f %f", &id, &ob, &tot);
    FILE *fp = fopen("result.txt", "w+");
    if (!fp) return;
    fprintf(fp, "%d %.2f %.2f %.2f\n", id, ob, tot, tot > 0 ? ob / tot * 100 : 0);
    rewind(fp);
    float per;
    fscanf(fp, "%d %f %f %f", &id, &ob, &tot, &per);
    fclose(fp);
    printf("ID %d: %.2f%% -> %s\n", id, per, per >= 50 ? "PASS" : "FAIL");
}

void q7(void) {
    int choice, roll, r; char name[30]; float m;
    do {
        printf("\n1 Add 2 Display 3 Search 4 Delete 0 Exit: ");
        if (scanf("%d", &choice) != 1) return;
        if (choice == 1) {
            printf("Roll name marks: "); scanf("%d %29s %f", &roll, name, &m);
            FILE *fp = fopen("records.txt", "a");
            if (!fp) return;
            fprintf(fp, "%d %s %.2f\n", roll, name, m);
            fclose(fp);
        } else if (choice == 2 || choice == 3) {
            if (choice == 3) { printf("Roll to search: "); scanf("%d", &roll); }
            FILE *fp = fopen("records.txt", "r");
            if (!fp) { printf("No records yet\n"); continue; }
            int found = 0;
            while (fscanf(fp, "%d %29s %f", &r, name, &m) == 3)
                if (choice == 2 || r == roll) { printf("%d %s %.2f\n", r, name, m); found = 1; }
            if (!found) printf("Nothing found\n");
            fclose(fp);
        } else if (choice == 4) {
            printf("Roll to delete: "); scanf("%d", &roll);
            FILE *in = fopen("records.txt", "r"), *out = fopen("temp.txt", "w");
            if (!in || !out) { if (in) fclose(in); if (out) fclose(out); printf("No records\n"); continue; }
            while (fscanf(in, "%d %29s %f", &r, name, &m) == 3)
                if (r != roll) fprintf(out, "%d %s %.2f\n", r, name, m);
            fclose(in); fclose(out);
            remove("records.txt"); rename("temp.txt", "records.txt");
            printf("Deleted (if it existed)\n");
        }
    } while (choice != 0);
}

void q8(void) {
    FILE *src = fopen("sample.txt", "r");
    if (!src) {                                  /* make a source file if needed */
        src = fopen("sample.txt", "w");
        if (!src) return;
        fputs("hello file copy\n", src);
        fclose(src);
        src = fopen("sample.txt", "r");
        if (!src) return;
    }
    FILE *dst = fopen("copy_upper.txt", "w");
    if (!dst) { fclose(src); return; }
    int ch; long bytes = 0;
    while ((ch = fgetc(src)) != EOF) { fputc(toupper(ch), dst); bytes++; }
    fclose(src); fclose(dst);
    printf("Copied %ld bytes into copy_upper.txt\n", bytes);
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
