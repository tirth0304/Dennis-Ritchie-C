/* Our getch and ungetch do not handle a pushed-back EOF correctly. Decide what their properties ought to be if an EOF is pushed back, then implement your design.
* Author : Tirth Patel
* Created Date : 01-03-2025
---------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdint.h>     // For fixed-width integer types

#define BUFSIZE 100

int32_t getch(void);
void ungetch(int32_t c);

int32_t buf[BUFSIZE];   // buffer for ungetch
int32_t bufp = 0;        // next free position in buf

/* Main function.
* Author : Tirth Patel
* Created Date : 01-03-2025 */
int32_t main(void)
{
    int32_t c;
    c = '*';
    ungetch(c);

    while ((c = getch()) != EOF)
        putchar(c);

    return 0;
}

/* getch: get a (possibly pushed back) character
* Author : Tirth Patel
* Created Date : 01-03-2025 */
int32_t getch(void)
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}

/* ungetch: push a character back onto the input
* Author : Tirth Patel
* Created Date : 01-03-2025 */
void ungetch(int32_t c)
{
    if (bufp >= BUFSIZE)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = c;
}
