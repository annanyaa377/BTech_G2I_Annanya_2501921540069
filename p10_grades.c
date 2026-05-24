#include <stdio.h>

int main() {
    float marks[5];
    float sum = 0.0;
    float percentage;
    int i;
    char grade;

    printf("==================================================\n");
    printf("        Student Grade Calculator (Prog 10)        \n");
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
                    printf("Error: Marks must be between 0 and 100. Try again.\n");
                }
            } else {
                printf("Error: Invalid numeric input. Try again.\n");
                while (getchar() != '\n'); // Clear buffer
            }
        }
    }

    // Calculate percentage
    percentage = (sum / 500.0) * 100.0;

    // Determine grade based on specified criteria
    if (percentage >= 90.0 && percentage <= 100.0) {
        grade = 'A';
    } else if (percentage >= 80.0 && percentage < 90.0) {
        grade = 'B';
    } else if (percentage >= 60.0 && percentage < 80.0) {
        grade = 'C';
    } else {
        grade = 'D'; // Below 60%
    }

    printf("\n==================================================\n");
    printf("                  RESULTS                         \n");
    printf("==================================================\n");
    printf("Total Marks Obtained : %.2f / 500.00\n", sum);
    printf("Percentage Marks     : %.2f%%\n", percentage);
    printf("Assigned Grade       : '%c'\n", grade);
    printf("==================================================\n");

    return 0;
}
