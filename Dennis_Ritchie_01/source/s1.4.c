/*Write a program to print the corresponding Celsius to Fahrenheit table.
 * Author name:Tirth Patel
 * Created date:30 Jan,2025
 * file name:s1.4.c
---------------------------------------------------------------------------------------------------------------------------
 */

#include <stdio.h>
void cels_to_fer_conversion() {
    float celsius, fahrenheit;
    printf("\t \t EX_04 \t \t \n");
    printf("Celsius to Fahrenheit Conversion\n");
    printf("--------------------------------------\n");
    printf("Celsius\t\tFahrenheit\n");
    printf("--------------------------------------\n");
    celsius = 40;
    fahrenheit = (celsius * 9 / 5) + 32;
    printf("%.2f\t\t%.2f\n", celsius, fahrenheit);
    celsius = 180;
    fahrenheit = (celsius * 9 / 5) + 32;
    printf("%.2f\t\t%.2f\n", celsius, fahrenheit);
}
