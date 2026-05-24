#include <stdio.h>

// Custom implementation of strlen()
int my_strlen(const char *str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

// Custom implementation of strcpy()
void my_strcpy(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0'; // Append null terminator
}

// Custom implementation of strcat()
void my_strcat(char *dest, const char *src) {
    int dest_len = my_strlen(dest);
    int i = 0;
    while (src[i] != '\0') {
        dest[dest_len + i] = src[i];
        i++;
    }
    dest[dest_len + i] = '\0'; // Append null terminator
}

int main() {
    char str1[100];
    char str2[100];
    char copiedStr[100];
    char concatenatedStr[200];

    printf("==================================================\n");
    printf("         Custom String Functions (Prog 32)        \n");
    printf("==================================================\n\n");

    // Input two strings
    printf("Enter the first string: ");
    // Using fgets to allow spaces, removing trailing newline
    fgets(str1, sizeof(str1), stdin);
    int len1 = my_strlen(str1);
    if (len1 > 0 && str1[len1 - 1] == '\n') {
        str1[len1 - 1] = '\0';
    }

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    int len2 = my_strlen(str2);
    if (len2 > 0 && str2[len2 - 1] == '\n') {
        str2[len2 - 1] = '\0';
    }

    // 1. Test my_strlen()
    printf("\n--- 1. Testing my_strlen() ---\n");
    printf("Length of string 1: %d characters\n", my_strlen(str1));
    printf("Length of string 2: %d characters\n", my_strlen(str2));

    // 2. Test my_strcpy()
    printf("\n--- 2. Testing my_strcpy() ---\n");
    my_strcpy(copiedStr, str1);
    printf("Copied string (str1 -> copiedStr): \"%s\"\n", copiedStr);

    // 3. Test my_strcat()
    printf("\n--- 3. Testing my_strcat() ---\n");
    my_strcpy(concatenatedStr, str1); // Start with str1
    my_strcat(concatenatedStr, str2); // Concatenate str2
    printf("Concatenated string (str1 + str2): \"%s\"\n", concatenatedStr);
    printf("==================================================\n");

    return 0;
}
