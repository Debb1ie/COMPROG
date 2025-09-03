#include <stdio.h>

int main() {
    // Declare variables for length and width
    float length, width, perimeter, area;

    // Input the rectangle's length and width
    printf("Enter the rectangle length: ");
    scanf("%f", &length);
    
    printf("Enter the rectangle width: ");
    scanf("%f", &width);

    // Calculate the perimeter
    perimeter = 2 * (length + width);
    
    // Calculate the area
    area = length * width;

    // Output the results
    printf("Rectangle perimeter = %.2f\n", perimeter);
    printf("Rectangle area = %.2f\n", area);

    return 0;
}
