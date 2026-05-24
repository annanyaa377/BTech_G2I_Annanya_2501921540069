#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time;
    double simple_interest, compound_interest, compound_amount;

    printf("==================================================\n");
    printf("     Simple & Compound Interest Calculator       \n");
    printf("==================================================\n\n");

    // Input Principal Amount
    while (1) {
        printf("Enter Principal Amount (P): ");
        if (scanf("%lf", &principal) == 1 && principal > 0) {
            break;
        } else {
            printf("Error: Principal must be a positive number. Try again.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Input Rate of Interest
    while (1) {
        printf("Enter Annual Rate of Interest in %% (R): ");
        if (scanf("%lf", &rate) == 1 && rate > 0) {
            break;
        } else {
            printf("Error: Interest rate must be positive. Try again.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Input Time Period
    while (1) {
        printf("Enter Time Period in years (T): ");
        if (scanf("%lf", &time) == 1 && time > 0) {
            break;
        } else {
            printf("Error: Time must be a positive number of years. Try again.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Calculate Simple Interest
    simple_interest = (principal * rate * time) / 100.0;

    // Calculate Compound Interest
    // Formula: A = P * (1 + R/100)^T
    // CI = A - P
    compound_amount = principal * pow((1.0 + (rate / 100.0)), time);
    compound_interest = compound_amount - principal;

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Principal Amount   : $%.2f\n", principal);
    printf("Annual Interest    : %.2f%%\n", rate);
    printf("Time Period        : %.2f years\n", time);
    printf("--------------------------------------------------\n");
    printf("Simple Interest    : $%.2f\n", simple_interest);
    printf("Total (P + SI)     : $%.2f\n", principal + simple_interest);
    printf("--------------------------------------------------\n");
    printf("Compound Interest  : $%.2f\n", compound_interest);
    printf("Total (P + CI)     : $%.2f\n", compound_amount);
    printf("==================================================\n");

    return 0;
}
