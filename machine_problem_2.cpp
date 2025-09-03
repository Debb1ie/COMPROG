#include <stdio.h>
#define PI 3.14

// Function declarations
float triangleArea(float base, float height);
float squareArea(float side);
float rectangleArea(float length, float width);
float circleArea(float radius);

int main() {
    float base, height, side, length, width, radius;
    
    // Get input for triangle
    printf("Enter base and height of the triangle: ");
    scanf("%f %f", &base, &height);
    printf("Area of the triangle: %.2f\n", triangleArea(base, height));
    
    // Get input for square
    printf("Enter side of the square: ");
    scanf("%f", &side);
    printf("Area of the square: %.2f\n", squareArea(side));
    
    // Get input for rectangle
    printf("Enter length and width of the rectangle: ");
    scanf("%f %f", &length, &width);
    printf("Area of the rectangle: %.2f\n", rectangleArea(length, width));
    
    // Get input for circle
    printf("Enter radius of the circle: ");
    scanf("%f", &radius);
    printf("Area of the circle: %.2f\n", circleArea(radius));
    
    return 0;
}

// Function definitions
float triangleArea(float base, float height) {
    return (base * height) / 2;
}

float squareArea(float side) {
    return side * side;
}

float rectangleArea(float length, float width) {
    return length * width;
}

float circleArea(float radius) {
    return PI * radius * radius;
}
