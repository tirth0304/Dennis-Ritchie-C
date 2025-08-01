/*Revise minprintf to handle more of the other facilities of printf
* Author :Tirth Patel
* Created Date :08-04-2025
* File Name :s7.3.c
-----------------------------------------------------------------------------------------------------------------------------------*/ 

#include <stdio.h>
#include <stdarg.h>
#include <stdint.h>  // For fixed-width integer types


/* minprint function for print all the datatype according to it's formate specifier
* Author :Tirth Patel
* Created Date :08-04-2025*/
void minprintf(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    const char *p;

    for (p = fmt; *p != '\0'; p++) {
        if (*p == '%' && *(p + 1) != '\0') {
            p++;  // Move to the next character (format specifier)
            switch (*p) {
                case 'd': {  // Integer (decimal)
                    int32_t i = va_arg(args, int32_t);
                    printf("%d", i);
                    break;
                }
                case 'f': {  // Floating point
                    double d = va_arg(args, double);
                    printf("%f", d);
                    break;
                }
                case 's': {  // String
                    const char *str = va_arg(args, const char *);
                    printf("%s", str);
                    break;
                }
                case 'c': {  // Character
                    uint8_t c = (uint8_t)va_arg(args, int);  // char promoted to int
                    printf("%c", c);
                    break;
                }
                case 'x': {  // Hexadecimal
                    uint32_t x = va_arg(args, uint32_t);
                    printf("%x", x);
                    break;
                }
                case 'o': {  // Octal
                    uint32_t o = va_arg(args, uint32_t);
                    printf("%o", o);
                    break;
                }
                default:
                    // If unsupported specifier, print as-is
                    putchar('%');
                    putchar(*p);
                    break;
            }
        } else {
            putchar(*p);  // Print normal characters
        }
    }

    va_end(args);
}


/* Main function for input and output.
* Author :Tirth Patel
* Created Date :08-04-2025*/
int main() {
    int32_t num = 123;
    double pi = 3.14159;
    uint8_t ch = 'A';
    const char *str = "Hello, World!";

    minprintf("Integer: %d\n", num);
    minprintf("Float: %f\n", pi);
    minprintf("String: %s\n", str);
    minprintf("Character: %c\n", ch);
    minprintf("Hexadecimal: %x\n", num);
    minprintf("Octal: %o\n", num);

    return 0;
}
