/*Write a function escape(s,t) that converts characters like newline and tab into visible escape sequences like \n and \t as it copies the string t to s.
 * Author Name:Tirth Patel
 * Created Date:22 Feb,1015
 * File Name:s3.2.c
 * --------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdint.h>


/* Author: Tirth Patel
* Created Date: 22-02-2025
* escape(): Converts tab and newline characters to escape sequences.*/
void escapee() {
    	char a[100];
    	uint8_t i = 0;
    	char c;
    	
    	printf("Enter a string:");
	
	    while ((c = getchar()) != EOF ) { 
	        if (c == '\t') {
	            a[i++] = '\\';
	            a[i++] = 't';
	        } 
	        else if (c == '\n') {
	            a[i++] = '\\';
	            a[i++] = 'n';
	        } 
	        else {
	            a[i++] = c;
	        }
	    }
	
	    a[i] = '\0';  
	    printf("\nEscaped String:\n%s\n", a);
}


/* Author: Tirth Patel
* Created Date: 22-02-2025
* unescape(): Converts escape sequences to their actual characters.*/
void unescape() {
    	char a[100];
    	uint8_t i = 0;
    	char c;
	
	    printf("\nEnter an escaped string:");
	
	    while ((c = getchar()) != EOF) {
	        if (c == '\\') {
	            char next = getchar();
	            if (next == 't') {
	                a[i++] = '\t';
	            } 
	            else if (next == 'n') {
	                a[i++] = '\n';
	            } 
	            else {
	                a[i++] = '\\';
	                a[i++] = next;
	            }
	        } 
	        else {
	            a[i++] = c;
	        }
	    }
	
	    a[i] = '\0';  
	    printf("\nUnescaped String:\n%s\n", a);
}
	

/* Author: Tirth Patel
* Created Date: 22-02-2025
* Main function for working */
void escape() {
    	int choice;

    	printf("Select an option:\n1. Escape\n2. Unescape\nChoice: ");
    	scanf("%d", &choice);
    	getchar(); 

    	if (choice == 1) {
    	    escapee(); 
    	} 
    	else if (choice == 2) {
    	    unescape(); 
    	} 
    	else {
    	    printf("Invalid choice.\n");
    	}
}
