/*Write a function getfloat, the floating-point analog of getint. What type does getfloat return as its function value?
* Author :Tirth Patel
* Created Date :19-03-2025
* File Name :s5.2.c
----------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <ctype.h>
#define BUFSIZE 100  // Define the size of the input buffer

// Global buffer for ungetch
char buf[BUFSIZE];
int bufp = 0;  // Next free position in the buffer

// getch: Get a character from the buffer or standard input
int getch(void) {
    // If the buffer is empty, get the character from standard input
    return (bufp > 0) ? buf[--bufp] : getchar();
}

// ungetch: Push a character back to the buffer
void ungetch(int c) {
    if (bufp >= BUFSIZE) {
        printf("ungetch: too many characters\n");
    } else {
        buf[bufp++] = c;  // Put character back in the buffer
    }
}

// getfloat: Read a floating-point number from the input
int getfloat(double *ptr) {
    int c, sign;
    double power;

    // Skip leading whitespace
    while (isspace(c = getch())) 
        ;

    // Handle invalid characters (not a digit, sign, or decimal point)
    if (!isdigit(c) && c != EOF && c != '+' && c != '-' && c != '.') {
        ungetch(c);  // It's not a valid number
        return 0;
    }

    // Handle the sign (+ or -)
    sign = (c == '-') ? -1 : 1;
    if (c == '+' || c == '-') {
        c = getch();  // Get the next character
    }

    // Read the integer part
    for (*ptr = 0.0; isdigit(c); c = getch()) {
        *ptr = 10.0 * *ptr + (c - '0');  // Build the integer part
    }

    // Read the fractional part if decimal point is found
    if (c == '.') {
        c = getch();
        for (power = 1.0; isdigit(c); c = getch()) {
            *ptr = 10.0 * *ptr + (c - '0');
            power *= 10.0;  // Keeps track of the position of the decimal point
        }
        *ptr /= power;  // Adjust the value to include the fractional part
    }

    // If we reached a non-digit or end of input, push it back
    if (c != EOF)
        ungetch(c);

    return 1;  // Successfully read a valid float
}

void valid_float() {
    double num;
    int result;

    printf("Enter a float number: ");
    result = getfloat(&num);

    if (result) {
        printf("Valid float number: %.6f\n", num);  // Print the valid float
    } else {
        printf("Invalid input\n");
    }
}
