// 21. INPUT TWO FLOATS AND PRINT THEIR DIFFERENCE
#include <stdio.h>

int main(void)
{
    float a, b, difference;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    difference = a - b;
    printf("Difference = %.2f\n", difference);
    return 0;
}