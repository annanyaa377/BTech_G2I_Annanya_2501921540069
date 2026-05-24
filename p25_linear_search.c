#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int n, i, searchElement, foundIndex = -1;

    printf("==================================================\n");
    printf("            Linear Search in an Array             \n");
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

    // Input search element
    printf("\nEnter the element you want to search for: ");
    while (scanf("%d", &searchElement) != 1) {
        printf("Error: Please enter a valid integer: ");
        while (getchar() != '\n'); // Clear buffer
    }

    // Linear Search algorithm
    for (i = 0; i < n; i++) {
        if (arr[i] == searchElement) {
            foundIndex = i;
            break; // Element found, stop searching
        }
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    if (foundIndex != -1) {
        printf("Success: Element %d found at index %d (position %d).\n", searchElement, foundIndex, foundIndex + 1);
    } else {
        printf("Failed: Element %d is not present in the array.\n", searchElement);
    }
    printf("==================================================\n");

    return 0;
}
