/*Write a function setbits(x,p,n,y) that returns x with the n bits that begin at position p set to the rightmost n bits of y, leaving the other bits unchanged.
*Author :Tirth Patel
*Created Date :12 feb 2025
*File Name :s2.6.c
-------------------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>

uint32_t setbits1(uint32_t x, uint32_t y, int8_t p, int8_t n) {
    uint32_t maskx = ((1U << n) - 1) << p; 
    x &= ~maskx; 
    uint32_t masky = (1U << n) - 1;  
    y &= masky; 
    y <<= p;    
    x |= y;     

    return x;
}

void setbit() {
    uint32_t x = 0b10101010; 
    uint32_t y = 0b11001100; 
    int8_t p = 5; 
    int8_t n = 3; 
    uint32_t result = setbits1(x, y, p, n);
    printf("Result: %u\n", result);
}
