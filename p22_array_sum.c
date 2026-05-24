#include <stdio.h>

#define MAX_SIZE 100

int main() {
    double arr[MAX_SIZE];
    int n, i;
    double sum = 0.0;

    printf("==================================================\n");
    printf("              Array Elements Sum Finder           \n");
    printf("==================================================\n\n");

    // Input size of array
    while (1) {
        printf("Enter the number of elements (1 to %d): ", MAX_SIZE);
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

    // Input elements
    printf("\nEnter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        while (1) {
            printf("Element [%d]: ", i + 1);
            if (scanf("%lf", &arr[i]) == 1) {
                sum += arr[i];
                break;
            } else {
                printf("Error: Please enter a valid numeric value.\n");
                while (getchar() != '\n'); // Clear buffer
            }
        }
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Array Elements: [ ");
    for (i = 0; i < n; i++) {
        printf("%.2f", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf(" ]\n");
    printf("Sum of Elements: %.4f\n", sum);
    printf("==================================================\n");

    return 0;
}
