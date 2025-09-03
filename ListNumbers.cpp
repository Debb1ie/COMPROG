#include <stdio.h>

int main() {
    int n, i = 1;

    printf("Welcome to the Number Listing Program!\n");
    printf("This program will list all whole numbers starting from 1 up to a number you choose.\n");

    // Input validation for a positive integer
    do {
        printf("Please enter a positive integer: ");
        scanf("%d", &n);

        if (n <= 0) {
            printf("Oops! That's not a positive integer. Let's try again.\n");
        }
    } while (n <= 0);

    printf("\nYou entered %d. Here is the list of all whole numbers from 1 to %d:\n", n, n);
    printf("+-----+\n");
    printf("|  n  |\n");
    printf("+-----+\n");

    // Using a while-loop to print numbers from 1 to n
    while (i <= n) {
        printf("| %3d |\n", i);
        i++;
    }

    printf("+-----+\n");
    printf("That's the complete list from 1 to %d!\n", n);
    printf("Thank you for using the Number Listing Program. Goodbye!\n");

    return 0;
}
