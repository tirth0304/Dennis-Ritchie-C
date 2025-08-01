/* Suppose that there will never be more than one character of pushback. Modify getch and ungetch accordingly.
* Author :Tirth Patel
* Created Date :29-02-2025
* File Name : s4.8.c
----------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>     // for atof()
#include <ctype.h>
#include <stdint.h>     // for fixed-width integer types

#define MAXOP   100     // max size of operand or operator
#define NUMBER  '0'     // signal that a number was found
#define MAXVAL  100
#define BUFSIZE 100

int getop(char []);
void push(double);
double pop(void);

/* Main function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
int32_t main(void)
{
    int32_t type;
    double op2;
    char s[MAXOP];

    while ((type = getop(s)) != EOF) {
        switch(type) {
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

int32_t sp = 0;                  // next free stack position
double val[MAXVAL];             // value stack

/* push: push f onto value stack
* Author :Tirth Patel
* Created Date :29-02-2025 */
void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}

/* pop: pop and return top value from stack
* Author :Tirth Patel
* Created Date :29-02-2025 */
double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0.0;
    }
}

int32_t getch(void);
void ungetch(int32_t);

/* getop: get next operator or numeric operand
* Author :Tirth Patel
* Created Date :29-02-2025 */
int32_t getop(char s[])
{
    int32_t i, c;

    while ((s[0] = c = getch()) == ' ' || c == '\t')
        ;
    s[1] = '\0';

    if (!isdigit(c) && c != '.')
        return c;   // not a number

    i = 0;
    if (isdigit(c))           // collect integer part
        while (isdigit(s[++i] = c = getch()))
            ;
    if (c == '.')             // collect fraction part
        while (isdigit(s[++i] = c = getch()))
            ;
    s[i] = '\0';

    if (c != EOF)
        ungetch(c);

    return NUMBER;
}

int32_t pb_char = '\0';         // pushed back character
int32_t pb_flag = 0;            // push back flag

/* getch function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
int32_t getch(void)             // get a (possibly pushed back) character
{
    if (pb_flag == 1) {
        pb_flag = 0;
        return pb_char;
    } else {
        return getchar();
    }
}

/* ungetch function.
* Author :Tirth Patel
* Created Date :29-02-2025 */
void ungetch(int32_t c)         // push character back on input
{
    pb_char = c;
    pb_flag = 1;
}
