/*Write a program to copy its input to its output, replacing each string of one or more blanks by a single blank
 * Author : Tirth Patel
 * Created date : 31 Jan,2025
 * File Name : s1.9.c
---------------------------------------------------------------------------------------------------------------------------
*/

#include<stdio.h>

void replace()
{
	printf("\t \t EX_09 \t \t \n");
        char c;
        char prev_c;
        while((c=getchar()) != EOF)
        {
          if(c=='\t') c=' ';
          if(c!=' ' || prev_c!=' ')
          {
            putchar(c);
          }
         prev_c=c;
        }
}
