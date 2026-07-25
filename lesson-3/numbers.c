/* numbers.c */
#include <stdio.h>

/*
    %s - A string of chars
    %d - An integer
*/

int main() {
    // int x;
    // int y;
    // int result;

    // int can store 32 bit number (o to 4.3 billion)
    int x, y, result; 

    printf("Please input a number: \n");
    scanf("%d", &x);
    printf("Please input another number: \n");
    scanf("%d", &y);

    result = x + y;

    printf("The result is %d\n", result);

    return 0;
}