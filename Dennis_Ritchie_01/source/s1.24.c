/*Write a program to check a C program for rudimentary syntax errors like unmatched parentheses, brackets and braces. Don't forget about quotes, both single and double, escape sequences, and comments.
 * Author Name:Tirth Patel
 * created date:17 Feb,2025
 * File name:s1.24.c
 * --------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>
#define IN 1  //inside comment
#define OUT 0 //outside comment

void syntax_error() {
    printf("\t \t EX_01_24 \t \t \n");
    int8_t c, state, comment, paren, brace, bracket;
    int8_t double_q, single_q, esc_sequence;

    comment = paren = brace = bracket = 0;
    double_q = single_q = esc_sequence = 0;
    state = OUT;

    while ((c = getchar()) != EOF) {
        if (c == '/' && state == OUT) {
            /* Check if the next character is an '*' */
            c = getchar();
            if (c == '*') {
                state = IN;
                ++comment;
            } else {
                ungetc(c, stdin); // Push back the character for further processing
            }
        } else if (c == '*' && state == IN) {
            /* Check if the next character is a '/' */
            c = getchar();
            if (c == '/') {
                state = OUT;
                --comment;
            } else {
                ungetc(c, stdin); // Push back the character for further processing
            }
        } else if (state == OUT) {
            if (c == '(') {
                ++paren;
            } else if (c == ')') {
                --paren;
            } else if (c == '{') {
                ++brace;
            } else if (c == '}') {
                --brace;
            } else if (c == '[') {
                ++bracket;
            } else if (c == ']') {
                --bracket;
            } else if (c == 34) { /* double quote in ASCII */
                ++double_q;
            } else if (c == 39) { /* single quote in ASCII */
                ++single_q;
            } else if (c == 92) { /* if escape sequence */
                /* Get the next character */
                c = getchar();
                if (c != 'n' && c != 't' && c != 'b') {
                    ++esc_sequence;
                } else {
                    ungetc(c, stdin); // Push back the character for further processing
                }
            }
        }
    }

    // Check if there are unmatched comments, parentheses, braces, brackets, or quotes
    if (comment != 0 || paren != 0 || brace != 0 || bracket != 0) {
        printf("Syntax Error !!!\n");
    }

    if ((double_q % 2 != 0) || (single_q % 2 != 0) || (esc_sequence != 0)) {
        printf("Syntax Error !!!\n");
    }
}
