
Code for Problem 2
#include <stdio.h>
int main() {
    float num1 = 10; // Predefined first number
    float num2 = 5;  // Predefined second number
    float result;
    char operation = '+'; // Predefined operation
    switch (operation) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 != 0)
                result = num1 / num2;
            else {
                printf("Error: Division by zero.\n");
                return 1;
            }
            break;
        default:
            printf("Invalid operation.\n");
            return 1;
    }
    printf("Result: %.2f\n", result);
    return 0;
}
