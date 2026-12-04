/*
 * EXTRA 11 - Structures with functions: pass by value, pass by pointer,
 * return a struct, nested struct, typedef, array of structs sorted by field.
 */
#include <stdio.h>
#include <string.h>

typedef struct {
    int day, month, year;
} Date;

typedef struct {
    int id;
    char name[30];
    float salary;
    Date joining;              /* nested structure */
} Employee;

void display(Employee e) {                 /* copy - changes are NOT kept */
    printf("%-3d %-10s %9.2f  joined %02d/%02d/%d\n", e.id, e.name, e.salary,
           e.joining.day, e.joining.month, e.joining.year);
}

void giveRaise(Employee *e, float percent) { /* pointer - changes ARE kept */
    e->salary += e->salary * percent / 100;
}

Employee createEmployee(int id, const char *name, float salary, int d, int m, int y) {
    Employee e;
    e.id = id;
    strcpy(e.name, name);
    e.salary = salary;
    e.joining = (Date){d, m, y};
    return e;
}

void sortBySalary(Employee arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (arr[j].salary < arr[j + 1].salary) {
                Employee t = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = t;  /* whole struct swap */
            }
}

int main() {
    Employee staff[3];
    staff[0] = createEmployee(1, "Kamran", 85000, 1, 3, 2020);
    staff[1] = createEmployee(2, "Hina", 120000, 15, 7, 2018);
    staff[2] = createEmployee(3, "Saad", 65000, 10, 1, 2023);

    printf("Before raise:\n");
    for (int i = 0; i < 3; i++) display(staff[i]);

    for (int i = 0; i < 3; i++)
        if (staff[i].joining.year <= 2020) giveRaise(&staff[i], 10);

    sortBySalary(staff, 3);
    printf("\nAfter 10%% raise (joined 2020 or before), sorted by salary:\n");
    for (int i = 0; i < 3; i++) display(staff[i]);

    printf("\nsizeof(Date) = %zu, sizeof(Employee) = %zu\n", sizeof(Date), sizeof(Employee));
    return 0;
}
