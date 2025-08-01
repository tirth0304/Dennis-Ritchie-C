/* Write a routine ungets(s) that will push back an entire string onto the input. Should ungets know about buf and bufp, or should it just use ungetch?
* Author :Tirth Patel
* Created Date :29-02-2025
* File Name :s4.7.c
-----------------------------------------------------------------------------------------------------------------------------------*/

/*mgetline() reads the entire line from the user.
ungets() pushes the characters back in reverse order.
getch() retrieves them in reverse order, effectively restoring the original input.
The buffer works like a stack (Last In, First Out).*/

#include <stdio.h>
#include <string.h>
#include <stdint.h>  // For fixed-width integer types

#define MAXBUF 100
#define MAXLINE 100

int16_t bufp = 0;               // Using int32_t for fixed-width integer
int16_t buf[MAXBUF];            // Buffer for ungetch


int16_t getch(void);
void ungetch(int16_t c);
void ungets(char s[]);
int16_t mgetline(char line[], int32_t maxline);


/* main function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
int main(void)
{
    char line[MAXLINE];
    int16_t c;

    mgetline(line, MAXLINE);
    ungets(line);

    while ((c = getch()) != EOF)
        putchar(c);

    return 0;
}


/* mgetline function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
int16_t mgetline(char s[], int32_t lim)
{
    int16_t i, c;
    for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; ++i)
        s[i] = c;
    if (c == '\n')
        s[i++] = c;
    s[i] = '\0';
}


/* ungets function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
void ungets(char s[])
{
    int16_t i = strlen(s);
    while (i > 0)
        ungetch(s[--i]);
}


/* ungetch function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
void ungetch(int16_t c)
{
    if (bufp >= MAXBUF)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = c;
}


/* getch function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
int16_t getch(void)
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}
