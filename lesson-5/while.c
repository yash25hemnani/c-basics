/* while.c */

#include <stdio.h>

int main() {
    int x;

    /*
        while(1), while(2).... anything is termed as true except if it is zero
    */

    while(x != 1) {
        printf("Do you wish to quit? Press 1.\n");
        scanf("%d", &x);

        // if (x == 1) {
        //     // return 0;
        //     break; // Allows continous execution
        // }
    }

    prinf("Execution continues.");

    return 1;
}