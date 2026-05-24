#include <stdio.h>

int main() {
    int n, i;
    unsigned long long t1 = 0, t2 = 1, nextTerm;

    printf("==================================================\n");
    printf("            Fibonacci Series Generator            \n");
    printf("==================================================\n\n");

    // Input number of terms
    while (1) {
        printf("Enter the number of terms (1 to 90): ");
        if (scanf("%d", &n) == 1) {
            if (n >= 1 && n <= 90) {
                break;
            } else if (n < 1) {
                printf("Error: Number of terms must be 1 or more. Try again.\n");
            } else {
                printf("Error: Number of terms is too large (max 90 to prevent overflow). Try again.\n");
            }
        } else {
            printf("Error: Please enter a valid integer.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    printf("\n==================================================\n");
    printf("           FIBONACCI SERIES (%d TERMS)            \n", n);
    printf("==================================================\n");

    for (i = 1; i <= n; ++i) {
        if (i == 1) {
            printf("%llu", t1);
            continue;
        }
        if (i == 2) {
            printf(", %llu", t2);
            continue;
        }
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
        printf(", %llu", nextTerm);
    }
    printf("\n==================================================\n");

    return 0;
}
