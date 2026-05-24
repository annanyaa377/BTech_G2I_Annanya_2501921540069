#include <stdio.h>
#include <stdlib.h>

// Helper to compare two files
int compareFiles(const char *file1Path, const char *file2Path) {
    FILE *f1 = fopen(file1Path, "r");
    FILE *f2 = fopen(file2Path, "r");
    int ch1, ch2;
    int areSame = 1;

    // Check if files opened successfully
    if (f1 == NULL) {
        printf("Error: Cannot open or locate file: \"%s\"\n", file1Path);
        if (f2 != NULL) fclose(f2);
        return -1;
    }
    if (f2 == NULL) {
        printf("Error: Cannot open or locate file: \"%s\"\n", file2Path);
        fclose(f1);
        return -1;
    }

    // Read and compare character-by-character
    while (1) {
        ch1 = fgetc(f1);
        ch2 = fgetc(f2);

        // If either file reaches EOF
        if (ch1 == EOF || ch2 == EOF) {
            if (ch1 != ch2) {
                areSame = 0; // One file is shorter than the other
            }
            break;
        }

        // Compare characters
        if (ch1 != ch2) {
            areSame = 0;
            break;
        }
    }

    fclose(f1);
    fclose(f2);
    return areSame;
}

// Helper to generate demo files so the user doesn't have to manually create them
void generateDemoFiles() {
    FILE *f1 = fopen("file1_test.txt", "w");
    FILE *f2 = fopen("file2_test.txt", "w");
    FILE *f3 = fopen("file3_test.txt", "w");

    if (f1 && f2 && f3) {
        fprintf(f1, "Hello World!\nThis is a standard file comparison test.\nLearning C Programming.");
        fprintf(f2, "Hello World!\nThis is a standard file comparison test.\nLearning C Programming.");
        fprintf(f3, "Hello World!\nThis is a standard file comparison test.\nLearning C Programming is fun!");
        
        printf("\n[SUCCESS] Created 3 test files in your workspace for immediate testing:\n");
        printf("  - file1_test.txt\n");
        printf("  - file2_test.txt (Identical to file1)\n");
        printf("  - file3_test.txt (Different from file1)\n");
    } else {
        printf("\n[Warning] Could not generate test files. Ensure you have write permission.\n");
    }

    if (f1) fclose(f1);
    if (f2) fclose(f2);
    if (f3) fclose(f3);
}

int main() {
    char path1[100];
    char path2[100];
    int choice;

    printf("==================================================\n");
    printf("         File Content Comparator (Prog 35)        \n");
    printf("==================================================\n");
    printf("1. Run Custom File Comparison\n");
    printf("2. Auto-Generate Demo Files & Test\n");
    printf("3. Exit\n");
    printf("--------------------------------------------------\n");
    printf("Enter choice (1-3): ");
    
    if (scanf("%d", &choice) != 1) {
        choice = 1;
        while (getchar() != '\n'); // Clear buffer
    }

    if (choice == 3) {
        printf("Exiting. Goodbye!\n");
        return 0;
    }

    if (choice == 2) {
        generateDemoFiles();
        printf("\n--- Test 1: Comparing Identical Files (file1_test.txt vs file2_test.txt) ---\n");
        int res1 = compareFiles("file1_test.txt", "file2_test.txt");
        if (res1 == 1) printf("Result: FILES ARE IDENTICAL.\n");
        else printf("Result: FILES ARE DIFFERENT.\n");

        printf("\n--- Test 2: Comparing Different Files (file1_test.txt vs file3_test.txt) ---\n");
        int res2 = compareFiles("file1_test.txt", "file3_test.txt");
        if (res2 == 1) printf("Result: FILES ARE IDENTICAL.\n");
        else printf("Result: FILES ARE DIFFERENT.\n");
        
        printf("==================================================\n");
        return 0;
    }

    // Custom files path input
    printf("\nEnter path/name of First File (e.g. file1_test.txt): ");
    scanf(" %99s", path1);
    printf("Enter path/name of Second File: ");
    scanf(" %99s", path2);

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");
    
    int result = compareFiles(path1, path2);

    if (result == 1) {
        printf("Success: The contents of \"%s\" and \"%s\" are IDENTICAL.\n", path1, path2);
    } else if (result == 0) {
        printf("Notice: The contents of \"%s\" and \"%s\" are DIFFERENT.\n", path1, path2);
    }
    printf("==================================================\n");

    return 0;
}
