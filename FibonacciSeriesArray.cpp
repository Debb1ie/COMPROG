#include <stdio.h>

int main() {
    int n;

    // Interactive prompt
    printf("Welcome to the Fibonacci Series Generator!\n");
    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    // Validate input
    if (n <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    int fib[n]; // Declare array for Fibonacci series

    // Initialize the first two terms
    fib[0] = 1;
    if (n > 1) {
        fib[1] = 1;
    }

    // Calculate Fibonacci terms
    for (int i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    // Display results in a table format
    printf("\nFibonacci Series (n = %d):\n", n);
    printf("+-----------+-----------+\n");
    printf("|   Term    |   Value   |\n");
    printf("+-----------+-----------+\n");
    for (int i = 0; i < n; i++) {
        printf("|     F%-4d |   %-7d |\n", i + 1, fib[i]);
    }
    printf("+-----------+-----------+\n");

    printf("Thank you for using the Fibonacci Series Generator!\n");
    return 0;
}
