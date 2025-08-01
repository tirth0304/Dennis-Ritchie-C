/*Extend atof to handle scientific notation of the form
where a floating-point number may be followed by e or E and an optionally signed exponent
* Author :Tirth Patel
* Created Date :25-02-2025
* File Name :s4.2.c
-----------------------------------------------------------------------------------------------------------------------------------*/


#include<stdio.h>
#include<ctype.h>
#include<stdint.h>  // Added for fixed-width types

double atoff(char s[]);


/* calling function for atof.
* Author :Tirth Patel
* Created Date :25-02-2025 */
void atof_func() {  // Renamed from 'atof' to avoid conflict with stdlib atof
    char s[] = "12e2";
    printf("\t \t EX_04_02 \t \t \n");
    printf("%g\n", atoff(s));  // %g prints the floating-point number nicely
}


/* Working function for atoff.
* Author :Tirth Patel
* Created Date :25-02-2025 */
double atoff(char s[]) {
    double val = 0.0, power = 1.0;
    int32_t i = 0;
    int8_t sign = 1;
    int8_t exp_sign = 1;
    int32_t exp = 0;

    sign = (s[i] == '-') ? -1 : 1;
    if (s[i] == '+' || s[i] == '-')
        i++;

    while (isdigit((unsigned char)s[i])) {
        val = 10.0 * val + (s[i] - '0');
        i++;
    }

    if (s[i] == '.')
        i++;

    while (isdigit((unsigned char)s[i])) {
        val = 10.0 * val + (s[i] - '0');
        power *= 10.0;
        i++;
    }

    if (s[i] == 'e' || s[i] == 'E')
        i++;

    if (s[i] == '-')
        exp_sign = -1;

    if (s[i] == '+' || s[i] == '-')
        i++;

    while (isdigit((unsigned char)s[i])) {
        exp = exp * 10 + (s[i] - '0');
        i++;
    }

    if (exp_sign == -1) {
        for (int32_t j = 0; j < exp; j++)
            power *= 10.0;
    } else {
        for (int32_t j = 0; j < exp; j++)
            val *= 10.0;
    }

    return sign * val / power;
}
