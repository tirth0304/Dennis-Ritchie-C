/* Write a cross-referencer that prints a list of all words in a document, and for each word, a list of the line numbers on which it occurs. Remove noise words like ``the,'' ``and,'' and so on.
* Author :Tirth Patel
* Created Date :05-04-2025
* File Name :s6.3.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdint.h>  // Include for fixed-width integer types

#define MAXWORD 100
#define MAXLINE 100
#define MAXWORDS 100
#define NOISE_WORDS 10

// List of noise words to ignore
const char *noise_words[NOISE_WORDS] = {
    "a", "an", "the", "is", "am", "are", "and", "to", "at", "in"
};

// Structure to hold word and line numbers
struct WordEntry {
    char word[MAXWORD];
    int32_t lines[MAXWORDS];
    int32_t count;
};

// Function to check if a word is a noise word
int32_t isNoiseWord(const char *word) {
    for (int32_t i = 0; i < NOISE_WORDS; i++) {
        if (strcasecmp(word, noise_words[i]) == 0) {
            return 1; // It's a noise word
        }
    }
    return 0;
}

// Function to get the next word from the line
int32_t getwordd(char *word, int32_t lim, char *line) {
    int32_t i = 0;
    char c;
    while ((c = *line++) != '\0') {
        if (isalpha(c) || c == '_') {  // check if a character is an alphabet letter.
            word[i++] = tolower(c);
            while (isalpha(*line) || *line == '_') {
                word[i++] = tolower(*line);
                line++;
            }
            word[i] = '\0';
            return 1;
        }
    }
    return 0;
}

// Function to insert or update a word entry
void insertWord(struct WordEntry words[], int32_t *count, const char *word, int32_t lineNumber) {
    for (int32_t i = 0; i < *count; i++) {
        if (strcmp(words[i].word, word) == 0) {
            // Check if line number already exists
            for (int32_t j = 0; j < words[i].count; j++) {
                if (words[i].lines[j] == lineNumber) return;
            }
            words[i].lines[words[i].count++] = lineNumber;
            return;
        }
    }
    // New word entry
    strcpy(words[*count].word, word);
    words[*count].lines[0] = lineNumber;
    words[*count].count = 1;
    (*count)++;
}

// Main function
void cross_referencer() {
    char line[MAXLINE];
    struct WordEntry words[MAXWORDS];
    int32_t word_count = 0;
    int32_t line_number = 0;

    printf("Enter text (Ctrl+D to end input):\n");

    while (fgets(line, MAXLINE, stdin)) {
        line_number++;
        char word[MAXWORD];
        char *ptr = line;

        while (getwordd(word, MAXWORD, ptr)) {
            if (!isNoiseWord(word)) {
                insertWord(words, &word_count, word, line_number);
            }
            // Move pointer forward
            ptr = strchr(ptr, ' '); //strchr() to find the first occurrence of a character
            if (!ptr) break;
            ptr++;
        }
    }

    // Display the words and their line numbers
    printf("\nWord Cross-Reference:\n");
    for (int32_t i = 0; i < word_count; i++) {
        printf("%s : %d", words[i].word, words[i].count);
        for (int32_t j = 0; j < words[i].count; j++) {
            printf(" %d", words[i].lines[j]);
        }
        printf("\n");
    }
}
