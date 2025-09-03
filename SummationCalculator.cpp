#include <stdio.h>

int main() {
    int n, sum = 0;

    // Welcome message
    printf("Welcome to the Summation Calculator!\n");
    printf("This program will calculate the sum of all numbers from 1 up to a number you choose.\n");

    // Input validation to ensure a positive integer is entered
    do {
        printf("Please enter a positive integer: ");
        scanf("%d", &n);

        if (n <= 0) {
            printf("Oops! You entered a non-positive number. Let's try again with a positive integer.\n");
        }
    } while (n <= 0);

    // Summation calculation
    printf("\nCalculating the sum of all numbers from 1 to %d...\n", n);
    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    // Displaying result in a table format
    printf("+-------------------------+\n");
    printf("| Sum from 1 to %2d is %3d |\n", n, sum);
    printf("+-------------------------+\n");

    // Final message to complete the experience
    printf("\nThe total sum from 1 to %d is %d. Thanks for using the Summation Calculator!\n", n, sum);

    return 0;
}
