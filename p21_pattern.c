#include <stdio.h>

int main() {
    int rows = 6; // Set to 6 to exactly match the requested pattern (rows 0 to 5)
    int i, j, space;
    int coef = 1;

    printf("==================================================\n");
    printf("         Pascal's Triangle Pattern Generator      \n");
    printf("==================================================\n\n");

    for (i = 0; i < rows; i++) {
        // Print leading spaces for centering the pyramid
        for (space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        // Calculate and print coefficients
        for (j = 0; j <= i; j++) {
            if (j == 0 || i == 0) {
                coef = 1;
            } else {
                coef = coef * (i - j + 1) / j;
            }
            printf("%d ", coef);
        }
        printf("\n");
    }

    printf("\n==================================================\n");
    return 0;
}
