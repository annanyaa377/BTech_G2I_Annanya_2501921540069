#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

// Helper to find minimum of two integers
int getMin(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    double mat[MAX_ROWS][MAX_COLS];
    int r, c, i, j;
    double primarySum = 0.0;
    double secondarySum = 0.0;

    printf("==================================================\n");
    printf("     Matrix Diagonal Elements Sum (Prog 31)       \n");
    printf("==================================================\n\n");

    // Input row count R
    while (1) {
        printf("Enter the number of rows (M) [max %d]: ", MAX_ROWS);
        if (scanf("%d", &r) == 1) {
            if (r >= 1 && r <= MAX_ROWS) {
                break;
            } else {
                printf("Error: Rows must be between 1 and %d.\n", MAX_ROWS);
            }
        } else {
            printf("Error: Please enter a valid integer.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Input column count C
    while (1) {
        printf("Enter the number of columns (N) [max %d]: ", MAX_COLS);
        if (scanf("%d", &c) == 1) {
            if (c >= 1 && c <= MAX_COLS) {
                break;
            } else {
                printf("Error: Columns must be between 1 and %d.\n", MAX_COLS);
            }
        } else {
            printf("Error: Please enter a valid integer.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Input Matrix Elements
    printf("\nEnter elements for the %d x %d Matrix:\n", r, c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            while (1) {
                printf("Element[%d][%d]: ", i, j);
                if (scanf("%lf", &mat[i][j]) == 1) {
                    break;
                } else {
                    printf("Error: Please enter a valid numeric value.\n");
                    while (getchar() != '\n'); // Clear buffer
                }
            }
        }
    }

    // Display the original matrix
    printf("\nEntered Matrix:\n");
    for (i = 0; i < r; i++) {
        printf("[ ");
        for (j = 0; j < c; j++) {
            printf("%8.2f ", mat[i][j]);
        }
        printf("]\n");
    }

    // Calculate sum of diagonal elements (i == j)
    int minDim = getMin(r, c);
    for (i = 0; i < minDim; i++) {
        primarySum += mat[i][i];
    }

    // Calculate secondary diagonal elements sum
    // (Only traditionally defined for square matrices, but we can compute it for the square part)
    for (i = 0; i < minDim; i++) {
        secondarySum += mat[i][minDim - 1 - i];
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Matrix Dimension          : %d x %d\n", r, c);
    printf("Diagonal size calculated  : %d elements\n", minDim);
    printf("--------------------------------------------------\n");
    printf("Sum of Primary Diagonal (\\) : %.4f\n", primarySum);
    
    if (r == c) {
        printf("Sum of Secondary Diagonal (/) : %.4f\n", secondarySum);
    } else {
        printf("Sum of Secondary Diagonal (/) : %.4f (for the %d x %d square subset)\n", secondarySum, minDim, minDim);
    }
    printf("==================================================\n");

    return 0;
}
