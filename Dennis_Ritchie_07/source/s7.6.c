/* Write a program to compare two files, printing the first line where they differ.
* Author :Tirth Patel
* Created Date :08-04-2025
* File Name :s7.6.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE_LEN 1000

int main(int argc, char *argv[])
{
	char *program_name = argv[0];

	FILE *file1;
	FILE *file2;

  	if ((file1 = fopen(argv[1], "r")) == NULL)
  	{
    	fprintf(stderr, "%s: can't open %s.\n", program_name, argv[1]);
    	exit(EXIT_FAILURE);
  	}

  	if ((file2 = fopen(argv[2], "r")) == NULL)
  	{
    	fprintf(stderr, "%s: can't open %s.\n", program_name, argv[2]);
    	exit(EXIT_FAILURE);
  	}
  
  	char line_1[MAX_LINE_LEN];
  	char line_2[MAX_LINE_LEN];
  	size_t line_number = 1;
  	while (fgets(line_1, MAX_LINE_LEN, file1) != NULL && fgets(line_2, MAX_LINE_LEN, file2) != NULL)
  	{
  	  if (strcmp(line_1, line_2) != 0)
    	{
      	printf("%s  :  [%ld]  :  %s", argv[1], line_number, line_1);
      	fclose(file1);

      	printf("%s  :  [%ld]  :  %s", argv[2], line_number, line_2);
      	fclose(file2);
      	break;
    	}
    	++line_number;
  	}
  	exit(EXIT_SUCCESS);
}
