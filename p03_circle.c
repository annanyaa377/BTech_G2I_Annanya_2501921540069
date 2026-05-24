#include <stdio.h>

#define PI 3.14159265358979323846

int main() {
    double radius;
    double area, circumference;

    printf("==================================================\n");
    printf("      Circle Area & Circumference Calculator      \n");
    printf("==================================================\n\n");

    // Input Radius
    while (1) {
        printf("Enter the radius of the circle: ");
        if (scanf("%lf", &radius) == 1 && radius >= 0) {
            break;
        } else {
            printf("Error: Radius must be a non-negative number. Try again.\n");
            while (getchar() != '\n'); // Clear buffer
        }
    }

    // Calculations
    area = PI * radius * radius;
    circumference = 2.0 * PI * radius;

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Radius of Circle    : %.4f\n", radius);
    printf("Area of Circle      : %.4f\n", area);
    printf("Circumference       : %.4f\n", circumference);
    printf("==================================================\n");

    return 0;
}
