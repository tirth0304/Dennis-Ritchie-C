/*#include<stdio.h>
#define MAX_LEN 10

void histogram(){
	int wordlength[MAX_LEN] = { 0 };
	int c;
	int currentlength = 0;
	while(c = getchar() != EOF){
			if(c == '\n' || c == ' ' || c == '\t'){
			if(currentlength > 0 && currentlength < MAX_LEN){
			++wordlength[currentlength];
		}
			currentlength = 0;
			}else{
			++currentlength;
			}
			}
			printf("\n\n\n");
			int max = 0;
			for (int i=1; i<MAX_LEN; i++){
			if(wordlength[i] > max){
			max=wordlength[i];
			}
			}
			for(int row = max; row > 0; --row){
			for(int col = 1;col < MAX_LEN; ++col){
			if(wordlength[col] >= row){
			printf(" * ");
			}else{
				printf("   ");
			}
			}
			putchar('\n');
			}
			for(int i=1; i<MAX_LEN; ++i){
				printf("%d",i);
			}
			putchar('\n');
}*/


/*#include <stdio.h>
#define MAX_LEN 10

void histogram() {
    int wordlength[MAX_LEN] = { 0 };  // Initialize word length array
    int c;
    int currentlength = 0;

    // Read characters until EOF
    while ((c = getchar()) != EOF) {
        if (c == '\n' || c == ' ' || c == '\t') {
            if (currentlength > 0 && currentlength < MAX_LEN) {
                ++wordlength[currentlength];  // Increment the word length count
            }
            currentlength = 0;  // Reset current word length after a space or newline
        } else {
            ++currentlength;  // Increase word length for non-whitespace characters
        }
    }

    printf("\n\n\n");

    // Find the maximum count of word lengths
    int max = 0;
    for (int i = 1; i < MAX_LEN; ++i) {
        if (wordlength[i] > max) {
            max = wordlength[i];
        }
    }

    // Print the histogram vertically
    for (int row = max; row > 0; --row) {
        for (int col = 1; col < MAX_LEN; ++col) {
            if (wordlength[col] >= row) {
                printf(" * ");  // Print '*' for each level of the histogram
            } else {
                printf("   ");  // Print spaces when there's no data for that level
            }
        }
        putchar('\n');  // Move to the next row
    }

    // Print the word lengths at the bottom (horizontal axis)
    for (int i = 1; i < MAX_LEN; ++i) {
        printf("%d ", i);  // Print word lengths (1 to MAX_LEN-1)
    }
    putchar('\n');
}*/




#include <stdio.h>
#define MAX_LEN 10  // Maximum word length we care about

void histogram() {
    int wordlength[MAX_LEN] = {0};  // Array to store the frequency of each word length
    int c;
    int currentlength = 0;

    // Read characters until EOF
    while ((c = getchar()) != EOF) {
        if (c == '\n' || c == ' ' || c == '\t') {  // End of a word
            if (currentlength > 0 && currentlength < MAX_LEN) {
                ++wordlength[currentlength];  // Increment word length frequency
            }
            currentlength = 0;  // Reset word length after a space or newline
        } else {
            ++currentlength;  // Increase word length for non-whitespace characters
        }
    }

    // Handle the last word if the input doesn't end with space/newline
    if (currentlength > 0 && currentlength < MAX_LEN) {
        ++wordlength[currentlength];
    }

    printf("\n\n\n");

    // Find the maximum count of word lengths to scale the histogram
    int max = 0;
    for (int i = 1; i < MAX_LEN; ++i) {
        if (wordlength[i] > max) {
            max = wordlength[i];
        }
    }

    // Print the vertical histogram
    for (int row = max; row > 0; --row) {  // From max down to 1
        for (int col = 1; col < MAX_LEN; ++col) {  // Loop through word lengths
            if (wordlength[col] >= row) {
                printf(" * ");  // Print '*' for each level of the histogram
            } else {
                printf("   ");  // Print spaces where no bar is present
            }
        }
        putchar('\n');  // Newline after each row
    }

    // Print the word lengths at the bottom (horizontal axis)
    for (int i = 1; i < MAX_LEN; ++i) {
        printf("%d ", i);  // Print the word lengths (1 to MAX_LEN-1)
    }
    putchar('\n');
}
