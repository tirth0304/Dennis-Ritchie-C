/*Que : Write a program detab that replaces tabs in the input with the proper number of blanks to space to the next tab stop. Assume a fixed set of tab stops, say every n columns. Should n be a variable or a symbolic parameter?
 * Author : Tirth Patel
 * Created date : 10 Feb,2025
 * File Name : s1.20.c
 * ----------------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>
#define MAX 100 //string size
#define N 8 //TAB space

void detab()
{
	int8_t c, col, i, x;
	char s[MAX];

	i = 0;
	col = 1;
	while ((c = getchar()) != EOF) {
		if (c == '\t') //handling tab character
		{  
			x = ((col - 1) / N) + 1;
			while (col <= x * N) {
				s[i] = '*';		
				++i;
				++col;
			}
	        }else{
			s[i] = c; //handling nontab character
			++i;
			++col;
		}
		if (c == '\n') //handling newline character
			col = 1;
	}
	s[i] = '\0';
	printf("%s", s);
}
