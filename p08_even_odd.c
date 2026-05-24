#include <stdio.h>

int main() {
    int num;

    printf("==================================================\n");
    printf("              Even or Odd Number Checker          \n");
    printf("==================================================\n\n");

    // Input integer
    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Error: Invalid input. Please enter a valid integer.\n");
        return 1;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    if (num % 2 == 0) {
        printf("The number %d is EVEN.\n", num);
    } else {
        printf("The number %d is ODD.\n", num);
    }
    printf("==================================================\n");

    return 0;
}
