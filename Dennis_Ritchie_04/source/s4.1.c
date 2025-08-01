/* Write the function strindex(s,t) which returns the position of the rightmost occurrence of t in s, or -1 if there is none
* Author Name :Tirth Patel
* Created Date :23-02-2025
* File Name :s4.1.c
---------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include <stdint.h>

int32_t strrindex(char s[], char t[]);

/* Function for main.
 * Author :Tirth Patel
 * Created Date :23-02-2025 */
void strindex()
{
    char source[100];
    char pattern[5];

    printf("\t \t EX_04_01 \t \t \n");
    printf("Enter the string: ");
    fgets(source, sizeof(source), stdin);

    printf("Enter the Pattern string: ");
    fgets(pattern, sizeof(pattern), stdin);

    source[strcspn(source, "\n")] = '\0';
    pattern[strcspn(pattern, "\n")] = '\0';

    printf("The last index of the pattern is: %d \n", strrindex(source, pattern));
}

/* Working for strrindex.
 * Author :Tirth Patel
 * Created Date :23-02-2025 */
int32_t strrindex(char s[], char t[]) {
    int32_t i, j;
    int32_t p = -1;  // Store the last position of match, -1 if not found

    for (i = 0; s[i] != '\0'; ++i) {
        for (j = 0; t[j] != '\0' && s[i + j] == t[j]; ++j);

        if (t[j] == '\0')  // Full match found
            p = i;
    }

    return p;
}
