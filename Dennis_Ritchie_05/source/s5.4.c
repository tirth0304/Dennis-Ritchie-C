/*Write the function strend(s,t), which returns 1 if the string t occurs at the end of the string s, and zero otherwise
* Author :Tirth Patel
* Created Date :12-03-2025
* File Name :s5.4.c
--------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int strend(char *s, char *t) {
    int len_s = strlen(s); 
    int len_t = strlen(t);
    if (len_t > len_s) {
        return 0;
    }
    s += len_s - len_t; 
    
    while (*s && *t) {
        if (*s != *t) {
            return 0; 
        }
        s++;
        t++;
    }

    return 1; 
}

void strend_4() {
    char s[100], t[100];

    printf("Enter the first string: ");
    fgets(s, sizeof(s), stdin);
    printf("Enter the second string: ");
    fgets(t, sizeof(t), stdin);

    s[strcspn(s, "\n")] = '\0';
    t[strcspn(t, "\n")] = '\0';

    if (strend(s, t)) {
        printf("Output: 1\n");
    } else {
        printf("Output: 0\n");
    }

}
