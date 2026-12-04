/* Topic 10 practice solutions */
#include <stdio.h>
#include <string.h>

struct Book { int id; char title[40]; char author[30]; float price; int issued; };

void q1(void) {
    struct Book b;
    printf("ID: "); scanf("%d", &b.id);
    printf("Title: "); scanf(" %39[^\n]", b.title);
    printf("Author: "); scanf(" %29[^\n]", b.author);
    printf("Price: "); scanf("%f", &b.price);
    printf("\n%d | %s | %s | Rs. %.2f\n", b.id, b.title, b.author, b.price);
}

typedef struct { char name[20]; float price; int qty; } Product;
void q2(void) {
    Product p[3] = {{"Pen", 25, 100}, {"Notebook", 180, 40}, {"Bag", 1500, 5}};
    float total = 0;
    for (int i = 0; i < 3; i++) {
        printf("%-10s %8.2f x %3d = %9.2f\n", p[i].name, p[i].price, p[i].qty, p[i].price * p[i].qty);
        total += p[i].price * p[i].qty;
    }
    printf("Stock value = %.2f\n", total);
}

struct Time { int h, m, s; };
void q3(void) {
    struct Time a, b, r;
    printf("Time 1 (h m s): "); scanf("%d %d %d", &a.h, &a.m, &a.s);
    printf("Time 2 (h m s): "); scanf("%d %d %d", &b.h, &b.m, &b.s);
    int total = (a.h + b.h) * 3600 + (a.m + b.m) * 60 + a.s + b.s;
    r.h = total / 3600; r.m = total % 3600 / 60; r.s = total % 60;
    printf("Sum = %02d:%02d:%02d\n", r.h, r.m, r.s);
}

struct Account { long number; char holder[30]; float balance; };
void deposit(struct Account *a, float amt) { if (amt > 0) a->balance += amt; }
int withdraw(struct Account *a, float amt) {
    if (amt <= 0 || amt > a->balance) return 0;
    a->balance -= amt; return 1;
}
void q4(void) {
    struct Account acc = {123456, "Rayyan", 5000};
    deposit(&acc, 2500);
    if (!withdraw(&acc, 10000)) printf("Withdraw 10000 failed\n");
    withdraw(&acc, 1500);
    printf("%ld %s balance %.2f\n", acc.number, acc.holder, acc.balance);
}

struct Student { int roll; char name[20]; int marks[3]; };
void q5(void) {
    struct Student s[5] = {{1, "Ali", {70, 80, 90}}, {2, "Sara", {88, 92, 95}}, {3, "Omar", {60, 55, 70}},
                           {4, "Hina", {90, 85, 80}}, {5, "Zain", {75, 65, 85}}};
    int best = 0, bestTotal = -1;
    for (int i = 0; i < 5; i++) {
        int t = s[i].marks[0] + s[i].marks[1] + s[i].marks[2];
        printf("%d %-5s total %3d avg %.2f\n", s[i].roll, s[i].name, t, t / 3.0);
        if (t > bestTotal) { bestTotal = t; best = i; }
    }
    printf("Topper: %s (%d)\n", s[best].name, bestTotal);
}

struct Address { char city[20]; char street[30]; };
struct Employee { int id; char name[20]; struct Address addr; };
void q6(void) {
    struct Employee e[4] = {{1, "Kamran", {"Lahore", "Mall Road"}}, {2, "Ayesha", {"Karachi", "Shahrah-e-Faisal"}},
                            {3, "Bilal", {"Lahore", "Ferozepur Road"}}, {4, "Nida", {"Islamabad", "Blue Area"}}};
    char city[20]; int found = 0;
    printf("City to search: "); scanf("%19s", city);
    for (int i = 0; i < 4; i++)
        if (strcmp(e[i].addr.city, city) == 0) { printf("%d %s - %s\n", e[i].id, e[i].name, e[i].addr.street); found = 1; }
    if (!found) printf("No employee in %s\n", city);
}

struct Rec { char name[20]; int marks; };
void printRecs(struct Rec r[], int n) { for (int i = 0; i < n; i++) printf("  %-6s %d\n", r[i].name, r[i].marks); }
void q7(void) {
    struct Rec r[5] = {{"Zara", 77}, {"Ahmed", 91}, {"Maha", 65}, {"Bilal", 91}, {"Daniyal", 80}};
    for (int i = 0; i < 4; i++) for (int j = 0; j < 4 - i; j++)
        if (strcmp(r[j].name, r[j + 1].name) > 0) { struct Rec t = r[j]; r[j] = r[j + 1]; r[j + 1] = t; }
    printf("By name:\n"); printRecs(r, 5);
    for (int i = 0; i < 4; i++) for (int j = 0; j < 4 - i; j++)
        if (r[j].marks < r[j + 1].marks) { struct Rec t = r[j]; r[j] = r[j + 1]; r[j + 1] = t; }
    printf("By marks (desc):\n"); printRecs(r, 5);
}

void q8(void) {
    struct Book lib[4] = {{1, "C Programming", "Kernighan", 1200, 0}, {2, "Data Structures", "Lipschutz", 950, 0},
                          {3, "Discrete Maths", "Rosen", 1500, 0}, {4, "Calculus", "Thomas", 1100, 0}};
    int ch, id;
    do {
        printf("\n1 Issue 2 Return 3 List available 0 Exit: ");
        if (scanf("%d", &ch) != 1) return;
        if (ch == 1 || ch == 2) {
            printf("Book ID: "); scanf("%d", &id);
            if (id < 1 || id > 4) { printf("No such book\n"); continue; }
            struct Book *b = &lib[id - 1];
            if (ch == 1) { if (b->issued) printf("Already issued\n"); else { b->issued = 1; printf("Issued %s\n", b->title); } }
            else { if (!b->issued) printf("Not issued\n"); else { b->issued = 0; printf("Returned %s\n", b->title); } }
        } else if (ch == 3) {
            for (int i = 0; i < 4; i++) if (!lib[i].issued) printf("%d %s by %s\n", lib[i].id, lib[i].title, lib[i].author);
        }
    } while (ch != 0);
}

int main() {
    void (*q[])(void) = {q1, q2, q3, q4, q5, q6, q7, q8};
    int c; printf("Question number (1-8): ");
    if (scanf("%d", &c) == 1 && c >= 1 && c <= 8) q[c - 1]();
    else printf("Invalid choice\n");
    return 0;
}
