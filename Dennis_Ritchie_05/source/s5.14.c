/* Modify the sort program to handle a -r flag, which indicates sorting in reverse (decreasing) order. Be sure that -r works with -n.
* Author :Tirth Patel
* Created Date :14-03-2025
* File Name :s5.14.c
-----------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAXLINES 1000
#define MAXLEN 1000

// Function prototypes
int readlinesss(char *lineptr[], int maxlines);
void writelines(char *lineptr[], int nlines);
int numcmp(const char *s1, const char *s2);
int case_insensitive_cmp(const char *s1, const char *s2);
void swap(char *v[], int i, int j);
void quicksort(char *v[], int left, int right, int (*cmp)(const char *, const char *), int reverse);

// Flags for sorting options
int fold = 0;    // Case-insensitive sorting (-f)
int reverse = 0; // Reverse sorting (-r)
int numeric = 0; // Numeric sorting (-n)

void sorted_list(int argc, char *argv[]) {
    char *lineptr[MAXLINES];
    int nlines;

    // Parse command-line arguments
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-f") == 0) {
            fold = 1;
        } else if (strcmp(argv[i], "-r") == 0) {
            reverse = 1;
        } else if (strcmp(argv[i], "-n") == 0) {
            numeric = 1;
        }
    }

    // Read lines from stdin
    if ((nlines = readlinesss(lineptr, MAXLINES)) >= 0) {
        // Sort with appropriate comparison function
        quicksort(lineptr, 0, nlines - 1, 
                  numeric ? numcmp : (fold ? case_insensitive_cmp : strcmp), 
                  reverse);

        // Write sorted lines to stdout
        writelines(lineptr, nlines);
        return 0;
    } else {
        printf("Error: input too big to sort.\n");
        return 1;
    }
}

// Read lines from stdin
int readlinesss(char *lineptr[], int maxlines) {
    int len, nlines = 0;
    char *p, line[MAXLEN];

    while (fgets(line, MAXLEN, stdin) != NULL) {
        len = strlen(line);
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0';
            len--;
        }

        if (nlines >= maxlines) {
            return -1;
        } else {
            lineptr[nlines] = strdup(line);
            if (lineptr[nlines] == NULL) {
                return -1;
            }
            nlines++;
        }
    }
    return nlines;
}

// Write lines to stdout
void writelines(char *lineptr[], int nlines) {
    for (int i = 0; i < nlines; i++) {
        printf("%s\n", lineptr[i]);
    }
}

// Case-insensitive comparison
int case_insensitive_cmp(const char *s1, const char *s2) {
    while (*s1 && *s2) {
        char c1 = tolower((unsigned char)*s1);
        char c2 = tolower((unsigned char)*s2);
        if (c1 != c2) {
            return c1 - c2;
        }
        s1++;
        s2++;
    }
    return tolower((unsigned char)*s1) - tolower((unsigned char)*s2);
}

// Numeric comparison
int numcmp(const char *s1, const char *s2) {
    double v1 = atof(s1);
    double v2 = atof(s2);
    if (v1 < v2)
        return -1;
    else if (v1 > v2)
        return 1;
    else
        return 0;
}

// Swap function
void swap(char *v[], int i, int j) {
    char *temp = v[i];
    v[i] = v[j];
    v[j] = temp;
}

// QuickSort algorithm with reverse option
void quicksort(char *v[], int left, int right, int (*cmp)(const char *, const char *), int reverse) {
    if (left >= right)
        return;

    swap(v, left, (left + right) / 2);
    int last = left;

    for (int i = left + 1; i <= right; i++) {
        int comparison = cmp(v[i], v[left]);
        if (reverse ? (comparison > 0) : (comparison < 0)) {
            last++;
            swap(v, last, i);
        }
    }
    swap(v, left, last);
    quicksort(v, left, last - 1, cmp, reverse);
    quicksort(v, last + 1, right, cmp, reverse);
}
