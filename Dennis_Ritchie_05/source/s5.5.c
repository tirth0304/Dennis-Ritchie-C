/*String Operation strcpy,strcat,strcmp
* Author :Tirth Patel
* Created Date :13-03-1015
* File Name :s5.5.c
------------------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>

void strncpy(char *s, const char *t, int32_t n) {
    while (*t && n-- > 0) {
        *s++ = *t++;
    }
    while (n-- > 0) {
        *s++ = '\0';  // Null-terminate the destination string
    }
}

void strncat(char *s, const char *t, int32_t n) {
    // Move the pointer to the end of the string `s`
    while (*s) {
        s++;
    }
    
    // Copy at most `n` characters from `t` to `s`
    while (*t && n-- > 0) {
        *s++ = *t++;
    }
    *s = '\0';  // Ensure the result is null-terminated
}

int32_t strncmp(const char *s, const char *t) {
        if (*s != *t) {
            return (int32_t)(unsigned char)*s - (int32_t)(unsigned char)*t;
        }
	s++;
	t++;
}

void string_operation() {
    // Test the functions
    char str1[50] = "Hello";
    char str2[] = "World";
    
    printf("\t \t EX_05_05 \t \t \n");

    strncpy(str1, str2, 5);
    printf("strncpy: %s\n", str1);  // Should copy "world" into str1

    strncat(str1, str2, 5);
    printf("strncat: %s\n", str1);  // Should append "world" to "hello"

    int32_t cmp_result = strncmp(str1, str2);
    printf("strncmp: %d\n", cmp_result);  // Should compare the first 5 characters of str1 and str2
}
