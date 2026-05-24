#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int n, i, j, temp, swapped;

    printf("==================================================\n");
    printf("           Bubble Sort Technique (Prog 28)        \n");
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
            printf("Element [%d]: ", i);
            if (scanf("%d", &arr[i]) == 1) {
                break;
            } else {
                printf("Error: Please enter a valid integer.\n");
                while (getchar() != '\n'); // Clear buffer
            }
        }
    }

    printf("\nOriginal Array: ");
    printf("[ ");
    for (i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i < n - 1) ? ", " : "");
    }
    printf(" ]\n");

    // Optimized Bubble Sort Algorithm
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap adjacent elements
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        // If no two elements were swapped by inner loop, then array is sorted
        if (swapped == 0) {
            break;
        }
    }

    printf("\n==================================================\n");
    printf("                  SORTED RESULT                   \n");
    printf("==================================================\n");
    printf("Sorted Array:   ");
    printf("[ ");
    for (i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i < n - 1) ? ", " : "");
    }
    printf(" ]\n");
    printf("==================================================\n");

    return 0;
}
