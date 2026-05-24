#include <stdio.h>

int main() {
    double num1, num2;

    printf("==================================================\n");
    printf("            Equality Checker (Two Numbers)        \n");
    printf("==================================================\n\n");

    // Input first number
    printf("Enter the first number: ");
    if (scanf("%lf", &num1) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    // Input second number
    printf("Enter the second number: ");
    if (scanf("%lf", &num2) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    if (num1 == num2) {
        printf("The entered numbers (%.4f and %.4f) are EQUAL.\n", num1, num2);
    } else {
        printf("The entered numbers (%.4f and %.4f) are NOT EQUAL.\n", num1, num2);
    }
    printf("==================================================\n");

    return 0;
}
