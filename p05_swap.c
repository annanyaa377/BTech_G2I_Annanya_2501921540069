#include <stdio.h>

int main() {
    double a, b, temp;

    printf("==================================================\n");
    printf("         Variable Value Swapping (3rd Var)       \n");
    printf("==================================================\n\n");

    // Input first number
    printf("Enter value for First Variable (a): ");
    if (scanf("%lf", &a) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    // Input second number
    printf("Enter value for Second Variable (b): ");
    if (scanf("%lf", &b) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    printf("\n--- BEFORE SWAPPING ---\n");
    printf("a = %.4f\n", a);
    printf("b = %.4f\n", b);

    // Swapping logic using a third variable (temp)
    temp = a;
    a = b;
    b = temp;

    printf("\n--- AFTER SWAPPING ---\n");
    printf("a = %.4f\n", a);
    printf("b = %.4f\n", b);
    printf("==================================================\n");

    return 0;
}
