/* In a two's complement number representation, our version of itoa does not handle the largest negative number, that is, the value of n equal to -(2wordsize-1). Explain why not. Modify it to print that value correctly, regardless of the machine on which it runs.
 * Author name:Tirth Patel
 * created Date:16 Feb,2025
 * File name:s3.4.c
 * --------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>
#include<string.h>

void reverse(char s[]);
void itoa(int n, char s[]);


/* Take input and call itoa function.
* Author :Tirth Patel
* Created Date :19-02-2025 */
void ex3_4() {
    char string[15];
    itoa(215, string);  // Test with the most negative number
    printf("\t \t EX_03_04 \t \t \n");
    printf("%s\n", string);
}


/* Make reverse function for currect answer.
* Author :Tirth Patel
* Created Date :19-02-2025 */
void reverse(char s[]) {
    int i, j, c;
    for (i = 0, j = strlen(s) - 1; i < j;) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
	i++;
	j--;
    }
}


/* Make itoa function
* Author :Tirth Patel
* Created Date :19-02-2025 */
void itoa(int n, char s[]) {
    int sign = n;
    int i = 0;

    // Handle negative numbers
    if (n < 0) {
        n = -n;  // Take the absolute value
    }

    // Convert number to string
    do {
        s[i++] = (n % 10) + '0';
    } while ((n /= 10) != 0);

    // Add the negative sign if needed
    if (sign < 0) {
        s[i++] = '-';
    }

    s[i] = '\0';  // Null-terminate the string

    // Reverse the string to get the correct order
    reverse(s);
}
