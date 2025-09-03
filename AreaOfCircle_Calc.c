#include <stdio.h>
#define PI 3.14

int main() {
    float radius; // Variable to store user-defined radius
    float area;

    // Instructions for the user
    printf("Welcome to the Circle Area Calculator!\n");
    printf("Please enter the radius of the circle:\n");
    
    // Read the radius input from the user
    scanf("%f", &radius);

    // Calculate the area of the circle
    area = PI * radius * radius;

    // Display the results
    printf("\nThe given radius of the circle is: %.2f\n", radius);
    printf("Pi is: %.2f\n", PI);
    printf("Area of the circle: %.2f\n", area);

    return 0;
}
