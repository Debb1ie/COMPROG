#include <stdio.h>

int main() {
    // Declare variables for Peso and converted values
    float peso, converted_amount;
    int choice;

    // Updated exchange rates
    float usd_rate = 0.018;    // 1 Peso = 0.018 USD (you can update this as needed)
    float riyal_rate = 0.067;  // 1 Peso = 0.067 Saudi Riyal
    float yen_rate = 2.58;     // 1 Peso = 2.55 Japanese Yen

    // Ask the user to input Peso value
    printf("Enter the amount in Philippine Peso: ");
    scanf("%f", &peso);

    // Display options for currency conversion
    printf("Choose the currency to convert to:\n");
    printf("1. US Dollar (USD)\n");
    printf("2. Saudi Riyal (SAR)\n");
    printf("3. Japanese Yen (JPY)\n");
    printf("Enter your choice (1, 2, or 3): ");
    scanf("%d", &choice);

    // Perform the conversion based on the user's choice
    switch (choice) {
        case 1:
            converted_amount = peso * usd_rate;
            printf("%.2f Philippine Peso is equivalent to %.2f US Dollar.\n", peso, converted_amount);
            break;
        case 2:
            converted_amount = peso * riyal_rate;
            printf("%.2f Philippine Peso is equivalent to %.2f Saudi Riyal.\n", peso, converted_amount);
            break;
        case 3:
            converted_amount = peso * yen_rate;
            printf("%.2f Philippine Peso is equivalent to %.2f Japanese Yen.\n", peso, converted_amount);
            break;
        default:
            printf("Invalid choice! Please select 1, 2, or 3.\n");
            break;
    }

    return 0;
}
