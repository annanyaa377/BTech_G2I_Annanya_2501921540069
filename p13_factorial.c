#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;

    printf("==================================================\n");
    printf("              Factorial Calculator                \n");
    printf("==================================================\n\n");

    // Input N
    while (1) {
        printf("Enter a non-negative integer (0 to 20): ");
        if (scanf("%d", &n) == 1) {
            if (n >= 0 && n <= 20) {
                break;
            } else if (n < 0) {
                printf("Error: Factorial is not defined for negative numbers. Try again.\n");
            } else {
                printf("Error: Input is too large (max 20 to prevent integer overflow). Try again.\n");
            }
        } else {
            printf("Error: Please enter a valid integer.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Iterative factorial calculation
    for (i = 1; i <= n; i++) {
        factorial *= i;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    printf("Factorial of %d (%d!) is: %llu\n", n, n, factorial);
    printf("==================================================\n");

    return 0;
}
