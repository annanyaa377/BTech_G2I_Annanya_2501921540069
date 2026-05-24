#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, temp, digit, sum = 0;

    printf("==================================================\n");
    printf("              Sum of Digits Calculator            \n");
    printf("==================================================\n\n");

    // Input integer
    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Error: Invalid integer input. Exiting.\n");
        return 1;
    }

    // Work with absolute value for digit summation
    temp = abs(num);

    while (temp > 0) {
        digit = temp % 10;
        sum += digit;
        temp /= 10;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    printf("Original Number  : %d\n", num);
    printf("Sum of Digits    : %d\n", sum);
    printf("==================================================\n");

    return 0;
}
