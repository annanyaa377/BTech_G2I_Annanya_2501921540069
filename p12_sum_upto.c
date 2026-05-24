#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0; // Using long long to prevent integer overflow for larger values of N

    printf("==================================================\n");
    printf("         Sum of Numbers from 1 to N Finder        \n");
    printf("==================================================\n\n");

    // Input positive integer N
    while (1) {
        printf("Enter a positive integer (N): ");
        if (scanf("%d", &n) == 1) {
            if (n >= 1) {
                break;
            } else {
                printf("Error: N must be 1 or greater. Please try again.\n");
            }
        } else {
            printf("Error: Please enter a valid integer.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Iterative sum calculation using loop
    for (i = 1; i <= n; i++) {
        sum += i;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    printf("Sum of all numbers from 1 to %d is: %lld\n", n, sum);
    printf("==================================================\n");

    return 0;
}
