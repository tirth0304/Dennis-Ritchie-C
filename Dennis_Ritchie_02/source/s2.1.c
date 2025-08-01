/*Write a program to determine the ranges of char, short, int, and long variables, both signed and unsigned, by printing appropriate values.
 * Author : Tirth Patel
 * Created date : 10 Feb,2025
 * File name : s2.1.c
 *-----------------------------------------------------------------------------------------------------------------------------------
*/

#include<stdio.h>
#include<limits.h> //For limits inbuilt
#include<float.h>  //For floating point

void limits(){
	printf("\t \t \t EX_DR_2_01 \t \t \n");

	printf("\t \t DISPLAY RANGE WITH STANDARD HEADER \n \n");
	printf("Range of Data typrs\n \n");

	//For Char
	printf("Char \n");
	printf("Signed char:%d to %d\n",SCHAR_MIN,SCHAR_MAX);
	printf("unsigned char:0 to %u\n \n", UCHAR_MAX);
	
	//For short
	printf("short \n");
	printf("Signed short:%d to %d\n",SHRT_MIN,SHRT_MAX);
	printf("unsigned short:0 to %u\n \n", USHRT_MAX);
	
	//For int
	printf("int \n");
	printf("Signed int:%d to %d\n",INT_MIN,INT_MAX);
	printf("unsigned int:0 to %u\n \n", UINT_MAX);

	//For long
	printf("long \n");
	printf("Signed long:%ld to %ld\n",LONG_MIN,LONG_MAX); // %ld=long decimal
        printf("unsigned long:0 to %lu\n \n",ULONG_MAX); //%lu=long unsigned integer

	//Floating value
	printf("\t \t DISPLAY THE FLOATING POINT RANGE \n \n");
	printf("Signed float: %e to %e\n", FLT_MIN, FLT_MAX); //%e=scientific notation
        printf("Signed double: %e to %e\n", DBL_MIN, DBL_MAX);
        printf("Signed long double: %Le to %Le\n \n", LDBL_MIN, LDBL_MAX); //%Le=long double floating point
        
	printf("\t \t DISPLAY THE RANGE MANUALLY \n \n");
        //For Char
        printf("Signed char range: %d to %d\n", -(1 << (8 * sizeof(char) - 1)), (1 << (8 * sizeof(char) - 1)) - 1);
        printf("Unsigned char range: 0 to %u\n \n", (1 << (8 * sizeof(char))) - 1); //sizeof char=1 bytes

        //For short
        printf("Signed short range: %d to %d\n", -(1 << (8 * sizeof(short) - 1)), (1 << (8 * sizeof(short) - 1)) - 1);
        printf("Unsigned short range: 0 to %u\n \n", (1 << (8 * sizeof(short))) - 1); //sizeof short=2 bytes

        //For int
        printf("Signed int range: %d to %d\n", -(1 << (8 * sizeof(int) - 1)), (1 << (8 * sizeof(int) - 1)) - 1);
        printf("Unsigned int range: 0 to %u\n \n", (1 << (8 * sizeof(int))) - 1); //sizeof int=4 bytes

        //For long
        printf("Signed long range: %ld to %ld\n", -(1L << (8 * sizeof(long) - 1)), (1L << (8 * sizeof(long) - 1)) - 1);
        printf("Unsigned long range: 0 to %lu\n \n", (1L << (8 * sizeof(long))) - 1); //sizeof long=8 bytes 
}	
