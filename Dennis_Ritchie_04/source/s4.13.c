/*Write a recursive version of the function reverse(s), which reverses the string s in place.
* Author :Tirth Pael
* Created Date :01-03-2025
* File Name :s4.13.c
----------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>
#include<string.h>


/* reverse function.
* Author :Tirth Pael
* Created Date :01-03-2025*/
void reverse(char s[], int8_t start, int8_t end) {
    if (start >= end)
        return;

    char temp = s[start];
    s[start] = s[end];
    s[end] = temp;
    reverse(s, start + 1, end - 1);
}


/* Main swap function 
* Author :Tirth Pael
* Created Date :01-03-2025*/
void swap() {
    char s[100];
    printf("\t \t EX_04_13 \t \t \n");
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    
    s[strcspn(s, "\n")] = '\0';
    
    int8_t n = strlen(s);
    reverse(s, 0, n - 1);
    printf("Reversed string: %s\n", s);
}
