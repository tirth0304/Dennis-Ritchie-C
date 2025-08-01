/*Write a version of itoa that accepts three arguments instead of two. The third argument is a minimum field width; the converted number must be padded with blanks on the left if necessary to make it wide enough.
* Author :Tirth Patel
* Created Date :23-02-2025
* File Name :s.3.6.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include <stdint.h>

/* Main min_field function.
 * Author: Tirth Patel
 * Created Date: 23-02-2025 */
void min_field() {
    printf("\n\t\tEXERCISE 3.6\n\n");

    char s[50];
    char c;
    uint8_t i = 0;

    printf("Enter a number: ");
    while ((c = getchar()) != '\n') {
        s[i++] = c;
    }
    s[i] = '\0';  // null-terminate the string

    uint8_t minfield;
    printf("Enter minimum field width: ");
    scanf("%d", &minfield);  // use %hhu for uint8_t

    uint8_t digits = strlen(s);

    if (minfield > digits) {
        uint8_t stars = minfield - digits;
        while (stars--) {
            putchar('*');
        }
    }
    printf("%s\n", s);  // print the original number after padding
}
