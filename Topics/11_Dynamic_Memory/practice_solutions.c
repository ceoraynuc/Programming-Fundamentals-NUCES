/* Topic 11 practice solutions */
#include <stdio.h>
#include <stdlib.h>

void q1(void) {
    int n; printf("N: "); scanf("%d", &n);
    if (n <= 0) return;
    int *a = malloc(n * sizeof(int));
    if (!a) { printf("Allocation failed\n"); return; }
    long sum = 0;
    for (int i = 0; i < n; i++) { printf("Value %d: ", i + 1); scanf("%d", &a[i]); sum += a[i]; }
    printf("Sum=%ld Average=%.2f\n", sum, (float)sum / n);
    free(a);
}

void q2(void) {
    int n; printf("N: "); scanf("%d", &n);
    if (n <= 0) return;
    float *m = calloc(n, sizeof(float));
    if (!m) return;
    printf("After calloc: ");
    for (int i = 0; i < n; i++) printf("%.1f ", m[i]);
    float hi = 0;
    for (int i = 0; i < n; i++) { printf("\nMarks %d: ", i + 1); scanf("%f", &m[i]); if (i == 0 || m[i] > hi) hi = m[i]; }
    printf("Highest = %.2f\n", hi);
    free(m);
}

void q3(void) {
    int n, extra; printf("Products: "); scanf("%d", &n);
    if (n <= 0) return;
    float *p = malloc(n * sizeof(float));
    if (!p) return;
    for (int i = 0; i < n; i++) { printf("Price %d: ", i + 1); scanf("%f", &p[i]); }
    printf("More products: "); scanf("%d", &extra);
    if (extra > 0) {
        float *t = realloc(p, (n + extra) * sizeof(float));
        if (!t) { free(p); return; }
        p = t;
        for (int i = n; i < n + extra; i++) { printf("Price %d: ", i + 1); scanf("%f", &p[i]); }
        n += extra;
    }
    float total = 0;
    for (int i = 0; i < n; i++) total += p[i];
    printf("Total bill = %.2f\n", total);
    free(p);
}

void q4(void) {
    int *list = NULL, count = 0, ch, val;
    do {
        printf("\n1 Add 2 Remove 3 Show 0 Exit: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 1) {
            printf("Roll: "); scanf("%d", &val);
            int *t = realloc(list, (count + 1) * sizeof(int));   /* realloc(NULL, ..) acts like malloc */
            if (!t) break;
            list = t; list[count++] = val;
        } else if (ch == 2) {
            printf("Roll to remove: "); scanf("%d", &val);
            int pos = -1;
            for (int i = 0; i < count; i++) if (list[i] == val) { pos = i; break; }
            if (pos < 0) printf("Not found\n");
            else { for (int i = pos; i < count - 1; i++) list[i] = list[i + 1]; count--; }
        } else if (ch == 3) {
            printf("Rolls (%d): ", count);
            for (int i = 0; i < count; i++) printf("%d ", list[i]);
        }
    } while (ch != 0);
    free(list);
}

void q5(void) {
    int cap = 4, len = 0, ch;
    char *s = malloc(cap);
    if (!s) return;
    printf("Type a sentence: ");
    getchar();                                         /* leftover newline */
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (len + 1 >= cap) {                          /* +1 keeps room for '\0' */
            cap *= 2;
            char *t = realloc(s, cap);
            if (!t) { free(s); return; }
            s = t;
        }
        s[len++] = (char)ch;
    }
    s[len] = '\0';
    printf("You typed \"%s\" (%d chars, buffer %d bytes)\n", s, len, cap);
    free(s);
}

void q6(void) {
    int n1 = 3, n2 = 4;
    int *a = malloc(n1 * sizeof(int)), *b = malloc(n2 * sizeof(int));
    if (!a || !b) { free(a); free(b); return; }
    for (int i = 0; i < n1; i++) a[i] = (i + 1) * 2;
    for (int i = 0; i < n2; i++) b[i] = (i + 1) * 5;
    int *m = malloc((n1 + n2) * sizeof(int));
    if (!m) { free(a); free(b); return; }
    for (int i = 0; i < n1; i++) m[i] = a[i];
    for (int i = 0; i < n2; i++) m[n1 + i] = b[i];
    printf("Merged: ");
    for (int i = 0; i < n1 + n2; i++) printf("%d ", m[i]);
    printf("\n");
    free(a); free(b); free(m);
}

void q7(void) {
    int r, c; printf("Rows cols: "); scanf("%d %d", &r, &c);
    if (r <= 0 || c <= 0) return;
    int **m = malloc(r * sizeof(int *));
    if (!m) return;
    for (int i = 0; i < r; i++) {
        m[i] = malloc(c * sizeof(int));
        if (!m[i]) { for (int k = 0; k < i; k++) free(m[k]); free(m); return; }
        for (int j = 0; j < c; j++) { printf("m[%d][%d]: ", i, j); scanf("%d", &m[i][j]); }
    }
    printf("Transpose:\n");
    for (int j = 0; j < c; j++) { for (int i = 0; i < r; i++) printf("%4d", m[i][j]); printf("\n"); }
    for (int i = 0; i < r; i++) free(m[i]);
    free(m);
}

typedef struct { int id; int days; } Patient;
void q8(void) {
    Patient *p = NULL;
    int n = 0, batch, more = 1;
    while (more) {
        printf("How many patients in this batch (0 to stop): ");
        if (scanf("%d", &batch) != 1 || batch <= 0) break;
        Patient *t = realloc(p, (n + batch) * sizeof(Patient));
        if (!t) { free(p); return; }
        p = t;
        for (int i = n; i < n + batch; i++) {
            printf("ID days: ");
            if (scanf("%d %d", &p[i].id, &p[i].days) != 2) { p[i].id = 0; p[i].days = 0; }
        }
        n += batch;
    }
    if (n == 0) { free(p); return; }
    int rem; printf("ID to remove (-1 for none): "); scanf("%d", &rem);
    for (int i = 0; i < n; i++)
        if (p[i].id == rem) { for (int k = i; k < n - 1; k++) p[k] = p[k + 1]; n--; break; }
    int total = 0, longest = 0;
    for (int i = 0; i < n; i++) { total += p[i].days; if (p[i].days > p[longest].days) longest = i; }
    printf("Patients=%d total days=%d", n, total);
    if (n > 0) printf(" longest stay: ID %d (%d days)", p[longest].id, p[longest].days);
    printf("\n");
    free(p);
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
