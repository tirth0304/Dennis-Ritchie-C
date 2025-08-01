/* Write a program that prints the distinct words in its input sorted into decreasing order of frequency of occurrence. Precede each word by its count.
* Author :Tirth Patel
* Created Date :05-04-2025
* File Name :s6.4.c
----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdint.h>  // Include for fixed-width integer types

#define MAXWORD 100
#define MAXWORDS 1000

// Structure to hold word and occurrence count
struct WordEntry {
    char word[MAXWORD];
    int32_t count;  // Use int32_t for count
};

// Comparison function for sorting in descending order
int32_t compareWords(const void *a, const void *b) {
    return ((struct WordEntry *)b)->count - ((struct WordEntry *)a)->count;
}

void occurance() {
    char word[MAXWORD];
    struct WordEntry words[MAXWORDS];
    int32_t word_count = 0;  // Use int32_t for word_count

    printf("Enter text (Ctrl+D to end input):\n");

    while (scanf("%99s", word) != EOF) {
        // Convert to lowercase
        for (int32_t i = 0; word[i]; i++) {
            word[i] = tolower(word[i]);
        }

        // Check if the word already exists
        int32_t found = 0;  // Use int32_t for found
        for (int32_t i = 0; i < word_count; i++) {
            if (strcmp(words[i].word, word) == 0) {
                words[i].count++;  // Increment occurrence count
                found = 1;
                break;
            }
        }

        // New word entry
        if (!found && word_count < MAXWORDS) {
            strcpy(words[word_count].word, word);
            words[word_count].count = 1;
            word_count++;
        }
    }

    // Sort words by occurrence count in descending order
    qsort(words, word_count, sizeof(struct WordEntry), compareWords);

    // Display the words and their occurrence counts
    printf("\nWord Occurrence Counts (Descending Order):\n");
    for (int32_t i = 0; i < word_count; i++) {
        printf("%s : %d\n", words[i].word, words[i].count);
    }
}
