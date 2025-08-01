/*Que : Write a program to print a histogram of the lengths of words in its input. It is easy to draw the histogram with the bars horizontal; a vertical orientation is more challenging.
 * Author : Tirth Patel
 * Created date : 2 Feb,2025
 * File Name : s1.13.c
 * ----------------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>
#include<ctype.h>

void print_word_histogram(){
	printf("\t \t EX_01_13 \t \t \n");
	uint8_t c;
	uint8_t word_length=0;

	while((c=getchar()) != EOF){
		if(isspace(c)){
			if(word_length > 0){
				for (uint8_t i = 0; i < word_length; i++){
					putchar('*');
				}
				printf("\n");
				word_length=0;
			}
		}else{
			word_length++;
		}
	}
}	
