/* struct.c */
#include <stdio.h>
#include <string.h>

struct person
{
    char title[8]; // Memory is assigned in blocks of 8, if you'd have put 10, it would allocate 16 bits
    char lastname[32];
    int age;
};

int main()
{
    struct person yash;

    /*
    Arrays cannot be assigned directly like this: yash.title = "Mister"; 
    
    Arrays have a fixed size and own their storage.
    They are not pointers, so they cannot be assigned to.

    "Mister" is stored elsewhere in memory, and assigning it would require changing where 'title' points. Since 'title' is an array, its address is fixed after declaration.
    
    Therefore, copy the characters into the array instead:
    */
    strncpy(yash.title, "Mister", 7);
    strncpy(yash.lastname, "Hemnani", 31);
    yash.age = 22;

    printf("%s %s of the age %d\n", yash.title, yash.lastname, yash.age);

    return 0;
}