/* Write the function any(s1,s2), which returns the first location in a string s1 where any character from the string s2 occurs, or -1 if s1 contains no characters from s2. (The standard library function strpbrk does the same job but returns a pointer to the location.)
*Author name : Tirth Patel
*Created date : 12 Feb,2025
*File name : s2.5.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<string.h> //strcspn()
 
int any(char *s1, char *s2) {
    	for (int i = 0; s1[i] != '\0'; i++) 
	{
        	for (int j = 0; s2[j] != '\0'; j++) 
		{
            		if (s1[i] == s2[j]) {
                	return i; //return the index of the first occurrence
            		}
        	}
    	}
    return -1;
}
 
void ex() {
    char str1[100], str2[100];
 
    printf("\t \t EX_DR_2_05 \t \t \n"); 
    printf("Enter the first string (s1): ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; // Remove newline
 
    printf("Enter the second string (s2): ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; // Remove newline
 
    int index = any(str1, str2);
    if (index != -1) {
        printf("First occurrence is: %d\n", index);
    } else {
        printf("No characters from s2 found in s1.\n");
    }
}
