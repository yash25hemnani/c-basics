/* float.c */

/*
    int can't hold decimal values
    
    for decimals we use - float and double

    %f - For floating point values
*/

#include <stdio.h>

int main() {
    // Area of circle
    float radius, pi, area;

    pi = 3.14;

    printf("What is the radius in cm?\n");
    scanf("%f", &radius);

    area = radius * radius * pi;

    printf("The area is %.2f", area);
    return 0;
}
