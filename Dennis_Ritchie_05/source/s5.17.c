 #include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdint.h>

#define MAXLINES 5000
#define MAXLEN 1000
#define MAXFIELDS 10
#define DELIM ", "

char *lineptr[MAXLINES];

// Sorting options per field
typedef enum { SORT_ALPHA, SORT_NUMERIC } SortType;
SortType fieldSortType[MAXFIELDS];
int numSortFields = 0;

int32_t readlines(char *lineptr[], int32_t maxlines);
void writelines(char *lineptr[], int32_t nlines);
void qsort_custom(void *lineptr[], int32_t left, int32_t right,
                  int (*comp)(const char *, const char *));
int fieldcmp(const char *s1, const char *s2);
char *strstrip(char *s);
int32_t getline_custom(char *s, int32_t lim);
void swap(void *v[], int32_t i, int32_t j);

int main(int argc, char *argv[]) {
    int32_t nlines;

    // Default sort option for 2 fields (adjustable)
    fieldSortType[0] = SORT_ALPHA;  // Category
    fieldSortType[1] = SORT_NUMERIC; // Page
    numSortFields = 2;

    if ((nlines = readlines(lineptr, MAXLINES)) >= 0) {
        qsort_custom((void **)lineptr, 0, nlines - 1, fieldcmp);
        writelines(lineptr, nlines);
        return 0;
    } else {
        printf("Error: input too big to sort\n");
        return 1;
    }
}

// Read a line from input
int32_t getline_custom(char *s, int32_t lim) {
    int c;
    char *start = s;

    while (--lim > 0 && (c = getchar()) != EOF && c != '\n')
        *s++ = c;
    if (c == '\n')
        *s++ = '\0';
    else
        *s = '\0';
    return (int32_t)(s - start);
}

// Read all lines
int32_t readlines(char *lineptr[], int32_t maxlines) {
    int32_t len, nlines = 0;
    char *p, line[MAXLEN];

    while ((len = getline_custom(line, MAXLEN)) > 0) {
        if (nlines >= maxlines || (p = malloc(len + 1)) == NULL)
            return -1;
        strcpy(p, line);
        lineptr[nlines++] = p;
    }
    return nlines;
}

// Write lines
void writelines(char *lineptr[], int32_t nlines) {
    for (int32_t i = 0; i < nlines; i++)
        printf("%s\n", lineptr[i]);
}

// Custom quicksort
void qsort_custom(void *v[], int32_t left, int32_t right,
                  int (*comp)(const char *, const char *)) {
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

// Swap
void swap(void *v[], int32_t i, int32_t j) {
    void *temp = v[i];
    v[i] = v[j];
    v[j] = temp;
}

// Compare fields with per-field options
int fieldcmp(const char *s1, const char *s2) {
    char line1[MAXLEN], line2[MAXLEN];
    char *fields1[MAXFIELDS], *fields2[MAXFIELDS];
    int fcount1 = 0, fcount2 = 0;

    strncpy(line1, s1, MAXLEN);
    strncpy(line2, s2, MAXLEN);

    // Tokenize line 1
    char *token = strtok(line1, DELIM);
    while (token && fcount1 < MAXFIELDS) {
        fields1[fcount1++] = strstrip(token);
        token = strtok(NULL, DELIM);
    }

    // Tokenize line 2
    token = strtok(line2, DELIM);
    while (token && fcount2 < MAXFIELDS) {
        fields2[fcount2++] = strstrip(token);
        token = strtok(NULL, DELIM);
    }

    int fieldCount = (fcount1 < fcount2) ? fcount1 : fcount2;
    if (numSortFields < fieldCount)
        fieldCount = numSortFields;

    for (int i = 0; i < fieldCount; i++) {
        int cmp;
        if (fieldSortType[i] == SORT_NUMERIC) {
            int n1 = atoi(fields1[i]);
            int n2 = atoi(fields2[i]);
            cmp = n1 - n2;
        } else {
            // Directory order + case-insensitive
            const char *p1 = fields1[i];
            const char *p2 = fields2[i];
            char c1, c2;
            do {
                while (*p1 && !isalnum((unsigned char)*p1) && *p1 != ' ')
                    p1++;
                while (*p2 && !isalnum((unsigned char)*p2) && *p2 != ' ')
                    p2++;
                c1 = tolower((unsigned char)*p1);
                c2 = tolower((unsigned char)*p2);
                if (c1 != c2)
                    break;
                p1++; p2++;
            } while (c1 && c2);
            cmp = c1 - c2;
        }

        if (cmp != 0)
            return cmp;
    }

    return 0; // all fields equal
}

// Strip leading/trailing spaces
char *strstrip(char *s) {
    while (isspace((unsigned char)*s)) s++;
    if (*s == 0) return s;

    char *end = s + strlen(s) - 1;
    while (end > s && isspace((unsigned char)*end)) end--;
    *(end + 1) = '\0';
    return s;
}
