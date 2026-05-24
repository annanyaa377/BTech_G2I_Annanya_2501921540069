#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("==================================================\n");
    printf("     Temperature Converter (Celsius to Fahrenheit)\n");
    printf("==================================================\n\n");

    // Input temperature in Celsius
    printf("Enter temperature in Centigrade (Celsius): ");
    if (scanf("%f", &celsius) != 1) {
        printf("Error: Invalid input. Exiting.\n");
        return 1;
    }

    // Conversion formula: C/5 = (F-32)/9  =>  F = (C * 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Temperature in Centigrade (C) : %.2f C\n", celsius);
    printf("Temperature in Fahrenheit (F) : %.2f F\n", fahrenheit);
    printf("==================================================\n");

    return 0;
}
