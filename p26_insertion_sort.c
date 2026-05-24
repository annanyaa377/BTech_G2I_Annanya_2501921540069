#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int n, i, j, key;

    printf("==================================================\n");
    printf("         Insertion Sort Technique (Prog 26)       \n");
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

    // Insertion Sort Algorithm
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        // Move elements of arr[0..i-1] that are greater than key
        // to one position ahead of their current position
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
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
