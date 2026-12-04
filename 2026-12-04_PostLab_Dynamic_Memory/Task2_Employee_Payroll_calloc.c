/*
 * Post-Lab DMA Task 2: Employee Payroll (calloc)
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    int *empID = (int *)calloc(n, sizeof(int));
    float *salary = (float *)calloc(n, sizeof(float));
    if (!empID || !salary) { printf("Allocation failed!\n"); free(empID); free(salary); return 1; }

    float total = 0;
    for (int i = 0; i < n; i++) {
        printf("Employee %d ID: ", i + 1);
        scanf("%d", &empID[i]);
        printf("Employee %d salary: ", i + 1);
        scanf("%f", &salary[i]);
        total += salary[i];
    }

    printf("\n%-8s %12s\n", "EmpID", "Salary");
    for (int i = 0; i < n; i++) printf("%-8d %12.2f\n", empID[i], salary[i]);
    printf("Total salary expenditure = %.2f\n", total);
    printf("Average salary           = %.2f\n", total / n);

    free(empID);
    free(salary);
    return 0;
}
