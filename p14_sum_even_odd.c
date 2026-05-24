#include <stdio.h>

int main() {
    int n, i;
    long long sum_even = 0;
    long long sum_odd = 0;

    printf("==================================================\n");
    printf("     Even and Odd Numbers Sum (1 to N) Finder    \n");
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

    // Iterative check and summation
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum_even += i;
        } else {
            sum_odd += i;
        }
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Range of Numbers        : 1 to %d\n", n);
    printf("Sum of Even Numbers     : %lld\n", sum_even);
    printf("Sum of Odd Numbers      : %lld\n", sum_odd);
    printf("Total Sum (Even + Odd)  : %lld\n", sum_even + sum_odd);
    printf("==================================================\n");

    return 0;
}
