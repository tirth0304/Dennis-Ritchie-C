/*Squeeze the string
* Author :Tirth Patel
* Created Date :10-02-2025
* File Name :s2.4.c
--------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<string.h> //strlen()
#include<stdint.h> 

void squeezee(char s1[], char s2[]);

void squeeze() {
    char s1[100], s2[100];
    printf("Enter the first string (s1): ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter the second string (s2): ");
    fgets(s2, sizeof(s2), stdin);

    // Remove the newline character from fgets input if it exists
    if (s1[strlen(s1) - 1] == '\n') {
        s1[strlen(s1) - 1] = '\0';
    }
    if (s2[strlen(s2) - 1] == '\n') {
        s2[strlen(s2) - 1] = '\0';
    }
    squeezee(s1, s2);
    printf("Resulting string after squeeze: %s\n", s1);
}

//squeezee: delete each character in s1 that matches any character in s2.
void squeezee(char s1[], char s2[]) {
    int8_t i, j, k;
    for (k = 0; s2[k] != '\0'; k++) {
        for (i = j = 0; s1[i] != '\0'; i++) {
            if (s1[i] != s2[k]) {  // If the character doesn't match s2[k], copy it to s1[j]
                s1[j++] = s1[i];
            }
        }
        s1[j] = '\0';  // Null-terminate s1 after modification
    }
}
