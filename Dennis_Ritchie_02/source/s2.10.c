/*  Rewrite the function lower, which converts upper case letters to lower case, with a conditional expression instead of if-else.
*Author name : Tirth Patel
*Created date : 12 Feb,2025
*File name : s2.10.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>

char lower(char c) {
    // Using a conditional expression
    return (c >= 'A' && c <= 'Z') ? (c + 'a' - 'A') : c;
}

void upper_to_lower() {
    char str[100];
    
    // Taking user input (entire string)
    printf("\t \t EX_DR_2_10 \t \t \n");
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  // Using fgets to handle spaces

    // Convert each character of the string to lowercase if applicable
    for (int8_t i = 0; str[i] != '\0'; i++) {
        str[i] = lower(str[i]);
    }

    // Output the result
    printf("Converted string: %s\n", str);
}
