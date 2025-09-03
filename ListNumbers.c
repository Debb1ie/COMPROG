#include <stdio.h>

int main() {
    int n, i = 1;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    printf("+---+\n");
    printf("| n |\n");
    printf("+---+\n");

    while (i <= n) {
        printf("| %d |\n", i);
        i++;
    }

    printf("+---+\n");
    return 0;
}
