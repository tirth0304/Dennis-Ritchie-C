/*Our binary search makes two tests inside the loop, when one would suffice (at the price of more tests outside.) Write a version with only one test inside the loop and measure the difference in run-time.
* Author :Tirth Patel
* Created Date :22-02-205
* File Name:s3.1.c
-----------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdint.h>

int binsearchh(int x ,int v[], int n) {
    int low = 0, high = n - 1, mid;

    while (low <= high) {
        mid = (low + high) / 2;

        if (x == v[mid])
            return mid;

        low = (x > v[mid]) ? mid + 1 : low;
        high = (x < v[mid]) ? mid - 1 : high;
    }

    printf("Not found in Array\n");
    return -1;
}

void binsearch() {
    int num[10] = {1, 2, 3, 4};  // You can add more elements if needed.
    printf("Binary search result is - %d\n", binsearchh(4, num, 4));
}
