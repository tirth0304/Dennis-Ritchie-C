/*Modify the temperature conversion program to print the table in reverse order, that is, from 300 degrees to 0.
 * Author Name:Tirth Patel
 * Created Date:30 Jan,2025
 * File name:s1.5.c
-------------------------------------------------------------------------------------------------------------------------- 
*/

#include<stdio.h>
#include<stdint.h>
void fer_to_cels_conversion(){
    printf("\t \t EX_05 \t \t \n");
    printf("==================================================\n");
    printf("Fahrenheit to Celsius conversion Table(Reverse order):\n");
    printf("==================================================\n");
    for (int8_t fahrenheit = 300; fahrenheit >= 0; fahrenheit -= 20)
    {
        float celsius = (5.0 / 9.0) * (fahrenheit - 32);
        printf("%d F = %.2f C\n", fahrenheit, celsius);
    }
}
