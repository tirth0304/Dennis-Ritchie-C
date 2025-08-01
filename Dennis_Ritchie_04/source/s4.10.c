/* An alternate organization uses getline to read an entire input line; this makes getch and ungetch unnecessary. Revise the calculator to use this approach.
* Author Name : Tirth Patel
* Created Date : 01-03-2025
* File Name : s4.10.c
---------------------------------------------------------------------------------------------------------------------------------------------*/


#include <stdio.h>
#include <stdlib.h>     // for atof()
#include <ctype.h>
#include <stdint.h>     // for int32_t, etc.

#define MAXOP 100
#define NUMBER '0'
#define MAXVAL 100
#define MAXLINE 100

int32_t getop(char []);
void push(double);
double pop(void);
int32_t mgetline(char line[], int32_t limit);


/* Reverse Polish Notation Calculator
* Author Name : Tirth Patel
* Created date : 01-03-2025 */
int32_t main(void)
{
    int32_t type;
    double op2;
    char s[MAXOP];

    while ((type = getop(s)) != EOF)
    {
        switch (type)
        {
            case NUMBER:
                push(atof(s));
                break;
            case '+':
                push(pop() + pop());
                break;
            case '*':
                push(pop() * pop());
                break;
            case '-':
                op2 = pop();
                push(pop() - op2);
                break;
            case '/':
                op2 = pop();
                if (op2 != 0.0)
                    push(pop() / op2);
                else
                    printf("error: zero divisor\n");
                break;
            case '\n':
                printf("\t%.9g\n", pop());
                break;
            default:
                printf("error: unknown command %s\n", s);
                break;
        }
    }
    return 0;
}

int32_t sp = 0;
double val[MAXVAL];


/* push: push f onto value stack
* Author Name : Tirth Patel
* Created date : 01-03-2025 */
void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}


/* pop: pop and return top value from stack
* Author Name : Tirth Patel
* Created date : 01-03-2025 */
double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0.0;
    }
}

int32_t li = 0;                  // input line index
char line[MAXLINE];             // one input line


/* getop: get next operator or numeric operand
* Author Name : Tirth Patel
* Created date : 01-03-2025 */
int32_t getop(char s[])
{
    int32_t c, i;

    if (line[li] == '\0')
        if (mgetline(line, MAXLINE) == 0)
            return EOF;
        else
            li = 0;

    while ((s[0] = c = line[li++]) == ' ' || c == '\t')
        ;

    s[1] = '\0';

    if (!isdigit(c) && c != '.')
        return c;

    i = 0;
    if (isdigit(c))
        while (isdigit(s[++i] = c = line[li++]))
            ;
    if (c == '.')
        while (isdigit(s[++i] = c = line[li++]))
            ;

    s[i] = '\0';
    li--;

    return NUMBER;
}


/* mgetline: read a line into s, return length
* Author Name : Tirth Patel
* Created date : 01-03-2025 */
int32_t mgetline(char s[], int32_t lim)
{
    int32_t i;
    int c;

    for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; ++i)
        s[i] = c;

    if (c == '\n')
        s[i++] = c;

    s[i] = '\0';

}
