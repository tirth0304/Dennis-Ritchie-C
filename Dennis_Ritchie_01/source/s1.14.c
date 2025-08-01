/*Que : Write a program to print a histogram of the frequencies of different characters in its input.
 * Author : Tirth Patel
 * Created date : 2 Feb,2025
 * File Name : s1.14.c
 * ---------------------------------------------------------------------------------------------------------------------------------
 */

#include<stdio.h>
#include<stdint.h>
#define NUM_CHARACTERS 128  // To account for all ASCII characters

void print_character_histogram() {
    printf("\t \t EX_14 \t \t \n");
    int16_t c;
    int16_t frequencies[NUM_CHARACTERS] = {0};
    while ((c = getchar()) != EOF) {
        frequencies[c]++;  //Increment the frequency of the character
    }
    printf("Character Frequency Histogram:\n");

    printf("\t VERTICAL HISTOGRAM \n");
    for (int16_t i = 0; i < NUM_CHARACTERS; i++) {
        if (frequencies[i] > 0) {
            if (i == 9) {
                printf("'\\t' ");  //For tab character
            } else if (i == 10) {
                printf("'\\n' ");  //For newline character
            } else if (i == 32) {
                printf("'\\s' ");  //For space character
            } else {
                printf("'%c' ", i);  //Print other characters
            }

            for (int16_t j = 0; j < frequencies[i]; j++) {
                putchar('*');
            }
            printf("\n");
        }
    }
    printf("\t HORIZONTAL HISTOGRAM \n");
    for(int16_t i =0; i < NUM_CHARACTERS; i++){
	    if(frequencies[i] > 0){
		    if(i == 9){
			    printf("'\\t' ");
			} else if (i == 10) {
                            printf("'\\n' ");  
                        } else if (i == 32) {
                             printf("'\\s' ");  				                       	          
			} else { 
	   	             printf("'%c' ", i);
		        }
		    for(int16_t j = 0; j < frequencies[i]; j++){
			    putchar('*');
		    }
		    printf("\t");
	    }
    }
}
