/* Add commands for handling variables. (It's easy to provide twenty-six variables with single-letter names.) Add a variable for the most recently printed value.
* Author :Tirth Patel
* Created Date :01-03-2025
* File Name :s4.6.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>     /* for atof() */
#include <math.h>       /* for sin, exp, pow */
#include <ctype.h>

#define MAXOP      100     /* max size of operand or operator */
#define NUMBER     '0'     /* signal that a number was found */
#define OPERATOR   '1'     /* signal that an operator was found */
#define COMMAND    '2'     /* signal that a command was found */
#define MATH_OPER  '3'     /* signal that a math operator was found */
#define VARIABLE   '4'     /* signal that a variable was found */

int getop(char []);
void push(double);
double pop(void);
void print(void);
void dup(void);
void swap(void);
void clear(void);
int strindex(char s[], char t[]);

/* reverse Polish Calculator */
int main()
{
    int type;
    double op2, op1;
    char s[MAXOP];
    double variables[26] = {0.0};
    char var;

    while ((type = getop(s)) != EOF) {
        switch(type) {
            case NUMBER:
                push(atof(s));
                break;
            case OPERATOR:
                switch(s[0]) {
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
                        if(op2 != 0.0)
                            push(pop() / op2);
                        else
                            printf("error: zero divisor\n");
                        break;
                    case '%':
                        op2 = pop();
                        if(op2 != 0.0)
                            push((int)pop() % (int)op2);
                        else
                            printf("error: zero divisor\n");
                        break;
                    case '=':
                        pop();
                        push(variables[var - 'A'] = pop());
                        break;
                    case '?':
                        push(variables[var - 'A']);
                        break;
                }
                break;
            case COMMAND:
                switch(s[0]) {
                    case 'p':
                        print();
                        break;
                    case 'd':
                        dup();
                        break;
                    case 's':
                        swap();
                        break;
                    case 'c':
                        clear();
                        break;
                }
                break;
            case MATH_OPER:
                if(strindex(s, "sin") == 0) 
                    push(sin(pop()));
                else if(strindex(s, "exp") == 0) 
                    push(exp(pop()));
                else if(strindex(s, "pow") == 0) {
                    op2 = pop();
                    op1 = pop();
                    push(pow(op1, op2));
                }
                break;
            case VARIABLE:
                var = s[0];
                push(variables[var - 'A']);
                break;
            case '\n':
                dup();
                printf("\t%.8g\n", pop());
                break;
            default:
                printf("error: unknown command %s\n", s);
                break;
        }
    }
    return 0;
}

#define MAXVAL 100

int sp = 0;
double val[MAXVAL];

void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}

double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0.0;
    }
}

void print(void)
{
    if(sp > 0)
        printf("\t%.8g\n", val[sp - 1]);
}

void dup(void)
{
    if(sp > 0 && sp < MAXVAL) 
        push(val[sp - 1]);
}

void swap(void)
{
    double first, second;
    if(sp > 1 && sp <= MAXVAL) {
        first = pop();
        second = pop();
        push(first);
        push(second);
    }
}

void clear(void)
{
    sp = 0;
}

#define BUFSIZE 100

char buf[BUFSIZE];
int bufp = 0;

int getch(void)
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}

void ungetch(int c)
{
    if (bufp >= BUFSIZE)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = c;
}

int getop(char s[])
{
    int i, c;
    
    while((s[0] = c = getch()) == ' ' || c == '\t')
        ;
    s[1] = '\0';

    if(c == '\n')
        return c;

    i = 0;

    while(isalnum(s[++i] = c = getch()) || c == '.')
        ;

    s[i] = '\0';
    if(c != EOF)
        ungetch(c);

    if(i == 1 && !isalnum(s[0]))
        return OPERATOR;
    else if(i == 1 && islower(s[0]))
        return COMMAND;
    else if(i == 1 && isupper(s[0]))
        return VARIABLE;
    else if(i > 1 && isalpha(s[0]))
        return MATH_OPER;
    else
        return NUMBER;
}

/* strindex: return index of t in s, -1 if none */
int strindex(char s[], char t[])
{
    int i, j, k;

    for (i = 0; s[i] != '\0'; i++) {
        for (j = i, k = 0; t[k] != '\0' && s[j] == t[k]; j++, k++)
            ;
        if (k > 0 && t[k] == '\0')
            return i;
    }
    return -1;
}
