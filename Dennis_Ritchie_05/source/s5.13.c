/* Author :Tirth Patel
* Created Date :14-03-2025
* File Name :s5.13.c
-----------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DEFAULT_N 3  // Default number of lines if not specified

// Function to print the last n lines
void print_last_n_lines(char **lines, int n, int total_lines) {
    int start = total_lines > n ? total_lines - n : 0;
    for (int i = start; i < total_lines; i++) {
        printf("%s", lines[i % n]);
    }
}

void print_n_line(int argc, char *argv[]) {
    int n = DEFAULT_N;

    // Parse optional -n argument
    if (argc == 3 && strcmp(argv[1], "-n") == 0) {
        int temp = atoi(argv[2]);
        n = temp > 0 ? temp : DEFAULT_N;
    }

    // Allocate memory for storing up to n lines
    char **lines = malloc(n * sizeof(char *));
    if (!lines) {
        perror("Memory allocation failed");
        return;
    }

    printf("Enter lines (Press Ctrl+D to stop):\n");

    int total_lines = 0;

    while (1) {
        char *line = malloc(1024);  // Max line size
        if (!line) {
            perror("Memory allocation failed");
            break;
        }

        if (!fgets(line, 1024, stdin)) {
            free(line);
            break;
        }

        if (total_lines >= n) {
            free(lines[total_lines % n]);  // Free overwritten line
        }

        lines[total_lines % n] = line;
        total_lines++;
    }

    printf("\nLast %d lines of entered lines:\n", n);
    print_last_n_lines(lines, n, total_lines);

    // Free only the used slots
    int used = total_lines < n ? total_lines : n;
    for (int i = 0; i < used; i++) {
        free(lines[i]);
    }
    free(lines);
}
