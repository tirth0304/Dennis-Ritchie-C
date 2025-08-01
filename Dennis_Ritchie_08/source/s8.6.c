/* The standard library function calloc(n,size) returns a pointer to n objects of size size, with the storage initialized to zero. Write calloc, by calling malloc or by modifying it.
* Author :Tirth Patel
* Created Date :14-04-2025
* File Name :s8.6.c
---------------------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdlib.h>

/* Custom calloc function to allocate and zero-initialize memory
* Author :Tirth Patel
* Created Date :14-04-2025*/
void *mycalloc(unsigned n, unsigned size) {
    unsigned i, n_byte;
    char *p, *q;

    n_byte = n * size;

    if ((p = q = malloc(n_byte)) != NULL) {
        for (i = 0; i < n_byte; i++) {
            *p++ = 0;
        }
    }

    return q;
}

/* Main function to test custom calloc
* Author :Tirth Patel
* Created Date :14-04-2025*/
int main() {
    int *p = NULL;
    int i;

    p = mycalloc(16, sizeof *p);  // Allocate memory for 100 integers
    if (p == NULL) {
        printf("mycalloc returned NULL\n");
    } else {
        for (i = 0; i < 16; i++) {  // Fixed the bug: use i < 100, not i <= 100
            printf("%08X ", p[i]);   // Print each integer as 8-digit hexadecimal
            if (i % 8 == 7) {
                printf("\n");        // New line after every 8 values
            }
        }
        printf("\n");
        free(p);  // Free the allocated memory
    }

    return 0;
}
