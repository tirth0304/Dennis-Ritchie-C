/* malloc accepts a size request without checking its plausibility; free believes that the block it is asked to free contains a valid size field. Improve these routines so they make more pains with error checking.
* Author :Tirth Patel
* Created Date :14-04-2025
* File Name :s8.7.c
-------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <limits.h>

#define MAX_ALLOC_SIZE 1000

void *safe_malloc(size_t size);
int safe_free(void **ptr); // Changed from void to int


/* safe_malloc function.
* Author :Tirth Patel
* Created Date :14-04-2025*/
void *safe_malloc(size_t size) {
    	if (size == 0) {
    	    fprintf(stderr, "safe_malloc error: requested size is 0\n");
    	    return NULL;
    	}
	
	    if (size > MAX_ALLOC_SIZE) {
	        fprintf(stderr, "safe_malloc error: requested size too large (%zu bytes)\n", size);
	        return NULL;
	    }
	
	    void *ptr = malloc(size);
	    if (ptr == NULL) {
	        fprintf(stderr, "safe_malloc error: malloc failed for %zu bytes\n", size);
	        return NULL;
	    }
	
	    return ptr;
}


/* safe_free function.
* Author :Tirth Patel
* Created Date :14-04-2025*/
int safe_free(void **ptr) {
	    if (ptr == NULL || *ptr == NULL) {
	        printf("You Can't free NULL pointer\n");
	        return 0; // Fail
	    }
	
	    free(*ptr);
	    *ptr = NULL;
	    return 1; // Success
}


/* Main Function for other function calling.
* Author :Tirth Patel
* Created Date :14-04-2025*/
int main() 
{
	int *data = (int *)safe_malloc(10 * sizeof(int));
	if (data == NULL) {
    	    return 1;
    	}
	
	    for (int i = 0; i < 10; i++)
	        printf("%d ", data[i]);
	    printf("\n");
	
	    if (safe_free((void**)&data)) {
	        printf("free is successful\n");
	    } else {
	        printf("free not successful\n");
	    }
	
	    safe_free((void**)&data);
	
	    return 0;
}
