#include <stdio.h>

#define MAX_SIZE 10

int main() {
    double matA[MAX_SIZE][MAX_SIZE], matB[MAX_SIZE][MAX_SIZE];
    double sumMat[MAX_SIZE][MAX_SIZE], prodMat[MAX_SIZE][MAX_SIZE];
    int n, i, j, k;

    printf("==================================================\n");
    printf("     Matrix Add & Multiply (Order NxN) (Prog 30)   \n");
    printf("==================================================\n\n");

    // Input dimension N
    while (1) {
        printf("Enter the order of square matrices (N x N, max %d): ", MAX_SIZE);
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

    // Input Matrix A
    printf("\nEnter elements for Matrix A (%d x %d):\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            while (1) {
                printf("A[%d][%d]: ", i, j);
                if (scanf("%lf", &matA[i][j]) == 1) {
                    break;
                } else {
                    printf("Error: Please enter a valid numeric value.\n");
                    while (getchar() != '\n'); // Clear buffer
                }
            }
        }
    }

    // Input Matrix B
    printf("\nEnter elements for Matrix B (%d x %d):\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            while (1) {
                printf("B[%d][%d]: ", i, j);
                if (scanf("%lf", &matB[i][j]) == 1) {
                    break;
                } else {
                    printf("Error: Please enter a valid numeric value.\n");
                    while (getchar() != '\n'); // Clear buffer
                }
            }
        }
    }

    // Perform Addition: Sum[i][j] = A[i][j] + B[i][j]
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            sumMat[i][j] = matA[i][j] + matB[i][j];
        }
    }

    // Perform Multiplication: Prod[i][j] = sum(A[i][k] * B[k][j])
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            prodMat[i][j] = 0.0;
            for (k = 0; k < n; k++) {
                prodMat[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }

    // Print Matrix A
    printf("\nMatrix A:\n");
    for (i = 0; i < n; i++) {
        printf("[ ");
        for (j = 0; j < n; j++) {
            printf("%8.2f ", matA[i][j]);
        }
        printf("]\n");
    }

    // Print Matrix B
    printf("\nMatrix B:\n");
    for (i = 0; i < n; i++) {
        printf("[ ");
        for (j = 0; j < n; j++) {
            printf("%8.2f ", matB[i][j]);
        }
        printf("]\n");
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");

    // Print Sum Matrix
    printf("1. Matrix Addition Result (A + B):\n");
    for (i = 0; i < n; i++) {
        printf("[ ");
        for (j = 0; j < n; j++) {
            printf("%8.2f ", sumMat[i][j]);
        }
        printf("]\n");
    }

    // Print Product Matrix
    printf("\n2. Matrix Multiplication Result (A * B):\n");
    for (i = 0; i < n; i++) {
        printf("[ ");
        for (j = 0; j < n; j++) {
            printf("%8.2f ", prodMat[i][j]);
        }
        printf("]\n");
    }
    printf("==================================================\n");

    return 0;
}
