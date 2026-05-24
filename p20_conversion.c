#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Helper to calculate power of 2
long long powerOfTwo(int exp) {
    long long res = 1;
    int i;
    for (i = 0; i < exp; i++) {
        res *= 2;
    }
    return res;
}

// Function to convert Binary to Decimal
void binaryToDecimal() {
    char binary[65];
    long long decimal = 0;
    int length, i;
    int isValid = 1;

    printf("\n--- Binary to Decimal Conversion ---\n");
    printf("Enter a binary number: ");
    scanf("%64s", binary);

    length = strlen(binary);

    // Validate binary number
    for (i = 0; i < length; i++) {
        if (binary[i] != '0' && binary[i] != '1') {
            isValid = 0;
            break;
        }
    }

    if (!isValid) {
        printf("Error: Not a valid binary number! Use only '0' and '1'.\n");
        return;
    }

    // Convert to decimal
    for (i = 0; i < length; i++) {
        if (binary[length - 1 - i] == '1') {
            decimal += powerOfTwo(i);
        }
    }

    printf("Decimal equivalent: %lld\n", decimal);
}

// Function to convert Decimal to Binary
void decimalToBinary() {
    long long decimal, temp;
    int binary[64];
    int index = 0, i;

    printf("\n--- Decimal to Binary Conversion ---\n");
    printf("Enter a non-negative decimal number: ");
    if (scanf("%lld", &decimal) != 1 || decimal < 0) {
        printf("Error: Please enter a valid non-negative integer.\n");
        while (getchar() != '\n'); // Clear buffer
        return;
    }

    if (decimal == 0) {
        printf("Binary equivalent: 0\n");
        return;
    }

    temp = decimal;
    while (temp > 0) {
        binary[index] = temp % 2;
        temp /= 2;
        index++;
    }

    printf("Binary equivalent: ");
    for (i = index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("==================================================\n");
        printf("       Binary-Decimal Converter (Prog 20)         \n");
        printf("==================================================\n");
        printf("1. Convert Binary to Decimal\n");
        printf("2. Convert Decimal to Binary\n");
        printf("3. Exit\n");
        printf("--------------------------------------------------\n");
        printf("Enter your choice (1-3): ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Error: Please enter a valid menu number.\n");
            while (getchar() != '\n'); // Clear buffer
            printf("\n");
            continue;
        }

        switch (choice) {
            case 1:
                binaryToDecimal();
                break;
            case 2:
                decimalToBinary();
                break;
            case 3:
                printf("\nExiting program. Goodbye!\n");
                printf("==================================================\n");
                return 0;
            default:
                printf("Error: Invalid choice. Choose 1, 2, or 3.\n");
                break;
        }
        printf("\n");
    }

    return 0;
}
