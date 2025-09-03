#include <stdio.h>

int main() {
    int matrix[4][4] = {
        {5, 4, 3, 2},
        {4, 5, 4, 3},
        {3, 4, 5, 4},
        {2, 3, 4, 5}
    };
    float rowAverages[4];

    // Calculate the average of each row
    for (int i = 0; i < 4; i++) {
        int rowSum = 0;
        for (int j = 0; j < 4; j++) {
            rowSum += matrix[i][j];
        }
        rowAverages[i] = rowSum / 4.0;
    }

    // Display matrix and row averages in table format
    printf("Matrix:\n");
    printf("+---+---+---+---+\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("| %d ", matrix[i][j]);
        }
        printf("|\n+---+---+---+---+\n");
    }

    printf("\nOutput:\n");
    printf("AVERAGE:\n");
    for (int i = 0; i < 4; i++) {
        printf("ROW %d = %.1f\n", i, rowAverages[i]);
    }

    return 0;
}
