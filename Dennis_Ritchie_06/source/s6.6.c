/* Implement a simple version of the #define processor (i.e., no arguments) suitable for use with C programs, based on the routines of this section. You may also find getch and ungetch helpful.
* Author :Tirth Patel
* Created Date :05-04-2025
* File Name :s6.6.c
----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

#define MAX_NAME_LENGTH 100

// Function to process the input and detect #define statements
void processInput() {
    char line[256];  // Buffer to store each line of input
    char name[MAX_NAME_LENGTH];
    int value;

    while (fgets(line, sizeof(line), stdin) != NULL) {
        // Check if the line contains "#define"
        if (strncmp(line, "#define", 7) == 0) {
            // Parse the macro name and value
            if (sscanf(line + 8, "%s %d", name, &value) == 2) {
                // Print the macro name and its definition
                printf("%s->%d\n", name, value);
            }
        }
    }
}

int main() {
    // Process input
    processInput();
    return 0;
}
