/*Write a function htoi(s), which converts a string of hexadecimal digits (including an optional 0x or 0X) into its equivalent integer value. The allowable digits are 0 through 9, a through f, and A through F.
 * Author Name:Tirth Patel
 * Created Date:10 Feb,2025
 * File Name:s2.3.c
 ---------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<ctype.h> //tolower(),isdigit()
#include<stdint.h>
void hex_to_int(){
    char s[100]; 
    int16_t i = 0, n = 0;

    printf("\t \t EX_DR_2_03 \t \t \n");
    printf("Enter a hexadecimal string: ");
    scanf("%s", s);

    if (s[i] == '0' && (s[i + 1] == 'x' || s[i + 1] == 'X')) {
        i += 2;  // Skip the 0x or 0X.
    }

    while (s[i] != '\0') {
        char c = tolower(s[i]);
        int16_t digit;

        //Check if the character is valid hexadecimal digit
        if (c >= '0' && c <= '9') {
            digit = c - '0';  // Convert 0-9 to integer values 0-9
        } else if (c >= 'a' && c <= 'f') {
            digit = c - 'a' + 10;  //Convert a-f to integer values 10-15
        } else {
            printf("Invalid hexadecimal string.\n");
            return;
        }

        n = 16 * n + digit; // n=(16)^n + digit
        i++;
    }
    printf("Hexadecimal string '%s' converts to integer: %d \n", s,n);
}
