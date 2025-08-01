/*Write a function invert(x,p,n) that returns x with the n bits that begin at position p inverted (i.e., 1 changed into 0 and vice versa), leaving the others unchanged.
* Author Name:Tirth Patel
* Created Date:22-02-2025
* File name:s2.7.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdint.h>


unsigned invert_bits(int x, int p, int n) {
    unsigned mask = ((1U << n) - 1) << (p + 1 - n);
    return x ^ mask;
}
void invert() {
    int x, p, n;
    printf("\t \t EX_02_07 \t \t \n");
    printf("Enter a number (x): ");
    scanf("%d", &x);

    printf("Enter the position (p): ");
    scanf("%d", &p);

    printf("Enter the number of bits (n): ");
    scanf("%d", &n);

    printf("Result after inversion: %d\n", invert_bits(x, p, n));
}
