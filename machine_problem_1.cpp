#include <stdio.h>

// Function declarations
void displayWelcome();
void swap(int *n1, int *n2);
int sum(int n1, int n2);

int main() {
    int num1, num2;
    
    // Call displayWelcome function
    displayWelcome();
    
    // Prompt user to enter two numbers
    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &num1, &num2);
    
    // Swap the numbers
    swap(&num1, &num2);
    printf("After swapping: num1 = %d, num2 = %d\n", num1, num2);
    
    // Compute the sum
    printf("Sum of the two numbers: %d\n", sum(num1, num2));
    
    return 0;
}

// Function definitions
void displayWelcome() {
    printf("Welcome to my program!");
}

void swap(int *n1, int *n2) {
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}

int sum(int n1, int n2) {
    return n1 + n2;
}
