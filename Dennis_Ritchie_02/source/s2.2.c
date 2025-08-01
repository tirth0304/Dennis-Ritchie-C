/*Write a loop equivalent to the for loop above without using && or ||.
 * Author : Tirth Patel
 * Created Date : 10 Feb,2025
 * File name : s2.2.c
 * ---------------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>

void loop_equivalent(){
	printf("\t \t EX_DR_2_02 \t \t \n");
	char str[100];
	int8_t i = 0;
	printf("Enter a string:");
	fgets(str, sizeof(str), stdin);
	while(1){   //The condition 1 (true) means the loop will continue indefinitely until a break.
		if(str[i] == '\0'){
			break;
		}
		printf("%c", str[i]);
		i++;
	}
}
