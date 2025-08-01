/*Que : Write a program entab that replaces strings of blanks by the minimum number of tabs and blanks to achieve the same spacing. Use the same tab stops as for detab. When either a tab or a single blank would suffice to reach a tab stop, which should be given preference?
 * Author : Tirth Patel
 * Created date : 10 Feb,2025
 * File Name : s1.21.c
 * -----------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#define TABSTOP 4

void ntab(){
	int c;
	int position = 1;
	int numberofspace = 0;
	int numberoftabs = 0;

	printf("\t \t EX_21 \t \t \n");
	while ((c = getchar()) != EOF){
		if(c == ' '){
			if (position % TABSTOP != 0){
				++numberofspace;
				} else {
					numberofspace = 0;
					++numberoftabs;
				}
		}else{
			for(int i = 0; i < numberoftabs; i++){
				putchar('\t');
			}
			numberoftabs = 0;
			
			if(c == '\t'){
				numberofspace = 0;
				position = position +(TABSTOP - (position -1) % TABSTOP) - 1;
			}

			for (int i = 0; i < numberofspace; i++){
				putchar(' ');
			}
			numberofspace = 0;

			putchar(c);

			if (c == '\n'){
				position = 0;
				}
		}
		++position;
	}

}
