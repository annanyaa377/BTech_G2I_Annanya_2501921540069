#include <stdio.h>

#define MAX_SIZE 100

// Helper function to sort the array (Binary search requires a sorted array)
void bubbleSort(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[MAX_SIZE];
    int n, i, searchElement;
    int low, high, mid, foundIndex = -1;

    printf("==================================================\n");
    printf("             Binary Search in an Array            \n");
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
    printf("\nEnter %d elements (they will be auto-sorted for Binary Search):\n", n);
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

    // Sort the array (essential for Binary Search)
    bubbleSort(arr, n);

    printf("\nSorted Array: [ ");
    for (i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i < n - 1) ? ", " : "");
    }
    printf(" ]\n");

    // Input search element
    printf("\nEnter the element you want to search for: ");
    while (scanf("%d", &searchElement) != 1) {
        printf("Error: Please enter a valid integer: ");
        while (getchar() != '\n'); // Clear buffer
    }

    // Binary Search Algorithm
    low = 0;
    high = n - 1;
    while (low <= high) {
        mid = low + (high - low) / 2; // Prevents overflow compared to (low + high) / 2

        if (arr[mid] == searchElement) {
            foundIndex = mid;
            break; // Element found, exit search loop
        } else if (arr[mid] < searchElement) {
            low = mid + 1; // Search in the right half
        } else {
            high = mid - 1; // Search in the left half
        }
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    if (foundIndex != -1) {
        printf("Success: Element %d found at index %d in the sorted array.\n", searchElement, foundIndex);
    } else {
        printf("Failed: Element %d is not present in the array.\n", searchElement);
    }
    printf("==================================================\n");

    return 0;
}
