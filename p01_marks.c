#include <stdio.h>

int main() {
    float marks[5];
    float sum = 0.0;
    float percentage;
    int i;

    printf("==================================================\n");
    printf("   Student Marks Calculator (Sum & Percentage)    \n");
    printf("==================================================\n\n");

    printf("Please enter the marks obtained in 5 subjects:\n");
    for (i = 0; i < 5; i++) {
        while (1) {
            printf("Subject %d (out of 100): ", i + 1);
            if (scanf("%f", &marks[i]) == 1) {
                if (marks[i] >= 0 && marks[i] <= 100) {
                    sum += marks[i];
                    break;
                } else {
                    printf("Error: Marks should be between 0 and 100. Please try again.\n");
                }
            } else {
                printf("Error: Invalid input. Please enter a numerical value.\n");
                // Clear input buffer
                while (getchar() != '\n');
            }
        }
    }

    percentage = (sum / 500.0) * 100.0;

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Total Marks Obtained : %.2f / 500.00\n", sum);
    printf("Percentage Marks     : %.2f%%\n", percentage);
    
    // Simple grading system based on percentage
    printf("Performance Grade    : ");
    if (percentage >= 90) {
        printf("Excellent (A+)\n");
    } else if (percentage >= 80) {
        printf("Very Good (A)\n");
    } else if (percentage >= 70) {
        printf("Good (B)\n");
    } else if (percentage >= 60) {
        printf("Satisfactory (C)\n");
    } else if (percentage >= 50) {
        printf("Pass (D)\n");
    } else {
        printf("Fail (F)\n");
    }
    printf("==================================================\n");

    return 0;
}
