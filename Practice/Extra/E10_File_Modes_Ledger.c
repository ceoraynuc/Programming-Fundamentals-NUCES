/*
 * EXTRA 10 - All file modes in one program: w, a, r, r+, w+
 * Builds a ledger, appends to it, reads it, updates the header with r+,
 * and writes a summary with w+.
 */
#include <stdio.h>

int main() {
    FILE *fp;
    int amount, total = 0, count = 0;

    /* w : create / overwrite */
    fp = fopen("ledger.txt", "w");
    if (!fp) return 1;
    fprintf(fp, "%d\n%d\n", 5000, -1200);
    fclose(fp);

    /* a : add at end without deleting */
    fp = fopen("ledger.txt", "a");
    if (!fp) return 1;
    fprintf(fp, "%d\n%d\n", 3000, -700);
    fclose(fp);

    /* r : read */
    fp = fopen("ledger.txt", "r");
    if (!fp) return 1;
    printf("Ledger entries:\n");
    while (fscanf(fp, "%d", &amount) == 1) {
        printf("  %+d\n", amount);
        total += amount;
        count++;
    }
    fclose(fp);
    printf("Entries: %d, Net balance: %d\n", count, total);

    /* r+ : read and overwrite first value (same width keeps file valid) */
    fp = fopen("ledger.txt", "r+");
    if (!fp) return 1;
    fscanf(fp, "%d", &amount);
    printf("\nFirst entry was %d, changing it to 6000\n", amount);
    rewind(fp);                       /* go back to start */
    fprintf(fp, "%d", 6000);          /* 4 digits over 4 digits */
    fclose(fp);

    /* w+ : write then read back the same file */
    fp = fopen("summary.txt", "w+");
    if (!fp) return 1;
    fprintf(fp, "Entries %d Net %d\n", count, total + 1000);
    rewind(fp);
    char word1[20], word2[20];
    int c, net;
    fscanf(fp, "%19s %d %19s %d", word1, &c, word2, &net);
    printf("summary.txt -> %s=%d %s=%d\n", word1, c, word2, net);
    fclose(fp);
    return 0;
}
