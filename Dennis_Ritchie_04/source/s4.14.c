/*Define a macro swap(t,x,y) that interchanges two arguments of type t. (Block structure will help.)
* Author :Tirth Patel
* Created Date :01-03-2025
* File Name :s4.14.c
----------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include<stdint.h>
#define swap(t,a,b) {t temp;temp = a; a = b; b = temp;}



/* macro function for interchanging value.
* Author :Tirth Pael
* Created Date :01-03-2025*/
void macro()
{
	char a = 'X', b = 'Y';

	printf("a = %c, b = %c\n", a, b);
	swap(char,a,b);
	printf("a = %c, b = %c\n", a, b);
}
