/* Add the commands to print the top elements of the stack without popping, to duplicate it, and to swap the top two elements. Add a command to clear the stack.
* Author :Tirth Patel
* Created Date :27-02-2025
* File Name :s4.4.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdlib.h>             // for atof()
#include<stdint.h>             // for fixed-width integer types
#include<ctype.h>

#define MAXOP   100             // max size of operand or operator
#define NUMBER  '0'             // signal that a number was found
#define MAXVAL  100
#define BUFSIZE 100

int32_t getop(char []);          // using int32_t for consistent width integer type
void push(double);
double pop(void);
void print(void);
void dup(void);
void swap(void);
void clear(void);
void summary(void);              // for testing purposes only


/* reverse Polish Calculator
* Author :Tirth Patel
* Created Date :27-02-2025 */
int main()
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
                if(op2 != 0.0)
                    push(pop() / op2);
                else
                    printf("error: zero divisor\n");
                break;
            case '%':
                op2 = pop();
                if(op2 != 0.0)
                    push((int32_t)pop() % (int32_t)op2);
                else
                    printf("error: zero divisor\n");
                break;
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
            case '\n':
                printf("\t%.8g\n", pop());
                summary();
                break;
            default:
                printf("error: unknown command %s\n", s);
                break;
        }
    }
}


int32_t sp = 0;                             // next free stack position, using int32_t for consistency
double val[MAXVAL];             // value stack


/* push: push f onto value stack.
* Author :Tirth Patel
* Created Date :27-02-2025 */
void push(double f)
{
    if (sp < MAXVAL)
        val[sp++] = f;
    else
        printf("error: stack full, cant push %g\n", f);
}


/* pop: pop and return top value from stack
* Author :Tirth Patel
* Created Date :27-02-2025 */
double pop(void)
{
    if (sp > 0)
        return val[--sp];
    else {
        printf("error: stack empty\n");
        return 0.0;
    }
}


/* print: prints the top of the stack without popping
* Author :Tirth Patel
* Created Date :27-02-2025 */
void print(void)
{
    if (sp > 0)
        printf("\t%.8g\n", val[sp - 1]);
}


/* dup: duplicates the top of the stack
* Author :Tirth Patel
* Created Date :27-02-2025 */
void dup(void)
{
    if (sp > 0 && sp < MAXVAL)
        push(val[sp - 1]);
}


/* swap: swaps the top two elements of the stack
* Author :Tirth Patel
* Created Date :27-02-2025 */
void swap(void)
{
    double first, second;
    if (sp > 1 && sp <= MAXVAL) {
        first = pop(), second = pop();
        push(first), push(second);
    }
}


/* clear: clears the stack
* Author :Tirth Patel
* Created Date :27-02-2025 */
void clear(void)
{
    sp = 0;
}


/* summary: prints the size of the stack and the top two elements
* Author :Tirth Patel
* Created Date :27-02-2025 */
void summary(void)
{
    printf("stack size = %d\n", sp);
    printf("top two elements:\n");
    printf("%.8g\n%.8g\n", val[sp - 1], val[sp - 2]);
}
int32_t getch(void);            // using int32_t for consistency
void ungetch(int32_t);


/* getop: get next operator or numeric operand
* Author :Tirth Patel
* Created Date :27-02-2025 */
int32_t getop(char s[])
{
    int32_t i, c, op, sign = 0;

    while((s[0] = c = getch()) == ' ' || c == '\t')
        ;
    s[1] = '\0';
    if(!isdigit(c) && c != '.') {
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
int32_t bufp = 0;                   // next free position in buf, using int32_t for consistency


/* getch function.
* Author :Tirth Patel
* Created Date :27-02-2025 */
int32_t getch(void)               
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}


/* ungetch function.
* Author :Tirth Patel
* Created Date :27-02-2025 */
void ungetch(int32_t c)            
{
    if (bufp >= BUFSIZE)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = c;
}
