/* In a two's complement number system, x &= (x-1) deletes the rightmost 1-bit in x. Explain why. Use this observation to write a faster version of bitcount.
*Author name : Tirth Patel
*Created date : 16 Feb,2025
*File name : s2.9.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>

int bitcountt(int x) {
    int b = 0;
    while (x != 0) {
        if (x & 1) { //The expression x & 1 checks if the least significant bit of x is 1 or 0
            b++;
        }
        x >>= 1;  //Right shift x by 1
    }
    return b;  //Return the count of 1's
}
void bitcount() {
    int x;
    printf("\t \t EX_02_09 \t \t \n");
    printf("Enter a number: ");
    scanf("%d", &x);
    printf("Number of 1's in %d is %d\n", x, bitcountt(x));  
}
