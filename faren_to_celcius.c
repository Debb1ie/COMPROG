#include <stdio.h>

int main() {
    // Declare variable for Fahrenheit and Celsius
    float fahrenheit, celsius;

    // Input the temperature in Fahrenheit
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    // Calculate Celsius
    celsius = (fahrenheit - 32) * 5 / 9;

    // Output the result
    printf("Temperature in Celsius: %.2f\n", celsius);

    return 0;
}
