#include <stdio.h>

#define MAX_SIZE 100

int main() {
    double arr1[MAX_SIZE], arr2[MAX_SIZE], arrSum[MAX_SIZE];
    int n, i;

    printf("==================================================\n");
    printf("        Sum of Two Arrays (Corresponding Elts)    \n");
    printf("==================================================\n\n");

    // Input size of arrays
    while (1) {
        printf("Enter the number of elements for the arrays (1 to %d): ", MAX_SIZE);
        if (scanf("%d", &n) == 1) {
            if (n >= 1 && n <= MAX_SIZE) {
                break;
            } else {
                printf("Error: Size must be between 1 and %d. Please try again.\n", MAX_SIZE);
            }
        } else {
            printf("Error: Please enter a valid integer.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Input Array 1
    printf("\nEnter %d elements for Array 1:\n", n);
    for (i = 0; i < n; i++) {
        while (1) {
            printf("Array1[%d]: ", i);
            if (scanf("%lf", &arr1[i]) == 1) {
                break;
            } else {
                printf("Error: Please enter a valid numeric value.\n");
                while (getchar() != '\n'); // Clear buffer
            }
        }
    }

    // Input Array 2
    printf("\nEnter %d elements for Array 2:\n", n);
    for (i = 0; i < n; i++) {
        while (1) {
            printf("Array2[%d]: ", i);
            if (scanf("%lf", &arr2[i]) == 1) {
                break;
            } else {
                printf("Error: Please enter a valid numeric value.\n");
                while (getchar() != '\n'); // Clear buffer
            }
        }
    }

    // Calculate sum of corresponding elements in Array 3
    for (i = 0; i < n; i++) {
        arrSum[i] = arr1[i] + arr2[i];
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("%-10s | %-12s | %-12s | %-12s\n", "Index", "Array 1", "Array 2", "Sum Array");
    printf("--------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-10d | %-12.2f | %-12.2f | %-12.2f\n", i, arr1[i], arr2[i], arrSum[i]);
    }
    printf("==================================================\n");

    return 0;
}
