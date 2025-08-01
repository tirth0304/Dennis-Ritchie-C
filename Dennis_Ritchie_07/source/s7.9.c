/* Functions like isupper can be implemented to save space or to save time. Explore both possibilities.
* Author :Tirth Patel
* Created Date :10-04-2025
* File Name :s7.9.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <ctype.h>
#include <time.h>

// Space-efficient implementation of isupper
int isUpperSpace(char c) {
    return (c >= 'A' && c <= 'Z');
}

// Time-efficient implementation of isupper using library function
int isUpperTime(char c) {
    return isupper(c);
}

int main() {
    char testChar = 'A';  // Character to test
    clock_t startTime, endTime;
    double spaceEfficientTime, timeEfficientTime;

    // Measure time for space-efficient implementation
    startTime = clock();
    for (int i = 0; i < 1000000; i++) {
        isUpperSpace(testChar);
    }
    endTime = clock();
    spaceEfficientTime = ((double)(endTime - startTime)) / CLOCKS_PER_SEC;

    // Measure time for time-efficient implementation
    startTime = clock();
    for (int i = 0; i < 1000000; i++) {
        isUpperTime(testChar);
    }
    endTime = clock();
    timeEfficientTime = ((double)(endTime - startTime)) / CLOCKS_PER_SEC;

    // Output the results
    printf("Space-efficient time: %f seconds\n", spaceEfficientTime);
    printf("Time-efficient time: %f seconds\n", timeEfficientTime);

    return 0;
}

