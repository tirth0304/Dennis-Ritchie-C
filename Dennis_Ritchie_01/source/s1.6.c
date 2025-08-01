/*Verify that the expression getchar() != EOF is 0 or 1.
 * Author name:Tirth Patel
 * Created Date:30 Jan,2025
 * File Name:s1.6.c
--------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>

void verify_getchar(){
    int8_t c;
    printf("\t \t EX_06 \t \t \n");
    printf("Enter a character: ");
    c = getchar(); 
    printf("\n");
    if (c != EOF) {
        printf("getchar() != EOF is: 1\n");
    } else {
        printf("getchar() != EOF is: 0\n");
    }
}
