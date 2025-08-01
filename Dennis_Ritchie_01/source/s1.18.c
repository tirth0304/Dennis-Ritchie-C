/*Que : Write a program to remove trailing blanks and tabs from each line of input, and to delete entirely blank lines.
 * Author : Tirth Patel
 * Created date : 2 Feb,2025
 * File Name : s1.18.c
 * ---------------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>
#include<string.h>

//function to remove trailing blanks and tabs from each line of input, and to delete entirely blank lines.
void delete_trailing(){
	printf("\t \t EX_18 \t \t \n");
	char line[50];
	uint16_t len=0;
	while(fgets(line,sizeof(line),stdin)!=NULL )
	{
		len=strlen(line);
		while(len>0 && (line[len-1]==' ' || line[len-1]=='\t' || line[len-1]=='\n') )
		{
			line[len-1]='\0';
			len--;
		}
		if(strlen(line)>0)
                        printf("\n%s\n",line);
       	}
}
