/* Write a program to remove all comments from a C program. Don't forget to handle quoted strings and character constants properly. C comments d   on't nest.
 * Author name:Tirth Patel
 * Created date:10 Feb,2025
 * file name:s1.23.c
 * --------------------------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>
#define IN  1           /* inside a comment */
#define OUT 0           /* outside a comment */
#define MAX 1000        /* size of the array */

void remove_comment()
{
    int8_t c, temp, i, state;
    char s[MAX];

    i = 0;
    state = OUT;
    while ((c = getchar()) != EOF) {
	    if (c == '/' && state == OUT) {
            /* Check for multi-line comment */
            temp = c;
            c = getchar();
            if (c == '*') {
                state = IN;
            } else if (c == '/') {
                /* Handle single-line comment */
                while ((c = getchar()) != '\n' && c != EOF) {
                }
                continue;  // Skip the rest of the processing for this line
            } else {
                s[i] = temp;
                ++i;
                s[i] = c;
                ++i;
            }
        } else if (c == '*' && state == IN) {
            /* Check for end of multi-line comment */
            c = getchar();
            if (c == '/') {
                state = OUT;
            } else {
                // Handle characters inside the multi-line comment
                s[i] = '*';
                ++i;
                s[i] = c;
                ++i;
            }
        } else {
            if (state == OUT) {
                s[i] = c;
                ++i;
            }
        }
    }
    /* Process the remaining input */
    s[i] = '\0';
    printf("%s", s);
}
