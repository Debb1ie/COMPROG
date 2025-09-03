#include <stdio.h>
#include <math.h>  // Include math library for sqrt()
#define PI 3.14

// Function declarations
float sphereVolume(float r);
float sphereSurface(float r);
float cylinderVolume(float r, float h);
float cylinderSurface(float r, float h);
float coneVolume(float r, float h);
float coneSurface(float r, float h);

int main() {
    float r, h;
    
    // Prompt user for input values of r and h
    printf("Enter the radius (r): ");
    scanf("%f", &r);
    printf("Enter the height (h): ");
    scanf("%f", &h);
    
    // Call the 6 functions and print results
    printf("\nVolume of the sphere: %.2f\n", sphereVolume(r));
    printf("Surface area of the sphere: %.2f\n", sphereSurface(r));
    printf("Volume of the cylinder: %.2f\n", cylinderVolume(r, h));
    printf("Surface area of the cylinder: %.2f\n", cylinderSurface(r, h));
    printf("Volume of the cone: %.2f\n", coneVolume(r, h));
    printf("Surface area of the cone: %.2f\n", coneSurface(r, h));
    
    return 0;
}

// Function definitions
float sphereVolume(float r) {
    return (4.0 / 3.0) * PI * r * r * r;
}

float sphereSurface(float r) {
    return 4 * PI * r * r;
}

float cylinderVolume(float r, float h) {
    return PI * r * r * h;
}

float cylinderSurface(float r, float h) {
    return 2 * PI * r * (r + h);
}

float coneVolume(float r, float h) {
    return (1.0 / 3.0) * PI * r * r * h;
}

float coneSurface(float r, float h) {
    float slant_height = sqrt(r * r + h * h);  // Use sqrt() for slant height calculation
    return PI * r * (r + slant_height);
}
