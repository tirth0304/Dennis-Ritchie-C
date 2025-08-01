/* Write a program to print a set of files, starting each new one on a new page, with a title and a running page count for each file.
* Author :Tirth Patel
* Created Date :10-04-2025
* File Name :s7.8.c
-----------------------------------------------------------------------------------------------------------------------------------*/


#include <stdio.h>
#include <stdlib.h>

void printFiles(char *filenames[], int numFiles, int pageLength) {
    int lineCount = 0;
    int pageCount = 1;
    char line[256];  // Buffer to read each line

    for (int i = 0; i < numFiles; i++) {
        FILE *file = fopen(filenames[i], "r");  // Open each file for reading
        if (file == NULL) {
            printf("Error opening file: %s\n", filenames[i]);
            continue;  // Skip this file if there's an error opening it
        }

        printf("Title: %s\n\n", filenames[i]);  // Print title at the start of each file

        // Read the file line by line
        while (fgets(line, sizeof(line), file) != NULL) {
            // Print the line
            printf("%s", line);
            lineCount++;

            // If we reach the page limit, print the page footer and wait for user to continue
            if (lineCount == pageLength) {
                printf("\n--------------- Page %d ---------------\n", pageCount);
                printf("Press Enter to continue to the next page...\n");
                getchar();  // Wait for user to press Enter to continue
                pageCount++;  // Increment page count
                lineCount = 0;  // Reset line count for the next page
            }
        }

        // If the last page was not full, print the final page footer
        if (lineCount > 0) {
            printf("\n--------------- Page %d ---------------\n", pageCount);
            pageCount++;
        }

        fclose(file);  // Close the file after reading it
    }

    printf("End of File\n");
}

int main() {
    char *filenames[] = {"file1.txt", "file2.txt", "s7.txt"};  // List of files to print
    int numFiles = sizeof(filenames) / sizeof(filenames[0]);  // Number of files
    int pageLength = 20;  // Set the number of lines per page

    // Call the function to print the files
    printFiles(filenames, numFiles, pageLength);
    return 0;
}
