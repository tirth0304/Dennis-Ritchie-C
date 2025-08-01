/* Reverse Polish Notation (RPN) calculator.
* Author :Tirth Patel
* Created Date :27-02-2025
* File Name :s4.3.c
-----------------------------------------------------------------------------------------------------------------------------------*/


#include <stdio.h>
#include <stdlib.h>     // for atof()
#include <ctype.h>
#include <stdint.h>     // for fixed-width integer types

#define MAXOP   100     // max size of operand or operator
#define NUMBER  '0'     // signal that a number was found
#define BUFSIZE 100
#define MAXVAL  100

int getch(void);
void ungetch(int c);
int getop(char s[]);
void push(double f);
double pop(void);

// Main function
// Author: Tirth Patel
// Created Date: 27-02-2025
int main()
{
    int32_t type;
    double op2;
    char s[MAXOP];

    while ((type = getop(s)) != EOF) {
        switch (type) {
            case NUMBER:
                push(atof(s));  // convert string into floating point number.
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

// Stack implementation
int32_t sp = 0;               // stack pointer
double val[MAXVAL];           // stack values

// Push value to stack
void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}

// Pop value from stack
double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0.0;
    }
}

// Input handling
char buf[BUFSIZE];            // buffer for ungetch
int32_t bufp = 0;             // buffer pointer

int getch(void)
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}

void ungetch(int c)
{
    if (bufp >= BUFSIZE)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = (char)c;
}

// Get next operator or numeric operand
 int getop(char s[])
{
    int32_t i = 0;
    int c, next;
    int sign = 0;

    while ((s[0] = c = getch()) == ' ' || c == '\t')
        ;
    s[1] = '\0';

    if (!isdigit(c) && c != '.' && c != '-') {
        return c;   // not a number
    }

    if (c == '-') {
        next = getch();
        if (!isdigit(next) && next != '.') {
            ungetch(next);
            return c;  // minus as operator
        }
        c = next;
        s[++i] = c;
        sign = 1;
    }

    if (isdigit(c)) {
        while (isdigit(s[++i] = c = getch()))
            ;
    }

    if (c == '.') {
        while (isdigit(s[++i] = c = getch()))
            ;
    }

    s[i] = '\0';
    if (c != EOF)
        ungetch(c);

    return NUMBER;
}
