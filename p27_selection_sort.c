#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int n, i, j, minIndex, temp;

    printf("==================================================\n");
    printf("         Selection Sort Technique (Prog 27)       \n");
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

    // Selection Sort Algorithm
    for (i = 0; i < n - 1; i++) {
        // Find the minimum element in unsorted array
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap the found minimum element with the first element of unsorted part
        if (minIndex != i) {
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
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
