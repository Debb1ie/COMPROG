#include <stdio.h>

int main() {
    int rows = 6, cols = 2;  // Defining 6 rows and 2 columns
    int numbers[6][2];       // 2D array to store the input values
    int searchNum, count = 0;

    // Interactive prompt for input
    printf("Welcome to the 2D Array Number Search Program!\n");
    printf("Please enter 12 values to fill a 6x2 table (row by row):\n");

    // Input values into the 2D array
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter value for position [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &numbers[i][j]);
        }
    }

    // Display the 2D array as a table
    printf("\nThe 6x2 Table of Numbers:\n");
    printf("+-----+-----+\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("| %3d ", numbers[i][j]);
        }
        printf("|\n+-----+-----+\n");
    }

    // Search for a number
    printf("\nEnter a number to search: ");
    scanf("%d", &searchNum);

    // Count occurrences
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (numbers[i][j] == searchNum) {
                count++;
            }
        }
    }

    // Display result
    printf("\nSearch Results:\n");
    printf("+--------------------+\n");
    printf("| Number Searched: %d |\n", searchNum);
    printf("| Occurrence/s:   %d  |\n", count);
    printf("+--------------------+\n");
    printf("Thank you for using the Number Search Program!\n");

    return 0;
}
