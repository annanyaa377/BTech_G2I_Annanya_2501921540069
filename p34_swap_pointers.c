#include <stdio.h>

// Swap function using pointers
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;

    printf("==================================================\n");
    printf("        Element Swapping via Pointers (Prog 34)   \n");
    printf("==================================================\n\n");

    // Input values
    printf("Enter value for First Element (a): ");
    if (scanf("%d", &a) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    printf("Enter value for Second Element (b): ");
    if (scanf("%d", &b) != 1) {
        printf("Error: Invalid numeric input. Exiting.\n");
        return 1;
    }

    printf("\n--- BEFORE SWAPPING ---\n");
    printf("Address of a: %p, Value of a = %d\n", (void*)&a, a);
    printf("Address of b: %p, Value of b = %d\n", (void*)&b, b);

    // Call swap function and pass addresses
    swap(&a, &b);

    printf("\n--- AFTER SWAPPING ---\n");
    printf("Address of a: %p, Value of a = %d\n", (void*)&a, a);
    printf("Address of b: %p, Value of b = %d\n", (void*)&b, b);
    printf("==================================================\n");

    return 0;
}
