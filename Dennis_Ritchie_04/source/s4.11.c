/* Modify getop so that it doesn't need to use ungetch. Hint: use an internal static variable.
* * Author Name : Tirth Patel
* Created Date : 01-03-2025
* File Name : s4.11.c
---------------------------------------------------------------------------------------------------------------------------------------------*/


#include <stdio.h>
#include <stdlib.h>     // for atof()
#include <ctype.h>
#include <stdint.h>     // for fixed-width integer types

#define MAXOP   100
#define NUMBER  '0'
#define MAXVAL  100
#define BUFSIZE 100

int32_t getop(char []);
void push(double);
double pop(void);
int32_t getch(void);

/* Reverse Polish Calculator
 * Author Name : Tirth Patel
 * Created Date : 01-03-2025 */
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
                printf("\t%.8g\n", pop());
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
 * Created Date : 01-03-2025 */
void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}

/* pop: pop and return top value from stack
 * Author Name : Tirth Patel
 * Created Date : 01-03-2025 */
double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0.0;
    }
}

/* getop: get next operator or numeric operand
 * Author Name : Tirth Patel
 * Created Date : 01-03-2025 */
int32_t getop(char s[])
{
    int32_t c, i;
    static int32_t lastc = 0;


    /* if lastc is 0 means no saved character than read a new one with getch().
       if lastc contains a saved character, return it and reset lastc to 0.*/
    
    c = (lastc == 0) ? getch() : (lastc, lastc = 0, lastc);

    while ((s[0] = c) == ' ' || c == '\t')
        c = getch();

    s[1] = '\0';

    if (!isdigit(c) && c != '.')
        return c;

    i = 0;
    if (isdigit(c))
        while (isdigit(s[++i] = c = getch()))
            ;
    if (c == '.')
        while (isdigit(s[++i] = c = getch()))
            ;

    s[i] = '\0';

    if (c != EOF)
        lastc = c;

    return NUMBER;
}

char buf[BUFSIZE];
int32_t bufp = 0;

/* getch function
 * Author Name : Tirth Patel
 * Created Date : 01-03-2025 */
int32_t getch(void)
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}
