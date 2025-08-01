/*Que : Write a function reverse(s) that reverses the character string s. Use it to write a program that reverses its input a line at a time.
 * Author : Tirth Patel
 * Created date : 2 Feb,2025
 * File Name : s1.19.c
 * ---------------------------------------------------------------------------------------------------------------------------------
 */
	
#include<stdio.h>
#include<stdint.h>
#include<string.h>

void reverse_input() {
    printf("\t \t EX_19 \t \t \n");
    char str[100]; 
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; //string character span.
    int8_t len = strlen(str);
    printf("Reversed string: ");
    for (int8_t i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
}
