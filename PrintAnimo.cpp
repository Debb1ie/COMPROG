#include <stdio.h>

int main() {
    int times;
    printf("Welcome! This program will print the word 'Animo' multiple times.\n");
    printf("How many times would you like to print 'Animo'? Enter a positive integer: ");
    scanf("%d", &times);

    printf("\nPrinting 'Animo' %d times:\n", times);
    printf("+-------+\n");
    printf("| Animo |\n");
    printf("+-------+\n");

    for (int i = 1; i <= times; i++) {
        printf("| Animo |\n");
    }

    printf("+-------+\n");
    printf("Done! 'Animo' was printed %d times.\n", times);
    return 0;
}
