/*Que :Write a function rightrot(x,n) that returns the value of the integer x rotated to the right by n positions.
* Author :Tirth Patel
* Created Date :23-02-2025
* File Name :s2.8.c
----------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>

unsigned int rightrott(unsigned int x, int n);

void rightrot() {   
    unsigned int x;
    int n;
    printf("\t \t EX_02_08 \t \t \n");
    printf("Enter an integer: ");
    scanf("%u", &x);
    printf("Number of positions: ");
    scanf("%d", &n);
    printf("Result after right rotation: %u\n", rightrott(x, n));
}

unsigned int rightrott(unsigned int x, int n){  
    int len = 4;  
    n = n % len; 
    unsigned int finalbit = x & ((1 << n) - 1); 
    x = x >> n;
    x = x | (finalbit << (len - n)); 
    return x;  
}
