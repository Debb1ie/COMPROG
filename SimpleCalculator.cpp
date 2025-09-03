#include <stdio.h>

int main() {
    float num1, num2, result;
    char operation;
    char tryAgain;

    do {
        // Instructions for the user
        printf("Welcome to the Simple Calculator!\n");

        // Get the first number from the user
        printf("Enter the first number: ");
        scanf("%f", &num1);

        // Get the second number from the user
        printf("Enter the second number: ");
        scanf("%f", &num2);

        // Get the operation from the user
        printf("Enter the operation (+, -, *, /): ");
        scanf(" %c", &operation); // Notice the space before %c to consume any leftover newline

        // Perform the operation using switch-case
        switch (operation) {
            case '+':
                result = num1 + num2;
                printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;
            case '-':
                result = num1 - num2;
                printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;
            case '*':
                result = num1 * num2;
                printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;
            case '/':
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
                } else {
                    printf("Error: Division by zero.\n");
                }
                break;
            default:
                printf("Invalid operation.\n");
                break;
        }

        // Ask the user if they want to try again
        printf("Would you like to try again? (Y/N): ");
        scanf(" %c", &tryAgain); // Again, space before %c to avoid newline issues

    } while (tryAgain == 'Y' || tryAgain == 'y'); // Loop if the user inputs 'Y' or 'y'

    printf("Thank you for using the calculator! Goodbye!\n");
    return 0;
}
