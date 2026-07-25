/* triangle.c */

#include <stdio.h>

float triangle_area(float a, float b) {
    return 0.5 * a * b;
}

int main() {
    float b, h, area;

    printf("Enter base of triangle in cm: \n");
    scanf("%f", &b);

    printf("Enter height of triangle in cm: \n");
    scanf("%f", &h);

    area = triangle_area(b, h);
    printf("Area of triangle is: %.2f", area);
}