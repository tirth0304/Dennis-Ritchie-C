/*Adapt the ideas of printd to write a recursive version of itoa; that is, convert an integer into a string by calling a recursive routine.
* Author :Tirth Patel
* Created date :01-03-2025
* File Name :s4.12.c
--------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>

int8_t i = 0;

/* itoa: convert n to characters in s
* Author :Tirth Patel
* Created date :01-03-2025*/
void itoa(int8_t n, char s[])
{
	if(n < 0) {
		s[i++] = '-';
		n = -n;				// make n positive
	}

	if(n / 10)
		itoa(n / 10, s);

	s[i++] = n % 10 + '0';
	s[i] = '\0';
}


/* Main Calling function
* Author :Tirth Patel
* Created date :01-03-2025*/
void itoaa(){
	char s[100];
	itoa(140000, s);
	printf("\t \t EX_04_12 \t \t \n");
	printf("%s \n",s);
}
