/* Write a function undef that will remove a name and definition from the table maintained by lookup and install.
* Author :Tirth Patel
* Created Date :05-04-2025
* File Name :s6.5.c
----------------------------------------------------------------------------------------------------------------------------------*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>  // Include for fixed-width integer types

#define HASH_TABLE_SIZE 10

// Structure for linked list node
struct Entry {
    char name[50];
    char definition[100];
    struct Entry* next;
};

// Hash table
struct Entry* hashTable[HASH_TABLE_SIZE];

// Simple hash function
int32_t hash(const char* name) {
    int32_t sum = 0;
    for (int32_t i = 0; name[i]; i++) {
        sum += name[i];
    }
    return sum % HASH_TABLE_SIZE;
}

// Install function to add a name-definition pair
void install(const char* name, const char* definition) {
    int32_t index = hash(name);
    struct Entry* newEntry = (struct Entry*)malloc(sizeof(struct Entry));
    if (!newEntry) {
        printf("Memory allocation failed!\n");
        return;
    }
    strcpy(newEntry->name, name);
    strcpy(newEntry->definition, definition);
    newEntry->next = hashTable[index];
    hashTable[index] = newEntry;
}

// Lookup function to find the definition of a name
char* lookup(const char* name) {
    int32_t index = hash(name);
    struct Entry* current = hashTable[index];
    while (current != NULL) {
        if (strcmp(current->name, name) == 0) {
            return current->definition;
        }
        current = current->next;
    }
    return NULL;  // Not found
}

// Undef function to remove a name-definition pair
void undef(const char* name) {
    int32_t index = hash(name);
    struct Entry* current = hashTable[index];
    struct Entry* prev = NULL;

    while (current != NULL) {
        if (strcmp(current->name, name) == 0) {
            if (prev == NULL) {
                // First element in the list
                hashTable[index] = current->next;
            } else {
                prev->next = current->next;
            }
            free(current);
            printf("Entry '%s' removed successfully.\n", name);
            return;
        }
        prev = current;
        current = current->next;
    }
    printf("Entry '%s' not found.\n", name);
}

// Function to display the hash table
void display() {
    printf("\nHash Table Entries:\n");
    for (int32_t i = 0; i < HASH_TABLE_SIZE; i++) {
        struct Entry* current = hashTable[i];
        while (current != NULL) {
            printf("%s : %s\n", current->name, current->definition);
            current = current->next;
        }
    }
}

void ex6_5() {
    // Inserting entries
    install("Arduino", "Open-source platform");
    install("MSP430", "Texas LP board");
    install("STM32F401", "Developed by STMicroElec");

    // Displaying the entries
    printf("Initial Entries:\n");
    display();

    // Removing an entry
    printf("\nRemoving Entry: MSP430\n");
    undef("MSP430");

    // Displaying after removal
    printf("\nEntries After Removal:\n");
    display();
}
