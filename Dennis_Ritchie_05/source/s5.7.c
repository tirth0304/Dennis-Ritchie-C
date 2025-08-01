/* Sorted List.
* Author :Tirth Patel
* Created Date :14-03-2025
* File Name :s5.7.c
-------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<string.h>
#include<stdlib.h> //for qsort
#include<stdint.h>

#define MAXLEN 100
#define MAXSTOR 100

int getlinee(char *line, int max) {
    if (fgets(line, max, stdin) == NULL)
        return 0;
    return strlen(line);
}

int readlines(char *lineptr[], char *linestor, int maxlines) {
    int len, nlines;
    char line[MAXLEN];
    char *p = linestor;
    char *linestop = linestor + MAXSTOR;

    nlines = 0;

    while ((len = getlinee(line, MAXLEN)) > 0) {
        if (nlines >= MAXSTOR || p + len > linestop)
            return -1;
        else {
            line[len - 1] = '\0';
            strcpy(p, line);
            lineptr[nlines++] = p;
            p += len;
        }
    }
    return nlines;
}

int compare_lines_by_length(const void *a, const void *b) {
    return strlen(*(const char **)a) - strlen(*(const char **)b);
}

void sorted_string() {
    char *lineptr[MAXSTOR];
    char linestor[MAXSTOR];

    int32_t nlines;
    printf("\t \t EX_05_07 \t \t \n");
    printf("Please enter lines to be sorted by length. Press Ctrl+D to end input.\n");
    nlines = readlines(lineptr, linestor, MAXSTOR);

    if (nlines >= 0) {
        printf("\nUnsorted Lines:\n");
        for (int32_t i = 0; i < nlines; i++) {
            printf("Line %d: %s\n", i + 1, lineptr[i]);
        }

        qsort(lineptr, nlines, sizeof(char *), compare_lines_by_length);
        printf("\nSorted Lines by Length:\n");
        for (int32_t i = 0; i < nlines; i++) {
            printf("Line %d: %s\n", i + 1, lineptr[i]);
        }
    } else {
        printf("Error: too many lines or buffer overflow.\n");
    }
}
