#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Helper to search and count occurrences of a word in a file
int countWordOccurrences(const char *filePath, const char *searchWord) {
    FILE *file = fopen(filePath, "r");
    char word[100];
    int count = 0;

    if (file == NULL) {
        printf("Error: Cannot open or locate file: \"%s\"\n", filePath);
        return -1;
    }

    // Read word by word
    while (fscanf(file, "%99s", word) == 1) {
        int len = strlen(word);
        
        // Clean trailing punctuation
        while (len > 0 && (word[len - 1] == '.' || word[len - 1] == ',' || word[len - 1] == '!' || 
                           word[len - 1] == '?' || word[len - 1] == ';' || word[len - 1] == ':' ||
                           word[len - 1] == '"' || word[len - 1] == '\'' || word[len - 1] == ')')) {
            word[len - 1] = '\0';
            len--;
        }
        
        // Clean leading punctuation
        char *cleanedWord = word;
        while (*cleanedWord == '"' || *cleanedWord == '\'' || *cleanedWord == '(') {
            cleanedWord++;
        }

        // Compare case-sensitively
        if (strcmp(cleanedWord, searchWord) == 0) {
            count++;
        }
    }

    fclose(file);
    return count;
}

// Generate test demo file
void generateDemoFile() {
    FILE *f = fopen("word_search_test.txt", "w");
    if (f) {
        fprintf(f, "C is a powerful general-purpose programming language.\n"
                   "C is fast, portable, and widely used in systems programming.\n"
                   "Many other modern programming languages, such as C++, Java, and C#, "
                   "inherit their core syntax and features from C.\n"
                   "This is a sample text file to test the C program for word search.\n"
                   "Can you count how many times the word \"C\" appears here?");
        fclose(f);
        printf("\n[SUCCESS] Created \"word_search_test.txt\" in your workspace for immediate testing.\n");
    } else {
        printf("\n[Warning] Could not generate test file. Ensure you have write permission.\n");
    }
}

int main() {
    char filePath[100];
    char searchWord[50];
    int choice;

    printf("==================================================\n");
    printf("           File Word Search & Counter (Prog 36)   \n");
    printf("==================================================\n");
    printf("1. Search Custom File & Word\n");
    printf("2. Auto-Generate Demo File & Run Test\n");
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
        generateDemoFile();
        printf("\nSearching for the word \"C\" in \"word_search_test.txt\"...\n");
        int count = countWordOccurrences("word_search_test.txt", "C");
        
        printf("\n==================================================\n");
        printf("                  RESULT                          \n");
        printf("==================================================\n");
        if (count > 0) {
            printf("The word \"C\" EXISTS in the file.\n");
            printf("Number of occurrences: %d times\n", count);
        } else if (count == 0) {
            printf("The word \"C\" DOES NOT exist in the file.\n");
        }
        printf("==================================================\n");
        return 0;
    }

    // Custom search input
    printf("\nEnter path/name of file to search (e.g., word_search_test.txt): ");
    scanf(" %99s", filePath);
    printf("Enter word to search: ");
    scanf(" %49s", searchWord);

    printf("\n==================================================\n");
    printf("                  RESULT                          \n");
    printf("==================================================\n");

    int count = countWordOccurrences(filePath, searchWord);

    if (count > 0) {
        printf("Success: The word \"%s\" EXISTS in the file \"%s\".\n", searchWord, filePath);
        printf("Number of occurrences: %d times\n", count);
    } else if (count == 0) {
        printf("Notice: The word \"%s\" DOES NOT exist in the file \"%s\".\n", searchWord, filePath);
    }
    printf("==================================================\n");

    return 0;
}
