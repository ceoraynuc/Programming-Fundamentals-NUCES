/*
 * Task 10: Student result processing (5 students x 3 courses)
 * displayResults, calculateTotal, calculateAverage, findHighest
 */
#include <stdio.h>

#define STUDENTS 5
#define COURSES 3

void displayResults(int m[][COURSES], int n) {
    printf("%-8s %5s %5s %5s\n", "Student", "C1", "C2", "C3");
    for (int i = 0; i < n; i++) {
        printf("%-8d", i + 1);
        for (int j = 0; j < COURSES; j++) printf(" %5d", m[i][j]);
        printf("\n");
    }
}

void calculateTotal(int m[][COURSES], int n, int totals[]) {
    for (int i = 0; i < n; i++) {
        totals[i] = 0;
        for (int j = 0; j < COURSES; j++) totals[i] += m[i][j];
    }
}

void calculateAverage(int totals[], int n, float avg[]) {
    for (int i = 0; i < n; i++) avg[i] = totals[i] / (float)COURSES;
}

void findHighest(int m[][COURSES], int n, int highest[]) {
    for (int j = 0; j < COURSES; j++) {
        highest[j] = m[0][j];
        for (int i = 1; i < n; i++)
            if (m[i][j] > highest[j]) highest[j] = m[i][j];
    }
}

char grade(float avg) {
    if (avg >= 85) return 'A';
    if (avg >= 70) return 'B';
    if (avg >= 60) return 'C';
    if (avg >= 50) return 'D';
    return 'F';
}

int main() {
    int marks[STUDENTS][COURSES] = {{75, 80, 85}, {65, 70, 78}, {90, 88, 92}, {55, 60, 65}, {82, 85, 80}};
    int totals[STUDENTS], highest[COURSES];
    float avg[STUDENTS];

    displayResults(marks, STUDENTS);
    calculateTotal(marks, STUDENTS, totals);
    calculateAverage(totals, STUDENTS, avg);
    findHighest(marks, STUDENTS, highest);

    printf("\n%-8s %6s %8s %6s\n", "Student", "Total", "Average", "Grade");
    for (int i = 0; i < STUDENTS; i++)
        printf("%-8d %6d %8.2f %6c\n", i + 1, totals[i], avg[i], grade(avg[i]));

    printf("\nHighest marks per course: ");
    for (int j = 0; j < COURSES; j++) printf("C%d=%d  ", j + 1, highest[j]);
    printf("\n");
    return 0;
}
