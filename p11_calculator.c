#include <stdio.h>

int main() {
    double operand1, operand2, result;
    char op;

    printf("==================================================\n");
    printf("         Simple Calculator (Switch Statement)     \n");
    printf("==================================================\n\n");

    // Input first operand
    printf("Enter the first operand: ");
    if (scanf("%lf", &operand1) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    // Input operator
    printf("Enter an operator (+, -, *, /): ");
    // Note: space before %c is crucial to consume any leading whitespace/newline from previous input
    if (scanf(" %c", &op) != 1) {
        printf("Error: Invalid operator input. Exiting.\n");
        return 1;
    }

    // Input second operand
    printf("Enter the second operand: ");
    if (scanf("%lf", &operand2) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");

    // Switch statement for operations
    switch (op) {
        case '+':
            result = operand1 + operand2;
            printf("Calculation: %.4f + %.4f = %.4f\n", operand1, operand2, result);
            break;
        case '-':
            result = operand1 - operand2;
            printf("Calculation: %.4f - %.4f = %.4f\n", operand1, operand2, result);
            break;
        case '*':
            result = operand1 * operand2;
            printf("Calculation: %.4f * %.4f = %.4f\n", operand1, operand2, result);
            break;
        case '/':
            if (operand2 == 0.0) {
                printf("Error: Division by zero is undefined.\n");
            } else {
                result = operand1 / operand2;
                printf("Calculation: %.4f / %.4f = %.4f\n", operand1, operand2, result);
            }
            break;
        default:
            printf("Error: Unknown operator '%c'. Supported operators are +, -, *, /.\n", op);
            break;
    }
    printf("==================================================\n");

    return 0;
}
