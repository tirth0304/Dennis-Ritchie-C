/* Write a program that converts upper case to lower or lower case to upper, depending on the name it is invoked with, as found in argv[0].
* Author :Tirth Patel
* Created Date :08-04-2025
* File Name :s7.1.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdint.h>


/* lower to upper and uper to lower function. and make executable upper and lower. 
* Author :Tirth Patel
* Created Date :08-04-2025*/
int32_t lower_upper(int32_t argc, char *argv[]) {
    int32_t c;
    int32_t is_upper = 0, is_lower = 0;

    // Check if the program name contains "upper" or "lower"
    if (strstr(argv[0], "upper") != NULL) {
        is_upper = 1;
    } else if (strstr(argv[0], "lower") != NULL) {
        is_lower = 1;
    } else {
        printf("Usage: %s (invoke as 'upper' or 'lower')\n", argv[0]);
        return 1;
    }

    // Read input and convert based on the flags
    while ((c = getchar()) != EOF) {
        if (is_upper)
            putchar(toupper((char)c));
        else if (is_lower)
            putchar(tolower((char)c));
    }
    return 0;
}

/* Main function
* Author :Tirth Patel
* Created Date :08-04-2025*/
int main(int argc, char *argv[]) {
    return lower_upper(argc, argv);
}
