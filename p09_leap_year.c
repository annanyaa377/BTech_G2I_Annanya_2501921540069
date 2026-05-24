#include <stdio.h>

int main() {
    int year;

    printf("==================================================\n");
    printf("            Leap Year Checker (Prog 9)            \n");
    printf("==================================================\n\n");

    // Input year
    printf("Enter a year (e.g., 2024): ");
    if (scanf("%d", &year) != 1) {
        printf("Error: Invalid numeric input. Please enter a valid year.\n");
        return 1;
    }

    if (year <= 0) {
        printf("Error: Year must be a positive integer.\n");
        return 1;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("The year %d is a LEAP YEAR.\n", year);
    } else {
        printf("The year %d is NOT a LEAP YEAR.\n", year);
    }
    printf("==================================================\n");

    return 0;
}
