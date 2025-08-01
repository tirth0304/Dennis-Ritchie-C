/* Add the -d (``directory order'') option, which makes comparisons only on letters, numbers and blanks. Make sure it works in conjunction with -f.
* Author :Tirth Patel
* Created Date :05-04-2025
* File Name :s5.16.c
-------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>  // For fixed-width integer types

#define MAXLINES 5000     // max #lines to be sorted 
#define MAXLEN 1000       // max length of any input line 

char *lineptr[MAXLINES];  // pointers to text lines 

int32_t readlines(char *lineptr[], int32_t maxlines);
void writelines(char *lineptr[], int32_t nlines);
void qsort_custom(void *lineptr[], int32_t left, int32_t right,
                  int (*comp)(const char *, const char *));
int32_t getline_custom(char *s, int32_t lim);
void swap(void *v[], int32_t i, int32_t j);

void ex5_16()
{
    int32_t nlines;

    if ((nlines = readlines(lineptr, MAXLINES)) >= 0) {
        qsort_custom((void **) lineptr, 0, nlines - 1, strcmp);
        writelines(lineptr, nlines);
        return 0;
    } else {
        printf("Error: input too big to sort\n");
        return 1;
    }
}

// Read a line from input
int32_t getline_custom(char *s, int32_t lim)
{
    int32_t c;
    char *start = s;

    while (--lim > 0 && (c = getchar()) != EOF && c != '\n')
        *s++ = c;
    if (c == '\n')
        *s++ = c;
    *s = '\0';
    return (int32_t)(s - start);
}

// Read all lines from input
int32_t readlines(char *lineptr[], int32_t maxlines)
{
    int32_t len, nlines = 0;
    char *p, line[MAXLEN];

    while ((len = getline_custom(line, MAXLEN)) > 0) {
        if (nlines >= maxlines || (p = malloc(len + 1)) == NULL)
            return -1;
        line[len - 1] = '\0';  // remove newline
        strcpy(p, line);
        lineptr[nlines++] = p;
    }
    return nlines;
}

// Write sorted lines
void writelines(char *lineptr[], int32_t nlines)
{
    for (int32_t i = 0; i < nlines; i++)
        printf("%s\n", lineptr[i]);
}

// Custom qsort
void qsort_custom(void *v[], int32_t left, int32_t right,
                  int (*comp)(const char *, const char *))
{
    int32_t i, last;

    if (left >= right)
        return;

    swap(v, left, (left + right) / 2);
    last = left;
    for (i = left + 1; i <= right; i++)
        if ((*comp)(v[i], v[left]) < 0)
            swap(v, ++last, i);
    swap(v, left, last);
    qsort_custom(v, left, last - 1, comp);
    qsort_custom(v, last + 1, right, comp);
}

// Swap pointers
void swap(void *v[], int32_t i, int32_t j)
{
    void *temp = v[i];
    v[i] = v[j];
    v[j] = temp;
}
