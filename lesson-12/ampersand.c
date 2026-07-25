/* ampersand.c */
#include <stdio.h>

// Stores the sum of a and b in the variable whose address is passed.
void addition(int *target, int a, int b) {
    // Dereference the pointer and store the result at that memory location.
    *target = a + b;

    return;
}

int main() {
    int x, y, answer;

    // Initialize the values.
    x = 5;
    y = 15;

    // Pass the address of 'answer' so the function can modify it directly.
    addition(&answer, x, y);

    // Print the value stored in 'answer' (20).
    printf("%d\n", answer);

    return 0;
}