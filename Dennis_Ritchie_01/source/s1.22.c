/*Que :Write a program to ``fold'' long input lines into two or more shorter lines after the last non-blank character that occurs before the n-th column of input.
 * Author :Tirth Patel    
 * Created date :10 Feb,2025                               
 * File Name :s1.22.c
 * ---------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>
#define N 9      // column width
#define MAX 100  // size of array
#define TAB 8   // tabstop size 

void ex22()
{
	int8_t c, i, col, x;
	char s[MAX];

	i = 0;
	col = 0;
	printf("\t \t EX_01_22 \t \t \n");
	while ((c = getchar()) != EOF) {
		s[i] = c;
		++i;
		if (c == '\n') {
			col = 0;
		} else {
			++col;
		}
		if (col > N) {
			s[i] = '\n';
			++i;	
			col = 0;
		}
	}
	s[i] = '\0';
	printf("%s", s);
}
