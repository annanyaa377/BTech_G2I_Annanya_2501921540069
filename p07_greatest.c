#include <stdio.h>

int main() {
    double num1, num2, num3, greatest;

    printf("==================================================\n");
    printf("         Greatest of Three Numbers Finder         \n");
    printf("==================================================\n\n");

    // Input three numbers
    printf("Enter the first number (num1): ");
    if (scanf("%lf", &num1) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    printf("Enter the second number (num2): ");
    if (scanf("%lf", &num2) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    printf("Enter the third number (num3): ");
    if (scanf("%lf", &num3) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    // Comparison logic to find the greatest
    if (num1 >= num2 && num1 >= num3) {
        greatest = num1;
    } else if (num2 >= num1 && num2 >= num3) {
        greatest = num2;
    } else {
        greatest = num3;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    printf("Entered Numbers: %.4f, %.4f, %.4f\n", num1, num2, num3);
    printf("The GREATEST number is: %.4f\n", greatest);
    printf("==================================================\n");

    return 0;
}
