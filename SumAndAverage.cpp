#include <stdio.h>

int main() {
    int numbers[5];
    int sum = 0;
    float average;

    // Prompt the user to enter 5 values
    printf("Enter 5 values:\n");
    for (int i = 0; i < 5; i++) {
        printf("Value %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    // Calculate average
    average = sum / 5.0;

    // Display the results in a table format
    printf("\nResults:\n");
    printf("+-----------+-----------+\n");
    printf("|   Sum     |  Average  |\n");
    printf("+-----------+-----------+\n");
    printf("|   %5d    |   %5.2f   |\n", sum, average);
    printf("+-----------+-----------+\n");

    return 0;
}
