/*Que : Revise the main routine of the longest-line program so it will correctly print the length of arbitrary long input lines, and as much as possible of the text. 
 * Author : Tirth Patel
 * Created date : 2 Feb,2025
 * File Name : s1.16.c
 * ---------------------------------------------------------------------------------------------------------------------------------
 */


#include<stdio.h>
#include<stdint.h>
#include<string.h>
#define MAX_LENGTH 50  // Maximum length of a single line input

int16_t longest_line() {
    printf("\t \t EX_16 \t \t \n");
    char currentLine[MAX_LENGTH];
    char longestLine[MAX_LENGTH];
    int16_t longestLength = 0;  

    while (fgets(currentLine, MAX_LENGTH, stdin)) {
        int16_t currentLength = strlen(currentLine);  // Get the length of the current line

        if (currentLength > longestLength) {
            longestLength = currentLength;  // Update the longest length
            strcpy(longestLine, currentLine);  // Copy the current line to the longestLine variable
        }
    }

    printf("Longest line is: %s", longestLine);  // Print the longest line
    printf("With length: %d\n", longestLength);  // Print the length of the longest line
}
