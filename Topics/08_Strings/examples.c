/* Topic 08 examples: string basics, string.h, ctype.h, 2D char arrays, tokens */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main() {
    /* Beginner: memory layout */
    char word[8] = "FAST";
    printf("\"%s\" size=%zu length=%zu\n", word, sizeof(word), strlen(word));
    for (int i = 0; i <= (int)strlen(word); i++)
        printf("[%d]='%c'(%d) ", i, word[i] ? word[i] : '0', word[i]);
    printf("\n\n");

    /* string.h */
    char first[30] = "Rayyan", last[30] = "Ahmed", full[70], copy[30];
    strcpy(copy, first);
    strcpy(full, first);
    strcat(full, " ");
    strcat(full, last);
    printf("copy=%s full=%s (len %zu)\n", copy, full, strlen(full));
    printf("strcmp(\"apple\",\"banana\")=%d  strcmp(\"cat\",\"cat\")=%d\n",
           strcmp("apple", "banana") < 0 ? -1 : 1, strcmp("cat", "cat"));

    char *pos = strchr(full, 'y');
    if (pos) printf("'y' at index %ld\n", (long)(pos - full));
    char *sub = strstr(full, "Ahm");
    if (sub) printf("\"Ahm\" found at index %ld\n", (long)(sub - full));
    char file[] = "report.final.pdf";
    printf("extension of %s = %s\n\n", file, strrchr(file, '.') + 1);

    /* ctype.h: count and convert */
    char line[] = "Hello World 2026!";
    int up = 0, low = 0, dig = 0, sp = 0;
    for (int i = 0; line[i]; i++) {
        if (isupper((unsigned char)line[i])) up++;
        else if (islower((unsigned char)line[i])) low++;
        else if (isdigit((unsigned char)line[i])) dig++;
        else if (isspace((unsigned char)line[i])) sp++;
        line[i] = toupper((unsigned char)line[i]);
    }
    printf("upper=%d lower=%d digits=%d spaces=%d -> %s\n\n", up, low, dig, sp, line);

    /* 2D char array: sort names */
    char names[5][20] = {"Zain", "Ali", "Maryam", "Bilal", "Hira"};
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4 - i; j++)
            if (strcmp(names[j], names[j + 1]) > 0) {
                char t[20];
                strcpy(t, names[j]); strcpy(names[j], names[j + 1]); strcpy(names[j + 1], t);
            }
    printf("Sorted: ");
    for (int i = 0; i < 5; i++) printf("%s ", names[i]);

    /* Advanced: strtok, atoi, sprintf, sscanf */
    char csv[] = "101,Ali,85";
    char *tok = strtok(csv, ",");
    int field = 0;
    printf("\nTokens: ");
    while (tok) { printf("[%s] ", tok); if (field == 2) printf("(marks+5=%d) ", atoi(tok) + 5); field++; tok = strtok(NULL, ","); }

    char buf[50];
    sprintf(buf, "Roll %d scored %.1f", 7, 88.5);
    int r; float m;
    sscanf(buf, "Roll %d scored %f", &r, &m);
    printf("\nbuf=\"%s\" -> r=%d m=%.1f\n", buf, r, m);
    return 0;
}
