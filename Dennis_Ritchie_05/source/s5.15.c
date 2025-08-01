/* Add the option -f to fold upper and lower case together, so that case distinctions are not made during sorting; for example, a and A compare equal.
* Author :Tirth Patel
* Created Date :14-03-2025
* File Name :s5.15.c
-----------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAXLINES 1000   // Maximum number of lines
#define MAXLEN 1000     // Maximum length of a line

// Function to compare two strings, case-insensitive if 'fold_case' is true
int compare(const void *a, const void *b, int fold_case) {
    const char *str1 = *(const char **)a;
    const char *str2 = *(const char **)b;

    // If case-insensitive comparison is requested, convert to lower case for comparison
    if (fold_case) {
        while (*str1 && *str2) {
            if (tolower(*str1) != tolower(*str2)) {
                return tolower(*str1) - tolower(*str2);
            }
            str1++;
            str2++;
        }
    } else {
        return strcmp(str1, str2);  // Default case-sensitive comparison
    }
    return 0;
}

// Function to read lines into an array
int readliness(char *lines[], int maxlines) {
    char line[MAXLEN];
    int len, nlines = 0;

    while (fgets(line, sizeof(line), stdin)) {
        len = strlen(line);
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0';  // Remove newline character
        }
        if (nlines >= maxlines) {
            return -1;  // Too many lines
        }
        lines[nlines] = strdup(line);  // Allocate memory and copy the line
        if (!lines[nlines]) {
            return -1;  // Memory allocation failed
        }
        nlines++;
    }
    return nlines;
}

// Function to free the memory allocated for the lines
void freelines(char *lines[], int nlines) {
    for (int i = 0; i < nlines; i++) {
        free(lines[i]);
    }
}

void sorted_line(int argc, char *argv[]) {
    int fold_case = 0;  // Flag to indicate if case folding is enabled
    char *lines[MAXLINES];
    int nlines;

    // Parse command-line arguments
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-f") == 0) {
            fold_case = 1;  // Enable case-insensitive sorting
        }
    }

    // Read input lines
    printf("Enter lines (Ctrl+D to end):\n");
    nlines = readliness(lines, MAXLINES);
    if (nlines < 0) {
        printf("Error: Too many lines or memory allocation failed.\n");
        return 1;
    }

    // Sort the lines using the case-insensitive or case-sensitive comparison
    qsort_r(lines, nlines, sizeof(char *), compare, fold_case);

    // Print sorted lines
    printf("\nSorted lines:\n");
    for (int i = 0; i < nlines; i++) {
        printf("%s\n", lines[i]);
    }

    // Free allocated memory
    freelines(lines, nlines);

}
