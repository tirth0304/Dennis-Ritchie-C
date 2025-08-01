/*Write the function itob(n,s,b) that converts the integer n into a base b character representation in the string s. In particular, itob(n,s,16) formats s as a hexadecimal integer in s.
* Author :Tirth Patel
* Created Date :23-02-2025
* File Name :s.3.5.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>
#include<string.h>

void reversee(char s[]);
void itobb(int8_t n, char s[], int8_t b);


/* Take input number and base
* Author :Tirth Patel
* Created Date :19-02-2025 */
void itob(void) {
    	int8_t x, b;
    	printf("\t \t EX_02_05 \t \t \n");
    	printf("Enter a Number: ");
    	scanf("%d", &x);
    	printf("Enter base (2 to 16): ");
    	scanf("%d", &b);

    	// Base check
    	if (b < 2 || b > 16) {
        	printf("Invalid base. Base must be between 2 and 16.\n");
        	return;
    	}

    	char s[50];  // Make the buffer larger to handle bigger numbers
    	itobb(x, s, b);
    	printf("The number %d in base %d is: %s\n", x, b, s);
}


/* reverse function for currect answer
* Author :Tirth Patel
* Created Date :19-02-2025 */
void reversee(char s[]) {
    	int8_t i = 0;
    	int8_t j = strlen(s) - 1;
    	char c;
    	while (i < j) {
        	c = s[i];
        	s[i] = s[j];
        	s[j] = c;
        	i++;
        	j--;
    	}
}


/* main itobb function.
* Author :Tirth Patel
* Created Date :19-02-2025 */
void itobb(int8_t n, char s[], int8_t b) {
    	int8_t i = 0;

    	do {
        	int8_t digit = n % b;
       		if (digit < 10) {
            		s[i++] = digit + '0';  // For digits 0-9
        	} else {
            		s[i++] = digit - 10 + 'A';  // For digits A-F (for bases > 10)
        	}
    	} while ((n /= b) > 0);
    
    	s[i] = '\0';  // Null terminate the string
    	reversee(s);  // Reverse the string to get the correct order
}		
