/*Write a program to count blanks, tabs, and newlines.
 * Author Name:Tirth Patel
 * Created date:31 Jan,2025
 * File name:s1.8.c
--------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>

void count_blank_tabs_newlines(){
        printf("\t \t EX_08 \t \t \n");
	int8_t c,blanks=0, tabs=0, newlines=0;

        while((c = getchar()) != EOF){
                if (c ==' ')blanks++;
                else if(c =='\t')tabs++;
                else if(c =='\n')newlines++;
        }
        printf("\n Blnks=%d \n Tabs=%d \n Newlines=%d \n",blanks,tabs,newlines);
}
