/*Que : Write a program to print input lines that are longer than 8 characters.
 * Author : Tirth Patel
 * Created date : 2 Feb,2025
 * File Name : s1.17.c
 * ---------------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>
#include<string.h>
#define MAX_LENGTH 50  // Maximum length for each input line

void more_than_8_ch(){
    printf("\t \t EX_17 \t \t \n");
    char line[MAX_LENGTH];  // Buffer to store each input line
    uint8_t length;
    
    while (fgets(line, MAX_LENGTH, stdin)) {
        // Get the length of the current line
        length = strlen(line);

    if (length > 8) {
            printf("Line longer than 8 character is: %s \n",line);
	}
  }
}
