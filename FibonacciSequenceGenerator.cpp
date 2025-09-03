#include <stdio.h>

long long fibonacci(int n) {
    long long fib1 = 1, fib2 = 1, nextFib;

    if (n == 1 || n == 2) {
        return 1;
    }

    for (int i = 3; i <= n; i++) {
        nextFib = fib1 + fib2;
        fib1 = fib2;
        fib2 = nextFib;
    }

    return fib2;
}

int main() {
    int n;
    char choice;

    // Introduction and user prompt
    printf("Welcome to the Fibonacci Sequence Finder!\n");
    printf("This program will output the nth number in the Fibonacci sequence.\n\n");

    do {
        // Prompt the user to input a positive integer
        printf("Please enter a positive integer (n): ");
        scanf("%d", &n);

        // Validate the input to ensure it's positive
        if (n <= 0) {
            printf("Oops! You entered a non-positive number. Let's try again with a positive integer.\n");
        }

    } while (n <= 0);

    // Calculate and display the Fibonacci number
    long long result = fibonacci(n);

    printf("\nThe %dth number in the Fibonacci sequence is: %lld\n", n, result);

    // Option to run the program again
    printf("\nWould you like to find another Fibonacci number? (y/n): ");
    scanf(" %c", &choice);

    if (choice == 'y' || choice == 'Y') {
        main();  // Recurse to restart the process
    } else {
        printf("\nThank you for using the Fibonacci Sequence Finder! Goodbye.\n");
    }

    return 0;
}
