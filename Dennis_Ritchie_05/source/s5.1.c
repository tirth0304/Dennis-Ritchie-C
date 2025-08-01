/*As written, getint treats a + or - not followed by a digit as a valid representation of zero. Fix it to push such a character back on the input.
* Author :Tirth Patel
* Created Date :19-03-2025
* File Name :s5.1.c
---------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <ctype.h>
#include <stdint.h>  // Include stdint.h for fixed-width integer types
#define BUFSIZE 100

char buf[BUFSIZE]; // buffer for ungetch
int bufp = 0; // next free position in buffer

int getch(void) {
    return (bufp > 0) ? buf[--bufp] : getchar();
}

void ungetch(int c) {
    if (bufp >= BUFSIZE)
        printf("ungetch: too many characters\n");
    else
        buf[bufp++] = c;
}

int getint(int32_t *pn) {  // Use int32_t for the number
   int c, sign;

   while (isspace(c = getch())) // skip white space
       ;
   if (!isdigit(c) && c != EOF && c != '+' && c != '-') {
       ungetch(c); // it is not a number 
       return 0;
   }
  sign = (c == '-') ? -1 : 1;

   if (c == '+' || c == '-') {
       c = getch();  // Get the next character after + or -
       if (!isdigit(c)) {
           ungetch(c); // Push the character back to input buffer
           return 0;   // Indicate it's not a valid number
       }
   }
   for (*pn = 0; isdigit(c); c = getch())
       *pn = 10 * *pn + (c - '0');

   *pn *= sign;
   if (c != EOF)
       ungetch(c);

   return c;
}

void valid_number() {
    int32_t num;  // Use int32_t here for the number
    int result;

    printf("Enter a number: ");
    result = getint(&num);

    if (result != 0) {
        printf("You entered: %d\n", num);
    } else {
        printf("Invalid input\n");
   }
}
