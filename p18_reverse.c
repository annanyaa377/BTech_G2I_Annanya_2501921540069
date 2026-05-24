#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, temp, digit;
    long long reversed = 0; // Using long long to handle potential overflow during reversal

    printf("==================================================\n");
    printf("                Number Reverser                   \n");
    printf("==================================================\n\n");

    // Input integer
    printf("Enter an integer to reverse: ");
    if (scanf("%d", &num) != 1) {
        printf("Error: Invalid integer input. Exiting.\n");
        return 1;
    }

    // Work with absolute value for reversing
    temp = abs(num);

    while (temp > 0) {
        digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }

    // Restore sign if original number was negative
    if (num < 0) {
        reversed = -reversed;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    printf("Original Number  : %d\n", num);
    printf("Reversed Number  : %lld\n", reversed);
    printf("==================================================\n");

    return 0;
}
