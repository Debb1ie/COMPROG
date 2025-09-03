#include <stdio.h>

int main() {
    int n;

    // Welcome message
    printf("Welcome to the Rocket Launch Countdown Program!\n");
    printf("Prepare yourself for an exciting countdown to launch!\n\n");

    // Prompt the user to enter a positive integer for countdown start time
    do {
        printf("Please enter the countdown starting time in seconds (positive integer): ");
        scanf("%d", &n);

        if (n <= 0) {
            printf("Oops! The countdown time should be a positive number. Try again.\n");
        }
    } while (n <= 0);

    // Displaying countdown
    printf("\nStarting countdown from %d seconds...\n", n);
    printf("+---------+\n");
    printf("| Seconds |\n");
    printf("+---------+\n");

    // Do-while loop for countdown
    do {
        printf("|   %2d    |\n", n);
        n--;
    } while (n >= 0);

    // Blast Off message
    printf("+---------+\n");
    printf("| Blast Off!|\n");
    printf("+---------+\n");

    printf("\nThe rocket has launched! Thank you for joining the countdown. Safe travels!\n");

    return 0;
}
