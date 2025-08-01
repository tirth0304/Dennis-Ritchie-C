/*How would you test the word count program? What kinds of input are most likely to uncover bugs if there are any?
 * Author name:Tirth Patel
 * Created date:31 Jan,2025
 * File name:s1.11.c
-------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>

void wordcount()

{
	printf("\t \t EX_01_11 \t \t \n");
	char c;
	uint8_t charcnt=0,newlcnt=0,wordcnt=0,flag=0; //flags = whether the program is inside a word or not.
	while( (c=getchar()) != EOF )
	{
		++charcnt;
		if(c=='\n')
			++newlcnt;
		if(c==' ' || c=='\t' || c=='\n')
		{
			flag=0;
		}
		else if(flag==0)
		{
			flag=1; 
			++wordcnt; //indicating the start of a new word.
		}
	}
	printf("\nNew Line is:%d\n Word Count is:%d\n Char count:%d\n",newlcnt,wordcnt,charcnt);
}
