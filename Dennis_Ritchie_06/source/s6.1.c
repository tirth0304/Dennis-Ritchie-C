/*Our version of getword does not properly handle underscores, string constants, comments, or preprocessor control lines. Write a better version.
* Author :Tirth Patel
* Created Date :05-04-2025
* File Name :s6.1.c
-----------------------------------------------------------------------------------------------------------------------------------*/


#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdint.h>  // For fixed-width integer types

#define MAXWORD 100
#define KEYWORDS_COUNT 32

// List of C keywords
char *keywords[KEYWORDS_COUNT] = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if",
    "inline", "int", "long", "register", "restrict", "return", "short",
    "signed", "sizeof", "static", "struct", "switch", "typedef", "union",
    "unsigned", "void", "volatile", "while"
};

// Structure to hold keyword counts
struct KeywordCount {
    char word[MAXWORD];
    int32_t count;  // Using int32_t for consistent integer size
};

// Function to check if a word is a C keyword
int32_t isKeyword(const char *word) {
    for (int32_t i = 0; i < KEYWORDS_COUNT; i++) {
        if (strcmp(word, keywords[i]) == 0) {
            return 1;
        }
    }
    return 0;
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

    // Handle multi-line comments (/* */)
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

void keyword_count() {
    char word[MAXWORD];
    struct KeywordCount counts[KEYWORDS_COUNT] = {0};  // Store keyword counts
    int32_t total_keywords = 0;

    printf("Enter C code (Ctrl+D to end input):\n");

    // Read words from standard input
    while (getword(word, MAXWORD)) {
        if (isKeyword(word)) {
            int32_t found = 0;
            for (int32_t i = 0; i < KEYWORDS_COUNT; i++) {
                if (strcmp(word, counts[i].word) == 0) {
                    counts[i].count++;
                    found = 1;
                    break;
                }
            }
            if (!found) {
                strcpy(counts[total_keywords].word, word);
                counts[total_keywords].count = 1;
                total_keywords++;
            }
        }
    }

    // Display keyword counts
    printf("\nKeyword Counts:\n");
    for (int32_t i = 0; i < total_keywords; i++) {
        printf("%s : %d\n", counts[i].word, counts[i].count);
    }
}
