/* pointer.c */

#include <stdio.h>
#include <string.h>

int main() {
    char str[32];
    char *p; // Defining a pointer

    strncpy(str, "I like apples", 31); // size - 1 to prevent buffer overflow

    // Point to the first character of the string
    p = str;

    // Point to the next character
    // p++;

    // printf("%s", p); // %s prints a string starting from where p points.
    printf("%c\n", *p); // While 'p' points to the location, *p gives the value at that location
    return 0;
}