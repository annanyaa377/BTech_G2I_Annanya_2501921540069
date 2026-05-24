#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int num, i;
    unsigned long long factorial = 1;

    printf("==================================================\n");
    printf("     Factorial via Command Line Arguments         \n");
    printf("==================================================\n\n");

    // Check if correct number of command line arguments is passed
    if (argc < 2) {
        printf("Error: Missing argument.\n");
        printf("Usage: %s <non-negative_integer>\n", argv[0]);
        printf("Example: %s 5\n", argv[0]);
        printf("==================================================\n");
        return 1;
    }

    // Convert string argument to integer
    num = atoi(argv[1]);

    // Validation
    if (num < 0) {
        printf("Error: Factorial is not defined for negative numbers (%d).\n", num);
        printf("==================================================\n");
        return 1;
    }

    if (num > 20) {
        printf("Error: Input is too large (%d). Max allowed is 20 to prevent integer overflow.\n", num);
        printf("==================================================\n");
        return 1;
    }

    // Calculate factorial
    for (i = 1; i <= num; i++) {
        factorial *= i;
    }

    printf("Command line argument received: %d\n", num);
    printf("Factorial of %d (%d!) is: %llu\n", num, num, factorial);
    printf("==================================================\n");

    return 0;
}
