/*
 * Task 6: semesterResults[2 semesters][3 courses][4 students]
 * Display, student-wise totals in each semester, highest in each course,
 * and semester-wise totals.
 */
#include <stdio.h>

int main() {
    int semesterResults[2][3][4] = {
        { {75, 80, 85, 90}, {65, 70, 78, 82}, {90, 88, 92, 95} },
        { {80, 85, 88, 92}, {70, 75, 80, 85}, {85, 90, 95, 88} }
    };

    for (int s = 0; s < 2; s++) {
        int semesterTotal = 0;
        printf("===== Semester %d =====\n", s + 1);
        for (int c = 0; c < 3; c++) {
            printf("Course %d: ", c + 1);
            for (int st = 0; st < 4; st++) {
                printf("%4d", semesterResults[s][c][st]);
                semesterTotal += semesterResults[s][c][st];
            }
            printf("\n");
        }

        for (int st = 0; st < 4; st++) {
            int total = 0;
            for (int c = 0; c < 3; c++) total += semesterResults[s][c][st];
            printf("Student %d total = %d\n", st + 1, total);
        }

        for (int c = 0; c < 3; c++) {
            int high = semesterResults[s][c][0];
            for (int st = 1; st < 4; st++)
                if (semesterResults[s][c][st] > high) high = semesterResults[s][c][st];
            printf("Course %d highest = %d\n", c + 1, high);
        }
        printf("Semester %d total = %d\n\n", s + 1, semesterTotal);
    }
    return 0;
}
