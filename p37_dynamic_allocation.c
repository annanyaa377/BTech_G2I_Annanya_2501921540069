#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL;
    int limit = 20;
    int i, largest;

    printf("==================================================\n");
    printf("     Largest of 20 Numbers (Dynamic Memory)       \n");
    printf("==================================================\n\n");

    // Dynamic memory allocation using malloc
    arr = (int *)malloc(limit * sizeof(int));

    // Check if memory allocation was successful
    if (arr == NULL) {
        printf("Error: Memory allocation failed. Exiting.\n");
        return 1;
    }

    printf("Please enter 20 integers:\n");
    for (i = 0; i < limit; i++) {
        while (1) {
            printf("Integer [%d]: ", i + 1);
            if (scanf("%d", &arr[i]) == 1) {
                break;
            } else {
                printf("Error: Please enter a valid integer.\n");
                while (getchar() != '\n'); // Clear buffer
            }
        }
    }

    // Finding the largest number
    largest = arr[0];
    for (i = 1; i < limit; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    printf("The entered numbers: [ ");
    for (i = 0; i < limit; i++) {
        printf("%d%s", arr[i], (i < limit - 1) ? ", " : "");
    }
    printf(" ]\n");
    printf("--------------------------------------------------\n");
    printf("The LARGEST number is: %d\n", largest);
    printf("==================================================\n");

    // Free the dynamically allocated memory
    free(arr);
    arr = NULL;

    return 0;
}
