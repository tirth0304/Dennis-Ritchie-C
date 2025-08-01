/*Que : Write a program that prints its input one word per line.
 *Author : Tirth Patel
 *Created Date : 2 Feb,2025
 *File name : s1.12.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <ctype.h>

void input_one_word() {
    printf("\t \t EX_01_12 \t \t \n");
    int c, in_word = 0;

    while ((c = getchar()) != EOF) {
        if (isspace(c)) {
            if (in_word) { 
			putchar('\n');
			in_word = 0; 
			}
            } else {
            if (!in_word) 
		in_word = 1;
            	putchar(c);
        	}
    }
}
