#include <stdio.h>
#include <math.h>

int main() {
    int n, i, isPrime = 1;

    printf("==================================================\n");
    printf("                Prime Number Checker              \n");
    printf("==================================================\n\n");

    // Input integer
    while (1) {
        printf("Enter a positive integer: ");
        if (scanf("%d", &n) == 1) {
            if (n > 0) {
                break;
            } else {
                printf("Error: Please enter an integer greater than 0. Try again.\n");
            }
        } else {
            printf("Error: Please enter a valid integer.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Checking prime status
    if (n <= 1) {
        isPrime = 0; // 1 and numbers <= 0 are not prime
    } else if (n == 2) {
        isPrime = 1; // 2 is the only even prime
    } else if (n % 2 == 0) {
        isPrime = 0; // Other even numbers are not prime
    } else {
        // Check odd factors up to square root of n
        int limit = (int)sqrt(n);
        for (i = 3; i <= limit; i += 2) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    if (isPrime) {
        printf("The number %d is a PRIME number.\n", n);
    } else {
        printf("The number %d is NOT a prime number.\n", n);
    }
    printf("==================================================\n");

    return 0;
}
