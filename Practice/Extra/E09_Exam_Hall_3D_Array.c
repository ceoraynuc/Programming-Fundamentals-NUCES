/*
 * EXTRA 09 - 3D array: seats[2 halls][3 rows][4 seats] (1 = occupied, 0 = empty)
 * Count occupied per hall and per row, find fullest row, find empty seats.
 */
#include <stdio.h>

int main() {
    int seats[2][3][4] = {
        { {1, 1, 0, 1}, {1, 1, 1, 1}, {0, 0, 1, 0} },
        { {1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 1, 0} }
    };
    int bestHall = 0, bestRow = 0, bestCount = -1;

    for (int h = 0; h < 2; h++) {
        int hallCount = 0;
        printf("Hall %d\n", h + 1);
        for (int r = 0; r < 3; r++) {
            int rowCount = 0;
            printf("  Row %d: ", r + 1);
            for (int s = 0; s < 4; s++) {
                printf("%c ", seats[h][r][s] ? 'X' : '_');
                rowCount += seats[h][r][s];
            }
            printf(" (%d occupied)\n", rowCount);
            hallCount += rowCount;
            if (rowCount > bestCount) { bestCount = rowCount; bestHall = h; bestRow = r; }
        }
        printf("  Hall %d occupancy: %d/12 = %.1f%%\n", h + 1, hallCount, hallCount * 100.0 / 12);
    }
    printf("\nFullest row: Hall %d Row %d (%d seats)\n", bestHall + 1, bestRow + 1, bestCount);

    printf("Empty seats: ");
    for (int h = 0; h < 2; h++)
        for (int r = 0; r < 3; r++)
            for (int s = 0; s < 4; s++)
                if (!seats[h][r][s]) printf("H%dR%dS%d ", h + 1, r + 1, s + 1);
    printf("\n");
    return 0;
}
