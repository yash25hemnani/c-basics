/* random.c */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int random_function(void) {
    // Returns a random integer between 0 and RAND_MAX
    return rand();
}

int random_function_with_max(int max) {
    // Returns a random integer between 0 and (max - 1)
    return rand() % max + 1;
}

int main(void) {
    int random;
    int random_max;

    // Seed the random number generator using the current time
    srand(time(NULL));

    random = random_function();
    random_max = random_function_with_max(10);

    printf("Random value: %d\n", random);
    printf("Random value with max: %d\n", random_max);

    return 0;
}