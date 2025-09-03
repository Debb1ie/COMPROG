#include <stdio.h>

int main() {
    // Declare variables
    char name[50];
    float rate_per_hour, hours_worked, gross_pay, tax, sss, philhealth, pagibig, total_deductions, net_pay;

    // Input employee's name, rate per hour, and hours worked
    printf("Enter employee's name: ");
    fgets(name, sizeof(name), stdin); // Using fgets to read the name

    printf("Enter rate per hour: ");
    scanf("%f", &rate_per_hour);

    printf("Enter number of hours worked (for 2 weeks): ");
    scanf("%f", &hours_worked);

    // Calculate gross pay for 2 weeks
    gross_pay = rate_per_hour * hours_worked;

    // Calculate deductions
    tax = 0.20 * gross_pay;          // 20% tax
    sss = 0.05 * gross_pay;          // 5% SSS
    philhealth = 150;                // fixed PhilHealth amount
    pagibig = 150;                   // fixed Pag-IBIG amount

    // Calculate total deductions
    total_deductions = tax + sss + philhealth + pagibig;

    // Calculate net pay
    net_pay = gross_pay - total_deductions;

    // Output the results
    printf("\nEmployee Name: %s", name);
    printf("Gross Pay: %.2f\n", gross_pay);
    printf("Total Deductions: %.2f\n", total_deductions);
    printf("Net Pay: %.2f\n", net_pay);

    return 0;
}
