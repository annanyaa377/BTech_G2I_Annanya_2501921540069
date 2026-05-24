#include <stdio.h>

// Helper function to calculate base^exp using integer math for exact results
int integerPower(int base, int exp) {
    int result = 1;
    int i;
    for (i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

// Function to check if a number is an Armstrong number
int isArmstrong(int num) {
    int temp = num;
    int digits = 0;
    int sum = 0;

    // 0 is not traditionally considered in positive ranges, but we handle positive numbers here
    if (num <= 0) return 0;

    // Count the number of digits
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = num;
    while (temp > 0) {
        int digit = temp % 10;
        sum += integerPower(digit, digits);
        temp /= 10;
    }

    return (sum == num);
}

int main() {
    int start = 1;
    int end = 100; // You can change this to 1000 to find larger Armstrong numbers like 153, 370, 371, 407
    int i;

    printf("==================================================\n");
    printf("     Armstrong Numbers Finder (Range: %d to %d)   \n", start, end);
    printf("==================================================\n\n");

    printf("Armstrong numbers in the range %d to %d are:\n", start, end);
    printf("[ ");
    
    int count = 0;
    for (i = start; i <= end; i++) {
        if (isArmstrong(i)) {
            if (count > 0) {
                printf(", ");
            }
            printf("%d", i);
            count++;
        }
    }
    
    printf(" ]\n\n");
    printf("Total Armstrong numbers found: %d\n", count);
    
    // Friendly note for range extension
    if (end == 100) {
        printf("\nNote: In the standard definition, all single-digit numbers are Armstrong numbers.\n");
        printf("If you extend the range to 1000, you will find others like: 153, 370, 371, 407.\n");
    }
    printf("==================================================\n");

    return 0;
}
