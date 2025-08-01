/*Modify the temperature conversion program to print a heading above the table.
 * Author name:Tirth Patel
 * Created date:30 Jan,2025
 * file name:s1.3.c
---------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
void temp_conversion() {
    float fahrenheit, celsius;
    printf("\t \t EX_03 \t \t \n");
    printf("Fahrenheit to Celsius Conversion Table\n");
    printf("--------------------------------------\n");
    printf("Fahrenheit\tCelsius\n");
    printf("--------------------------------------\n");
    for (fahrenheit = 0; fahrenheit <= 100; fahrenheit += 10) {
        celsius = (fahrenheit - 32) * 5 / 9;
        printf("%.2f\t\t%.2f\n", fahrenheit, celsius);
    }
}
