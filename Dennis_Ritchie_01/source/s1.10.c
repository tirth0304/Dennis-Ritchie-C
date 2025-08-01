/*Que : Write a program to copy its input to its output, replacing each tab by \t, each backspace by \b, and each backslash by \\.
 *Author : Tirth Patel
 *Created Date : 2 Feb,2025
 *File name : s1.10.c
---------------------------------------------------------------------------------------------------------------------------
*/

#include<stdio.h>
#include<stdint.h>

void copy_input_with_special_char(){
	printf("\t \t EX_10 \t \t \n");
	int8_t ch;
	while ((ch = getchar()) !=EOF){
		if(ch == '\t'){
			printf("\\t");
		}
		else if(ch == '\b'){
			printf("\\b");
		}
		else if(ch == '\\'){
			printf("\\\\");
		}
		else {
			putchar(ch);
		}
	}
}
