/* Add access to library functions like sin, exp, and pow.
* Author :Tirth Patel
* Created Date :01-03-2025
* File Name :s4.5.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>              // for atof()
#include <ctype.h>
#include <stdint.h>              // for fixed-width integer types
#include <math.h>                // for sin, exp, pow

#define MAXOP   100             // max size of operand or operator
#define NUMBER  '0'             // signal that a number was found
#define MAXVAL 100
#define BUFSIZE 100

int32_t getch(void);            // Using int32_t for consistent type
void ungetch(int32_t c);
int32_t getop(char []);
void push(double);
double pop(void);


/* Main Fuction.
* Author :Tirth Patel
* Created Date :01-03-2025 */
int main()
{
    int32_t type;              // Using int32_t for type
    double op2;
    char s[MAXOP];

    while ((type = getop(s)) != EOF) {
        switch (type) {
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
            case '%':
                op2 = pop();
                if (op2 != 0.0)
                    push((int32_t)pop() % (int32_t)op2);
                else
                    printf("error: zero divisor\n");
                break;
            case 's':   // sin operation
                push(sin(pop()));
                break;
            case 'e':   // exp operation
                push(exp(pop()));
                break;
            case 'p':   // pow operation
                op2 = pop();
                push(pow(pop(), op2));
                break;
            case '\n':
                printf("\t%.8g\n", pop());
                break;
            default:
                printf("error: unknown command %s\n", s);
                break;
        }
    }
}

int32_t sp = 0;                 // next free stack position using int32_t
double val[MAXVAL];             // value stack


/* push: push f onto value stack.
* Author :Tirth Patel
* Created Date :27-02-2025 */
void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}


/* pop: pop and return top value from stack
* Author :Tirth Patel
* Created Date :01-03-2025 */
double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0;
    }
}


/* getop: get next operator or numeric operand
* Author :Tirth Patel
* Created Date :01-03-2025 */
int32_t getop(char s[])
{
    int32_t i, c, op, sign = 0;

    while ((s[0] = c = getch()) == ' ' || c == '\t')
        ;
    s[1] = '\0';
    if (!isdigit(c) && c != '.') {
        if (c != '-')
            return c;
        else
            op = c;
    }

    if (c == '-' && isdigit(c = getch())) {
        sign = 1;               // indicates a negative number
        ungetch(c);
    }
    i = 0;
    if (isdigit(c))                 // collect integer part
        while (isdigit(s[++i] = c = getch()))
            ;
    if (c == '.')                   // collect fraction part
        while (isdigit(s[++i] = c = getch()))
            ;
    s[i] = '\0';
    if (c != EOF)
        ungetch(c);

    if (!sign && i == 0)
        return op;
    else
        return NUMBER;
}

char buf[BUFSIZE];              // buffer for ungetch
int32_t bufp = 0;               // next free position in buf using int32_t


/* getch function.
* Author :Tirth Patel
* Created Date :01-03-2025 */
int32_t getch(void)             // get a (possibly pushed back) character
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}


/* ungetch function.
* Author :Tirth Patel
* Created Date :01-03-2025 */
void ungetch(int32_t c)         // push character back on input
{
    if (bufp >= BUFSIZE)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = c;
}
