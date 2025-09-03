#include <stdio.h>

int main() {
    // Declare variables for four numbers
    float num1, num2, num3, num4, sum, average, sum_of_squares;

    // Input the four numbers
    printf("Enter four numbers:\n");
    scanf("%f %f %f %f", &num1, &num2, &num3, &num4);

    // Calculate the sum
    sum = num1 + num2 + num3 + num4;

    // Calculate the average
    average = sum / 4;

    // Calculate the sum of the squares
    sum_of_squares = (num1 * num1) + (num2 * num2) + (num3 * num3) + (num4 * num4);

    // Display the results
    printf("Sum: %.2f\n", sum);
    printf("Average: %.2f\n", average);
    printf("Sum of the squares: %.2f\n", sum_of_squares);

    return 0;
}
