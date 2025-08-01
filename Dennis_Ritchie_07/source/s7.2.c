/*Write a program that will print arbitrary input in a sensible way. As a minimum, it should print non-graphic characters in octal or hexadecimal according to local custom and break long text lines.
* Author :Tirth Patel
* Created Date :08-04-2025
* File Name :s7.2.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <ctype.h>
#include <stdint.h>  // For fixed-width integer types

#define BUFFER_SIZE 100


/* function for convert tab and new line in octal or hexadecimal
* Author :Tirth Patel
* Created Date :08-04-2025*/
void print_char_info(uint8_t ch) {
    if (ch == '\n' || ch == '\t') {
        printf("[%#04x|%03o]", ch, ch);
    }
}


/* main function for take input and print output
* Author :Tirth Patel
* Created Date :08-04-2025*/
int main() {
    char buffer[BUFFER_SIZE];

    printf("Enter text (press Enter to print, or Ctrl+D/Ctrl+Z to exit):\n");
    while (fgets(buffer, BUFFER_SIZE, stdin) != NULL) {
        for (int i = 0; buffer[i] != '\0'; i++) {
            print_char_info((uint8_t) buffer[i]);
        }
        printf("\n");
        printf("Enter text (press Enter to print, or Ctrl+D/Ctrl+Z to exit):\n");
    }
	return 0;
}
