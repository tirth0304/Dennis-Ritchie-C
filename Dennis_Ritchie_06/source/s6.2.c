/* Write a program that reads a C program and prints in alphabetical order each group of variable names that are identical in the first 6 characters, but different somewhere thereafter. Don't count words within strings and comments. Make 6 parameters that can be set from the command line.
* Author :Tirth Patel
* Created Date :05-04-2025
* File Name :s6.3.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdint.h>

#define MAXWORD 100
#define MAXCOUNT 1000

// Structure to hold variable names and their counts
struct VarCount {
    char name[MAXWORD];
    int32_t count;
};

// List of common C keywords
const char *keywords[] = {
    "auto", "break", "case", "char", "const", "continue", "default",
    "do", "double", "else", "enum", "extern", "float", "for", "goto",
    "if", "inline", "int", "long", "register", "restrict", "return",
    "short", "signed", "sizeof", "static", "struct", "switch", "typedef",
    "union", "unsigned", "void", "volatile", "while", "_Bool", "_Complex",
    "_Imaginary"
};
#define NUM_KEYWORDS (sizeof(keywords) / sizeof(keywords[0]))

// Function to check if a word is a valid C identifier (variable name)
int32_t isValidIdentifier(const char *word) {
    if (!isalpha(word[0]) && word[0] != '_') return 0;
    for (int32_t i = 1; word[i] != '\0'; i++) {
        if (!isalnum(word[i]) && word[i] != '_') return 0;
    }
    return 1;
}

// Function to check if a word is a C keyword
int32_t isKeyword(const char *word) {
    for (int32_t i = 0; i < NUM_KEYWORDS; i++) {
        if (strcmp(word, keywords[i]) == 0) {
            return 1;  // Found a keyword
        }
    }
    return 0;  // Not a keyword
}

// Function to get the next word from standard input
int32_t getword(char *word, int32_t lim) {
    int32_t c, i = 0;

    // Skip whitespace
    while ((c = getchar()) != EOF && isspace(c));

    // Handle preprocessor directives
    if (c == '#') {
        while ((c = getchar()) != EOF && c != '\n');
        return 0;
    }

    // Handle string literals
    if (c == '"') {
        while ((c = getchar()) != EOF && c != '"') {
            if (c == '\\') getchar();  // Skip escape sequences
        }
        return 0;
    }

    // Handle single-line comments (//)
    if (c == '/' && getchar() == '/') {
        while ((c = getchar()) != EOF && c != '\n');
        return 0;
    }

    // Handle multi-line comments
    if (c == '/' && getchar() == '*') {
        while ((c = getchar()) != EOF) {
            if (c == '*' && getchar() == '/') {
                break;
            }
        }
        return 0;
    }

    // Skip non-alphanumeric characters (except '_')
    if (!isalnum(c) && c != '_') {
        return 0;
    }

    // Start reading the word
    word[i++] = c;

    while ((c = getchar()) != EOF && (isalnum(c) || c == '_')) {
        if (i < lim - 1) {
            word[i++] = c;
        }
    }
    word[i] = '\0';

    return 1;  // Successfully read a word
}

// Function to insert or update variable in the list
void insertVar(struct VarCount vars[], int32_t *count, const char *word) {
    for (int32_t i = 0; i < *count; i++) {
        if (strcmp(vars[i].name, word) == 0) {
            vars[i].count++;
            return;
        }
    }
    strcpy(vars[*count].name, word);
    vars[*count].count = 1;
    (*count)++;
}

// Function to sort variables alphabetically
void sortVars(struct VarCount vars[], int32_t count) {
    for (int32_t i = 0; i < count - 1; i++) {
        for (int32_t j = i + 1; j < count; j++) {
            if (strcmp(vars[i].name, vars[j].name) > 0) {
                struct VarCount temp = vars[i];
                vars[i] = vars[j];
                vars[j] = temp;
            }
        }
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <n>\n", argv[0]);
        return EXIT_FAILURE;
    }

    int32_t n = atoi(argv[1]);
    if (n <= 0 || n > MAXWORD) {
        fprintf(stderr, "Invalid value of n. Must be between 1 and %d.\n", MAXWORD);
        return EXIT_FAILURE;
    }

    struct VarCount vars[MAXCOUNT];
    int32_t var_count = 0;

    // Read C code from stdin
    while (1) {
        char word[MAXWORD];
        if (!getword(word, MAXWORD)) break;

        if (isValidIdentifier(word) && !isKeyword(word)) {
            insertVar(vars, &var_count, word);
        }
    }

    // Sort variables alphabetically
    sortVars(vars, var_count);

    // Group by first n characters
    printf("\nGrouped Variables (by first %d characters):\n", n);
    for (int32_t i = 0; i < var_count; i++) {
        char prefix[MAXWORD];
        strncpy(prefix, vars[i].name, n);
        prefix[n] = '\0';

        int32_t j = i;
        printf("%s\n", prefix);
        while (j < var_count && strncmp(vars[j].name, prefix, n) == 0) {
            printf("    %d %s\n", vars[j].count, vars[j].name);
            j++;
        }
        i = j - 1;
    }

    return EXIT_SUCCESS;
}
