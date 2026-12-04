/*
 * Lab Practice Task 05: University Department - EMBEDDED nested structure
 * struct Head is declared INSIDE struct Department.
 */
#include <stdio.h>

struct Department {
    int deptID;
    char deptName[50];
    int enrolledStudents;

    struct Head {
        int employeeID;
        char name[50];
        char designation[30];
    } head;
};

int main() {
    struct Department d;

    printf("Enter department ID: ");
    scanf("%d", &d.deptID);
    printf("Enter department name: ");
    scanf(" %49[^\n]", d.deptName);
    printf("Enter number of enrolled students: ");
    scanf("%d", &d.enrolledStudents);
    printf("Enter head employee ID: ");
    scanf("%d", &d.head.employeeID);
    printf("Enter head name: ");
    scanf(" %49[^\n]", d.head.name);
    printf("Enter head designation: ");
    scanf(" %29[^\n]", d.head.designation);

    printf("\n----- Department -----\n");
    printf("ID       : %d\n", d.deptID);
    printf("Name     : %s\n", d.deptName);
    printf("Students : %d\n", d.enrolledStudents);
    printf("----- Head -----\n");
    printf("Emp ID      : %d\n", d.head.employeeID);
    printf("Name        : %s\n", d.head.name);
    printf("Designation : %s\n", d.head.designation);
    return 0;
}
