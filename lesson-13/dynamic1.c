/* dynamic1.c */

#include <stdio.h>
#include <stdlib.h>

int main() {
    char *name; // Declare a pointer to a character (string)

    // Dynamically allocate 32 bytes of memory on the heap.
    // Since each char is 1 byte, this can store up to 31 characters
    // plus the null terminator ('\0').
    name = malloc(32);

    // Prompt the user to enter their name.
    printf("What is your name?\n");

    // Read the user's name into the allocated memory.
    // 'name' already stores the address of the allocated memory,
    // so '&name' is NOT used.
    scanf("%s", name);

    // Print the entered name.
    printf("Hello, %s\n", name);

    // Free the dynamically allocated memory to prevent a memory leak.
    free(name);

    return 0;
}